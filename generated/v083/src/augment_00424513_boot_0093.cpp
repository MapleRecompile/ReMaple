#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00930a13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00930a13u, 5u, 0xadba24b8ull, 0x0ull);
    c->r[0] = 0xadba24u;  /* 00930a13 MOV EAX,0xadba24 */
    s3_instruction(c, 0x00930a18u, 5u, 0x13017be8ull, 0x0ull);
    {   /* 00930a18 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x930a1du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00930a1du);
    s3_instruction(c, 0x00930a1du, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00930a1d SUB ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00930a20u, 1u, 0x53ull, 0x0ull);
    {   /* 00930a20 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930a21u, 1u, 0x56ull, 0x0ull);
    {   /* 00930a21 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930a22u, 1u, 0x57ull, 0x0ull);
    {   /* 00930a22 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930a23u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00930a23 MOV ESI,ECX */
    s3_instruction(c, 0x00930a25u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00930a25 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930a27u, 1u, 0x53ull, 0x0ull);
    {   /* 00930a27 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930a28u, 6u, 0x1f9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1f9cu);  /* 00930a28 LEA ECX,dword ptr [ESI + 0x1f9c] */
    s3_instruction(c, 0x00930a2eu, 5u, 0xffaf7cdfe8ull, 0x0ull);
    {   /* 00930a2e CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x930a33u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x00930a33u);
    s3_instruction(c, 0x00930a33u, 1u, 0x51ull, 0x0ull);
    {   /* 00930a33 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930a34u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00930a34 MOV EAX,ESP */
    s3_instruction(c, 0x00930a36u, 6u, 0x11a4be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x11a4u);  /* 00930a36 LEA EDI,dword ptr [ESI + 0x11a4] */
    s3_instruction(c, 0x00930a3cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00930a3c MOV ECX,EDI */
    s3_instruction(c, 0x00930a3eu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00930a3e MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00930a41u, 2u, 0x1889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 00930a41 MOV dword ptr [EAX],EBX */
    s3_instruction(c, 0x00930a43u, 5u, 0xffc0802be8ull, 0x0ull);
    {   /* 00930a43 CALL 0x538a73 */
        c->r[4] -= 4; wr32(c->r[4], 0x930a48u);
        recomp_call(c, 0x538a73u);
    }
    s3_verify_return(c, 0x00930a48u);
    s3_instruction(c, 0x00930a48u, 1u, 0x50ull, 0x0ull);
    {   /* 00930a48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930a49u, 5u, 0xffda0d1de8ull, 0x0ull);
    {   /* 00930a49 CALL 0x6d176b */
        c->r[4] -= 4; wr32(c->r[4], 0x930a4eu);
        recomp_call(c, 0x6d176bu);
    }
    s3_verify_return(c, 0x00930a4eu);
    s3_instruction(c, 0x00930a4eu, 1u, 0x59ull, 0x0ull);
    {   /* 00930a4e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00930a4fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00930a4f MOV ECX,EAX */
    s3_instruction(c, 0x00930a51u, 5u, 0xffda0cf9e8ull, 0x0ull);
    {   /* 00930a51 CALL 0x6d174f */
        c->r[4] -= 4; wr32(c->r[4], 0x930a56u);
        recomp_call(c, 0x6d174fu);
    }
    s3_verify_return(c, 0x00930a56u);
    s3_instruction(c, 0x00930a56u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 00930a56 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x00930a58u, 6u, 0x570868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x570u));  /* 00930a58 MOV EAX,dword ptr [ESI + 0x570] */
    s3_instruction(c, 0x00930a5eu, 1u, 0x53ull, 0x0ull);
    {   /* 00930a5e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930a5fu, 1u, 0x50ull, 0x0ull);
    {   /* 00930a5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930a60u, 6u, 0x1fa8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1fa8u));  /* 00930a60 MOV EAX,dword ptr [ESI + 0x1fa8] */
    s3_instruction(c, 0x00930a66u, 3u, 0xf44f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xfffffff4u);  /* 00930a66 LEA ECX,dword ptr [EDI + -0xc] */
    s3_instruction(c, 0x00930a69u, 1u, 0x53ull, 0x0ull);
    {   /* 00930a69 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930a6au, 2u, 0xdff7ull, 0x0ull);
    {   /* 00930a6a NEG EDI */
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
    s3_instruction(c, 0x00930a6cu, 2u, 0xff1bull, 0x0ull);
    {   /* 00930a6c SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930a6eu, 1u, 0x53ull, 0x0ull);
    {   /* 00930a6e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930a6fu, 3u, 0x5e883ull, 0x0ull);
    {   /* 00930a6f SUB EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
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
    s3_instruction(c, 0x00930a72u, 2u, 0xf923ull, 0x0ull);
    {   /* 00930a72 AND EDI,ECX */
        uint32_t r_ = (c->r[7] & c->r[1]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930a74u, 2u, 0x178bull, 0x0ull);
    c->r[2] = rd32(c->r[7]);  /* 00930a74 MOV EDX,dword ptr [EDI] */
    s3_instruction(c, 0x00930a76u, 1u, 0x50ull, 0x0ull);
    {   /* 00930a76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930a77u, 6u, 0x1fa4b6ffull, 0x0ull);
    {   /* 00930a77 PUSH dword ptr [ESI + 0x1fa4] */
        uint32_t v_ = rd32((c->r[6] + 0x1fa4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930a7du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00930a7d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00930a7fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00930a7f MOV ECX,ESI */
    s3_instruction(c, 0x00930a81u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 00930a81 MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x00930a84u, 3u, 0xc50ffull, 0x0ull);
    {   /* 00930a84 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x930a87u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00930a87u);
    s3_instruction(c, 0x00930a87u, 1u, 0x50ull, 0x0ull);
    {   /* 00930a87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930a88u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00930a88 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00930a8bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00930a8b MOV ECX,EDI */
    s3_instruction(c, 0x00930a8du, 3u, 0x450ffull, 0x0ull);
    {   /* 00930a8d CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x930a90u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00930a90u);
    s3_instruction(c, 0x00930a90u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00930a90 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00930a93u, 1u, 0x50ull, 0x0ull);
    {   /* 00930a93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930a94u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 00930a94 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00930a9au, 5u, 0xffdd5199e8ull, 0x0ull);
    {   /* 00930a9a CALL 0x705c38 */
        c->r[4] -= 4; wr32(c->r[4], 0x930a9fu);
        recomp_call(c, 0x705c38u);
    }
    s3_verify_return(c, 0x00930a9fu);
    s3_instruction(c, 0x00930a9fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00930a9f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00930aa1u, 3u, 0xfc5d21ull, 0x0ull);
    {   /* 00930aa1 AND dword ptr [EBP + -0x4],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & c->r[3]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930aa4u, 6u, 0xddc45c766ull, 0x0ull);
    wr16((c->r[5] + 0xffffffdcu), (uint16_t)(0xdu));  /* 00930aa4 MOV word ptr [EBP + -0x24],0xd */
    s3_instruction(c, 0x00930aaau, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00930aaa MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00930aadu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00930aad MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00930aafu, 1u, 0x50ull, 0x0ull);
    {   /* 00930aaf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930ab0u, 3u, 0x451ffull, 0x0ull);
    {   /* 00930ab0 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x930ab3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00930ab3u);
    s3_instruction(c, 0x00930ab3u, 6u, 0x1150c681ull, 0x0ull);
    {   /* 00930ab3 ADD ESI,0x1150 */
        uint32_t a_ = c->r[6], b_ = 0x1150u;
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
    s3_instruction(c, 0x00930ab9u, 2u, 0x1e39ull, 0x0ull);
    {   /* 00930ab9 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x00930abbu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00930abb MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00930abfu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00930acb; }  /* 00930abf JNE 0x930acb */
    s3_instruction(c, 0x00930ac1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00930ac1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930ac6u, 5u, 0x12f319e8ull, 0x0ull);
    {   /* 00930ac6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x930acbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00930acbu);
L_00930acb: ;
    s3_instruction(c, 0x00930acbu, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 00930acb MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x00930acdu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00930acd MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00930acfu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00930acf SUB ESP,0x10 */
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
    s3_instruction(c, 0x00930ad2u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00930ad2 MOV EDI,ESP */
    s3_instruction(c, 0x00930ad4u, 3u, 0xdc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffdcu);  /* 00930ad4 LEA ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00930ad7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930ad7 MOVSD */
    s3_instruction(c, 0x00930ad8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930ad8 MOVSD */
    s3_instruction(c, 0x00930ad9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930ad9 MOVSD */
    s3_instruction(c, 0x00930adau, 1u, 0x53ull, 0x0ull);
    {   /* 00930ada PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930adbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930adb MOVSD */
    s3_instruction(c, 0x00930adcu, 3u, 0x6450ffull, 0x0ull);
    {   /* 00930adc CALL dword ptr [EAX + 0x64] */
        uint32_t t_ = rd32((c->r[0] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x930adfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00930adfu);
    s3_instruction(c, 0x00930adfu, 2u, 0xc085ull, 0x0ull);
    {   /* 00930adf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930ae1u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00930aef; }  /* 00930ae1 JGE 0x930aef */
    s3_instruction(c, 0x00930ae3u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00930ae3 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930ae8u, 1u, 0x53ull, 0x0ull);
    {   /* 00930ae8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930ae9u, 1u, 0x50ull, 0x0ull);
    {   /* 00930ae9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930aeau, 5u, 0x12f303e8ull, 0x0ull);
    {   /* 00930aea CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x930aefu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00930aefu);
L_00930aef: ;
    s3_instruction(c, 0x00930aefu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00930aef AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930af3u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00930af3 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00930af6u, 1u, 0x50ull, 0x0ull);
    {   /* 00930af6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930af7u, 5u, 0xffad1e21e8ull, 0x0ull);
    {   /* 00930af7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x930afcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00930afcu);
    s3_instruction(c, 0x00930afcu, 2u, 0xc085ull, 0x0ull);
    {   /* 00930afc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930afeu, 1u, 0x59ull, 0x0ull);
    {   /* 00930afe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00930affu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00930b07; }  /* 00930aff JGE 0x930b07 */
    s3_instruction(c, 0x00930b01u, 1u, 0x50ull, 0x0ull);
    {   /* 00930b01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930b02u, 5u, 0x12f2dde8ull, 0x0ull);
    {   /* 00930b02 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x930b07u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00930b07u);
L_00930b07: ;
    s3_instruction(c, 0x00930b07u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00930b07 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00930b0au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00930b0a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930b0eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00930b0e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930b10u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00930b18; }  /* 00930b10 JE 0x930b18 */
    s3_instruction(c, 0x00930b12u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00930b12 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00930b14u, 1u, 0x50ull, 0x0ull);
    {   /* 00930b14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930b15u, 3u, 0x851ffull, 0x0ull);
    {   /* 00930b15 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x930b18u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00930b18u);
L_00930b18: ;
    s3_instruction(c, 0x00930b18u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00930b18 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00930b1bu, 1u, 0x5full, 0x0ull);
    {   /* 00930b1b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00930b1cu, 1u, 0x5eull, 0x0ull);
    {   /* 00930b1c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00930b1du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00930b1d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00930b24u, 1u, 0x5bull, 0x0ull);
    {   /* 00930b24 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00930b25u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00930b25 LEAVE */
    s3_instruction(c, 0x00930b26u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00930b26 RET */
}
void fn_00930b27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00930b27u, 5u, 0xadbc63b8ull, 0x0ull);
    c->r[0] = 0xadbc63u;  /* 00930b27 MOV EAX,0xadbc63 */
    s3_instruction(c, 0x00930b2cu, 5u, 0x130067e8ull, 0x0ull);
    {   /* 00930b2c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x930b31u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00930b31u);
    s3_instruction(c, 0x00930b31u, 3u, 0x78ec83ull, 0x0ull);
    {   /* 00930b31 SUB ESP,0x78 */
        uint32_t a_ = c->r[4], b_ = 0x78u;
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
    s3_instruction(c, 0x00930b34u, 1u, 0x53ull, 0x0ull);
    {   /* 00930b34 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930b35u, 1u, 0x56ull, 0x0ull);
    {   /* 00930b35 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930b36u, 1u, 0x57ull, 0x0ull);
    {   /* 00930b36 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930b37u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00930b37 MOV EBX,ECX */
    s3_instruction(c, 0x00930b39u, 5u, 0x56719e8ull, 0x0ull);
    {   /* 00930b39 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x930b3eu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00930b3eu);
    s3_instruction(c, 0x00930b3eu, 6u, 0x1f7c8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x1f7cu);  /* 00930b3e LEA ECX,dword ptr [EBX + 0x1f7c] */
    s3_instruction(c, 0x00930b44u, 2u, 0x6aull, 0x0ull);
    {   /* 00930b44 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930b46u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00930b46 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00930b49u, 5u, 0xffb143c7e8ull, 0x0ull);
    {   /* 00930b49 CALL 0x444f15 */
        c->r[4] -= 4; wr32(c->r[4], 0x930b4eu);
        recomp_call(c, 0x444f15u);
    }
    s3_verify_return(c, 0x00930b4eu);
    s3_instruction(c, 0x00930b4eu, 2u, 0xc084ull, 0x0ull);
    {   /* 00930b4e TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930b50u, 6u, 0x523850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00931079; }  /* 00930b50 JNE 0x931079 */
    s3_instruction(c, 0x00930b56u, 2u, 0xff33ull, 0x0ull);
    {   /* 00930b56 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930b58u, 6u, 0x888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x88u);  /* 00930b58 LEA ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x00930b5eu, 1u, 0x57ull, 0x0ull);
    {   /* 00930b5e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930b5fu, 5u, 0xffb212e8e8ull, 0x0ull);
    {   /* 00930b5f CALL 0x451e4c */
        c->r[4] -= 4; wr32(c->r[4], 0x930b64u);
        recomp_call(c, 0x451e4cu);
    }
    s3_verify_return(c, 0x00930b64u);
    s3_instruction(c, 0x00930b64u, 6u, 0x1f7cbb39ull, 0x0ull);
    {   /* 00930b64 CMP dword ptr [EBX + 0x1f7c],EDI */
        uint32_t ad_ = (c->r[3] + 0x1f7cu);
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
    s3_instruction(c, 0x00930b6au, 6u, 0x1f7cb38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x1f7cu);  /* 00930b6a LEA ESI,dword ptr [EBX + 0x1f7c] */
    s3_instruction(c, 0x00930b70u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00930b70 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00930b73u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00930b7f; }  /* 00930b73 JNE 0x930b7f */
    s3_instruction(c, 0x00930b75u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00930b75 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930b7au, 5u, 0x12f265e8ull, 0x0ull);
    {   /* 00930b7a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x930b7fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00930b7fu);
L_00930b7f: ;
    s3_instruction(c, 0x00930b7fu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00930b7f MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00930b81u, 5u, 0xffaf4f69e8ull, 0x0ull);
    {   /* 00930b81 CALL 0x425aef */
        c->r[4] -= 4; wr32(c->r[4], 0x930b86u);
        recomp_call(c, 0x425aefu);
    }
    s3_verify_return(c, 0x00930b86u);
    s3_instruction(c, 0x00930b86u, 2u, 0x3e39ull, 0x0ull);
    {   /* 00930b86 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x00930b88u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00930b88 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00930b8bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00930b97; }  /* 00930b8b JNE 0x930b97 */
    s3_instruction(c, 0x00930b8du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00930b8d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930b92u, 5u, 0x12f24de8ull, 0x0ull);
    {   /* 00930b92 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x930b97u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00930b97u);
L_00930b97: ;
    s3_instruction(c, 0x00930b97u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00930b97 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00930b99u, 5u, 0xffaf4f78e8ull, 0x0ull);
    {   /* 00930b99 CALL 0x425b16 */
        c->r[4] -= 4; wr32(c->r[4], 0x930b9eu);
        recomp_call(c, 0x425b16u);
    }
    s3_verify_return(c, 0x00930b9eu);
    s3_instruction(c, 0x00930b9eu, 2u, 0x3e39ull, 0x0ull);
    {   /* 00930b9e CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x00930ba0u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00930ba0 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00930ba3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00930baf; }  /* 00930ba3 JNE 0x930baf */
    s3_instruction(c, 0x00930ba5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00930ba5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930baau, 5u, 0x12f235e8ull, 0x0ull);
    {   /* 00930baa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x930bafu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00930bafu);
L_00930baf: ;
    s3_instruction(c, 0x00930bafu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00930baf MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00930bb1u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00930bb1 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00930bb4u, 1u, 0x50ull, 0x0ull);
    {   /* 00930bb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930bb5u, 5u, 0xffb10ee7e8ull, 0x0ull);
    {   /* 00930bb5 CALL 0x441aa1 */
        c->r[4] -= 4; wr32(c->r[4], 0x930bbau);
        recomp_call(c, 0x441aa1u);
    }
    s3_verify_return(c, 0x00930bbau);
    s3_instruction(c, 0x00930bbau, 2u, 0x3e39ull, 0x0ull);
    {   /* 00930bba CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x00930bbcu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00930bbc MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00930bbfu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00930bcb; }  /* 00930bbf JNE 0x930bcb */
    s3_instruction(c, 0x00930bc1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00930bc1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930bc6u, 5u, 0x12f219e8ull, 0x0ull);
    {   /* 00930bc6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x930bcbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00930bcbu);
L_00930bcb: ;
    s3_instruction(c, 0x00930bcbu, 6u, 0x1f7c838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x1f7cu));  /* 00930bcb MOV EAX,dword ptr [EBX + 0x1f7c] */
    s3_instruction(c, 0x00930bd1u, 5u, 0xbf0b70beull, 0x0ull);
    c->r[6] = 0xbf0b70u;  /* 00930bd1 MOV ESI,0xbf0b70 */
    s3_instruction(c, 0x00930bd6u, 6u, 0xffffff7cbd8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffff7cu);  /* 00930bd6 LEA EDI,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00930bdcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930bdc MOVSD */
    s3_instruction(c, 0x00930bddu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930bdd MOVSD */
    s3_instruction(c, 0x00930bdeu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00930bde MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00930be0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930be0 MOVSD */
    s3_instruction(c, 0x00930be1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930be1 MOVSD */
    s3_instruction(c, 0x00930be2u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00930be2 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00930be5u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00930be5 MOV EDI,ESP */
    s3_instruction(c, 0x00930be7u, 6u, 0xffffff7cb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff7cu);  /* 00930be7 LEA ESI,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00930bedu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930bed MOVSD */
    s3_instruction(c, 0x00930beeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930bee MOVSD */
    s3_instruction(c, 0x00930befu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930bef MOVSD */
    s3_instruction(c, 0x00930bf0u, 1u, 0x50ull, 0x0ull);
    {   /* 00930bf0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930bf1u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00930bf1 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00930bf4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930bf4 MOVSD */
    s3_instruction(c, 0x00930bf5u, 3u, 0x6451ffull, 0x0ull);
    {   /* 00930bf5 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x930bf8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00930bf8u);
    s3_instruction(c, 0x00930bf8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00930bf8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930bfau, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00930c0a; }  /* 00930bfa JGE 0x930c0a */
    s3_instruction(c, 0x00930bfcu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00930bfc PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930c01u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00930c01 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930c04u, 1u, 0x50ull, 0x0ull);
    {   /* 00930c04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930c05u, 5u, 0x12f1e8e8ull, 0x0ull);
    {   /* 00930c05 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x930c0au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00930c0au);
L_00930c0a: ;
    s3_instruction(c, 0x00930c0au, 7u, 0x1f7cbb83ull, 0x0ull);
    {   /* 00930c0a CMP dword ptr [EBX + 0x1f7c],0x0 */
        uint32_t ad_ = (c->r[3] + 0x1f7cu);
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
    s3_instruction(c, 0x00930c11u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00930c1d; }  /* 00930c11 JNE 0x930c1d */
    s3_instruction(c, 0x00930c13u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00930c13 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930c18u, 5u, 0x12f1c7e8ull, 0x0ull);
    {   /* 00930c18 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x930c1du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00930c1du);
L_00930c1d: ;
    s3_instruction(c, 0x00930c1du, 6u, 0x1f7c838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x1f7cu));  /* 00930c1d MOV EAX,dword ptr [EBX + 0x1f7c] */
    s3_instruction(c, 0x00930c23u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00930c23 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00930c25u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00930c25 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00930c28u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00930c28 MOV EDI,ESP */
    s3_instruction(c, 0x00930c2au, 3u, 0x9c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff9cu);  /* 00930c2a LEA ESI,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00930c2du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930c2d MOVSD */
    s3_instruction(c, 0x00930c2eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930c2e MOVSD */
    s3_instruction(c, 0x00930c2fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930c2f MOVSD */
    s3_instruction(c, 0x00930c30u, 1u, 0x50ull, 0x0ull);
    {   /* 00930c30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930c31u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00930c31 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00930c34u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930c34 MOVSD */
    s3_instruction(c, 0x00930c35u, 3u, 0x6451ffull, 0x0ull);
    {   /* 00930c35 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x930c38u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00930c38u);
    s3_instruction(c, 0x00930c38u, 2u, 0xc085ull, 0x0ull);
    {   /* 00930c38 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930c3au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00930c4a; }  /* 00930c3a JGE 0x930c4a */
    s3_instruction(c, 0x00930c3cu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00930c3c PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930c41u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00930c41 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930c44u, 1u, 0x50ull, 0x0ull);
    {   /* 00930c44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930c45u, 5u, 0x12f1a8e8ull, 0x0ull);
    {   /* 00930c45 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x930c4au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00930c4au);
L_00930c4a: ;
    s3_instruction(c, 0x00930c4au, 6u, 0x888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x88u);  /* 00930c4a LEA ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x00930c50u, 5u, 0xffb21480e8ull, 0x0ull);
    {   /* 00930c50 CALL 0x4520d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x930c55u);
        recomp_call(c, 0x4520d5u);
    }
    s3_verify_return(c, 0x00930c55u);
    s3_instruction(c, 0x00930c55u, 2u, 0xc085ull, 0x0ull);
    {   /* 00930c55 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930c57u, 6u, 0x130840full, 0x0ull);
    if (c->eflags_zf) { goto L_00930d8d; }  /* 00930c57 JE 0x930d8d */
    s3_instruction(c, 0x00930c5du, 4u, 0x8e87d83ull, 0x0ull);
    {   /* 00930c5d CMP dword ptr [EBP + -0x18],0x8 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930c61u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00930c61 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00930c66u, 1u, 0x56ull, 0x0ull);
    {   /* 00930c66 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930c67u, 6u, 0x90850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00930cfd; }  /* 00930c67 JNE 0x930cfd */
    s3_instruction(c, 0x00930c6du, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00930c6d LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00930c70u, 5u, 0xffad2310e8ull, 0x0ull);
    {   /* 00930c70 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x930c75u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00930c75u);
    s3_instruction(c, 0x00930c75u, 1u, 0x56ull, 0x0ull);
    {   /* 00930c75 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930c76u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00930c76 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00930c79u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00930c79 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00930c7du, 5u, 0xffad2303e8ull, 0x0ull);
    {   /* 00930c7d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x930c82u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00930c82u);
    s3_instruction(c, 0x00930c82u, 7u, 0x1f7cbb83ull, 0x0ull);
    {   /* 00930c82 CMP dword ptr [EBX + 0x1f7c],0x0 */
        uint32_t ad_ = (c->r[3] + 0x1f7cu);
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
    s3_instruction(c, 0x00930c89u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00930c89 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00930c8du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00930c99; }  /* 00930c8d JNE 0x930c99 */
    s3_instruction(c, 0x00930c8fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00930c8f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930c94u, 5u, 0x12f14be8ull, 0x0ull);
    {   /* 00930c94 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x930c99u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00930c99u);
L_00930c99: ;
    s3_instruction(c, 0x00930c99u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00930c99 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00930c9cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00930c9c MOV EDI,ESP */
    s3_instruction(c, 0x00930c9eu, 6u, 0x1f7c838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x1f7cu));  /* 00930c9e MOV EAX,dword ptr [EBX + 0x1f7c] */
    s3_instruction(c, 0x00930ca4u, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 00930ca4 LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00930ca7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930ca7 MOVSD */
    s3_instruction(c, 0x00930ca8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930ca8 MOVSD */
    s3_instruction(c, 0x00930ca9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00930ca9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00930cabu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930cab MOVSD */
    s3_instruction(c, 0x00930cacu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930cac MOVSD */
    s3_instruction(c, 0x00930cadu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00930cad SUB ESP,0x10 */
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
    s3_instruction(c, 0x00930cb0u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00930cb0 MOV EDI,ESP */
    s3_instruction(c, 0x00930cb2u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 00930cb2 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00930cb5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930cb5 MOVSD */
    s3_instruction(c, 0x00930cb6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930cb6 MOVSD */
    s3_instruction(c, 0x00930cb7u, 2u, 0xae6aull, 0x0ull);
    {   /* 00930cb7 PUSH -0x52 */
        uint32_t v_ = 0xffffffaeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930cb9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930cb9 MOVSD */
    s3_instruction(c, 0x00930cbau, 2u, 0xe66aull, 0x0ull);
    {   /* 00930cba PUSH -0x1a */
        uint32_t v_ = 0xffffffe6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930cbcu, 1u, 0x50ull, 0x0ull);
    {   /* 00930cbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930cbdu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00930cbd MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00930cc0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930cc0 MOVSD */
    s3_instruction(c, 0x00930cc1u, 6u, 0x9091ffull, 0x0ull);
    {   /* 00930cc1 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x930cc7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00930cc7u);
    s3_instruction(c, 0x00930cc7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00930cc7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930cc9u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00930cd9; }  /* 00930cc9 JGE 0x930cd9 */
    s3_instruction(c, 0x00930ccbu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00930ccb PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930cd0u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00930cd0 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930cd3u, 1u, 0x50ull, 0x0ull);
    {   /* 00930cd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930cd4u, 5u, 0x12f119e8ull, 0x0ull);
    {   /* 00930cd4 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x930cd9u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00930cd9u);
L_00930cd9: ;
    s3_instruction(c, 0x00930cd9u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00930cd9 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00930cdcu, 1u, 0x50ull, 0x0ull);
    {   /* 00930cdc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930cddu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00930cdd MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00930ce1u, 5u, 0xffad1c37e8ull, 0x0ull);
    {   /* 00930ce1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x930ce6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00930ce6u);
    s3_instruction(c, 0x00930ce6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00930ce6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930ce8u, 1u, 0x59ull, 0x0ull);
    {   /* 00930ce8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00930ce9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00930cf1; }  /* 00930ce9 JGE 0x930cf1 */
    s3_instruction(c, 0x00930cebu, 1u, 0x50ull, 0x0ull);
    {   /* 00930ceb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930cecu, 5u, 0x12f0f3e8ull, 0x0ull);
    {   /* 00930cec CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x930cf1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00930cf1u);
L_00930cf1: ;
    s3_instruction(c, 0x00930cf1u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00930cf1 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930cf5u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00930cf5 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00930cf8u, 5u, 0x353e9ull, 0x0ull);
    goto L_00931050;  /* 00930cf8 JMP 0x931050 */
L_00930cfd: ;
    s3_instruction(c, 0x00930cfdu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00930cfd LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00930d00u, 5u, 0xffad2280e8ull, 0x0ull);
    {   /* 00930d00 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x930d05u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00930d05u);
    s3_instruction(c, 0x00930d05u, 1u, 0x56ull, 0x0ull);
    {   /* 00930d05 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930d06u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00930d06 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00930d09u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00930d09 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00930d0du, 5u, 0xffad2273e8ull, 0x0ull);
    {   /* 00930d0d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x930d12u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00930d12u);
    s3_instruction(c, 0x00930d12u, 7u, 0x1f7cbb83ull, 0x0ull);
    {   /* 00930d12 CMP dword ptr [EBX + 0x1f7c],0x0 */
        uint32_t ad_ = (c->r[3] + 0x1f7cu);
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
    s3_instruction(c, 0x00930d19u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00930d19 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00930d1du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00930d29; }  /* 00930d1d JNE 0x930d29 */
    s3_instruction(c, 0x00930d1fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00930d1f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930d24u, 5u, 0x12f0bbe8ull, 0x0ull);
    {   /* 00930d24 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x930d29u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00930d29u);
L_00930d29: ;
    s3_instruction(c, 0x00930d29u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00930d29 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00930d2cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00930d2c MOV EDI,ESP */
    s3_instruction(c, 0x00930d2eu, 6u, 0x1f7c838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x1f7cu));  /* 00930d2e MOV EAX,dword ptr [EBX + 0x1f7c] */
    s3_instruction(c, 0x00930d34u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 00930d34 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00930d37u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930d37 MOVSD */
    s3_instruction(c, 0x00930d38u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930d38 MOVSD */
    s3_instruction(c, 0x00930d39u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00930d39 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00930d3bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930d3b MOVSD */
    s3_instruction(c, 0x00930d3cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930d3c MOVSD */
    s3_instruction(c, 0x00930d3du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00930d3d SUB ESP,0x10 */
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
    s3_instruction(c, 0x00930d40u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00930d40 MOV EDI,ESP */
    s3_instruction(c, 0x00930d42u, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 00930d42 LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00930d45u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930d45 MOVSD */
    s3_instruction(c, 0x00930d46u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930d46 MOVSD */
    s3_instruction(c, 0x00930d47u, 2u, 0xa76aull, 0x0ull);
    {   /* 00930d47 PUSH -0x59 */
        uint32_t v_ = 0xffffffa7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930d49u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930d49 MOVSD */
    s3_instruction(c, 0x00930d4au, 2u, 0xe66aull, 0x0ull);
    {   /* 00930d4a PUSH -0x1a */
        uint32_t v_ = 0xffffffe6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930d4cu, 1u, 0x50ull, 0x0ull);
    {   /* 00930d4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930d4du, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00930d4d MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00930d50u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930d50 MOVSD */
    s3_instruction(c, 0x00930d51u, 6u, 0x9091ffull, 0x0ull);
    {   /* 00930d51 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x930d57u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00930d57u);
    s3_instruction(c, 0x00930d57u, 2u, 0xc085ull, 0x0ull);
    {   /* 00930d57 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930d59u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00930d69; }  /* 00930d59 JGE 0x930d69 */
    s3_instruction(c, 0x00930d5bu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00930d5b PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930d60u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00930d60 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930d63u, 1u, 0x50ull, 0x0ull);
    {   /* 00930d63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930d64u, 5u, 0x12f089e8ull, 0x0ull);
    {   /* 00930d64 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x930d69u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00930d69u);
L_00930d69: ;
    s3_instruction(c, 0x00930d69u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00930d69 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00930d6cu, 1u, 0x50ull, 0x0ull);
    {   /* 00930d6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930d6du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00930d6d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00930d71u, 5u, 0xffad1ba7e8ull, 0x0ull);
    {   /* 00930d71 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x930d76u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00930d76u);
    s3_instruction(c, 0x00930d76u, 2u, 0xc085ull, 0x0ull);
    {   /* 00930d76 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930d78u, 1u, 0x59ull, 0x0ull);
    {   /* 00930d78 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00930d79u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00930d81; }  /* 00930d79 JGE 0x930d81 */
    s3_instruction(c, 0x00930d7bu, 1u, 0x50ull, 0x0ull);
    {   /* 00930d7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930d7cu, 5u, 0x12f063e8ull, 0x0ull);
    {   /* 00930d7c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x930d81u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00930d81u);
L_00930d81: ;
    s3_instruction(c, 0x00930d81u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00930d81 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930d85u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00930d85 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00930d88u, 5u, 0x2c3e9ull, 0x0ull);
    goto L_00931050;  /* 00930d88 JMP 0x931050 */
L_00930d8d: ;
    s3_instruction(c, 0x00930d8du, 6u, 0x528838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x528u));  /* 00930d8d MOV EAX,dword ptr [EBX + 0x528] */
    s3_instruction(c, 0x00930d93u, 2u, 0xff33ull, 0x0ull);
    {   /* 00930d93 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930d95u, 2u, 0xc73bull, 0x0ull);
    {   /* 00930d95 CMP EAX,EDI */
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
    s3_instruction(c, 0x00930d97u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00930da5; }  /* 00930d97 JE 0x930da5 */
    s3_instruction(c, 0x00930d99u, 4u, 0x8e87d83ull, 0x0ull);
    {   /* 00930d99 CMP dword ptr [EBP + -0x18],0x8 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930d9du, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00930dcb; }  /* 00930d9d JE 0x930dcb */
    s3_instruction(c, 0x00930d9fu, 4u, 0x14e87d83ull, 0x0ull);
    {   /* 00930d9f CMP dword ptr [EBP + -0x18],0x14 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930da3u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00930dcb; }  /* 00930da3 JE 0x930dcb */
L_00930da5: ;
    s3_instruction(c, 0x00930da5u, 6u, 0x53cbb39ull, 0x0ull);
    {   /* 00930da5 CMP dword ptr [EBX + 0x53c],EDI */
        uint32_t ad_ = (c->r[3] + 0x53cu);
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
    s3_instruction(c, 0x00930dabu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00930db3; }  /* 00930dab JE 0x930db3 */
    s3_instruction(c, 0x00930dadu, 4u, 0x68e87d83ull, 0x0ull);
    {   /* 00930dad CMP dword ptr [EBP + -0x18],0x68 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x68u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930db1u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00930dcb; }  /* 00930db1 JE 0x930dcb */
L_00930db3: ;
    s3_instruction(c, 0x00930db3u, 2u, 0xc73bull, 0x0ull);
    {   /* 00930db3 CMP EAX,EDI */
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
    s3_instruction(c, 0x00930db5u, 6u, 0x161850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00930f1c; }  /* 00930db5 JNE 0x930f1c */
    s3_instruction(c, 0x00930dbbu, 4u, 0x21e87d83ull, 0x0ull);
    {   /* 00930dbb CMP dword ptr [EBP + -0x18],0x21 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x21u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930dbfu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00930dcb; }  /* 00930dbf JE 0x930dcb */
    s3_instruction(c, 0x00930dc1u, 4u, 0x20e87d83ull, 0x0ull);
    {   /* 00930dc1 CMP dword ptr [EBP + -0x18],0x20 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930dc5u, 6u, 0x151850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00930f1c; }  /* 00930dc5 JNE 0x930f1c */
L_00930dcb: ;
    s3_instruction(c, 0x00930dcbu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00930dcb MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00930dd0u, 1u, 0x56ull, 0x0ull);
    {   /* 00930dd0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930dd1u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00930dd1 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00930dd4u, 5u, 0xffad21ace8ull, 0x0ull);
    {   /* 00930dd4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x930dd9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00930dd9u);
    s3_instruction(c, 0x00930dd9u, 1u, 0x56ull, 0x0ull);
    {   /* 00930dd9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930ddau, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00930dda LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00930dddu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00930ddd MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00930de1u, 5u, 0xffad219fe8ull, 0x0ull);
    {   /* 00930de1 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x930de6u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00930de6u);
    s3_instruction(c, 0x00930de6u, 6u, 0x1f7cbb39ull, 0x0ull);
    {   /* 00930de6 CMP dword ptr [EBX + 0x1f7c],EDI */
        uint32_t ad_ = (c->r[3] + 0x1f7cu);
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
    s3_instruction(c, 0x00930decu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00930dec MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00930df0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00930dfc; }  /* 00930df0 JNE 0x930dfc */
    s3_instruction(c, 0x00930df2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00930df2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930df7u, 5u, 0x12efe8e8ull, 0x0ull);
    {   /* 00930df7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x930dfcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00930dfcu);
L_00930dfc: ;
    s3_instruction(c, 0x00930dfcu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00930dfc SUB ESP,0x10 */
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
    s3_instruction(c, 0x00930dffu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00930dff MOV EDI,ESP */
    s3_instruction(c, 0x00930e01u, 6u, 0x1f7c838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x1f7cu));  /* 00930e01 MOV EAX,dword ptr [EBX + 0x1f7c] */
    s3_instruction(c, 0x00930e07u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 00930e07 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00930e0au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930e0a MOVSD */
    s3_instruction(c, 0x00930e0bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930e0b MOVSD */
    s3_instruction(c, 0x00930e0cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00930e0c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00930e0eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930e0e MOVSD */
    s3_instruction(c, 0x00930e0fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930e0f MOVSD */
    s3_instruction(c, 0x00930e10u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00930e10 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00930e13u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00930e13 MOV EDI,ESP */
    s3_instruction(c, 0x00930e15u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00930e15 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930e18u, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 00930e18 LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00930e1bu, 3u, 0xe075ffull, 0x0ull);
    {   /* 00930e1b PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930e1eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930e1e MOVSD */
    s3_instruction(c, 0x00930e1fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930e1f MOVSD */
    s3_instruction(c, 0x00930e20u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930e20 MOVSD */
    s3_instruction(c, 0x00930e21u, 1u, 0x50ull, 0x0ull);
    {   /* 00930e21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930e22u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00930e22 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00930e25u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930e25 MOVSD */
    s3_instruction(c, 0x00930e26u, 6u, 0x9091ffull, 0x0ull);
    {   /* 00930e26 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x930e2cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00930e2cu);
    s3_instruction(c, 0x00930e2cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00930e2c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930e2eu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00930e3e; }  /* 00930e2e JGE 0x930e3e */
    s3_instruction(c, 0x00930e30u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00930e30 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930e35u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00930e35 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930e38u, 1u, 0x50ull, 0x0ull);
    {   /* 00930e38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930e39u, 5u, 0x12efb4e8ull, 0x0ull);
    {   /* 00930e39 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x930e3eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00930e3eu);
L_00930e3e: ;
    s3_instruction(c, 0x00930e3eu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00930e3e LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00930e41u, 1u, 0x50ull, 0x0ull);
    {   /* 00930e41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930e42u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00930e42 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00930e46u, 5u, 0xffad1ad2e8ull, 0x0ull);
    {   /* 00930e46 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x930e4bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00930e4bu);
    s3_instruction(c, 0x00930e4bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00930e4b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930e4du, 1u, 0x59ull, 0x0ull);
    {   /* 00930e4d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00930e4eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00930e56; }  /* 00930e4e JGE 0x930e56 */
    s3_instruction(c, 0x00930e50u, 1u, 0x50ull, 0x0ull);
    {   /* 00930e50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930e51u, 5u, 0x12ef8ee8ull, 0x0ull);
    {   /* 00930e51 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x930e56u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00930e56u);
L_00930e56: ;
    s3_instruction(c, 0x00930e56u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00930e56 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930e5au, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00930e5a LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00930e5du, 1u, 0x50ull, 0x0ull);
    {   /* 00930e5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930e5eu, 5u, 0xffad1abae8ull, 0x0ull);
    {   /* 00930e5e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x930e63u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00930e63u);
    s3_instruction(c, 0x00930e63u, 2u, 0xc085ull, 0x0ull);
    {   /* 00930e63 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930e65u, 1u, 0x59ull, 0x0ull);
    {   /* 00930e65 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00930e66u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00930e6e; }  /* 00930e66 JGE 0x930e6e */
    s3_instruction(c, 0x00930e68u, 1u, 0x50ull, 0x0ull);
    {   /* 00930e68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930e69u, 5u, 0x12ef76e8ull, 0x0ull);
    {   /* 00930e69 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x930e6eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00930e6eu);
L_00930e6e: ;
    s3_instruction(c, 0x00930e6eu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00930e6e MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00930e73u, 1u, 0x56ull, 0x0ull);
    {   /* 00930e73 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930e74u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00930e74 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00930e77u, 5u, 0xffad2109e8ull, 0x0ull);
    {   /* 00930e77 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x930e7cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00930e7cu);
    s3_instruction(c, 0x00930e7cu, 1u, 0x56ull, 0x0ull);
    {   /* 00930e7c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930e7du, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00930e7d LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00930e80u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00930e80 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00930e84u, 5u, 0xffad20fce8ull, 0x0ull);
    {   /* 00930e84 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x930e89u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00930e89u);
    s3_instruction(c, 0x00930e89u, 7u, 0x1f7cbb83ull, 0x0ull);
    {   /* 00930e89 CMP dword ptr [EBX + 0x1f7c],0x0 */
        uint32_t ad_ = (c->r[3] + 0x1f7cu);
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
    s3_instruction(c, 0x00930e90u, 6u, 0x570838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x570u));  /* 00930e90 MOV EAX,dword ptr [EBX + 0x570] */
    s3_instruction(c, 0x00930e96u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00930e96 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00930e9au, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00930e9a MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00930e9du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00930ea9; }  /* 00930e9d JNE 0x930ea9 */
    s3_instruction(c, 0x00930e9fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00930e9f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930ea4u, 5u, 0x12ef3be8ull, 0x0ull);
    {   /* 00930ea4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x930ea9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00930ea9u);
L_00930ea9: ;
    s3_instruction(c, 0x00930ea9u, 3u, 0xdc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffdcu));  /* 00930ea9 MOV EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00930eacu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00930eac SUB ESP,0x10 */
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
    s3_instruction(c, 0x00930eafu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00930eaf MOV EDI,ESP */
    s3_instruction(c, 0x00930eb1u, 6u, 0x1f7c838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x1f7cu));  /* 00930eb1 MOV EAX,dword ptr [EBX + 0x1f7c] */
    s3_instruction(c, 0x00930eb7u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 00930eb7 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00930ebau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930eba MOVSD */
    s3_instruction(c, 0x00930ebbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930ebb MOVSD */
    s3_instruction(c, 0x00930ebcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00930ebc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00930ebeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930ebe MOVSD */
    s3_instruction(c, 0x00930ebfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930ebf MOVSD */
    s3_instruction(c, 0x00930ec0u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00930ec0 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00930ec3u, 3u, 0x1e280ull, 0x0ull);
    {   /* 00930ec3 AND DL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[2] & 0x1u) & 0xffu;
        c->r[2] = (c->r[2] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930ec6u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00930ec6 MOV EDI,ESP */
    s3_instruction(c, 0x00930ec8u, 2u, 0xdaf6ull, 0x0ull);
    {   /* 00930ec8 NEG DL */
        uint32_t b_ = (uint8_t)c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[2] = (c->r[2] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930ecau, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 00930eca LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00930ecdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930ecd MOVSD */
    s3_instruction(c, 0x00930eceu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930ece MOVSD */
    s3_instruction(c, 0x00930ecfu, 2u, 0xd21bull, 0x0ull);
    {   /* 00930ecf SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930ed1u, 3u, 0xdae283ull, 0x0ull);
    {   /* 00930ed1 AND EDX,0xffffffda */
        uint32_t r_ = (c->r[2] & 0xffffffdau) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930ed4u, 2u, 0xc36aull, 0x0ull);
    {   /* 00930ed4 PUSH -0x3d */
        uint32_t v_ = 0xffffffc3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930ed6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930ed6 MOVSD */
    s3_instruction(c, 0x00930ed7u, 3u, 0xf9c283ull, 0x0ull);
    {   /* 00930ed7 ADD EDX,-0x7 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff9u;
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
    s3_instruction(c, 0x00930edau, 1u, 0x52ull, 0x0ull);
    {   /* 00930eda PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930edbu, 1u, 0x50ull, 0x0ull);
    {   /* 00930edb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930edcu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00930edc MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00930edfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930edf MOVSD */
    s3_instruction(c, 0x00930ee0u, 6u, 0x9091ffull, 0x0ull);
    {   /* 00930ee0 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x930ee6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00930ee6u);
    s3_instruction(c, 0x00930ee6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00930ee6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930ee8u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00930ef8; }  /* 00930ee8 JGE 0x930ef8 */
    s3_instruction(c, 0x00930eeau, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00930eea PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930eefu, 3u, 0xe075ffull, 0x0ull);
    {   /* 00930eef PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930ef2u, 1u, 0x50ull, 0x0ull);
    {   /* 00930ef2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930ef3u, 5u, 0x12eefae8ull, 0x0ull);
    {   /* 00930ef3 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x930ef8u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00930ef8u);
L_00930ef8: ;
    s3_instruction(c, 0x00930ef8u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00930ef8 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00930efbu, 1u, 0x50ull, 0x0ull);
    {   /* 00930efb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930efcu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00930efc MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00930f00u, 5u, 0xffad1a18e8ull, 0x0ull);
    {   /* 00930f00 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x930f05u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00930f05u);
    s3_instruction(c, 0x00930f05u, 2u, 0xc085ull, 0x0ull);
    {   /* 00930f05 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930f07u, 1u, 0x59ull, 0x0ull);
    {   /* 00930f07 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00930f08u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00930f10; }  /* 00930f08 JGE 0x930f10 */
    s3_instruction(c, 0x00930f0au, 1u, 0x50ull, 0x0ull);
    {   /* 00930f0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930f0bu, 5u, 0x12eed4e8ull, 0x0ull);
    {   /* 00930f0b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x930f10u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00930f10u);
L_00930f10: ;
    s3_instruction(c, 0x00930f10u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00930f10 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930f14u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00930f14 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00930f17u, 5u, 0x134e9ull, 0x0ull);
    goto L_00931050;  /* 00930f17 JMP 0x931050 */
L_00930f1c: ;
    s3_instruction(c, 0x00930f1cu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00930f1c MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00930f21u, 1u, 0x56ull, 0x0ull);
    {   /* 00930f21 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930f22u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00930f22 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00930f25u, 5u, 0xffad205be8ull, 0x0ull);
    {   /* 00930f25 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x930f2au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00930f2au);
    s3_instruction(c, 0x00930f2au, 1u, 0x56ull, 0x0ull);
    {   /* 00930f2a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930f2bu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00930f2b LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00930f2eu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00930f2e MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00930f32u, 5u, 0xffad204ee8ull, 0x0ull);
    {   /* 00930f32 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x930f37u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00930f37u);
    s3_instruction(c, 0x00930f37u, 6u, 0x1f7cbb39ull, 0x0ull);
    {   /* 00930f37 CMP dword ptr [EBX + 0x1f7c],EDI */
        uint32_t ad_ = (c->r[3] + 0x1f7cu);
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
    s3_instruction(c, 0x00930f3du, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00930f3d MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00930f41u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00930f4d; }  /* 00930f41 JNE 0x930f4d */
    s3_instruction(c, 0x00930f43u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00930f43 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930f48u, 5u, 0x12ee97e8ull, 0x0ull);
    {   /* 00930f48 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x930f4du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00930f4du);
L_00930f4d: ;
    s3_instruction(c, 0x00930f4du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00930f4d SUB ESP,0x10 */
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
    s3_instruction(c, 0x00930f50u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00930f50 MOV EDI,ESP */
    s3_instruction(c, 0x00930f52u, 6u, 0x1f7c838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x1f7cu));  /* 00930f52 MOV EAX,dword ptr [EBX + 0x1f7c] */
    s3_instruction(c, 0x00930f58u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 00930f58 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00930f5bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930f5b MOVSD */
    s3_instruction(c, 0x00930f5cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930f5c MOVSD */
    s3_instruction(c, 0x00930f5du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00930f5d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00930f5fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930f5f MOVSD */
    s3_instruction(c, 0x00930f60u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930f60 MOVSD */
    s3_instruction(c, 0x00930f61u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00930f61 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00930f64u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00930f64 MOV EDI,ESP */
    s3_instruction(c, 0x00930f66u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00930f66 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930f69u, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 00930f69 LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00930f6cu, 3u, 0xe075ffull, 0x0ull);
    {   /* 00930f6c PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930f6fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930f6f MOVSD */
    s3_instruction(c, 0x00930f70u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930f70 MOVSD */
    s3_instruction(c, 0x00930f71u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930f71 MOVSD */
    s3_instruction(c, 0x00930f72u, 1u, 0x50ull, 0x0ull);
    {   /* 00930f72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930f73u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00930f73 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00930f76u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930f76 MOVSD */
    s3_instruction(c, 0x00930f77u, 6u, 0x9091ffull, 0x0ull);
    {   /* 00930f77 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x930f7du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00930f7du);
    s3_instruction(c, 0x00930f7du, 2u, 0xc085ull, 0x0ull);
    {   /* 00930f7d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930f7fu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00930f8f; }  /* 00930f7f JGE 0x930f8f */
    s3_instruction(c, 0x00930f81u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00930f81 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930f86u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00930f86 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930f89u, 1u, 0x50ull, 0x0ull);
    {   /* 00930f89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930f8au, 5u, 0x12ee63e8ull, 0x0ull);
    {   /* 00930f8a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x930f8fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00930f8fu);
L_00930f8f: ;
    s3_instruction(c, 0x00930f8fu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00930f8f LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00930f92u, 1u, 0x50ull, 0x0ull);
    {   /* 00930f92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930f93u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00930f93 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00930f97u, 5u, 0xffad1981e8ull, 0x0ull);
    {   /* 00930f97 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x930f9cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00930f9cu);
    s3_instruction(c, 0x00930f9cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00930f9c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930f9eu, 1u, 0x59ull, 0x0ull);
    {   /* 00930f9e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00930f9fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00930fa7; }  /* 00930f9f JGE 0x930fa7 */
    s3_instruction(c, 0x00930fa1u, 1u, 0x50ull, 0x0ull);
    {   /* 00930fa1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930fa2u, 5u, 0x12ee3de8ull, 0x0ull);
    {   /* 00930fa2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x930fa7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00930fa7u);
L_00930fa7: ;
    s3_instruction(c, 0x00930fa7u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00930fa7 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930fabu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00930fab LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00930faeu, 1u, 0x50ull, 0x0ull);
    {   /* 00930fae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930fafu, 5u, 0xffad1969e8ull, 0x0ull);
    {   /* 00930faf CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x930fb4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00930fb4u);
    s3_instruction(c, 0x00930fb4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00930fb4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00930fb6u, 1u, 0x59ull, 0x0ull);
    {   /* 00930fb6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00930fb7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00930fbf; }  /* 00930fb7 JGE 0x930fbf */
    s3_instruction(c, 0x00930fb9u, 1u, 0x50ull, 0x0ull);
    {   /* 00930fb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930fbau, 5u, 0x12ee25e8ull, 0x0ull);
    {   /* 00930fba CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x930fbfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00930fbfu);
L_00930fbf: ;
    s3_instruction(c, 0x00930fbfu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00930fbf MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00930fc4u, 1u, 0x56ull, 0x0ull);
    {   /* 00930fc4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930fc5u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00930fc5 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00930fc8u, 5u, 0xffad1fb8e8ull, 0x0ull);
    {   /* 00930fc8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x930fcdu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00930fcdu);
    s3_instruction(c, 0x00930fcdu, 1u, 0x56ull, 0x0ull);
    {   /* 00930fcd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930fceu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00930fce LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00930fd1u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00930fd1 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00930fd5u, 5u, 0xffad1fabe8ull, 0x0ull);
    {   /* 00930fd5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x930fdau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00930fdau);
    s3_instruction(c, 0x00930fdau, 7u, 0x1f7cbb83ull, 0x0ull);
    {   /* 00930fda CMP dword ptr [EBX + 0x1f7c],0x0 */
        uint32_t ad_ = (c->r[3] + 0x1f7cu);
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
    s3_instruction(c, 0x00930fe1u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00930fe1 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00930fe5u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00930ff1; }  /* 00930fe5 JNE 0x930ff1 */
    s3_instruction(c, 0x00930fe7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00930fe7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00930fecu, 5u, 0x12edf3e8ull, 0x0ull);
    {   /* 00930fec CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x930ff1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00930ff1u);
L_00930ff1: ;
    s3_instruction(c, 0x00930ff1u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00930ff1 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00930ff4u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00930ff4 MOV EDI,ESP */
    s3_instruction(c, 0x00930ff6u, 6u, 0x1f7c838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x1f7cu));  /* 00930ff6 MOV EAX,dword ptr [EBX + 0x1f7c] */
    s3_instruction(c, 0x00930ffcu, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 00930ffc LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00930fffu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00930fff MOVSD */
    s3_instruction(c, 0x00931000u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00931000 MOVSD */
    s3_instruction(c, 0x00931001u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00931001 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00931003u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00931003 MOVSD */
    s3_instruction(c, 0x00931004u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00931004 MOVSD */
    s3_instruction(c, 0x00931005u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00931005 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00931008u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00931008 MOV EDI,ESP */
    s3_instruction(c, 0x0093100au, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 0093100a LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0093100du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093100d MOVSD */
    s3_instruction(c, 0x0093100eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093100e MOVSD */
    s3_instruction(c, 0x0093100fu, 2u, 0xa76aull, 0x0ull);
    {   /* 0093100f PUSH -0x59 */
        uint32_t v_ = 0xffffffa7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931011u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00931011 MOVSD */
    s3_instruction(c, 0x00931012u, 2u, 0xe66aull, 0x0ull);
    {   /* 00931012 PUSH -0x1a */
        uint32_t v_ = 0xffffffe6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931014u, 1u, 0x50ull, 0x0ull);
    {   /* 00931014 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931015u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00931015 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00931018u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00931018 MOVSD */
    s3_instruction(c, 0x00931019u, 6u, 0x9091ffull, 0x0ull);
    {   /* 00931019 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x93101fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0093101fu);
    s3_instruction(c, 0x0093101fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0093101f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931021u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00931031; }  /* 00931021 JGE 0x931031 */
    s3_instruction(c, 0x00931023u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00931023 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931028u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00931028 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093102bu, 1u, 0x50ull, 0x0ull);
    {   /* 0093102b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093102cu, 5u, 0x12edc1e8ull, 0x0ull);
    {   /* 0093102c CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x931031u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00931031u);
L_00931031: ;
    s3_instruction(c, 0x00931031u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00931031 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00931034u, 1u, 0x50ull, 0x0ull);
    {   /* 00931034 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931035u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00931035 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00931039u, 5u, 0xffad18dfe8ull, 0x0ull);
    {   /* 00931039 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93103eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093103eu);
    s3_instruction(c, 0x0093103eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0093103e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931040u, 1u, 0x59ull, 0x0ull);
    {   /* 00931040 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00931041u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00931049; }  /* 00931041 JGE 0x931049 */
    s3_instruction(c, 0x00931043u, 1u, 0x50ull, 0x0ull);
    {   /* 00931043 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931044u, 5u, 0x12ed9be8ull, 0x0ull);
    {   /* 00931044 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x931049u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00931049u);
L_00931049: ;
    s3_instruction(c, 0x00931049u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00931049 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093104du, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0093104d LEA EAX,dword ptr [EBP + -0x38] */
L_00931050: ;
    s3_instruction(c, 0x00931050u, 1u, 0x50ull, 0x0ull);
    {   /* 00931050 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931051u, 5u, 0xffad18c7e8ull, 0x0ull);
    {   /* 00931051 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x931056u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00931056u);
    s3_instruction(c, 0x00931056u, 2u, 0xc085ull, 0x0ull);
    {   /* 00931056 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931058u, 1u, 0x59ull, 0x0ull);
    {   /* 00931058 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00931059u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00931061; }  /* 00931059 JGE 0x931061 */
    s3_instruction(c, 0x0093105bu, 1u, 0x50ull, 0x0ull);
    {   /* 0093105b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093105cu, 5u, 0x12ed83e8ull, 0x0ull);
    {   /* 0093105c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x931061u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00931061u);
L_00931061: ;
    s3_instruction(c, 0x00931061u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00931061 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931065u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00931065 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00931068u, 1u, 0x50ull, 0x0ull);
    {   /* 00931068 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931069u, 5u, 0xffad18afe8ull, 0x0ull);
    {   /* 00931069 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93106eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093106eu);
    s3_instruction(c, 0x0093106eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0093106e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931070u, 1u, 0x59ull, 0x0ull);
    {   /* 00931070 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00931071u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00931079; }  /* 00931071 JGE 0x931079 */
    s3_instruction(c, 0x00931073u, 1u, 0x50ull, 0x0ull);
    {   /* 00931073 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931074u, 5u, 0x12ed6be8ull, 0x0ull);
    {   /* 00931074 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x931079u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00931079u);
L_00931079: ;
    s3_instruction(c, 0x00931079u, 2u, 0x16aull, 0x0ull);
    {   /* 00931079 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093107bu, 2u, 0xf633ull, 0x0ull);
    {   /* 0093107b XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093107du, 1u, 0x56ull, 0x0ull);
    {   /* 0093107d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093107eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0093107e MOV ECX,EBX */
    s3_instruction(c, 0x00931080u, 5u, 0x89a3e8ull, 0x0ull);
    {   /* 00931080 CALL 0x939a28 */
        c->r[4] -= 4; wr32(c->r[4], 0x931085u);
        recomp_call(c, 0x939a28u);
    }
    s3_verify_return(c, 0x00931085u);
    s3_instruction(c, 0x00931085u, 6u, 0x888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x88u);  /* 00931085 LEA ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x0093108bu, 5u, 0xffd1337ae8ull, 0x0ull);
    {   /* 0093108b CALL 0x64440a */
        c->r[4] -= 4; wr32(c->r[4], 0x931090u);
        CALL_FN(0064440a);
    }
    s3_verify_return(c, 0x00931090u);
    s3_instruction(c, 0x00931090u, 1u, 0x50ull, 0x0ull);
    {   /* 00931090 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931091u, 3u, 0x144b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x14u);  /* 00931091 LEA ECX,dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x00931094u, 5u, 0xffb5d63be8ull, 0x0ull);
    {   /* 00931094 CALL 0x48e6d4 */
        c->r[4] -= 4; wr32(c->r[4], 0x931099u);
        recomp_call(c, 0x48e6d4u);
    }
    s3_verify_return(c, 0x00931099u);
    s3_instruction(c, 0x00931099u, 2u, 0x106aull, 0x0ull);
    {   /* 00931099 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093109bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0093109b MOV ECX,EBX */
    s3_instruction(c, 0x0093109du, 5u, 0xfb1fe8ull, 0x0ull);
    {   /* 0093109d CALL 0x940bc1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9310a2u);
        recomp_call(c, 0x940bc1u);
    }
    s3_verify_return(c, 0x009310a2u);
    s3_instruction(c, 0x009310a2u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009310a2 MOV EDI,EAX */
    s3_instruction(c, 0x009310a4u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009310a4 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009310a6u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009310a6 MOV ECX,EBX */
    s3_instruction(c, 0x009310a8u, 3u, 0x850ffull, 0x0ull);
    {   /* 009310a8 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9310abu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009310abu);
    s3_instruction(c, 0x009310abu, 6u, 0xcac888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xcacu));  /* 009310ab MOV ECX,dword ptr [EAX + 0xcac] */
    s3_instruction(c, 0x009310b1u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009310b1 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009310b3u, 3u, 0x450ffull, 0x0ull);
    {   /* 009310b3 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x9310b6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009310b6u);
    s3_instruction(c, 0x009310b6u, 2u, 0xc084ull, 0x0ull);
    {   /* 009310b6 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009310b8u, 6u, 0x337840full, 0x0ull);
    if (c->eflags_zf) { goto L_009313f5; }  /* 009310b8 JE 0x9313f5 */
    s3_instruction(c, 0x009310beu, 6u, 0x11a4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x11a4u));  /* 009310be MOV EAX,dword ptr [EBX + 0x11a4] */
    s3_instruction(c, 0x009310c4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009310c4 MOV ECX,EAX */
    s3_instruction(c, 0x009310c6u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 009310c6 ADD EAX,-0xc */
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
    s3_instruction(c, 0x009310c9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 009310c9 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x009310cbu, 2u, 0xc91bull, 0x0ull);
    {   /* 009310cb SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009310cdu, 2u, 0xc823ull, 0x0ull);
    {   /* 009310cd AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009310cfu, 6u, 0x110b139ull, 0x0ull);
    {   /* 009310cf CMP dword ptr [ECX + 0x110],ESI */
        uint32_t ad_ = (c->r[1] + 0x110u);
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
    s3_instruction(c, 0x009310d5u, 6u, 0x25a840full, 0x0ull);
    if (c->eflags_zf) { goto L_00931335; }  /* 009310d5 JE 0x931335 */
    s3_instruction(c, 0x009310dbu, 3u, 0x14c783ull, 0x0ull);
    {   /* 009310db ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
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
    s3_instruction(c, 0x009310deu, 2u, 0x3739ull, 0x0ull);
    {   /* 009310de CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x009310e0u, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 009310e0 MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x009310e3u, 6u, 0x151850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0093123a; }  /* 009310e3 JNE 0x93123a */
    s3_instruction(c, 0x009310e9u, 5u, 0xbe78dca1ull, 0x0ull);
    c->r[0] = rd32(0xbe78dcu);  /* 009310e9 MOV EAX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x009310eeu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009310ee MOV ECX,EBX */
    s3_instruction(c, 0x009310f0u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 009310f0 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x009310f3u, 5u, 0x122aae8ull, 0x0ull);
    {   /* 009310f3 CALL 0x9433a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9310f8u);
        recomp_call(c, 0x9433a2u);
    }
    s3_verify_return(c, 0x009310f8u);
    s3_instruction(c, 0x009310f8u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 009310f8 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009310fbu, 1u, 0x50ull, 0x0ull);
    {   /* 009310fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009310fcu, 5u, 0xffe2b654e8ull, 0x0ull);
    {   /* 009310fc CALL 0x75c755 */
        c->r[4] -= 4; wr32(c->r[4], 0x931101u);
        recomp_call(c, 0x75c755u);
    }
    s3_verify_return(c, 0x00931101u);
    s3_instruction(c, 0x00931101u, 1u, 0x56ull, 0x0ull);
    {   /* 00931101 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931102u, 5u, 0xff68ull, 0x0ull);
    {   /* 00931102 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931107u, 2u, 0x36aull, 0x0ull);
    {   /* 00931107 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931109u, 1u, 0x51ull, 0x0ull);
    {   /* 00931109 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093110au, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0093110a MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0093110du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0093110d MOV EAX,ESP */
    s3_instruction(c, 0x0093110fu, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 0093110f MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x00931112u, 1u, 0x50ull, 0x0ull);
    {   /* 00931112 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931113u, 6u, 0x888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x88u);  /* 00931113 LEA ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x00931119u, 5u, 0xffb20d60e8ull, 0x0ull);
    {   /* 00931119 CALL 0x451e7e */
        c->r[4] -= 4; wr32(c->r[4], 0x93111eu);
        recomp_call(c, 0x451e7eu);
    }
    s3_verify_return(c, 0x0093111eu);
    s3_instruction(c, 0x0093111eu, 1u, 0x56ull, 0x0ull);
    {   /* 0093111e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093111fu, 1u, 0x56ull, 0x0ull);
    {   /* 0093111f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931120u, 1u, 0x51ull, 0x0ull);
    {   /* 00931120 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931121u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00931121 MOV EAX,ESP */
    s3_instruction(c, 0x00931123u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 00931123 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x00931126u, 1u, 0x50ull, 0x0ull);
    {   /* 00931126 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931127u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00931127 MOV ECX,EBX */
    s3_instruction(c, 0x00931129u, 7u, 0xdfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xdu));  /* 00931129 MOV dword ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00931130u, 5u, 0xffb7c2f6e8ull, 0x0ull);
    {   /* 00931130 CALL 0x4ad42b */
        c->r[4] -= 4; wr32(c->r[4], 0x931135u);
        recomp_call(c, 0x4ad42bu);
    }
    s3_verify_return(c, 0x00931135u);
    s3_instruction(c, 0x00931135u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00931135 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00931138u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00931138 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0093113bu, 1u, 0x50ull, 0x0ull);
    {   /* 0093113b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093113cu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0093113c MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00931140u, 5u, 0xffae0111e8ull, 0x0ull);
    {   /* 00931140 CALL 0x411256 */
        c->r[4] -= 4; wr32(c->r[4], 0x931145u);
        recomp_call(c, 0x411256u);
    }
    s3_verify_return(c, 0x00931145u);
    s3_instruction(c, 0x00931145u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00931145 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00931148u, 6u, 0x11508b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x1150u);  /* 00931148 LEA ECX,dword ptr [EBX + 0x1150] */
    s3_instruction(c, 0x0093114eu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0093114e MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00931152u, 5u, 0xffaf70a4e8ull, 0x0ull);
    {   /* 00931152 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x931157u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00931157u);
    s3_instruction(c, 0x00931157u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00931157 MOV ECX,EAX */
    s3_instruction(c, 0x00931159u, 5u, 0xffb12249e8ull, 0x0ull);
    {   /* 00931159 CALL 0x4433a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x93115eu);
        recomp_call(c, 0x4433a7u);
    }
    s3_verify_return(c, 0x0093115eu);
    s3_instruction(c, 0x0093115eu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 0093115e MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00931161u, 1u, 0x50ull, 0x0ull);
    {   /* 00931161 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931162u, 5u, 0xffada1b8e8ull, 0x0ull);
    {   /* 00931162 CALL 0x40b31f */
        c->r[4] -= 4; wr32(c->r[4], 0x931167u);
        recomp_call(c, 0x40b31fu);
    }
    s3_verify_return(c, 0x00931167u);
    s3_instruction(c, 0x00931167u, 1u, 0x50ull, 0x0ull);
    {   /* 00931167 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931168u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00931168 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0093116bu, 1u, 0x50ull, 0x0ull);
    {   /* 0093116b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093116cu, 5u, 0xffb0d6fee8ull, 0x0ull);
    {   /* 0093116c CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x931171u);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x00931171u);
    s3_instruction(c, 0x00931171u, 3u, 0x28c483ull, 0x0ull);
    {   /* 00931171 ADD ESP,0x28 */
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
    s3_instruction(c, 0x00931174u, 2u, 0x30ffull, 0x0ull);
    {   /* 00931174 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931176u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00931176 MOV ECX,EDI */
    s3_instruction(c, 0x00931178u, 5u, 0xffaf7595e8ull, 0x0ull);
    {   /* 00931178 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x93117du);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0093117du);
    s3_instruction(c, 0x0093117du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0093117d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00931180u, 5u, 0xffae4540e8ull, 0x0ull);
    {   /* 00931180 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x931185u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x00931185u);
    s3_instruction(c, 0x00931185u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00931185 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931189u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00931189 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0093118cu, 5u, 0xffad1c09e8ull, 0x0ull);
    {   /* 0093118c CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x931191u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00931191u);
    s3_instruction(c, 0x00931191u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00931191 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931196u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00931196 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00931199u, 5u, 0xffad1de7e8ull, 0x0ull);
    {   /* 00931199 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x93119eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0093119eu);
    s3_instruction(c, 0x0093119eu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0093119e PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009311a3u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 009311a3 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x009311a6u, 7u, 0x11fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x11u));  /* 009311a6 MOV dword ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x009311adu, 5u, 0xffad1dd3e8ull, 0x0ull);
    {   /* 009311ad CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9311b2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009311b2u);
    s3_instruction(c, 0x009311b2u, 2u, 0x3739ull, 0x0ull);
    {   /* 009311b2 CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x009311b4u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 009311b4 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x009311b8u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009311c4; }  /* 009311b8 JNE 0x9311c4 */
    s3_instruction(c, 0x009311bau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009311ba PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009311bfu, 5u, 0x12ec20e8ull, 0x0ull);
    {   /* 009311bf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9311c4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009311c4u);
L_009311c4: ;
    s3_instruction(c, 0x009311c4u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009311c4 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009311c7u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009311c7 MOV EDI,ESP */
    s3_instruction(c, 0x009311c9u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 009311c9 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009311ccu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009311cc MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009311ceu, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 009311ce LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009311d1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009311d1 MOVSD */
    s3_instruction(c, 0x009311d2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009311d2 MOVSD */
    s3_instruction(c, 0x009311d3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009311d3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009311d5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009311d5 MOVSD */
    s3_instruction(c, 0x009311d6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009311d6 MOVSD */
    s3_instruction(c, 0x009311d7u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009311d7 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009311dau, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009311da MOV EDI,ESP */
    s3_instruction(c, 0x009311dcu, 3u, 0x9c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff9cu);  /* 009311dc LEA ESI,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x009311dfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009311df MOVSD */
    s3_instruction(c, 0x009311e0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009311e0 MOVSD */
    s3_instruction(c, 0x009311e1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009311e1 MOVSD */
    s3_instruction(c, 0x009311e2u, 2u, 0x206aull, 0x0ull);
    {   /* 009311e2 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009311e4u, 1u, 0x50ull, 0x0ull);
    {   /* 009311e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009311e5u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 009311e5 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x009311e8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009311e8 MOVSD */
    s3_instruction(c, 0x009311e9u, 6u, 0x11091ffull, 0x0ull);
    {   /* 009311e9 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x9311efu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009311efu);
    s3_instruction(c, 0x009311efu, 2u, 0xc085ull, 0x0ull);
    {   /* 009311ef TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009311f1u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00931201; }  /* 009311f1 JGE 0x931201 */
    s3_instruction(c, 0x009311f3u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 009311f3 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009311f8u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 009311f8 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009311fbu, 1u, 0x50ull, 0x0ull);
    {   /* 009311fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009311fcu, 5u, 0x12ebf1e8ull, 0x0ull);
    {   /* 009311fc CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x931201u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00931201u);
L_00931201: ;
    s3_instruction(c, 0x00931201u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00931201 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00931204u, 1u, 0x50ull, 0x0ull);
    {   /* 00931204 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931205u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00931205 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00931209u, 5u, 0xffad170fe8ull, 0x0ull);
    {   /* 00931209 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93120eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093120eu);
    s3_instruction(c, 0x0093120eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0093120e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931210u, 1u, 0x59ull, 0x0ull);
    {   /* 00931210 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00931211u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00931219; }  /* 00931211 JGE 0x931219 */
    s3_instruction(c, 0x00931213u, 1u, 0x50ull, 0x0ull);
    {   /* 00931213 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931214u, 5u, 0x12ebcbe8ull, 0x0ull);
    {   /* 00931214 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x931219u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00931219u);
L_00931219: ;
    s3_instruction(c, 0x00931219u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00931219 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093121du, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0093121d LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00931220u, 1u, 0x50ull, 0x0ull);
    {   /* 00931220 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931221u, 5u, 0xffad16f7e8ull, 0x0ull);
    {   /* 00931221 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x931226u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00931226u);
    s3_instruction(c, 0x00931226u, 2u, 0xc085ull, 0x0ull);
    {   /* 00931226 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931228u, 1u, 0x59ull, 0x0ull);
    {   /* 00931228 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00931229u, 6u, 0xad8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009312dc; }  /* 00931229 JGE 0x9312dc */
    s3_instruction(c, 0x0093122fu, 1u, 0x50ull, 0x0ull);
    {   /* 0093122f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931230u, 5u, 0x12ebafe8ull, 0x0ull);
    {   /* 00931230 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x931235u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00931235u);
    s3_instruction(c, 0x00931235u, 5u, 0xa2e9ull, 0x0ull);
    goto L_009312dc;  /* 00931235 JMP 0x9312dc */
L_0093123a: ;
    s3_instruction(c, 0x0093123au, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 0093123a MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x0093123cu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0093123c LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0093123fu, 1u, 0x50ull, 0x0ull);
    {   /* 0093123f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931240u, 5u, 0xffae3181e8ull, 0x0ull);
    {   /* 00931240 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x931245u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00931245u);
    s3_instruction(c, 0x00931245u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00931245 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00931248u, 2u, 0x3039ull, 0x0ull);
    {   /* 00931248 CMP dword ptr [EAX],ESI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x0093124au, 7u, 0x13fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x13u));  /* 0093124a MOV dword ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00931251u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093125d; }  /* 00931251 JNE 0x93125d */
    s3_instruction(c, 0x00931253u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00931253 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931258u, 5u, 0x12eb87e8ull, 0x0ull);
    {   /* 00931258 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93125du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093125du);
L_0093125d: ;
    s3_instruction(c, 0x0093125du, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0093125d MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00931260u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00931260 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00931262u, 5u, 0xffad2a50e8ull, 0x0ull);
    {   /* 00931262 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x931267u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x00931267u);
    s3_instruction(c, 0x00931267u, 5u, 0xff3dull, 0x0ull);
    {   /* 00931267 CMP EAX,0xff */
        uint32_t a_ = c->r[0], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093126cu, 4u, 0xf345950full, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)((!c->eflags_zf) ? 1u : 0u));  /* 0093126c SETNE byte ptr [EBP + -0xd] */
    s3_instruction(c, 0x00931270u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00931270 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931274u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00931274 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00931277u, 5u, 0xffae4422e8ull, 0x0ull);
    {   /* 00931277 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x93127cu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0093127cu);
    s3_instruction(c, 0x0093127cu, 4u, 0xf37d80ull, 0x0ull);
    {   /* 0093127c CMP byte ptr [EBP + -0xd],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff3u);
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931280u, 2u, 0x5a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009312dc; }  /* 00931280 JE 0x9312dc */
    s3_instruction(c, 0x00931282u, 2u, 0x3739ull, 0x0ull);
    {   /* 00931282 CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00931284u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00931290; }  /* 00931284 JNE 0x931290 */
    s3_instruction(c, 0x00931286u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00931286 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093128bu, 5u, 0x12eb54e8ull, 0x0ull);
    {   /* 0093128b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x931290u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00931290u);
L_00931290: ;
    s3_instruction(c, 0x00931290u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00931290 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00931292u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00931292 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00931295u, 1u, 0x50ull, 0x0ull);
    {   /* 00931295 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931296u, 5u, 0xffae312be8ull, 0x0ull);
    {   /* 00931296 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x93129bu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0093129bu);
    s3_instruction(c, 0x0093129bu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0093129b MOV EDI,EAX */
    s3_instruction(c, 0x0093129du, 2u, 0x3739ull, 0x0ull);
    {   /* 0093129d CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x0093129fu, 7u, 0x14fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x14u));  /* 0093129f MOV dword ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x009312a6u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009312b2; }  /* 009312a6 JNE 0x9312b2 */
    s3_instruction(c, 0x009312a8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009312a8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009312adu, 5u, 0x12eb32e8ull, 0x0ull);
    {   /* 009312ad CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9312b2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009312b2u);
L_009312b2: ;
    s3_instruction(c, 0x009312b2u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 009312b2 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x009312b4u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009312b4 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009312b6u, 1u, 0x56ull, 0x0ull);
    {   /* 009312b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009312b7u, 5u, 0xff68ull, 0x0ull);
    {   /* 009312b7 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009312bcu, 1u, 0x57ull, 0x0ull);
    {   /* 009312bc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009312bdu, 3u, 0x4050ffull, 0x0ull);
    {   /* 009312bd CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x9312c0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009312c0u);
    s3_instruction(c, 0x009312c0u, 2u, 0xc63bull, 0x0ull);
    {   /* 009312c0 CMP EAX,ESI */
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
    s3_instruction(c, 0x009312c2u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009312d0; }  /* 009312c2 JGE 0x9312d0 */
    s3_instruction(c, 0x009312c4u, 5u, 0xbd832868ull, 0x0ull);
    {   /* 009312c4 PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009312c9u, 1u, 0x57ull, 0x0ull);
    {   /* 009312c9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009312cau, 1u, 0x50ull, 0x0ull);
    {   /* 009312ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009312cbu, 5u, 0x12eb22e8ull, 0x0ull);
    {   /* 009312cb CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9312d0u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009312d0u);
L_009312d0: ;
    s3_instruction(c, 0x009312d0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009312d0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009312d4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 009312d4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009312d7u, 5u, 0xffae43c2e8ull, 0x0ull);
    {   /* 009312d7 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x9312dcu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x009312dcu);
L_009312dc: ;
    s3_instruction(c, 0x009312dcu, 6u, 0x1150bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x1150u);  /* 009312dc LEA EDI,dword ptr [EBX + 0x1150] */
    s3_instruction(c, 0x009312e2u, 2u, 0xf633ull, 0x0ull);
    {   /* 009312e2 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009312e4u, 2u, 0x3739ull, 0x0ull);
    {   /* 009312e4 CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x009312e6u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009312f2; }  /* 009312e6 JNE 0x9312f2 */
    s3_instruction(c, 0x009312e8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009312e8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009312edu, 5u, 0x12eaf2e8ull, 0x0ull);
    {   /* 009312ed CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9312f2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009312f2u);
L_009312f2: ;
    s3_instruction(c, 0x009312f2u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009312f2 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009312f4u, 3u, 0xe07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe0u));  /* 009312f4 MOV EDI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009312f7u, 2u, 0x3739ull, 0x0ull);
    {   /* 009312f7 CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x009312f9u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 009312f9 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x009312fcu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00931308; }  /* 009312fc JNE 0x931308 */
    s3_instruction(c, 0x009312feu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009312fe PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931303u, 5u, 0x12eadce8ull, 0x0ull);
    {   /* 00931303 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x931308u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00931308u);
L_00931308: ;
    s3_instruction(c, 0x00931308u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00931308 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0093130bu, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 0093130b MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x0093130du, 5u, 0xffb12095e8ull, 0x0ull);
    {   /* 0093130d CALL 0x4433a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x931312u);
        recomp_call(c, 0x4433a7u);
    }
    s3_verify_return(c, 0x00931312u);
    s3_instruction(c, 0x00931312u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00931312 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00931314u, 1u, 0x50ull, 0x0ull);
    {   /* 00931314 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931315u, 1u, 0x57ull, 0x0ull);
    {   /* 00931315 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931316u, 6u, 0xd891ffull, 0x0ull);
    {   /* 00931316 CALL dword ptr [ECX + 0xd8] */
        uint32_t t_ = rd32((c->r[1] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x93131cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0093131cu);
    s3_instruction(c, 0x0093131cu, 2u, 0xc63bull, 0x0ull);
    {   /* 0093131c CMP EAX,ESI */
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
    s3_instruction(c, 0x0093131eu, 6u, 0x18d8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009314b1; }  /* 0093131e JGE 0x9314b1 */
    s3_instruction(c, 0x00931324u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00931324 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931329u, 1u, 0x57ull, 0x0ull);
    {   /* 00931329 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093132au, 1u, 0x50ull, 0x0ull);
    {   /* 0093132a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093132bu, 5u, 0x12eac2e8ull, 0x0ull);
    {   /* 0093132b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x931330u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00931330u);
    s3_instruction(c, 0x00931330u, 5u, 0x17ce9ull, 0x0ull);
    goto L_009314b1;  /* 00931330 JMP 0x9314b1 */
L_00931335: ;
    s3_instruction(c, 0x00931335u, 3u, 0x14c783ull, 0x0ull);
    {   /* 00931335 ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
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
    s3_instruction(c, 0x00931338u, 1u, 0x56ull, 0x0ull);
    {   /* 00931338 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931339u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00931339 MOV ECX,EDI */
    s3_instruction(c, 0x0093133bu, 5u, 0xffb13bd5e8ull, 0x0ull);
    {   /* 0093133b CALL 0x444f15 */
        c->r[4] -= 4; wr32(c->r[4], 0x931340u);
        recomp_call(c, 0x444f15u);
    }
    s3_verify_return(c, 0x00931340u);
    s3_instruction(c, 0x00931340u, 2u, 0xc084ull, 0x0ull);
    {   /* 00931340 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931342u, 6u, 0x169850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009314b1; }  /* 00931342 JNE 0x9314b1 */
    s3_instruction(c, 0x00931348u, 2u, 0x3739ull, 0x0ull);
    {   /* 00931348 CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x0093134au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00931356; }  /* 0093134a JNE 0x931356 */
    s3_instruction(c, 0x0093134cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093134c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931351u, 5u, 0x12ea8ee8ull, 0x0ull);
    {   /* 00931351 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x931356u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00931356u);
L_00931356: ;
    s3_instruction(c, 0x00931356u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00931356 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00931358u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00931358 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0093135bu, 1u, 0x50ull, 0x0ull);
    {   /* 0093135b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093135cu, 5u, 0xffae3065e8ull, 0x0ull);
    {   /* 0093135c CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x931361u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00931361u);
    s3_instruction(c, 0x00931361u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00931361 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00931364u, 2u, 0x3039ull, 0x0ull);
    {   /* 00931364 CMP dword ptr [EAX],ESI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00931366u, 7u, 0x15fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x15u));  /* 00931366 MOV dword ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0093136du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00931379; }  /* 0093136d JNE 0x931379 */
    s3_instruction(c, 0x0093136fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093136f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931374u, 5u, 0x12ea6be8ull, 0x0ull);
    {   /* 00931374 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x931379u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00931379u);
L_00931379: ;
    s3_instruction(c, 0x00931379u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00931379 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0093137cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0093137c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0093137eu, 5u, 0xffad2934e8ull, 0x0ull);
    {   /* 0093137e CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x931383u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x00931383u);
    s3_instruction(c, 0x00931383u, 2u, 0xc085ull, 0x0ull);
    {   /* 00931383 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931385u, 4u, 0xf345950full, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)((!c->eflags_zf) ? 1u : 0u));  /* 00931385 SETNE byte ptr [EBP + -0xd] */
    s3_instruction(c, 0x00931389u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00931389 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093138du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0093138d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00931390u, 5u, 0xffae4309e8ull, 0x0ull);
    {   /* 00931390 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x931395u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00931395u);
    s3_instruction(c, 0x00931395u, 4u, 0xf37d80ull, 0x0ull);
    {   /* 00931395 CMP byte ptr [EBP + -0xd],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff3u);
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931399u, 6u, 0x112840full, 0x0ull);
    if (c->eflags_zf) { goto L_009314b1; }  /* 00931399 JE 0x9314b1 */
    s3_instruction(c, 0x0093139fu, 2u, 0x3739ull, 0x0ull);
    {   /* 0093139f CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x009313a1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009313ad; }  /* 009313a1 JNE 0x9313ad */
    s3_instruction(c, 0x009313a3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009313a3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009313a8u, 5u, 0x12ea37e8ull, 0x0ull);
    {   /* 009313a8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9313adu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009313adu);
L_009313ad: ;
    s3_instruction(c, 0x009313adu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 009313ad MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x009313afu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 009313af LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009313b2u, 1u, 0x50ull, 0x0ull);
    {   /* 009313b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009313b3u, 5u, 0xffae300ee8ull, 0x0ull);
    {   /* 009313b3 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9313b8u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x009313b8u);
    s3_instruction(c, 0x009313b8u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009313b8 MOV EDI,EAX */
    s3_instruction(c, 0x009313bau, 2u, 0x3739ull, 0x0ull);
    {   /* 009313ba CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x009313bcu, 7u, 0x16fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x16u));  /* 009313bc MOV dword ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x009313c3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009313cf; }  /* 009313c3 JNE 0x9313cf */
    s3_instruction(c, 0x009313c5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009313c5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009313cau, 5u, 0x12ea15e8ull, 0x0ull);
    {   /* 009313ca CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9313cfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009313cfu);
L_009313cf: ;
    s3_instruction(c, 0x009313cfu, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 009313cf MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x009313d1u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009313d1 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009313d3u, 1u, 0x56ull, 0x0ull);
    {   /* 009313d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009313d4u, 1u, 0x56ull, 0x0ull);
    {   /* 009313d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009313d5u, 1u, 0x57ull, 0x0ull);
    {   /* 009313d5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009313d6u, 3u, 0x4050ffull, 0x0ull);
    {   /* 009313d6 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x9313d9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009313d9u);
    s3_instruction(c, 0x009313d9u, 2u, 0xc63bull, 0x0ull);
    {   /* 009313d9 CMP EAX,ESI */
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
    s3_instruction(c, 0x009313dbu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009313e9; }  /* 009313db JGE 0x9313e9 */
    s3_instruction(c, 0x009313ddu, 5u, 0xbd832868ull, 0x0ull);
    {   /* 009313dd PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009313e2u, 1u, 0x57ull, 0x0ull);
    {   /* 009313e2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009313e3u, 1u, 0x50ull, 0x0ull);
    {   /* 009313e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009313e4u, 5u, 0x12ea09e8ull, 0x0ull);
    {   /* 009313e4 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9313e9u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009313e9u);
L_009313e9: ;
    s3_instruction(c, 0x009313e9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009313e9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009313edu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 009313ed LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009313f0u, 5u, 0xb7e9ull, 0x0ull);
    goto L_009314ac;  /* 009313f0 JMP 0x9314ac */
L_009313f5: ;
    s3_instruction(c, 0x009313f5u, 3u, 0x14c783ull, 0x0ull);
    {   /* 009313f5 ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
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
    s3_instruction(c, 0x009313f8u, 1u, 0x56ull, 0x0ull);
    {   /* 009313f8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009313f9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009313f9 MOV ECX,EDI */
    s3_instruction(c, 0x009313fbu, 5u, 0xffb13b15e8ull, 0x0ull);
    {   /* 009313fb CALL 0x444f15 */
        c->r[4] -= 4; wr32(c->r[4], 0x931400u);
        recomp_call(c, 0x444f15u);
    }
    s3_verify_return(c, 0x00931400u);
    s3_instruction(c, 0x00931400u, 2u, 0xc084ull, 0x0ull);
    {   /* 00931400 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931402u, 6u, 0xa9850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009314b1; }  /* 00931402 JNE 0x9314b1 */
    s3_instruction(c, 0x00931408u, 2u, 0x3739ull, 0x0ull);
    {   /* 00931408 CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x0093140au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00931416; }  /* 0093140a JNE 0x931416 */
    s3_instruction(c, 0x0093140cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093140c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931411u, 5u, 0x12e9cee8ull, 0x0ull);
    {   /* 00931411 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x931416u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00931416u);
L_00931416: ;
    s3_instruction(c, 0x00931416u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00931416 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00931418u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00931418 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0093141bu, 1u, 0x50ull, 0x0ull);
    {   /* 0093141b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093141cu, 5u, 0xffae2fa5e8ull, 0x0ull);
    {   /* 0093141c CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x931421u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00931421u);
    s3_instruction(c, 0x00931421u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00931421 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00931424u, 2u, 0x3039ull, 0x0ull);
    {   /* 00931424 CMP dword ptr [EAX],ESI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00931426u, 7u, 0x17fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x17u));  /* 00931426 MOV dword ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0093142du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00931439; }  /* 0093142d JNE 0x931439 */
    s3_instruction(c, 0x0093142fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093142f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931434u, 5u, 0x12e9abe8ull, 0x0ull);
    {   /* 00931434 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x931439u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00931439u);
L_00931439: ;
    s3_instruction(c, 0x00931439u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00931439 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0093143cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0093143c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0093143eu, 5u, 0xffad2874e8ull, 0x0ull);
    {   /* 0093143e CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x931443u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x00931443u);
    s3_instruction(c, 0x00931443u, 2u, 0xc085ull, 0x0ull);
    {   /* 00931443 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931445u, 4u, 0xf345950full, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)((!c->eflags_zf) ? 1u : 0u));  /* 00931445 SETNE byte ptr [EBP + -0xd] */
    s3_instruction(c, 0x00931449u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00931449 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093144du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0093144d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00931450u, 5u, 0xffae4249e8ull, 0x0ull);
    {   /* 00931450 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x931455u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00931455u);
    s3_instruction(c, 0x00931455u, 4u, 0xf37d80ull, 0x0ull);
    {   /* 00931455 CMP byte ptr [EBP + -0xd],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff3u);
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931459u, 2u, 0x5674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009314b1; }  /* 00931459 JE 0x9314b1 */
    s3_instruction(c, 0x0093145bu, 2u, 0x3739ull, 0x0ull);
    {   /* 0093145b CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x0093145du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00931469; }  /* 0093145d JNE 0x931469 */
    s3_instruction(c, 0x0093145fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093145f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931464u, 5u, 0x12e97be8ull, 0x0ull);
    {   /* 00931464 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x931469u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00931469u);
L_00931469: ;
    s3_instruction(c, 0x00931469u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00931469 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x0093146bu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0093146b LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0093146eu, 1u, 0x50ull, 0x0ull);
    {   /* 0093146e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093146fu, 5u, 0xffae2f52e8ull, 0x0ull);
    {   /* 0093146f CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x931474u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00931474u);
    s3_instruction(c, 0x00931474u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00931474 MOV EDI,EAX */
    s3_instruction(c, 0x00931476u, 2u, 0x3739ull, 0x0ull);
    {   /* 00931476 CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00931478u, 7u, 0x18fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x18u));  /* 00931478 MOV dword ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0093147fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093148b; }  /* 0093147f JNE 0x93148b */
    s3_instruction(c, 0x00931481u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00931481 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931486u, 5u, 0x12e959e8ull, 0x0ull);
    {   /* 00931486 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93148bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093148bu);
L_0093148b: ;
    s3_instruction(c, 0x0093148bu, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 0093148b MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x0093148du, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0093148d MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0093148fu, 1u, 0x56ull, 0x0ull);
    {   /* 0093148f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931490u, 1u, 0x56ull, 0x0ull);
    {   /* 00931490 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931491u, 1u, 0x57ull, 0x0ull);
    {   /* 00931491 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931492u, 3u, 0x4050ffull, 0x0ull);
    {   /* 00931492 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x931495u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00931495u);
    s3_instruction(c, 0x00931495u, 2u, 0xc63bull, 0x0ull);
    {   /* 00931495 CMP EAX,ESI */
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
    s3_instruction(c, 0x00931497u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009314a5; }  /* 00931497 JGE 0x9314a5 */
    s3_instruction(c, 0x00931499u, 5u, 0xbd832868ull, 0x0ull);
    {   /* 00931499 PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093149eu, 1u, 0x57ull, 0x0ull);
    {   /* 0093149e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093149fu, 1u, 0x50ull, 0x0ull);
    {   /* 0093149f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009314a0u, 5u, 0x12e94de8ull, 0x0ull);
    {   /* 009314a0 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9314a5u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009314a5u);
L_009314a5: ;
    s3_instruction(c, 0x009314a5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009314a5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009314a9u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 009314a9 LEA ECX,dword ptr [EBP + -0x24] */
L_009314ac: ;
    s3_instruction(c, 0x009314acu, 5u, 0xffae41ede8ull, 0x0ull);
    {   /* 009314ac CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x9314b1u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x009314b1u);
L_009314b1: ;
    s3_instruction(c, 0x009314b1u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009314b1 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009314b3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009314b3 MOV ECX,EBX */
    s3_instruction(c, 0x009314b5u, 3u, 0x850ffull, 0x0ull);
    {   /* 009314b5 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9314b8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009314b8u);
    s3_instruction(c, 0x009314b8u, 6u, 0xca4888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xca4u));  /* 009314b8 MOV ECX,dword ptr [EAX + 0xca4] */
    s3_instruction(c, 0x009314beu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009314be MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009314c0u, 3u, 0x450ffull, 0x0ull);
    {   /* 009314c0 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x9314c3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009314c3u);
    s3_instruction(c, 0x009314c3u, 2u, 0xc084ull, 0x0ull);
    {   /* 009314c3 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009314c5u, 6u, 0x274840full, 0x0ull);
    if (c->eflags_zf) { goto L_0093173f; }  /* 009314c5 JE 0x93173f */
    s3_instruction(c, 0x009314cbu, 6u, 0x2a94838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x2a94u));  /* 009314cb MOV EAX,dword ptr [EBX + 0x2a94] */
    s3_instruction(c, 0x009314d1u, 2u, 0xc63bull, 0x0ull);
    {   /* 009314d1 CMP EAX,ESI */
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
    s3_instruction(c, 0x009314d3u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_009314e6; }  /* 009314d3 JE 0x9314e6 */
    s3_instruction(c, 0x009314d5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 009314d5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009314d8u, 2u, 0xc82bull, 0x0ull);
    {   /* 009314d8 SUB ECX,EAX */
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
    s3_instruction(c, 0x009314dau, 6u, 0x546f981ull, 0x0ull);
    {   /* 009314da CMP ECX,0x546 */
        uint32_t a_ = c->r[1], b_ = 0x546u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009314e0u, 6u, 0x259820full, 0x0ull);
    if (c->eflags_cf) { goto L_0093173f; }  /* 009314e0 JB 0x93173f */
L_009314e6: ;
    s3_instruction(c, 0x009314e6u, 2u, 0xf6aull, 0x0ull);
    {   /* 009314e6 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009314e8u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009314e8 MOV ECX,EBX */
    s3_instruction(c, 0x009314eau, 5u, 0xf6d2e8ull, 0x0ull);
    {   /* 009314ea CALL 0x940bc1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9314efu);
        recomp_call(c, 0x940bc1u);
    }
    s3_verify_return(c, 0x009314efu);
    s3_instruction(c, 0x009314efu, 3u, 0x147039ull, 0x0ull);
    {   /* 009314ef CMP dword ptr [EAX + 0x14],ESI */
        uint32_t ad_ = (c->r[0] + 0x14u);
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
    s3_instruction(c, 0x009314f2u, 3u, 0x14788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x14u);  /* 009314f2 LEA EDI,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x009314f5u, 6u, 0x19c850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00931697; }  /* 009314f5 JNE 0x931697 */
    s3_instruction(c, 0x009314fbu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009314fb MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009314fdu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009314fd MOV ECX,EBX */
    s3_instruction(c, 0x009314ffu, 3u, 0x4050ffull, 0x0ull);
    {   /* 009314ff CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x931502u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00931502u);
    s3_instruction(c, 0x00931502u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00931502 CDQ */
    s3_instruction(c, 0x00931503u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 00931503 MOV ECX,0x3e8 */
    s3_instruction(c, 0x00931508u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x931508u);  /* 00931508 IDIV ECX */
    s3_instruction(c, 0x0093150au, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 0093150a MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00931510u, 1u, 0x48ull, 0x0ull);
    {   /* 00931510 DEC EAX */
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
    s3_instruction(c, 0x00931511u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00931511 NEG EAX */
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
    s3_instruction(c, 0x00931513u, 2u, 0xc01bull, 0x0ull);
    {   /* 00931513 SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931515u, 5u, 0xff67908d25ull, 0x0ull);
    {   /* 00931515 AND EAX,0xff67908d */
        uint32_t r_ = (c->r[0] & 0xff67908du) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093151au, 5u, 0xe6686405ull, 0x0ull);
    {   /* 0093151a ADD EAX,0xe66864 */
        uint32_t a_ = c->r[0], b_ = 0xe66864u;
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
    s3_instruction(c, 0x0093151fu, 1u, 0x50ull, 0x0ull);
    {   /* 0093151f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931520u, 5u, 0xffe2b230e8ull, 0x0ull);
    {   /* 00931520 CALL 0x75c755 */
        c->r[4] -= 4; wr32(c->r[4], 0x931525u);
        recomp_call(c, 0x75c755u);
    }
    s3_verify_return(c, 0x00931525u);
    s3_instruction(c, 0x00931525u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00931525 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00931528u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00931528 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0093152au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0093152a MOV ECX,EBX */
    s3_instruction(c, 0x0093152cu, 3u, 0x450ffull, 0x0ull);
    {   /* 0093152c CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x93152fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0093152fu);
    s3_instruction(c, 0x0093152fu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 0093152f MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00931532u, 1u, 0x50ull, 0x0ull);
    {   /* 00931532 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931533u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00931533 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00931536u, 1u, 0x50ull, 0x0ull);
    {   /* 00931536 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931537u, 5u, 0x1804e8ull, 0x0ull);
    {   /* 00931537 CALL 0x932d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x93153cu);
        recomp_call(c, 0x932d40u);
    }
    s3_verify_return(c, 0x0093153cu);
    s3_instruction(c, 0x0093153cu, 5u, 0xaf707468ull, 0x0ull);
    {   /* 0093153c PUSH 0xaf7074 */
        uint32_t v_ = 0xaf7074u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931541u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00931541 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00931544u, 7u, 0x19fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x19u));  /* 00931544 MOV dword ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0093154bu, 5u, 0xffad4db1e8ull, 0x0ull);
    {   /* 0093154b CALL 0x406301 */
        c->r[4] -= 4; wr32(c->r[4], 0x931550u);
        recomp_call(c, 0x406301u);
    }
    s3_verify_return(c, 0x00931550u);
    s3_instruction(c, 0x00931550u, 1u, 0x56ull, 0x0ull);
    {   /* 00931550 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931551u, 5u, 0xff68ull, 0x0ull);
    {   /* 00931551 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931556u, 2u, 0x36aull, 0x0ull);
    {   /* 00931556 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931558u, 1u, 0x51ull, 0x0ull);
    {   /* 00931558 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931559u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00931559 MOV EAX,ESP */
    s3_instruction(c, 0x0093155bu, 3u, 0xc46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[4]));  /* 0093155b MOV dword ptr [EBP + -0x3c],ESP */
    s3_instruction(c, 0x0093155eu, 1u, 0x50ull, 0x0ull);
    {   /* 0093155e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093155fu, 6u, 0x888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x88u);  /* 0093155f LEA ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x00931565u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00931565 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00931569u, 5u, 0xffb20910e8ull, 0x0ull);
    {   /* 00931569 CALL 0x451e7e */
        c->r[4] -= 4; wr32(c->r[4], 0x93156eu);
        recomp_call(c, 0x451e7eu);
    }
    s3_verify_return(c, 0x0093156eu);
    s3_instruction(c, 0x0093156eu, 1u, 0x56ull, 0x0ull);
    {   /* 0093156e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093156fu, 1u, 0x56ull, 0x0ull);
    {   /* 0093156f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931570u, 1u, 0x51ull, 0x0ull);
    {   /* 00931570 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931571u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00931571 MOV EAX,ESP */
    s3_instruction(c, 0x00931573u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 00931573 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x00931576u, 1u, 0x50ull, 0x0ull);
    {   /* 00931576 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931577u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00931577 MOV ECX,EBX */
    s3_instruction(c, 0x00931579u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00931579 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0093157du, 5u, 0xffb7bea9e8ull, 0x0ull);
    {   /* 0093157d CALL 0x4ad42b */
        c->r[4] -= 4; wr32(c->r[4], 0x931582u);
        recomp_call(c, 0x4ad42bu);
    }
    s3_verify_return(c, 0x00931582u);
    s3_instruction(c, 0x00931582u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00931582 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00931585u, 1u, 0x50ull, 0x0ull);
    {   /* 00931585 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931586u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00931586 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00931589u, 1u, 0x50ull, 0x0ull);
    {   /* 00931589 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093158au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0093158a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0093158du, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0093158d MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00931591u, 5u, 0xffb12ce5e8ull, 0x0ull);
    {   /* 00931591 CALL 0x44427b */
        c->r[4] -= 4; wr32(c->r[4], 0x931596u);
        recomp_call(c, 0x44427bu);
    }
    s3_verify_return(c, 0x00931596u);
    s3_instruction(c, 0x00931596u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00931596 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00931599u, 6u, 0x11508b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x1150u);  /* 00931599 LEA ECX,dword ptr [EBX + 0x1150] */
    s3_instruction(c, 0x0093159fu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0093159f MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x009315a3u, 5u, 0xffaf6c53e8ull, 0x0ull);
    {   /* 009315a3 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x9315a8u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x009315a8u);
    s3_instruction(c, 0x009315a8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009315a8 MOV ECX,EAX */
    s3_instruction(c, 0x009315aau, 5u, 0xffb11df8e8ull, 0x0ull);
    {   /* 009315aa CALL 0x4433a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9315afu);
        recomp_call(c, 0x4433a7u);
    }
    s3_verify_return(c, 0x009315afu);
    s3_instruction(c, 0x009315afu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 009315af MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009315b2u, 1u, 0x50ull, 0x0ull);
    {   /* 009315b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009315b3u, 5u, 0xffad9d67e8ull, 0x0ull);
    {   /* 009315b3 CALL 0x40b31f */
        c->r[4] -= 4; wr32(c->r[4], 0x9315b8u);
        recomp_call(c, 0x40b31fu);
    }
    s3_verify_return(c, 0x009315b8u);
    s3_instruction(c, 0x009315b8u, 1u, 0x50ull, 0x0ull);
    {   /* 009315b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009315b9u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009315b9 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009315bcu, 1u, 0x50ull, 0x0ull);
    {   /* 009315bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009315bdu, 5u, 0xffb0d2ade8ull, 0x0ull);
    {   /* 009315bd CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x9315c2u);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x009315c2u);
    s3_instruction(c, 0x009315c2u, 3u, 0x28c483ull, 0x0ull);
    {   /* 009315c2 ADD ESP,0x28 */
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
    s3_instruction(c, 0x009315c5u, 2u, 0x30ffull, 0x0ull);
    {   /* 009315c5 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009315c7u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009315c7 MOV ECX,EDI */
    s3_instruction(c, 0x009315c9u, 5u, 0xffaf7144e8ull, 0x0ull);
    {   /* 009315c9 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x9315ceu);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x009315ceu);
    s3_instruction(c, 0x009315ceu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009315ce LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009315d1u, 5u, 0xffae40efe8ull, 0x0ull);
    {   /* 009315d1 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9315d6u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x009315d6u);
    s3_instruction(c, 0x009315d6u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 009315d6 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009315d9u, 5u, 0xffad17bce8ull, 0x0ull);
    {   /* 009315d9 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x9315deu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x009315deu);
    s3_instruction(c, 0x009315deu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 009315de MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x009315e2u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 009315e2 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009315e5u, 5u, 0xffad17b0e8ull, 0x0ull);
    {   /* 009315e5 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x9315eau);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x009315eau);
    s3_instruction(c, 0x009315eau, 5u, 0xbf630068ull, 0x0ull);
    {   /* 009315ea PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009315efu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 009315ef LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009315f2u, 5u, 0xffad198ee8ull, 0x0ull);
    {   /* 009315f2 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9315f7u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009315f7u);
    s3_instruction(c, 0x009315f7u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 009315f7 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009315fcu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 009315fc LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x009315ffu, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 009315ff MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x00931603u, 5u, 0xffad197de8ull, 0x0ull);
    {   /* 00931603 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x931608u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00931608u);
    s3_instruction(c, 0x00931608u, 2u, 0x3739ull, 0x0ull);
    {   /* 00931608 CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x0093160au, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0093160a MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0093160eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093161a; }  /* 0093160e JNE 0x93161a */
    s3_instruction(c, 0x00931610u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00931610 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931615u, 5u, 0x12e7cae8ull, 0x0ull);
    {   /* 00931615 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93161au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093161au);
L_0093161a: ;
    s3_instruction(c, 0x0093161au, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0093161a MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0093161cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0093161c SUB ESP,0x10 */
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
    s3_instruction(c, 0x0093161fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0093161f MOV EDI,ESP */
    s3_instruction(c, 0x00931621u, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 00931621 LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00931624u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00931624 MOVSD */
    s3_instruction(c, 0x00931625u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00931625 MOVSD */
    s3_instruction(c, 0x00931626u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00931626 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00931628u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00931628 MOVSD */
    s3_instruction(c, 0x00931629u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00931629 MOVSD */
    s3_instruction(c, 0x0093162au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0093162a SUB ESP,0x10 */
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
    s3_instruction(c, 0x0093162du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0093162d MOV EDI,ESP */
    s3_instruction(c, 0x0093162fu, 3u, 0x9c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff9cu);  /* 0093162f LEA ESI,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00931632u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00931632 MOVSD */
    s3_instruction(c, 0x00931633u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00931633 MOVSD */
    s3_instruction(c, 0x00931634u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00931634 MOVSD */
    s3_instruction(c, 0x00931635u, 2u, 0x206aull, 0x0ull);
    {   /* 00931635 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931637u, 1u, 0x50ull, 0x0ull);
    {   /* 00931637 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931638u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00931638 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0093163bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093163b MOVSD */
    s3_instruction(c, 0x0093163cu, 6u, 0x11091ffull, 0x0ull);
    {   /* 0093163c CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x931642u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00931642u);
    s3_instruction(c, 0x00931642u, 2u, 0xc085ull, 0x0ull);
    {   /* 00931642 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931644u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00931654; }  /* 00931644 JGE 0x931654 */
    s3_instruction(c, 0x00931646u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00931646 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093164bu, 3u, 0xd875ffull, 0x0ull);
    {   /* 0093164b PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093164eu, 1u, 0x50ull, 0x0ull);
    {   /* 0093164e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093164fu, 5u, 0x12e79ee8ull, 0x0ull);
    {   /* 0093164f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x931654u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00931654u);
L_00931654: ;
    s3_instruction(c, 0x00931654u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00931654 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00931657u, 1u, 0x50ull, 0x0ull);
    {   /* 00931657 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931658u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 00931658 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x0093165cu, 5u, 0xffad12bce8ull, 0x0ull);
    {   /* 0093165c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x931661u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00931661u);
    s3_instruction(c, 0x00931661u, 2u, 0xc085ull, 0x0ull);
    {   /* 00931661 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931663u, 1u, 0x59ull, 0x0ull);
    {   /* 00931663 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00931664u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093166c; }  /* 00931664 JGE 0x93166c */
    s3_instruction(c, 0x00931666u, 1u, 0x50ull, 0x0ull);
    {   /* 00931666 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931667u, 5u, 0x12e778e8ull, 0x0ull);
    {   /* 00931667 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93166cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093166cu);
L_0093166c: ;
    s3_instruction(c, 0x0093166cu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0093166c LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0093166fu, 1u, 0x50ull, 0x0ull);
    {   /* 0093166f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931670u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00931670 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00931674u, 5u, 0xffad12a4e8ull, 0x0ull);
    {   /* 00931674 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x931679u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00931679u);
    s3_instruction(c, 0x00931679u, 2u, 0xc085ull, 0x0ull);
    {   /* 00931679 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093167bu, 1u, 0x59ull, 0x0ull);
    {   /* 0093167b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093167cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00931684; }  /* 0093167c JGE 0x931684 */
    s3_instruction(c, 0x0093167eu, 1u, 0x50ull, 0x0ull);
    {   /* 0093167e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093167fu, 5u, 0x12e760e8ull, 0x0ull);
    {   /* 0093167f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x931684u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00931684u);
L_00931684: ;
    s3_instruction(c, 0x00931684u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00931684 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931688u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00931688 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0093168bu, 5u, 0xffad170ae8ull, 0x0ull);
    {   /* 0093168b CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x931690u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00931690u);
    s3_instruction(c, 0x00931690u, 2u, 0xf633ull, 0x0ull);
    {   /* 00931690 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931692u, 5u, 0xa2e9ull, 0x0ull);
    goto L_00931739;  /* 00931692 JMP 0x931739 */
L_00931697: ;
    s3_instruction(c, 0x00931697u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00931697 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00931699u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00931699 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0093169cu, 1u, 0x50ull, 0x0ull);
    {   /* 0093169c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093169du, 5u, 0xffae2d24e8ull, 0x0ull);
    {   /* 0093169d CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9316a2u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x009316a2u);
    s3_instruction(c, 0x009316a2u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 009316a2 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x009316a5u, 2u, 0x3039ull, 0x0ull);
    {   /* 009316a5 CMP dword ptr [EAX],ESI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x009316a7u, 7u, 0x21fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x21u));  /* 009316a7 MOV dword ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x009316aeu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009316ba; }  /* 009316ae JNE 0x9316ba */
    s3_instruction(c, 0x009316b0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009316b0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009316b5u, 5u, 0x12e72ae8ull, 0x0ull);
    {   /* 009316b5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9316bau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009316bau);
L_009316ba: ;
    s3_instruction(c, 0x009316bau, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 009316ba MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009316bdu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009316bd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009316bfu, 5u, 0xffad25f3e8ull, 0x0ull);
    {   /* 009316bf CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9316c4u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x009316c4u);
    s3_instruction(c, 0x009316c4u, 5u, 0xff3dull, 0x0ull);
    {   /* 009316c4 CMP EAX,0xff */
        uint32_t a_ = c->r[0], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009316c9u, 4u, 0xf345950full, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)((!c->eflags_zf) ? 1u : 0u));  /* 009316c9 SETNE byte ptr [EBP + -0xd] */
    s3_instruction(c, 0x009316cdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009316cd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009316d1u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 009316d1 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009316d4u, 5u, 0xffae3fc5e8ull, 0x0ull);
    {   /* 009316d4 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x9316d9u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x009316d9u);
    s3_instruction(c, 0x009316d9u, 4u, 0xf37d80ull, 0x0ull);
    {   /* 009316d9 CMP byte ptr [EBP + -0xd],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff3u);
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009316ddu, 2u, 0x5a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00931739; }  /* 009316dd JE 0x931739 */
    s3_instruction(c, 0x009316dfu, 2u, 0x3739ull, 0x0ull);
    {   /* 009316df CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x009316e1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009316ed; }  /* 009316e1 JNE 0x9316ed */
    s3_instruction(c, 0x009316e3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009316e3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009316e8u, 5u, 0x12e6f7e8ull, 0x0ull);
    {   /* 009316e8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9316edu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009316edu);
L_009316ed: ;
    s3_instruction(c, 0x009316edu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 009316ed MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x009316efu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 009316ef LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009316f2u, 1u, 0x50ull, 0x0ull);
    {   /* 009316f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009316f3u, 5u, 0xffae2ccee8ull, 0x0ull);
    {   /* 009316f3 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9316f8u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x009316f8u);
    s3_instruction(c, 0x009316f8u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009316f8 MOV EDI,EAX */
    s3_instruction(c, 0x009316fau, 2u, 0x3739ull, 0x0ull);
    {   /* 009316fa CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x009316fcu, 7u, 0x22fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x22u));  /* 009316fc MOV dword ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00931703u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093170f; }  /* 00931703 JNE 0x93170f */
    s3_instruction(c, 0x00931705u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00931705 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093170au, 5u, 0x12e6d5e8ull, 0x0ull);
    {   /* 0093170a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93170fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093170fu);
L_0093170f: ;
    s3_instruction(c, 0x0093170fu, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 0093170f MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x00931711u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00931711 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00931713u, 1u, 0x56ull, 0x0ull);
    {   /* 00931713 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931714u, 5u, 0xff68ull, 0x0ull);
    {   /* 00931714 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931719u, 1u, 0x57ull, 0x0ull);
    {   /* 00931719 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093171au, 3u, 0x4050ffull, 0x0ull);
    {   /* 0093171a CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x93171du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0093171du);
    s3_instruction(c, 0x0093171du, 2u, 0xc63bull, 0x0ull);
    {   /* 0093171d CMP EAX,ESI */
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
    s3_instruction(c, 0x0093171fu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093172d; }  /* 0093171f JGE 0x93172d */
    s3_instruction(c, 0x00931721u, 5u, 0xbd832868ull, 0x0ull);
    {   /* 00931721 PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931726u, 1u, 0x57ull, 0x0ull);
    {   /* 00931726 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931727u, 1u, 0x50ull, 0x0ull);
    {   /* 00931727 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931728u, 5u, 0x12e6c5e8ull, 0x0ull);
    {   /* 00931728 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x93172du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0093172du);
L_0093172d: ;
    s3_instruction(c, 0x0093172du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0093172d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931731u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00931731 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00931734u, 5u, 0xffae3f65e8ull, 0x0ull);
    {   /* 00931734 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x931739u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00931739u);
L_00931739: ;
    s3_instruction(c, 0x00931739u, 6u, 0x2a94b389ull, 0x0ull);
    wr32((c->r[3] + 0x2a94u), (uint32_t)(c->r[6]));  /* 00931739 MOV dword ptr [EBX + 0x2a94],ESI */
L_0093173f: ;
    s3_instruction(c, 0x0093173fu, 2u, 0x116aull, 0x0ull);
    {   /* 0093173f PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931741u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00931741 MOV ECX,EBX */
    s3_instruction(c, 0x00931743u, 5u, 0xf479e8ull, 0x0ull);
    {   /* 00931743 CALL 0x940bc1 */
        c->r[4] -= 4; wr32(c->r[4], 0x931748u);
        recomp_call(c, 0x940bc1u);
    }
    s3_verify_return(c, 0x00931748u);
    s3_instruction(c, 0x00931748u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00931748 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0093174bu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0093174b LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0093174eu, 1u, 0x50ull, 0x0ull);
    {   /* 0093174e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093174fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0093174f MOV ECX,EBX */
    s3_instruction(c, 0x00931751u, 5u, 0xffb7bcd5e8ull, 0x0ull);
    {   /* 00931751 CALL 0x4ad42b */
        c->r[4] -= 4; wr32(c->r[4], 0x931756u);
        recomp_call(c, 0x4ad42bu);
    }
    s3_verify_return(c, 0x00931756u);
    s3_instruction(c, 0x00931756u, 2u, 0x388bull, 0x0ull);
    c->r[7] = rd32(c->r[0]);  /* 00931756 MOV EDI,dword ptr [EAX] */
    s3_instruction(c, 0x00931758u, 3u, 0xf4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xfffffff4u);  /* 00931758 LEA EAX,dword ptr [EDI + -0xc] */
    s3_instruction(c, 0x0093175bu, 2u, 0xdff7ull, 0x0ull);
    {   /* 0093175b NEG EDI */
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
    s3_instruction(c, 0x0093175du, 2u, 0xff1bull, 0x0ull);
    {   /* 0093175d SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093175fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0093175f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00931762u, 2u, 0xf823ull, 0x0ull);
    {   /* 00931762 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931764u, 5u, 0xffae3f35e8ull, 0x0ull);
    {   /* 00931764 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x931769u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00931769u);
    s3_instruction(c, 0x00931769u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00931769 MOV ECX,EDI */
    s3_instruction(c, 0x0093176bu, 5u, 0x1574e8ull, 0x0ull);
    {   /* 0093176b CALL 0x932ce4 */
        c->r[4] -= 4; wr32(c->r[4], 0x931770u);
        CALL_FN(00932ce4);
    }
    s3_verify_return(c, 0x00931770u);
    s3_instruction(c, 0x00931770u, 2u, 0xc085ull, 0x0ull);
    {   /* 00931770 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931772u, 6u, 0x226840full, 0x0ull);
    if (c->eflags_zf) { goto L_0093199e; }  /* 00931772 JE 0x93199e */
    s3_instruction(c, 0x00931778u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00931778 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0093177bu, 3u, 0x147039ull, 0x0ull);
    {   /* 0093177b CMP dword ptr [EAX + 0x14],ESI */
        uint32_t ad_ = (c->r[0] + 0x14u);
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
    s3_instruction(c, 0x0093177eu, 3u, 0x14788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x14u);  /* 0093177e LEA EDI,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x00931781u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 00931781 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x00931784u, 2u, 0x5874ull, 0x0ull);
    if (c->eflags_zf) { goto L_009317de; }  /* 00931784 JE 0x9317de */
    s3_instruction(c, 0x00931786u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00931792; }  /* 00931786 JNE 0x931792 */
    s3_instruction(c, 0x00931788u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00931788 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093178du, 5u, 0x12e652e8ull, 0x0ull);
    {   /* 0093178d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x931792u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00931792u);
L_00931792: ;
    s3_instruction(c, 0x00931792u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00931792 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00931794u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00931794 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00931797u, 1u, 0x50ull, 0x0ull);
    {   /* 00931797 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931798u, 5u, 0xffae2c29e8ull, 0x0ull);
    {   /* 00931798 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x93179du);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0093179du);
    s3_instruction(c, 0x0093179du, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0093179d MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x009317a0u, 2u, 0x3039ull, 0x0ull);
    {   /* 009317a0 CMP dword ptr [EAX],ESI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x009317a2u, 7u, 0x23fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x23u));  /* 009317a2 MOV dword ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x009317a9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009317b5; }  /* 009317a9 JNE 0x9317b5 */
    s3_instruction(c, 0x009317abu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009317ab PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009317b0u, 5u, 0x12e62fe8ull, 0x0ull);
    {   /* 009317b0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9317b5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009317b5u);
L_009317b5: ;
    s3_instruction(c, 0x009317b5u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 009317b5 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009317b8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009317b8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009317bau, 5u, 0xffad24f8e8ull, 0x0ull);
    {   /* 009317ba CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9317bfu);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x009317bfu);
    s3_instruction(c, 0x009317bfu, 5u, 0xff3dull, 0x0ull);
    {   /* 009317bf CMP EAX,0xff */
        uint32_t a_ = c->r[0], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009317c4u, 4u, 0xf345950full, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)((!c->eflags_zf) ? 1u : 0u));  /* 009317c4 SETNE byte ptr [EBP + -0xd] */
    s3_instruction(c, 0x009317c8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009317c8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009317ccu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 009317cc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009317cfu, 5u, 0xffae3ecae8ull, 0x0ull);
    {   /* 009317cf CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x9317d4u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x009317d4u);
    s3_instruction(c, 0x009317d4u, 4u, 0xf37d80ull, 0x0ull);
    {   /* 009317d4 CMP byte ptr [EBP + -0xd],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff3u);
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009317d8u, 6u, 0x16a840full, 0x0ull);
    if (c->eflags_zf) { goto L_00931948; }  /* 009317d8 JE 0x931948 */
L_009317de: ;
    s3_instruction(c, 0x009317deu, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 009317de MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x009317e4u, 5u, 0x4f5c6d68ull, 0x0ull);
    {   /* 009317e4 PUSH 0x4f5c6d */
        uint32_t v_ = 0x4f5c6du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009317e9u, 5u, 0xffe2af67e8ull, 0x0ull);
    {   /* 009317e9 CALL 0x75c755 */
        c->r[4] -= 4; wr32(c->r[4], 0x9317eeu);
        recomp_call(c, 0x75c755u);
    }
    s3_verify_return(c, 0x009317eeu);
    s3_instruction(c, 0x009317eeu, 1u, 0x56ull, 0x0ull);
    {   /* 009317ee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009317efu, 5u, 0xff68ull, 0x0ull);
    {   /* 009317ef PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009317f4u, 2u, 0x36aull, 0x0ull);
    {   /* 009317f4 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009317f6u, 1u, 0x51ull, 0x0ull);
    {   /* 009317f6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009317f7u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 009317f7 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x009317fau, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009317fa MOV EAX,ESP */
    s3_instruction(c, 0x009317fcu, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 009317fc MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x009317ffu, 1u, 0x50ull, 0x0ull);
    {   /* 009317ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931800u, 6u, 0x888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x88u);  /* 00931800 LEA ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x00931806u, 5u, 0xffb20673e8ull, 0x0ull);
    {   /* 00931806 CALL 0x451e7e */
        c->r[4] -= 4; wr32(c->r[4], 0x93180bu);
        recomp_call(c, 0x451e7eu);
    }
    s3_verify_return(c, 0x0093180bu);
    s3_instruction(c, 0x0093180bu, 1u, 0x56ull, 0x0ull);
    {   /* 0093180b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093180cu, 1u, 0x56ull, 0x0ull);
    {   /* 0093180c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093180du, 1u, 0x51ull, 0x0ull);
    {   /* 0093180d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093180eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0093180e MOV EAX,ESP */
    s3_instruction(c, 0x00931810u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00931810 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00931813u, 1u, 0x50ull, 0x0ull);
    {   /* 00931813 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931814u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00931814 MOV ECX,EBX */
    s3_instruction(c, 0x00931816u, 7u, 0x24fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x24u));  /* 00931816 MOV dword ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x0093181du, 5u, 0xffb7bc09e8ull, 0x0ull);
    {   /* 0093181d CALL 0x4ad42b */
        c->r[4] -= 4; wr32(c->r[4], 0x931822u);
        recomp_call(c, 0x4ad42bu);
    }
    s3_verify_return(c, 0x00931822u);
    s3_instruction(c, 0x00931822u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00931822 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00931825u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00931825 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00931828u, 1u, 0x50ull, 0x0ull);
    {   /* 00931828 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931829u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 00931829 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x0093182du, 5u, 0xffadfa24e8ull, 0x0ull);
    {   /* 0093182d CALL 0x411256 */
        c->r[4] -= 4; wr32(c->r[4], 0x931832u);
        recomp_call(c, 0x411256u);
    }
    s3_verify_return(c, 0x00931832u);
    s3_instruction(c, 0x00931832u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00931832 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00931835u, 6u, 0x11508b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x1150u);  /* 00931835 LEA ECX,dword ptr [EBX + 0x1150] */
    s3_instruction(c, 0x0093183bu, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 0093183b MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x0093183fu, 5u, 0xffaf69b7e8ull, 0x0ull);
    {   /* 0093183f CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x931844u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00931844u);
    s3_instruction(c, 0x00931844u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00931844 MOV ECX,EAX */
    s3_instruction(c, 0x00931846u, 5u, 0xffb11b5ce8ull, 0x0ull);
    {   /* 00931846 CALL 0x4433a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x93184bu);
        recomp_call(c, 0x4433a7u);
    }
    s3_verify_return(c, 0x0093184bu);
    s3_instruction(c, 0x0093184bu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 0093184b MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0093184eu, 1u, 0x50ull, 0x0ull);
    {   /* 0093184e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093184fu, 5u, 0xffad9acbe8ull, 0x0ull);
    {   /* 0093184f CALL 0x40b31f */
        c->r[4] -= 4; wr32(c->r[4], 0x931854u);
        recomp_call(c, 0x40b31fu);
    }
    s3_verify_return(c, 0x00931854u);
    s3_instruction(c, 0x00931854u, 1u, 0x50ull, 0x0ull);
    {   /* 00931854 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931855u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00931855 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00931858u, 1u, 0x50ull, 0x0ull);
    {   /* 00931858 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931859u, 5u, 0xffb0d011e8ull, 0x0ull);
    {   /* 00931859 CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x93185eu);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x0093185eu);
    s3_instruction(c, 0x0093185eu, 3u, 0x28c483ull, 0x0ull);
    {   /* 0093185e ADD ESP,0x28 */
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
    s3_instruction(c, 0x00931861u, 2u, 0x30ffull, 0x0ull);
    {   /* 00931861 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931863u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00931863 MOV ECX,EDI */
    s3_instruction(c, 0x00931865u, 5u, 0xffaf6ea8e8ull, 0x0ull);
    {   /* 00931865 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x93186au);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0093186au);
    s3_instruction(c, 0x0093186au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0093186a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0093186du, 5u, 0xffae3e53e8ull, 0x0ull);
    {   /* 0093186d CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x931872u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x00931872u);
    s3_instruction(c, 0x00931872u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00931872 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931876u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00931876 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00931879u, 5u, 0xffad151ce8ull, 0x0ull);
    {   /* 00931879 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x93187eu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x0093187eu);
    s3_instruction(c, 0x0093187eu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0093187e PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931883u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00931883 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00931886u, 5u, 0xffad16fae8ull, 0x0ull);
    {   /* 00931886 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x93188bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0093188bu);
    s3_instruction(c, 0x0093188bu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0093188b PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931890u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00931890 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00931893u, 7u, 0x28fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x28u));  /* 00931893 MOV dword ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x0093189au, 5u, 0xffad16e6e8ull, 0x0ull);
    {   /* 0093189a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x93189fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0093189fu);
    s3_instruction(c, 0x0093189fu, 2u, 0x3739ull, 0x0ull);
    {   /* 0093189f CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x009318a1u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 009318a1 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x009318a5u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009318b1; }  /* 009318a5 JNE 0x9318b1 */
    s3_instruction(c, 0x009318a7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009318a7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009318acu, 5u, 0x12e533e8ull, 0x0ull);
    {   /* 009318ac CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9318b1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009318b1u);
L_009318b1: ;
    s3_instruction(c, 0x009318b1u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009318b1 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009318b4u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009318b4 MOV EDI,ESP */
    s3_instruction(c, 0x009318b6u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 009318b6 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009318b9u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009318b9 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009318bbu, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 009318bb LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009318beu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009318be MOVSD */
    s3_instruction(c, 0x009318bfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009318bf MOVSD */
    s3_instruction(c, 0x009318c0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009318c0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009318c2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009318c2 MOVSD */
    s3_instruction(c, 0x009318c3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009318c3 MOVSD */
    s3_instruction(c, 0x009318c4u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009318c4 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009318c7u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009318c7 MOV EDI,ESP */
    s3_instruction(c, 0x009318c9u, 3u, 0x9c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff9cu);  /* 009318c9 LEA ESI,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x009318ccu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009318cc MOVSD */
    s3_instruction(c, 0x009318cdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009318cd MOVSD */
    s3_instruction(c, 0x009318ceu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009318ce MOVSD */
    s3_instruction(c, 0x009318cfu, 2u, 0x206aull, 0x0ull);
    {   /* 009318cf PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009318d1u, 1u, 0x50ull, 0x0ull);
    {   /* 009318d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009318d2u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 009318d2 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x009318d5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009318d5 MOVSD */
    s3_instruction(c, 0x009318d6u, 6u, 0x11091ffull, 0x0ull);
    {   /* 009318d6 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x9318dcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009318dcu);
    s3_instruction(c, 0x009318dcu, 2u, 0xc085ull, 0x0ull);
    {   /* 009318dc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009318deu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009318ee; }  /* 009318de JGE 0x9318ee */
    s3_instruction(c, 0x009318e0u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 009318e0 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009318e5u, 3u, 0xd875ffull, 0x0ull);
    {   /* 009318e5 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009318e8u, 1u, 0x50ull, 0x0ull);
    {   /* 009318e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009318e9u, 5u, 0x12e504e8ull, 0x0ull);
    {   /* 009318e9 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9318eeu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009318eeu);
L_009318ee: ;
    s3_instruction(c, 0x009318eeu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 009318ee LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x009318f1u, 1u, 0x50ull, 0x0ull);
    {   /* 009318f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009318f2u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 009318f2 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x009318f6u, 5u, 0xffad1022e8ull, 0x0ull);
    {   /* 009318f6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9318fbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009318fbu);
    s3_instruction(c, 0x009318fbu, 2u, 0xc085ull, 0x0ull);
    {   /* 009318fb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009318fdu, 1u, 0x59ull, 0x0ull);
    {   /* 009318fd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009318feu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00931906; }  /* 009318fe JGE 0x931906 */
    s3_instruction(c, 0x00931900u, 1u, 0x50ull, 0x0ull);
    {   /* 00931900 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931901u, 5u, 0x12e4dee8ull, 0x0ull);
    {   /* 00931901 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x931906u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00931906u);
L_00931906: ;
    s3_instruction(c, 0x00931906u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00931906 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093190au, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0093190a LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0093190du, 1u, 0x50ull, 0x0ull);
    {   /* 0093190d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093190eu, 5u, 0xffad100ae8ull, 0x0ull);
    {   /* 0093190e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x931913u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00931913u);
    s3_instruction(c, 0x00931913u, 2u, 0xc085ull, 0x0ull);
    {   /* 00931913 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931915u, 1u, 0x59ull, 0x0ull);
    {   /* 00931915 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00931916u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093191e; }  /* 00931916 JGE 0x93191e */
    s3_instruction(c, 0x00931918u, 1u, 0x50ull, 0x0ull);
    {   /* 00931918 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931919u, 5u, 0x12e4c6e8ull, 0x0ull);
    {   /* 00931919 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93191eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093191eu);
L_0093191e: ;
    s3_instruction(c, 0x0093191eu, 6u, 0x2a98838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x2a98u));  /* 0093191e MOV EAX,dword ptr [EBX + 0x2a98] */
    s3_instruction(c, 0x00931924u, 2u, 0xc085ull, 0x0ull);
    {   /* 00931924 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931926u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0093192f; }  /* 00931926 JE 0x93192f */
    s3_instruction(c, 0x00931928u, 1u, 0x50ull, 0x0ull);
    {   /* 00931928 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931929u, 5u, 0x58071e8ull, 0x0ull);
    {   /* 00931929 CALL 0x98999f */
        c->r[4] -= 4; wr32(c->r[4], 0x93192eu);
        recomp_call(c, 0x98999fu);
    }
    s3_verify_return(c, 0x0093192eu);
    s3_instruction(c, 0x0093192eu, 1u, 0x59ull, 0x0ull);
    {   /* 0093192e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0093192f: ;
    s3_instruction(c, 0x0093192fu, 2u, 0x2f6aull, 0x0ull);
    {   /* 0093192f PUSH 0x2f */
        uint32_t v_ = 0x2fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931931u, 5u, 0x4f5c6d68ull, 0x0ull);
    {   /* 00931931 PUSH 0x4f5c6d */
        uint32_t v_ = 0x4f5c6du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931936u, 5u, 0x57deee8ull, 0x0ull);
    {   /* 00931936 CALL 0x989729 */
        c->r[4] -= 4; wr32(c->r[4], 0x93193bu);
        recomp_call(c, 0x989729u);
    }
    s3_verify_return(c, 0x0093193bu);
    s3_instruction(c, 0x0093193bu, 3u, 0xe87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe8u));  /* 0093193b MOV EDI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0093193eu, 1u, 0x59ull, 0x0ull);
    {   /* 0093193e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093193fu, 1u, 0x59ull, 0x0ull);
    {   /* 0093193f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00931940u, 6u, 0x2a988389ull, 0x0ull);
    wr32((c->r[3] + 0x2a98u), (uint32_t)(c->r[0]));  /* 00931940 MOV dword ptr [EBX + 0x2a98],EAX */
    s3_instruction(c, 0x00931946u, 2u, 0xf633ull, 0x0ull);
    {   /* 00931946 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00931948: ;
    s3_instruction(c, 0x00931948u, 6u, 0x1150b339ull, 0x0ull);
    {   /* 00931948 CMP dword ptr [EBX + 0x1150],ESI */
        uint32_t ad_ = (c->r[3] + 0x1150u);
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
    s3_instruction(c, 0x0093194eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093195a; }  /* 0093194e JNE 0x93195a */
    s3_instruction(c, 0x00931950u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00931950 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931955u, 5u, 0x12e48ae8ull, 0x0ull);
    {   /* 00931955 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93195au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093195au);
L_0093195a: ;
    s3_instruction(c, 0x0093195au, 2u, 0x3739ull, 0x0ull);
    {   /* 0093195a CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x0093195cu, 6u, 0x1150838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x1150u));  /* 0093195c MOV EAX,dword ptr [EBX + 0x1150] */
    s3_instruction(c, 0x00931962u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00931962 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00931965u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00931971; }  /* 00931965 JNE 0x931971 */
    s3_instruction(c, 0x00931967u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00931967 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093196cu, 5u, 0x12e473e8ull, 0x0ull);
    {   /* 0093196c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x931971u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00931971u);
L_00931971: ;
    s3_instruction(c, 0x00931971u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00931971 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00931974u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 00931974 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x00931976u, 5u, 0xffb11a2ce8ull, 0x0ull);
    {   /* 00931976 CALL 0x4433a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x93197bu);
        recomp_call(c, 0x4433a7u);
    }
    s3_verify_return(c, 0x0093197bu);
    s3_instruction(c, 0x0093197bu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 0093197b MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x0093197du, 1u, 0x50ull, 0x0ull);
    {   /* 0093197d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093197eu, 1u, 0x57ull, 0x0ull);
    {   /* 0093197e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093197fu, 6u, 0xd891ffull, 0x0ull);
    {   /* 0093197f CALL dword ptr [ECX + 0xd8] */
        uint32_t t_ = rd32((c->r[1] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x931985u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00931985u);
    s3_instruction(c, 0x00931985u, 2u, 0xc63bull, 0x0ull);
    {   /* 00931985 CMP EAX,ESI */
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
    s3_instruction(c, 0x00931987u, 6u, 0x2ca8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00931c57; }  /* 00931987 JGE 0x931c57 */
    s3_instruction(c, 0x0093198du, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0093198d PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931992u, 1u, 0x57ull, 0x0ull);
    {   /* 00931992 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931993u, 1u, 0x50ull, 0x0ull);
    {   /* 00931993 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931994u, 5u, 0x12e459e8ull, 0x0ull);
    {   /* 00931994 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x931999u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00931999u);
    s3_instruction(c, 0x00931999u, 5u, 0x2b9e9ull, 0x0ull);
    goto L_00931c57;  /* 00931999 JMP 0x931c57 */
L_0093199e: ;
    s3_instruction(c, 0x0093199eu, 6u, 0x17cb739ull, 0x0ull);
    {   /* 0093199e CMP dword ptr [EDI + 0x17c],ESI */
        uint32_t ad_ = (c->r[7] + 0x17cu);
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
    s3_instruction(c, 0x009319a4u, 6u, 0x1d2850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00931b7c; }  /* 009319a4 JNE 0x931b7c */
    s3_instruction(c, 0x009319aau, 6u, 0x180b739ull, 0x0ull);
    {   /* 009319aa CMP dword ptr [EDI + 0x180],ESI */
        uint32_t ad_ = (c->r[7] + 0x180u);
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
    s3_instruction(c, 0x009319b0u, 6u, 0x1c6840full, 0x0ull);
    if (c->eflags_zf) { goto L_00931b7c; }  /* 009319b0 JE 0x931b7c */
    s3_instruction(c, 0x009319b6u, 6u, 0x11a4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x11a4u));  /* 009319b6 MOV EAX,dword ptr [EBX + 0x11a4] */
    s3_instruction(c, 0x009319bcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009319bc MOV ECX,EAX */
    s3_instruction(c, 0x009319beu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 009319be ADD EAX,-0xc */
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
    s3_instruction(c, 0x009319c1u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 009319c1 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x009319c3u, 2u, 0xc91bull, 0x0ull);
    {   /* 009319c3 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009319c5u, 2u, 0xc823ull, 0x0ull);
    {   /* 009319c5 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009319c7u, 6u, 0x110b139ull, 0x0ull);
    {   /* 009319c7 CMP dword ptr [ECX + 0x110],ESI */
        uint32_t ad_ = (c->r[1] + 0x110u);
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
    s3_instruction(c, 0x009319cdu, 6u, 0x1a9840full, 0x0ull);
    if (c->eflags_zf) { goto L_00931b7c; }  /* 009319cd JE 0x931b7c */
    s3_instruction(c, 0x009319d3u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 009319d3 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x009319d9u, 5u, 0x4f5c6d68ull, 0x0ull);
    {   /* 009319d9 PUSH 0x4f5c6d */
        uint32_t v_ = 0x4f5c6du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009319deu, 5u, 0xffe2ad72e8ull, 0x0ull);
    {   /* 009319de CALL 0x75c755 */
        c->r[4] -= 4; wr32(c->r[4], 0x9319e3u);
        recomp_call(c, 0x75c755u);
    }
    s3_verify_return(c, 0x009319e3u);
    s3_instruction(c, 0x009319e3u, 1u, 0x56ull, 0x0ull);
    {   /* 009319e3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009319e4u, 5u, 0xff68ull, 0x0ull);
    {   /* 009319e4 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009319e9u, 2u, 0x36aull, 0x0ull);
    {   /* 009319e9 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009319ebu, 1u, 0x51ull, 0x0ull);
    {   /* 009319eb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009319ecu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009319ec MOV EDI,EAX */
    s3_instruction(c, 0x009319eeu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009319ee MOV EAX,ESP */
    s3_instruction(c, 0x009319f0u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 009319f0 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x009319f3u, 1u, 0x50ull, 0x0ull);
    {   /* 009319f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009319f4u, 6u, 0x888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x88u);  /* 009319f4 LEA ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x009319fau, 5u, 0xffb2047fe8ull, 0x0ull);
    {   /* 009319fa CALL 0x451e7e */
        c->r[4] -= 4; wr32(c->r[4], 0x9319ffu);
        recomp_call(c, 0x451e7eu);
    }
    s3_verify_return(c, 0x009319ffu);
    s3_instruction(c, 0x009319ffu, 1u, 0x56ull, 0x0ull);
    {   /* 009319ff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931a00u, 1u, 0x56ull, 0x0ull);
    {   /* 00931a00 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931a01u, 1u, 0x51ull, 0x0ull);
    {   /* 00931a01 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931a02u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00931a02 MOV EAX,ESP */
    s3_instruction(c, 0x00931a04u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00931a04 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00931a07u, 1u, 0x50ull, 0x0ull);
    {   /* 00931a07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931a08u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00931a08 MOV ECX,EBX */
    s3_instruction(c, 0x00931a0au, 7u, 0x2afc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2au));  /* 00931a0a MOV dword ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x00931a11u, 5u, 0xffb7ba15e8ull, 0x0ull);
    {   /* 00931a11 CALL 0x4ad42b */
        c->r[4] -= 4; wr32(c->r[4], 0x931a16u);
        recomp_call(c, 0x4ad42bu);
    }
    s3_verify_return(c, 0x00931a16u);
    s3_instruction(c, 0x00931a16u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00931a16 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00931a19u, 1u, 0x50ull, 0x0ull);
    {   /* 00931a19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931a1au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00931a1a MOV ECX,EDI */
    s3_instruction(c, 0x00931a1cu, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00931a1c MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00931a20u, 5u, 0x1358e8ull, 0x0ull);
    {   /* 00931a20 CALL 0x932d7d */
        c->r[4] -= 4; wr32(c->r[4], 0x931a25u);
        CALL_FN(00932d7d);
    }
    s3_verify_return(c, 0x00931a25u);
    s3_instruction(c, 0x00931a25u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00931a25 MOV EDI,EAX */
    s3_instruction(c, 0x00931a27u, 6u, 0x11508b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x1150u);  /* 00931a27 LEA ECX,dword ptr [EBX + 0x1150] */
    s3_instruction(c, 0x00931a2du, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 00931a2d MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x00931a31u, 5u, 0xffaf67c5e8ull, 0x0ull);
    {   /* 00931a31 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x931a36u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00931a36u);
    s3_instruction(c, 0x00931a36u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00931a36 MOV ECX,EAX */
    s3_instruction(c, 0x00931a38u, 5u, 0xffb1196ae8ull, 0x0ull);
    {   /* 00931a38 CALL 0x4433a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x931a3du);
        recomp_call(c, 0x4433a7u);
    }
    s3_verify_return(c, 0x00931a3du);
    s3_instruction(c, 0x00931a3du, 1u, 0x50ull, 0x0ull);
    {   /* 00931a3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931a3eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00931a3e MOV ECX,EDI */
    s3_instruction(c, 0x00931a40u, 5u, 0xffad98dae8ull, 0x0ull);
    {   /* 00931a40 CALL 0x40b31f */
        c->r[4] -= 4; wr32(c->r[4], 0x931a45u);
        recomp_call(c, 0x40b31fu);
    }
    s3_verify_return(c, 0x00931a45u);
    s3_instruction(c, 0x00931a45u, 1u, 0x50ull, 0x0ull);
    {   /* 00931a45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931a46u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00931a46 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00931a49u, 1u, 0x50ull, 0x0ull);
    {   /* 00931a49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931a4au, 5u, 0xffb0ce20e8ull, 0x0ull);
    {   /* 00931a4a CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x931a4fu);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x00931a4fu);
    s3_instruction(c, 0x00931a4fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00931a4f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00931a52u, 3u, 0x28c483ull, 0x0ull);
    {   /* 00931a52 ADD ESP,0x28 */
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
    s3_instruction(c, 0x00931a55u, 2u, 0x30ffull, 0x0ull);
    {   /* 00931a55 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931a57u, 3u, 0x14c183ull, 0x0ull);
    {   /* 00931a57 ADD ECX,0x14 */
        uint32_t a_ = c->r[1], b_ = 0x14u;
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
    s3_instruction(c, 0x00931a5au, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 00931a5a MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x00931a5du, 5u, 0xffaf6cb0e8ull, 0x0ull);
    {   /* 00931a5d CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x931a62u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x00931a62u);
    s3_instruction(c, 0x00931a62u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00931a62 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00931a65u, 5u, 0xffae3c5be8ull, 0x0ull);
    {   /* 00931a65 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x931a6au);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x00931a6au);
    s3_instruction(c, 0x00931a6au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00931a6a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931a6eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00931a6e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00931a71u, 5u, 0xffad1324e8ull, 0x0ull);
    {   /* 00931a71 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x931a76u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00931a76u);
    s3_instruction(c, 0x00931a76u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 00931a76 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x00931a7bu, 1u, 0x57ull, 0x0ull);
    {   /* 00931a7b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931a7cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00931a7c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00931a7fu, 5u, 0xffad1501e8ull, 0x0ull);
    {   /* 00931a7f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x931a84u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00931a84u);
    s3_instruction(c, 0x00931a84u, 1u, 0x57ull, 0x0ull);
    {   /* 00931a84 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931a85u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00931a85 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00931a88u, 7u, 0x2efc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2eu));  /* 00931a88 MOV dword ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x00931a8fu, 5u, 0xffad14f1e8ull, 0x0ull);
    {   /* 00931a8f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x931a94u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00931a94u);
    s3_instruction(c, 0x00931a94u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00931a94 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00931a97u, 2u, 0x3039ull, 0x0ull);
    {   /* 00931a97 CMP dword ptr [EAX],ESI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00931a99u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 00931a99 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x00931a9du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00931aa9; }  /* 00931a9d JNE 0x931aa9 */
    s3_instruction(c, 0x00931a9fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00931a9f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931aa4u, 5u, 0x12e33be8ull, 0x0ull);
    {   /* 00931aa4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x931aa9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00931aa9u);
L_00931aa9: ;
    s3_instruction(c, 0x00931aa9u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00931aa9 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00931aacu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00931aac MOV EDI,ESP */
    s3_instruction(c, 0x00931aaeu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00931aae MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00931ab1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00931ab1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00931ab3u, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 00931ab3 LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00931ab6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00931ab6 MOVSD */
    s3_instruction(c, 0x00931ab7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00931ab7 MOVSD */
    s3_instruction(c, 0x00931ab8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00931ab8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00931abau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00931aba MOVSD */
    s3_instruction(c, 0x00931abbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00931abb MOVSD */
    s3_instruction(c, 0x00931abcu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00931abc SUB ESP,0x10 */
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
    s3_instruction(c, 0x00931abfu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00931abf MOV EDI,ESP */
    s3_instruction(c, 0x00931ac1u, 3u, 0x9c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff9cu);  /* 00931ac1 LEA ESI,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00931ac4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00931ac4 MOVSD */
    s3_instruction(c, 0x00931ac5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00931ac5 MOVSD */
    s3_instruction(c, 0x00931ac6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00931ac6 MOVSD */
    s3_instruction(c, 0x00931ac7u, 2u, 0x6aull, 0x0ull);
    {   /* 00931ac7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931ac9u, 1u, 0x50ull, 0x0ull);
    {   /* 00931ac9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931acau, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00931aca MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00931acdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00931acd MOVSD */
    s3_instruction(c, 0x00931aceu, 6u, 0x11091ffull, 0x0ull);
    {   /* 00931ace CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x931ad4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00931ad4u);
    s3_instruction(c, 0x00931ad4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00931ad4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931ad6u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00931ae6; }  /* 00931ad6 JGE 0x931ae6 */
    s3_instruction(c, 0x00931ad8u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00931ad8 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931addu, 3u, 0xd875ffull, 0x0ull);
    {   /* 00931add PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931ae0u, 1u, 0x50ull, 0x0ull);
    {   /* 00931ae0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931ae1u, 5u, 0x12e30ce8ull, 0x0ull);
    {   /* 00931ae1 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x931ae6u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00931ae6u);
L_00931ae6: ;
    s3_instruction(c, 0x00931ae6u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00931ae6 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00931ae9u, 1u, 0x50ull, 0x0ull);
    {   /* 00931ae9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931aeau, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 00931aea MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x00931aeeu, 5u, 0xffad0e2ae8ull, 0x0ull);
    {   /* 00931aee CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x931af3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00931af3u);
    s3_instruction(c, 0x00931af3u, 2u, 0xff33ull, 0x0ull);
    {   /* 00931af3 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931af5u, 2u, 0xc73bull, 0x0ull);
    {   /* 00931af5 CMP EAX,EDI */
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
    s3_instruction(c, 0x00931af7u, 1u, 0x59ull, 0x0ull);
    {   /* 00931af7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00931af8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00931b00; }  /* 00931af8 JGE 0x931b00 */
    s3_instruction(c, 0x00931afau, 1u, 0x50ull, 0x0ull);
    {   /* 00931afa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931afbu, 5u, 0x12e2e4e8ull, 0x0ull);
    {   /* 00931afb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x931b00u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00931b00u);
L_00931b00: ;
    s3_instruction(c, 0x00931b00u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00931b00 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931b04u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00931b04 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00931b07u, 1u, 0x50ull, 0x0ull);
    {   /* 00931b07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931b08u, 5u, 0xffad0e10e8ull, 0x0ull);
    {   /* 00931b08 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x931b0du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00931b0du);
    s3_instruction(c, 0x00931b0du, 2u, 0xc73bull, 0x0ull);
    {   /* 00931b0d CMP EAX,EDI */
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
    s3_instruction(c, 0x00931b0fu, 1u, 0x59ull, 0x0ull);
    {   /* 00931b0f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00931b10u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00931b18; }  /* 00931b10 JGE 0x931b18 */
    s3_instruction(c, 0x00931b12u, 1u, 0x50ull, 0x0ull);
    {   /* 00931b12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931b13u, 5u, 0x12e2cce8ull, 0x0ull);
    {   /* 00931b13 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x931b18u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00931b18u);
L_00931b18: ;
    s3_instruction(c, 0x00931b18u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 00931b18 MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00931b1bu, 2u, 0x3e39ull, 0x0ull);
    {   /* 00931b1b CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x00931b1du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00931b29; }  /* 00931b1d JNE 0x931b29 */
    s3_instruction(c, 0x00931b1fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00931b1f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931b24u, 5u, 0x12e2bbe8ull, 0x0ull);
    {   /* 00931b24 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x931b29u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00931b29u);
L_00931b29: ;
    s3_instruction(c, 0x00931b29u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00931b29 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00931b2bu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00931b2b LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00931b2eu, 1u, 0x50ull, 0x0ull);
    {   /* 00931b2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931b2fu, 5u, 0xffae2892e8ull, 0x0ull);
    {   /* 00931b2f CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x931b34u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00931b34u);
    s3_instruction(c, 0x00931b34u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00931b34 MOV ESI,EAX */
    s3_instruction(c, 0x00931b36u, 2u, 0x3e39ull, 0x0ull);
    {   /* 00931b36 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x00931b38u, 7u, 0x30fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x30u));  /* 00931b38 MOV dword ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x00931b3fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00931b4b; }  /* 00931b3f JNE 0x931b4b */
    s3_instruction(c, 0x00931b41u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00931b41 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931b46u, 5u, 0x12e299e8ull, 0x0ull);
    {   /* 00931b46 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x931b4bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00931b4bu);
L_00931b4b: ;
    s3_instruction(c, 0x00931b4bu, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00931b4b MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00931b4du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00931b4d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00931b4fu, 1u, 0x57ull, 0x0ull);
    {   /* 00931b4f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931b50u, 5u, 0xfe68ull, 0x0ull);
    {   /* 00931b50 PUSH 0xfe */
        uint32_t v_ = 0xfeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931b55u, 1u, 0x56ull, 0x0ull);
    {   /* 00931b55 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931b56u, 3u, 0x4050ffull, 0x0ull);
    {   /* 00931b56 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x931b59u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00931b59u);
    s3_instruction(c, 0x00931b59u, 2u, 0xc73bull, 0x0ull);
    {   /* 00931b59 CMP EAX,EDI */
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
    s3_instruction(c, 0x00931b5bu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00931b69; }  /* 00931b5b JGE 0x931b69 */
    s3_instruction(c, 0x00931b5du, 5u, 0xbd832868ull, 0x0ull);
    {   /* 00931b5d PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931b62u, 1u, 0x56ull, 0x0ull);
    {   /* 00931b62 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931b63u, 1u, 0x50ull, 0x0ull);
    {   /* 00931b63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931b64u, 5u, 0x12e289e8ull, 0x0ull);
    {   /* 00931b64 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x931b69u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00931b69u);
L_00931b69: ;
    s3_instruction(c, 0x00931b69u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00931b69 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931b6du, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00931b6d LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00931b70u, 5u, 0xffae3b29e8ull, 0x0ull);
    {   /* 00931b70 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x931b75u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00931b75u);
    s3_instruction(c, 0x00931b75u, 2u, 0xf633ull, 0x0ull);
    {   /* 00931b75 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931b77u, 5u, 0xc2e9ull, 0x0ull);
    goto L_00931c3e;  /* 00931b77 JMP 0x931c3e */
L_00931b7c: ;
    s3_instruction(c, 0x00931b7cu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00931b7c MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00931b7fu, 3u, 0x14788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x14u);  /* 00931b7f LEA EDI,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x00931b82u, 1u, 0x56ull, 0x0ull);
    {   /* 00931b82 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931b83u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00931b83 MOV ECX,EDI */
    s3_instruction(c, 0x00931b85u, 5u, 0xffb1338be8ull, 0x0ull);
    {   /* 00931b85 CALL 0x444f15 */
        c->r[4] -= 4; wr32(c->r[4], 0x931b8au);
        recomp_call(c, 0x444f15u);
    }
    s3_verify_return(c, 0x00931b8au);
    s3_instruction(c, 0x00931b8au, 2u, 0xc084ull, 0x0ull);
    {   /* 00931b8a TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931b8cu, 6u, 0xac850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00931c3e; }  /* 00931b8c JNE 0x931c3e */
    s3_instruction(c, 0x00931b92u, 2u, 0x3739ull, 0x0ull);
    {   /* 00931b92 CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00931b94u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00931ba0; }  /* 00931b94 JNE 0x931ba0 */
    s3_instruction(c, 0x00931b96u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00931b96 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931b9bu, 5u, 0x12e244e8ull, 0x0ull);
    {   /* 00931b9b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x931ba0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00931ba0u);
L_00931ba0: ;
    s3_instruction(c, 0x00931ba0u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00931ba0 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00931ba2u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00931ba2 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00931ba5u, 1u, 0x50ull, 0x0ull);
    {   /* 00931ba5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931ba6u, 5u, 0xffae281be8ull, 0x0ull);
    {   /* 00931ba6 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x931babu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00931babu);
    s3_instruction(c, 0x00931babu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00931bab MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00931baeu, 2u, 0x3039ull, 0x0ull);
    {   /* 00931bae CMP dword ptr [EAX],ESI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00931bb0u, 7u, 0x31fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x31u));  /* 00931bb0 MOV dword ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x00931bb7u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00931bc3; }  /* 00931bb7 JNE 0x931bc3 */
    s3_instruction(c, 0x00931bb9u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00931bb9 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931bbeu, 5u, 0x12e221e8ull, 0x0ull);
    {   /* 00931bbe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x931bc3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00931bc3u);
L_00931bc3: ;
    s3_instruction(c, 0x00931bc3u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00931bc3 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00931bc6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00931bc6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00931bc8u, 5u, 0xffad20eae8ull, 0x0ull);
    {   /* 00931bc8 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x931bcdu);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x00931bcdu);
    s3_instruction(c, 0x00931bcdu, 5u, 0xff3dull, 0x0ull);
    {   /* 00931bcd CMP EAX,0xff */
        uint32_t a_ = c->r[0], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931bd2u, 4u, 0xf345940full, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)((c->eflags_zf) ? 1u : 0u));  /* 00931bd2 SETE byte ptr [EBP + -0xd] */
    s3_instruction(c, 0x00931bd6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00931bd6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931bdau, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00931bda LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00931bddu, 5u, 0xffae3abce8ull, 0x0ull);
    {   /* 00931bdd CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x931be2u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00931be2u);
    s3_instruction(c, 0x00931be2u, 4u, 0xf37d80ull, 0x0ull);
    {   /* 00931be2 CMP byte ptr [EBP + -0xd],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff3u);
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931be6u, 2u, 0x5674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00931c3e; }  /* 00931be6 JE 0x931c3e */
    s3_instruction(c, 0x00931be8u, 2u, 0x3739ull, 0x0ull);
    {   /* 00931be8 CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00931beau, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00931bf6; }  /* 00931bea JNE 0x931bf6 */
    s3_instruction(c, 0x00931becu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00931bec PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931bf1u, 5u, 0x12e1eee8ull, 0x0ull);
    {   /* 00931bf1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x931bf6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00931bf6u);
L_00931bf6: ;
    s3_instruction(c, 0x00931bf6u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00931bf6 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00931bf8u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00931bf8 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00931bfbu, 1u, 0x50ull, 0x0ull);
    {   /* 00931bfb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931bfcu, 5u, 0xffae27c5e8ull, 0x0ull);
    {   /* 00931bfc CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x931c01u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00931c01u);
    s3_instruction(c, 0x00931c01u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00931c01 MOV EDI,EAX */
    s3_instruction(c, 0x00931c03u, 2u, 0x3739ull, 0x0ull);
    {   /* 00931c03 CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00931c05u, 7u, 0x32fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x32u));  /* 00931c05 MOV dword ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x00931c0cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00931c18; }  /* 00931c0c JNE 0x931c18 */
    s3_instruction(c, 0x00931c0eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00931c0e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931c13u, 5u, 0x12e1cce8ull, 0x0ull);
    {   /* 00931c13 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x931c18u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00931c18u);
L_00931c18: ;
    s3_instruction(c, 0x00931c18u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 00931c18 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x00931c1au, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00931c1a MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00931c1cu, 1u, 0x56ull, 0x0ull);
    {   /* 00931c1c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931c1du, 1u, 0x56ull, 0x0ull);
    {   /* 00931c1d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931c1eu, 1u, 0x57ull, 0x0ull);
    {   /* 00931c1e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931c1fu, 3u, 0x4050ffull, 0x0ull);
    {   /* 00931c1f CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x931c22u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00931c22u);
    s3_instruction(c, 0x00931c22u, 2u, 0xc63bull, 0x0ull);
    {   /* 00931c22 CMP EAX,ESI */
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
    s3_instruction(c, 0x00931c24u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00931c32; }  /* 00931c24 JGE 0x931c32 */
    s3_instruction(c, 0x00931c26u, 5u, 0xbd832868ull, 0x0ull);
    {   /* 00931c26 PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931c2bu, 1u, 0x57ull, 0x0ull);
    {   /* 00931c2b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931c2cu, 1u, 0x50ull, 0x0ull);
    {   /* 00931c2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931c2du, 5u, 0x12e1c0e8ull, 0x0ull);
    {   /* 00931c2d CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x931c32u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00931c32u);
L_00931c32: ;
    s3_instruction(c, 0x00931c32u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00931c32 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931c36u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00931c36 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00931c39u, 5u, 0xffae3a60e8ull, 0x0ull);
    {   /* 00931c39 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x931c3eu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00931c3eu);
L_00931c3e: ;
    s3_instruction(c, 0x00931c3eu, 6u, 0x2a98838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x2a98u));  /* 00931c3e MOV EAX,dword ptr [EBX + 0x2a98] */
    s3_instruction(c, 0x00931c44u, 2u, 0xc63bull, 0x0ull);
    {   /* 00931c44 CMP EAX,ESI */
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
    s3_instruction(c, 0x00931c46u, 6u, 0x2a98bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x2a98u);  /* 00931c46 LEA EDI,dword ptr [EBX + 0x2a98] */
    s3_instruction(c, 0x00931c4cu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00931c57; }  /* 00931c4c JE 0x931c57 */
    s3_instruction(c, 0x00931c4eu, 1u, 0x50ull, 0x0ull);
    {   /* 00931c4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931c4fu, 5u, 0x57d4be8ull, 0x0ull);
    {   /* 00931c4f CALL 0x98999f */
        c->r[4] -= 4; wr32(c->r[4], 0x931c54u);
        recomp_call(c, 0x98999fu);
    }
    s3_verify_return(c, 0x00931c54u);
    s3_instruction(c, 0x00931c54u, 1u, 0x59ull, 0x0ull);
    {   /* 00931c54 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00931c55u, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00931c55 MOV dword ptr [EDI],ESI */
L_00931c57: ;
    s3_instruction(c, 0x00931c57u, 6u, 0x888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x88u);  /* 00931c57 LEA ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x00931c5du, 5u, 0xffb20644e8ull, 0x0ull);
    {   /* 00931c5d CALL 0x4522a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x931c62u);
        recomp_call(c, 0x4522a6u);
    }
    s3_verify_return(c, 0x00931c62u);
    s3_instruction(c, 0x00931c62u, 6u, 0x114cb339ull, 0x0ull);
    {   /* 00931c62 CMP dword ptr [EBX + 0x114c],ESI */
        uint32_t ad_ = (c->r[3] + 0x114cu);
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
    s3_instruction(c, 0x00931c68u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00931c74; }  /* 00931c68 JNE 0x931c74 */
    s3_instruction(c, 0x00931c6au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00931c6a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931c6fu, 5u, 0x12e170e8ull, 0x0ull);
    {   /* 00931c6f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x931c74u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00931c74u);
L_00931c74: ;
    s3_instruction(c, 0x00931c74u, 6u, 0x114c8b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x114cu));  /* 00931c74 MOV ECX,dword ptr [EBX + 0x114c] */
    s3_instruction(c, 0x00931c7au, 5u, 0xffb11728e8ull, 0x0ull);
    {   /* 00931c7a CALL 0x4433a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x931c7fu);
        recomp_call(c, 0x4433a7u);
    }
    s3_verify_return(c, 0x00931c7fu);
    s3_instruction(c, 0x00931c7fu, 1u, 0x50ull, 0x0ull);
    {   /* 00931c7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931c80u, 6u, 0x2ab88b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x2ab8u);  /* 00931c80 LEA ECX,dword ptr [EBX + 0x2ab8] */
    s3_instruction(c, 0x00931c86u, 5u, 0xffc94b74e8ull, 0x0ull);
    {   /* 00931c86 CALL 0x5c67ff */
        c->r[4] -= 4; wr32(c->r[4], 0x931c8bu);
        CALL_FN(005c67ff);
    }
    s3_verify_return(c, 0x00931c8bu);
    s3_instruction(c, 0x00931c8bu, 2u, 0xff33ull, 0x0ull);
    {   /* 00931c8b XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00931c8d: ;
    s3_instruction(c, 0x00931c8du, 6u, 0x1edc838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x1edcu));  /* 00931c8d MOV EAX,dword ptr [EBX + 0x1edc] */
    s3_instruction(c, 0x00931c93u, 4u, 0x4074c8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + c->r[0] + 0x4u));  /* 00931c93 MOV ECX,dword ptr [EDI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x00931c97u, 2u, 0xce3bull, 0x0ull);
    {   /* 00931c97 CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931c99u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00931ca7; }  /* 00931c99 JE 0x931ca7 */
    s3_instruction(c, 0x00931c9bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00931c9b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00931c9du, 2u, 0x10ffull, 0x0ull);
    {   /* 00931c9d CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x931c9fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00931c9fu);
    s3_instruction(c, 0x00931c9fu, 3u, 0x8c783ull, 0x0ull);
    {   /* 00931c9f ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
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
    s3_instruction(c, 0x00931ca2u, 3u, 0x18ff83ull, 0x0ull);
    {   /* 00931ca2 CMP EDI,0x18 */
        uint32_t a_ = c->r[7], b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931ca5u, 2u, 0xe67cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00931c8d; }  /* 00931ca5 JL 0x931c8d */
L_00931ca7: ;
    s3_instruction(c, 0x00931ca7u, 6u, 0x1f74bb8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x1f74u));  /* 00931ca7 MOV EDI,dword ptr [EBX + 0x1f74] */
L_00931cad: ;
    s3_instruction(c, 0x00931cadu, 2u, 0xfe3bull, 0x0ull);
    {   /* 00931cad CMP EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931cafu, 2u, 0x6974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00931d1a; }  /* 00931caf JE 0x931d1a */
    s3_instruction(c, 0x00931cb1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00931cb1 MOV ECX,EDI */
    s3_instruction(c, 0x00931cb3u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00931cb3 MOV EAX,EDI */
    s3_instruction(c, 0x00931cb5u, 3u, 0xd87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[7]));  /* 00931cb5 MOV dword ptr [EBP + -0x28],EDI */
    s3_instruction(c, 0x00931cb8u, 3u, 0xf0c783ull, 0x0ull);
    {   /* 00931cb8 ADD EDI,-0x10 */
        uint32_t a_ = c->r[7], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00931cbbu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00931cbb NEG EAX */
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
    s3_instruction(c, 0x00931cbdu, 2u, 0xc01bull, 0x0ull);
    {   /* 00931cbd SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931cbfu, 2u, 0xc723ull, 0x0ull);
    {   /* 00931cbf AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931cc1u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00931cc1 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00931cc4u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00931cc4 MOV EDX,EAX */
    s3_instruction(c, 0x00931cc6u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00931cc6 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00931cc9u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00931cc9 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x00931ccbu, 2u, 0xd21bull, 0x0ull);
    {   /* 00931ccb SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931ccdu, 2u, 0xd023ull, 0x0ull);
    {   /* 00931ccd AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931ccfu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00931ccf MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00931cd2u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00931cd2 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00931cd5u, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 00931cd5 MOV EDI,EDX */
    s3_instruction(c, 0x00931cd7u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00931cd7 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00931cdau, 5u, 0x11f28e8ull, 0x0ull);
    {   /* 00931cda CALL 0x943c07 */
        c->r[4] -= 4; wr32(c->r[4], 0x931cdfu);
        recomp_call(c, 0x943c07u);
    }
    s3_verify_return(c, 0x00931cdfu);
    s3_instruction(c, 0x00931cdfu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00931cdf MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00931ce2u, 2u, 0xce3bull, 0x0ull);
    {   /* 00931ce2 CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931ce4u, 7u, 0x33fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x33u));  /* 00931ce4 MOV dword ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x00931cebu, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00931d0c; }  /* 00931ceb JE 0x931d0c */
    s3_instruction(c, 0x00931cedu, 5u, 0xffc5df2ce8ull, 0x0ull);
    {   /* 00931ced CALL 0x58fc1e */
        c->r[4] -= 4; wr32(c->r[4], 0x931cf2u);
        CALL_FN(0058fc1e);
    }
    s3_verify_return(c, 0x00931cf2u);
    s3_instruction(c, 0x00931cf2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00931cf2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931cf4u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00931d0c; }  /* 00931cf4 JE 0x931d0c */
    s3_instruction(c, 0x00931cf6u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00931cf6 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00931cf9u, 5u, 0x11f26e8ull, 0x0ull);
    {   /* 00931cf9 CALL 0x943c24 */
        c->r[4] -= 4; wr32(c->r[4], 0x931cfeu);
        recomp_call(c, 0x943c24u);
    }
    s3_verify_return(c, 0x00931cfeu);
    s3_instruction(c, 0x00931cfeu, 3u, 0xd875ffull, 0x0ull);
    {   /* 00931cfe PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931d01u, 6u, 0x1f688b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x1f68u);  /* 00931d01 LEA ECX,dword ptr [EBX + 0x1f68] */
    s3_instruction(c, 0x00931d07u, 5u, 0x12726e8ull, 0x0ull);
    {   /* 00931d07 CALL 0x944432 */
        c->r[4] -= 4; wr32(c->r[4], 0x931d0cu);
        CALL_FN(00944432);
    }
    s3_verify_return(c, 0x00931d0cu);
L_00931d0c: ;
    s3_instruction(c, 0x00931d0cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00931d0c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931d10u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00931d10 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00931d13u, 5u, 0x11f0ce8ull, 0x0ull);
    {   /* 00931d13 CALL 0x943c24 */
        c->r[4] -= 4; wr32(c->r[4], 0x931d18u);
        recomp_call(c, 0x943c24u);
    }
    s3_verify_return(c, 0x00931d18u);
    s3_instruction(c, 0x00931d18u, 2u, 0x93ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00931cad;  /* 00931d18 JMP 0x931cad */
L_00931d1a: ;
    s3_instruction(c, 0x00931d1au, 2u, 0x36aull, 0x0ull);
    {   /* 00931d1a PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931d1cu, 1u, 0x56ull, 0x0ull);
    {   /* 00931d1c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931d1du, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00931d1d LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00931d20u, 5u, 0xffad1286e8ull, 0x0ull);
    {   /* 00931d20 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x931d25u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00931d25u);
    s3_instruction(c, 0x00931d25u, 6u, 0x1f98b339ull, 0x0ull);
    {   /* 00931d25 CMP dword ptr [EBX + 0x1f98],ESI */
        uint32_t ad_ = (c->r[3] + 0x1f98u);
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
    s3_instruction(c, 0x00931d2bu, 7u, 0x34fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x34u));  /* 00931d2b MOV dword ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x00931d32u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00931d3e; }  /* 00931d32 JNE 0x931d3e */
    s3_instruction(c, 0x00931d34u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00931d34 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931d39u, 5u, 0x12e0a6e8ull, 0x0ull);
    {   /* 00931d39 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x931d3eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00931d3eu);
L_00931d3e: ;
    s3_instruction(c, 0x00931d3eu, 6u, 0x1f988b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x1f98u));  /* 00931d3e MOV ECX,dword ptr [EBX + 0x1f98] */
    s3_instruction(c, 0x00931d44u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00931d44 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00931d47u, 1u, 0x50ull, 0x0ull);
    {   /* 00931d47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931d48u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00931d48 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00931d4bu, 1u, 0x50ull, 0x0ull);
    {   /* 00931d4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931d4cu, 5u, 0xffaf3fdde8ull, 0x0ull);
    {   /* 00931d4c CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x931d51u);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x00931d51u);
    s3_instruction(c, 0x00931d51u, 1u, 0x56ull, 0x0ull);
    {   /* 00931d51 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931d52u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00931d52 MOV ECX,EAX */
    s3_instruction(c, 0x00931d54u, 4u, 0x35fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x35u));  /* 00931d54 MOV byte ptr [EBP + -0x4],0x35 */
    s3_instruction(c, 0x00931d58u, 5u, 0xffae282fe8ull, 0x0ull);
    {   /* 00931d58 CALL 0x41458c */
        c->r[4] -= 4; wr32(c->r[4], 0x931d5du);
        recomp_call(c, 0x41458cu);
    }
    s3_verify_return(c, 0x00931d5du);
    s3_instruction(c, 0x00931d5du, 2u, 0xc084ull, 0x0ull);
    {   /* 00931d5d TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931d5fu, 2u, 0x2e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00931d8f; }  /* 00931d5f JNE 0x931d8f */
    s3_instruction(c, 0x00931d61u, 6u, 0x1f98b339ull, 0x0ull);
    {   /* 00931d61 CMP dword ptr [EBX + 0x1f98],ESI */
        uint32_t ad_ = (c->r[3] + 0x1f98u);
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
    s3_instruction(c, 0x00931d67u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00931d73; }  /* 00931d67 JNE 0x931d73 */
    s3_instruction(c, 0x00931d69u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00931d69 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931d6eu, 5u, 0x12e071e8ull, 0x0ull);
    {   /* 00931d6e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x931d73u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00931d73u);
L_00931d73: ;
    s3_instruction(c, 0x00931d73u, 6u, 0x1f988b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x1f98u));  /* 00931d73 MOV ECX,dword ptr [EBX + 0x1f98] */
    s3_instruction(c, 0x00931d79u, 5u, 0xffb120b8e8ull, 0x0ull);
    {   /* 00931d79 CALL 0x443e36 */
        c->r[4] -= 4; wr32(c->r[4], 0x931d7eu);
        recomp_call(c, 0x443e36u);
    }
    s3_verify_return(c, 0x00931d7eu);
    s3_instruction(c, 0x00931d7eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00931d7e NEG EAX */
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
    s3_instruction(c, 0x00931d80u, 2u, 0xc01aull, 0x0ull);
    {   /* 00931d80 SBB AL,AL */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931d82u, 2u, 0xc0feull, 0x0ull);
    {   /* 00931d82 INC AL */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931d84u, 3u, 0xf34588ull, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)((uint8_t)c->r[0]));  /* 00931d84 MOV byte ptr [EBP + -0xd],AL */
    s3_instruction(c, 0x00931d87u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00931d8f; }  /* 00931d87 JE 0x931d8f */
    s3_instruction(c, 0x00931d89u, 4u, 0x1f345c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)(0x1u));  /* 00931d89 MOV byte ptr [EBP + -0xd],0x1 */
    s3_instruction(c, 0x00931d8du, 2u, 0x4ebull, 0x0ull);
    goto L_00931d93;  /* 00931d8d JMP 0x931d93 */
L_00931d8f: ;
    s3_instruction(c, 0x00931d8fu, 4u, 0xf36580ull, 0x0ull);
    {   /* 00931d8f AND byte ptr [EBP + -0xd],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff3u);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00931d93: ;
    s3_instruction(c, 0x00931d93u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00931d93 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00931d96u, 5u, 0xffae3910e8ull, 0x0ull);
    {   /* 00931d96 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x931d9bu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00931d9bu);
    s3_instruction(c, 0x00931d9bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00931d9b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931d9fu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00931d9f LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00931da2u, 1u, 0x50ull, 0x0ull);
    {   /* 00931da2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931da3u, 5u, 0xffad0b75e8ull, 0x0ull);
    {   /* 00931da3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x931da8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00931da8u);
    s3_instruction(c, 0x00931da8u, 2u, 0xc63bull, 0x0ull);
    {   /* 00931da8 CMP EAX,ESI */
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
    s3_instruction(c, 0x00931daau, 1u, 0x59ull, 0x0ull);
    {   /* 00931daa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00931dabu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00931db3; }  /* 00931dab JGE 0x931db3 */
    s3_instruction(c, 0x00931dadu, 1u, 0x50ull, 0x0ull);
    {   /* 00931dad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931daeu, 5u, 0x12e031e8ull, 0x0ull);
    {   /* 00931dae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x931db3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00931db3u);
L_00931db3: ;
    s3_instruction(c, 0x00931db3u, 4u, 0xf37d80ull, 0x0ull);
    {   /* 00931db3 CMP byte ptr [EBP + -0xd],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff3u);
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931db7u, 2u, 0x5874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00931e11; }  /* 00931db7 JE 0x931e11 */
    s3_instruction(c, 0x00931db9u, 2u, 0x36aull, 0x0ull);
    {   /* 00931db9 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931dbbu, 2u, 0xfe6aull, 0x0ull);
    {   /* 00931dbb PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931dbdu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00931dbd LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00931dc0u, 5u, 0xffad11e6e8ull, 0x0ull);
    {   /* 00931dc0 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x931dc5u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00931dc5u);
    s3_instruction(c, 0x00931dc5u, 6u, 0x1f98b339ull, 0x0ull);
    {   /* 00931dc5 CMP dword ptr [EBX + 0x1f98],ESI */
        uint32_t ad_ = (c->r[3] + 0x1f98u);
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
    s3_instruction(c, 0x00931dcbu, 7u, 0x36fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x36u));  /* 00931dcb MOV dword ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x00931dd2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00931dde; }  /* 00931dd2 JNE 0x931dde */
    s3_instruction(c, 0x00931dd4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00931dd4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931dd9u, 5u, 0x12e006e8ull, 0x0ull);
    {   /* 00931dd9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x931ddeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00931ddeu);
L_00931dde: ;
    s3_instruction(c, 0x00931ddeu, 6u, 0x1f988b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x1f98u));  /* 00931dde MOV ECX,dword ptr [EBX + 0x1f98] */
    s3_instruction(c, 0x00931de4u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00931de4 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00931de7u, 1u, 0x50ull, 0x0ull);
    {   /* 00931de7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931de8u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00931de8 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00931debu, 1u, 0x50ull, 0x0ull);
    {   /* 00931deb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931decu, 5u, 0xffae260ae8ull, 0x0ull);
    {   /* 00931dec CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x931df1u);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x00931df1u);
    s3_instruction(c, 0x00931df1u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00931df1 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00931df4u, 5u, 0xffae38b2e8ull, 0x0ull);
    {   /* 00931df4 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x931df9u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00931df9u);
    s3_instruction(c, 0x00931df9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00931df9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931dfdu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00931dfd LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00931e00u, 1u, 0x50ull, 0x0ull);
    {   /* 00931e00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931e01u, 5u, 0xffad0b17e8ull, 0x0ull);
    {   /* 00931e01 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x931e06u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00931e06u);
    s3_instruction(c, 0x00931e06u, 2u, 0xc63bull, 0x0ull);
    {   /* 00931e06 CMP EAX,ESI */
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
    s3_instruction(c, 0x00931e08u, 1u, 0x59ull, 0x0ull);
    {   /* 00931e08 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00931e09u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00931e11; }  /* 00931e09 JGE 0x931e11 */
    s3_instruction(c, 0x00931e0bu, 1u, 0x50ull, 0x0ull);
    {   /* 00931e0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931e0cu, 5u, 0x12dfd3e8ull, 0x0ull);
    {   /* 00931e0c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x931e11u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00931e11u);
L_00931e11: ;
    s3_instruction(c, 0x00931e11u, 6u, 0x2a80838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x2a80u));  /* 00931e11 MOV EAX,dword ptr [EBX + 0x2a80] */
    s3_instruction(c, 0x00931e17u, 2u, 0xc63bull, 0x0ull);
    {   /* 00931e17 CMP EAX,ESI */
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
    s3_instruction(c, 0x00931e19u, 6u, 0x34e840full, 0x0ull);
    if (c->eflags_zf) { goto L_0093216d; }  /* 00931e19 JE 0x93216d */
    s3_instruction(c, 0x00931e1fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00931e1f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00931e22u, 2u, 0x82bull, 0x0ull);
    {   /* 00931e22 SUB ECX,dword ptr [EAX] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[0]);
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
    s3_instruction(c, 0x00931e24u, 6u, 0x343880full, 0x0ull);
    if (c->eflags_sf) { goto L_0093216d; }  /* 00931e24 JS 0x93216d */
    s3_instruction(c, 0x00931e2au, 6u, 0x568b339ull, 0x0ull);
    {   /* 00931e2a CMP dword ptr [EBX + 0x568],ESI */
        uint32_t ad_ = (c->r[3] + 0x568u);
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
    s3_instruction(c, 0x00931e30u, 6u, 0x337850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0093216d; }  /* 00931e30 JNE 0x93216d */
    s3_instruction(c, 0x00931e36u, 3u, 0x10408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x10u));  /* 00931e36 MOV EAX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00931e39u, 2u, 0xc63bull, 0x0ull);
    {   /* 00931e39 CMP EAX,ESI */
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
    s3_instruction(c, 0x00931e3bu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00931e4a; }  /* 00931e3b JE 0x931e4a */
    s3_instruction(c, 0x00931e3du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00931e3d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00931e3fu, 2u, 0xc63bull, 0x0ull);
    {   /* 00931e3f CMP EAX,ESI */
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
    s3_instruction(c, 0x00931e41u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00931e4a; }  /* 00931e41 JE 0x931e4a */
    s3_instruction(c, 0x00931e43u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00931e43 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00931e46u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 00931e46 SHR EAX,0x1 */
    s3_instruction(c, 0x00931e48u, 2u, 0x2ebull, 0x0ull);
    goto L_00931e4c;  /* 00931e48 JMP 0x931e4c */
L_00931e4a: ;
    s3_instruction(c, 0x00931e4au, 2u, 0xc033ull, 0x0ull);
    {   /* 00931e4a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00931e4c: ;
    s3_instruction(c, 0x00931e4cu, 2u, 0xc63bull, 0x0ull);
    {   /* 00931e4c CMP EAX,ESI */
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
    s3_instruction(c, 0x00931e4eu, 2u, 0x4d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00931e9d; }  /* 00931e4e JE 0x931e9d */
    s3_instruction(c, 0x00931e50u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00931e50 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00931e52u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00931e52 MOV ECX,EBX */
    s3_instruction(c, 0x00931e54u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00931e54 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x931e57u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00931e57u);
    s3_instruction(c, 0x00931e57u, 2u, 0xc085ull, 0x0ull);
    {   /* 00931e57 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931e59u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00931e60; }  /* 00931e59 JE 0x931e60 */
    s3_instruction(c, 0x00931e5bu, 2u, 0x646aull, 0x0ull);
    {   /* 00931e5b PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931e5du, 1u, 0x58ull, 0x0ull);
    {   /* 00931e5d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00931e5eu, 2u, 0x1eebull, 0x0ull);
    goto L_00931e7e;  /* 00931e5e JMP 0x931e7e */
L_00931e60: ;
    s3_instruction(c, 0x00931e60u, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 00931e60 MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00931e63u, 3u, 0x47b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x4u);  /* 00931e63 LEA EDI,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00931e66u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00931e66 MOV ECX,EDI */
    s3_instruction(c, 0x00931e68u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00931e68 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x931e6bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00931e6bu);
    s3_instruction(c, 0x00931e6bu, 3u, 0x470ffull, 0x0ull);
    {   /* 00931e6b PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931e6eu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00931e6e MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00931e70u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00931e70 MOV ECX,EDI */
    s3_instruction(c, 0x00931e72u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00931e72 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x931e75u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00931e75u);
    s3_instruction(c, 0x00931e75u, 2u, 0x30ffull, 0x0ull);
    {   /* 00931e75 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931e77u, 5u, 0x57677e8ull, 0x0ull);
    {   /* 00931e77 CALL 0x9894f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x931e7cu);
        recomp_call(c, 0x9894f3u);
    }
    s3_verify_return(c, 0x00931e7cu);
    s3_instruction(c, 0x00931e7cu, 1u, 0x59ull, 0x0ull);
    {   /* 00931e7c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00931e7du, 1u, 0x59ull, 0x0ull);
    {   /* 00931e7d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00931e7e: ;
    s3_instruction(c, 0x00931e7eu, 6u, 0x2a808b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x2a80u));  /* 00931e7e MOV ECX,dword ptr [EBX + 0x2a80] */
    s3_instruction(c, 0x00931e84u, 3u, 0x10498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x10u));  /* 00931e84 MOV ECX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x00931e87u, 2u, 0xce3bull, 0x0ull);
    {   /* 00931e87 CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931e89u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00931e8f; }  /* 00931e89 JE 0x931e8f */
    s3_instruction(c, 0x00931e8bu, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 00931e8b MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x00931e8du, 2u, 0x2ebull, 0x0ull);
    goto L_00931e91;  /* 00931e8d JMP 0x931e91 */
L_00931e8f: ;
    s3_instruction(c, 0x00931e8fu, 2u, 0xc933ull, 0x0ull);
    {   /* 00931e8f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00931e91: ;
    s3_instruction(c, 0x00931e91u, 1u, 0x50ull, 0x0ull);
    {   /* 00931e91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931e92u, 2u, 0x276aull, 0x0ull);
    {   /* 00931e92 PUSH 0x27 */
        uint32_t v_ = 0x27u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931e94u, 1u, 0x51ull, 0x0ull);
    {   /* 00931e94 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931e95u, 5u, 0x584b0e8ull, 0x0ull);
    {   /* 00931e95 CALL 0x98a34a */
        c->r[4] -= 4; wr32(c->r[4], 0x931e9au);
        recomp_call(c, 0x98a34au);
    }
    s3_verify_return(c, 0x00931e9au);
    s3_instruction(c, 0x00931e9au, 3u, 0xcc483ull, 0x0ull);
    {   /* 00931e9a ADD ESP,0xc */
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
L_00931e9d: ;
    s3_instruction(c, 0x00931e9du, 6u, 0x2a80838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x2a80u));  /* 00931e9d MOV EAX,dword ptr [EBX + 0x2a80] */
    s3_instruction(c, 0x00931ea3u, 3u, 0xc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 00931ea3 MOV EAX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00931ea6u, 2u, 0xc63bull, 0x0ull);
    {   /* 00931ea6 CMP EAX,ESI */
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
    s3_instruction(c, 0x00931ea8u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00931eb7; }  /* 00931ea8 JE 0x931eb7 */
    s3_instruction(c, 0x00931eaau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00931eaa MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00931eacu, 2u, 0xc63bull, 0x0ull);
    {   /* 00931eac CMP EAX,ESI */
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
    s3_instruction(c, 0x00931eaeu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00931eb7; }  /* 00931eae JE 0x931eb7 */
    s3_instruction(c, 0x00931eb0u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00931eb0 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00931eb3u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 00931eb3 SHR EAX,0x1 */
    s3_instruction(c, 0x00931eb5u, 2u, 0x2ebull, 0x0ull);
    goto L_00931eb9;  /* 00931eb5 JMP 0x931eb9 */
L_00931eb7: ;
    s3_instruction(c, 0x00931eb7u, 2u, 0xc033ull, 0x0ull);
    {   /* 00931eb7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00931eb9: ;
    s3_instruction(c, 0x00931eb9u, 2u, 0xc63bull, 0x0ull);
    {   /* 00931eb9 CMP EAX,ESI */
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
    s3_instruction(c, 0x00931ebbu, 6u, 0x2a1840full, 0x0ull);
    if (c->eflags_zf) { goto L_00932162; }  /* 00931ebb JE 0x932162 */
    s3_instruction(c, 0x00931ec1u, 6u, 0x1f98838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x1f98u));  /* 00931ec1 MOV EAX,dword ptr [EBX + 0x1f98] */
    s3_instruction(c, 0x00931ec7u, 1u, 0x51ull, 0x0ull);
    {   /* 00931ec7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931ec8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00931ec8 MOV ECX,ESP */
    s3_instruction(c, 0x00931ecau, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 00931eca MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x00931ecdu, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 00931ecd MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x00931ecfu, 5u, 0xffb00e64e8ull, 0x0ull);
    {   /* 00931ecf CALL 0x432d38 */
        c->r[4] -= 4; wr32(c->r[4], 0x931ed4u);
        recomp_call(c, 0x432d38u);
    }
    s3_verify_return(c, 0x00931ed4u);
    s3_instruction(c, 0x00931ed4u, 6u, 0x2a7cbb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x2a7cu);  /* 00931ed4 LEA EDI,dword ptr [EBX + 0x2a7c] */
    s3_instruction(c, 0x00931edau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00931eda MOV ECX,EDI */
    s3_instruction(c, 0x00931edcu, 7u, 0x37fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x37u));  /* 00931edc MOV dword ptr [EBP + -0x4],0x37 */
    s3_instruction(c, 0x00931ee3u, 5u, 0x119ace8ull, 0x0ull);
    {   /* 00931ee3 CALL 0x943894 */
        c->r[4] -= 4; wr32(c->r[4], 0x931ee8u);
        CALL_FN(00943894);
    }
    s3_verify_return(c, 0x00931ee8u);
    s3_instruction(c, 0x00931ee8u, 3u, 0x870ffull, 0x0ull);
    {   /* 00931ee8 PUSH dword ptr [EAX + 0x8] */
        uint32_t v_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931eebu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00931eeb MOV ECX,EDI */
    s3_instruction(c, 0x00931eedu, 5u, 0x119a2e8ull, 0x0ull);
    {   /* 00931eed CALL 0x943894 */
        c->r[4] -= 4; wr32(c->r[4], 0x931ef2u);
        CALL_FN(00943894);
    }
    s3_verify_return(c, 0x00931ef2u);
    s3_instruction(c, 0x00931ef2u, 1u, 0x51ull, 0x0ull);
    {   /* 00931ef2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931ef3u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00931ef3 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x00931ef6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00931ef6 MOV ECX,ESP */
    s3_instruction(c, 0x00931ef8u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 00931ef8 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x00931efbu, 1u, 0x50ull, 0x0ull);
    {   /* 00931efb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931efcu, 5u, 0xffad330fe8ull, 0x0ull);
    {   /* 00931efc CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x931f01u);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x00931f01u);
    s3_instruction(c, 0x00931f01u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00931f01 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931f05u, 5u, 0x117f2e8ull, 0x0ull);
    {   /* 00931f05 CALL 0x9436fc */
        c->r[4] -= 4; wr32(c->r[4], 0x931f0au);
        recomp_call(c, 0x9436fcu);
    }
    s3_verify_return(c, 0x00931f0au);
    s3_instruction(c, 0x00931f0au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00931f0a MOV ECX,EAX */
    s3_instruction(c, 0x00931f0cu, 5u, 0xffae22d7e8ull, 0x0ull);
    {   /* 00931f0c CALL 0x4141e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x931f11u);
        CALL_FN(004141e8);
    }
    s3_verify_return(c, 0x00931f11u);
    s3_instruction(c, 0x00931f11u, 2u, 0x36aull, 0x0ull);
    {   /* 00931f11 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931f13u, 1u, 0x56ull, 0x0ull);
    {   /* 00931f13 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931f14u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00931f14 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00931f17u, 5u, 0xffad108fe8ull, 0x0ull);
    {   /* 00931f17 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x931f1cu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00931f1cu);
    s3_instruction(c, 0x00931f1cu, 6u, 0x1f98b339ull, 0x0ull);
    {   /* 00931f1c CMP dword ptr [EBX + 0x1f98],ESI */
        uint32_t ad_ = (c->r[3] + 0x1f98u);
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
    s3_instruction(c, 0x00931f22u, 7u, 0x39fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x39u));  /* 00931f22 MOV dword ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x00931f29u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00931f35; }  /* 00931f29 JNE 0x931f35 */
    s3_instruction(c, 0x00931f2bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00931f2b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931f30u, 5u, 0x12deafe8ull, 0x0ull);
    {   /* 00931f30 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x931f35u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00931f35u);
L_00931f35: ;
    s3_instruction(c, 0x00931f35u, 6u, 0x1f988b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x1f98u));  /* 00931f35 MOV ECX,dword ptr [EBX + 0x1f98] */
    s3_instruction(c, 0x00931f3bu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00931f3b LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00931f3eu, 1u, 0x50ull, 0x0ull);
    {   /* 00931f3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931f3fu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00931f3f LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00931f42u, 1u, 0x50ull, 0x0ull);
    {   /* 00931f42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931f43u, 5u, 0xffaf3de6e8ull, 0x0ull);
    {   /* 00931f43 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x931f48u);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x00931f48u);
    s3_instruction(c, 0x00931f48u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00931f48 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00931f4bu, 1u, 0x50ull, 0x0ull);
    {   /* 00931f4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931f4cu, 4u, 0x3bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3bu));  /* 00931f4c MOV byte ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x00931f50u, 5u, 0xffad09c8e8ull, 0x0ull);
    {   /* 00931f50 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x931f55u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00931f55u);
    s3_instruction(c, 0x00931f55u, 2u, 0xc63bull, 0x0ull);
    {   /* 00931f55 CMP EAX,ESI */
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
    s3_instruction(c, 0x00931f57u, 1u, 0x59ull, 0x0ull);
    {   /* 00931f57 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00931f58u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00931f60; }  /* 00931f58 JGE 0x931f60 */
    s3_instruction(c, 0x00931f5au, 1u, 0x50ull, 0x0ull);
    {   /* 00931f5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931f5bu, 5u, 0x12de84e8ull, 0x0ull);
    {   /* 00931f5b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x931f60u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00931f60u);
L_00931f60: ;
    s3_instruction(c, 0x00931f60u, 1u, 0x56ull, 0x0ull);
    {   /* 00931f60 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931f61u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00931f61 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00931f64u, 5u, 0xffae2623e8ull, 0x0ull);
    {   /* 00931f64 CALL 0x41458c */
        c->r[4] -= 4; wr32(c->r[4], 0x931f69u);
        recomp_call(c, 0x41458cu);
    }
    s3_verify_return(c, 0x00931f69u);
    s3_instruction(c, 0x00931f69u, 2u, 0xc084ull, 0x0ull);
    {   /* 00931f69 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931f6bu, 6u, 0x1e3850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00932154; }  /* 00931f6b JNE 0x932154 */
    s3_instruction(c, 0x00931f71u, 7u, 0x1f98bb83ull, 0x0ull);
    {   /* 00931f71 CMP dword ptr [EBX + 0x1f98],0x0 */
        uint32_t ad_ = (c->r[3] + 0x1f98u);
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
    s3_instruction(c, 0x00931f78u, 6u, 0x2a80bb8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x2a80u));  /* 00931f78 MOV EDI,dword ptr [EBX + 0x2a80] */
    s3_instruction(c, 0x00931f7eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00931f8a; }  /* 00931f7e JNE 0x931f8a */
    s3_instruction(c, 0x00931f80u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00931f80 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931f85u, 5u, 0x12de5ae8ull, 0x0ull);
    {   /* 00931f85 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x931f8au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00931f8au);
L_00931f8a: ;
    s3_instruction(c, 0x00931f8au, 6u, 0x1f98b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x1f98u));  /* 00931f8a MOV ESI,dword ptr [EBX + 0x1f98] */
    s3_instruction(c, 0x00931f90u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00931f90 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00931f92u, 2u, 0xc033ull, 0x0ull);
    {   /* 00931f92 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931f94u, 3u, 0x44739ull, 0x0ull);
    {   /* 00931f94 CMP dword ptr [EDI + 0x4],EAX */
        uint32_t ad_ = (c->r[7] + 0x4u);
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
    s3_instruction(c, 0x00931f97u, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00931f97 SETE AL */
    s3_instruction(c, 0x00931f9au, 1u, 0x50ull, 0x0ull);
    {   /* 00931f9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931f9bu, 1u, 0x56ull, 0x0ull);
    {   /* 00931f9b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931f9cu, 6u, 0xd891ffull, 0x0ull);
    {   /* 00931f9c CALL dword ptr [ECX + 0xd8] */
        uint32_t t_ = rd32((c->r[1] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x931fa2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00931fa2u);
    s3_instruction(c, 0x00931fa2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00931fa2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931fa4u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00931fb2; }  /* 00931fa4 JGE 0x931fb2 */
    s3_instruction(c, 0x00931fa6u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00931fa6 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931fabu, 1u, 0x56ull, 0x0ull);
    {   /* 00931fab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931facu, 1u, 0x50ull, 0x0ull);
    {   /* 00931fac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931fadu, 5u, 0x12de40e8ull, 0x0ull);
    {   /* 00931fad CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x931fb2u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00931fb2u);
L_00931fb2: ;
    s3_instruction(c, 0x00931fb2u, 6u, 0x2a80838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x2a80u));  /* 00931fb2 MOV EAX,dword ptr [EBX + 0x2a80] */
    s3_instruction(c, 0x00931fb8u, 4u, 0x5d087883ull, 0x0ull);
    {   /* 00931fb8 CMP dword ptr [EAX + 0x8],0x5d */
        uint32_t ad_ = (c->r[0] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x5du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00931fbcu, 2u, 0x7675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00932034; }  /* 00931fbc JNE 0x932034 */
    s3_instruction(c, 0x00931fbeu, 6u, 0x1144838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x1144u));  /* 00931fbe MOV EAX,dword ptr [EBX + 0x1144] */
    s3_instruction(c, 0x00931fc4u, 2u, 0x16aull, 0x0ull);
    {   /* 00931fc4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931fc6u, 1u, 0x50ull, 0x0ull);
    {   /* 00931fc6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931fc7u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00931fc7 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00931fcau, 5u, 0xffadf010e8ull, 0x0ull);
    {   /* 00931fca CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x931fcfu);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x00931fcfu);
    s3_instruction(c, 0x00931fcfu, 7u, 0x1f98bb83ull, 0x0ull);
    {   /* 00931fcf CMP dword ptr [EBX + 0x1f98],0x0 */
        uint32_t ad_ = (c->r[3] + 0x1f98u);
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
    s3_instruction(c, 0x00931fd6u, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 00931fd6 MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x00931fdau, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00931fe6; }  /* 00931fda JNE 0x931fe6 */
    s3_instruction(c, 0x00931fdcu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00931fdc PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931fe1u, 5u, 0x12ddfee8ull, 0x0ull);
    {   /* 00931fe1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x931fe6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00931fe6u);
L_00931fe6: ;
    s3_instruction(c, 0x00931fe6u, 6u, 0x1f98838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x1f98u));  /* 00931fe6 MOV EAX,dword ptr [EBX + 0x1f98] */
    s3_instruction(c, 0x00931fecu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00931fec MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00931feeu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00931fee SUB ESP,0x10 */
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
    s3_instruction(c, 0x00931ff1u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00931ff1 MOV EDI,ESP */
    s3_instruction(c, 0x00931ff3u, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 00931ff3 LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00931ff6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00931ff6 MOVSD */
    s3_instruction(c, 0x00931ff7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00931ff7 MOVSD */
    s3_instruction(c, 0x00931ff8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00931ff8 MOVSD */
    s3_instruction(c, 0x00931ff9u, 1u, 0x50ull, 0x0ull);
    {   /* 00931ff9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00931ffau, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00931ffa MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00931ffdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00931ffd MOVSD */
    s3_instruction(c, 0x00931ffeu, 3u, 0x6451ffull, 0x0ull);
    {   /* 00931ffe CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x932001u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00932001u);
    s3_instruction(c, 0x00932001u, 2u, 0xc085ull, 0x0ull);
    {   /* 00932001 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932003u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00932013; }  /* 00932003 JGE 0x932013 */
    s3_instruction(c, 0x00932005u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00932005 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093200au, 3u, 0xd875ffull, 0x0ull);
    {   /* 0093200a PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093200du, 1u, 0x50ull, 0x0ull);
    {   /* 0093200d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093200eu, 5u, 0x12dddfe8ull, 0x0ull);
    {   /* 0093200e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x932013u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00932013u);
L_00932013: ;
    s3_instruction(c, 0x00932013u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00932013 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00932016u, 1u, 0x50ull, 0x0ull);
    {   /* 00932016 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932017u, 4u, 0x3bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3bu));  /* 00932017 MOV byte ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x0093201bu, 5u, 0xffad08fde8ull, 0x0ull);
    {   /* 0093201b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x932020u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00932020u);
    s3_instruction(c, 0x00932020u, 2u, 0xc085ull, 0x0ull);
    {   /* 00932020 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932022u, 1u, 0x59ull, 0x0ull);
    {   /* 00932022 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00932023u, 6u, 0x8b8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009320b4; }  /* 00932023 JGE 0x9320b4 */
    s3_instruction(c, 0x00932029u, 1u, 0x50ull, 0x0ull);
    {   /* 00932029 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093202au, 5u, 0x12ddb5e8ull, 0x0ull);
    {   /* 0093202a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93202fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093202fu);
    s3_instruction(c, 0x0093202fu, 5u, 0x80e9ull, 0x0ull);
    goto L_009320b4;  /* 0093202f JMP 0x9320b4 */
L_00932034: ;
    s3_instruction(c, 0x00932034u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00932034 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00932037u, 1u, 0x50ull, 0x0ull);
    {   /* 00932037 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932038u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00932038 MOV ECX,EBX */
    s3_instruction(c, 0x0093203au, 5u, 0xffb7b3ece8ull, 0x0ull);
    {   /* 0093203a CALL 0x4ad42b */
        c->r[4] -= 4; wr32(c->r[4], 0x93203fu);
        recomp_call(c, 0x4ad42bu);
    }
    s3_verify_return(c, 0x0093203fu);
    s3_instruction(c, 0x0093203fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0093203f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00932041u, 2u, 0x16aull, 0x0ull);
    {   /* 00932041 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932043u, 1u, 0x50ull, 0x0ull);
    {   /* 00932043 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932044u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00932044 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00932047u, 5u, 0xffadef93e8ull, 0x0ull);
    {   /* 00932047 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x93204cu);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0093204cu);
    s3_instruction(c, 0x0093204cu, 7u, 0x1f98bb83ull, 0x0ull);
    {   /* 0093204c CMP dword ptr [EBX + 0x1f98],0x0 */
        uint32_t ad_ = (c->r[3] + 0x1f98u);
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
    s3_instruction(c, 0x00932053u, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 00932053 MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x00932057u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00932063; }  /* 00932057 JNE 0x932063 */
    s3_instruction(c, 0x00932059u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00932059 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093205eu, 5u, 0x12dd81e8ull, 0x0ull);
    {   /* 0093205e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x932063u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00932063u);
L_00932063: ;
    s3_instruction(c, 0x00932063u, 6u, 0x1f98838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x1f98u));  /* 00932063 MOV EAX,dword ptr [EBX + 0x1f98] */
    s3_instruction(c, 0x00932069u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00932069 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0093206bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0093206b SUB ESP,0x10 */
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
    s3_instruction(c, 0x0093206eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0093206e MOV EDI,ESP */
    s3_instruction(c, 0x00932070u, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 00932070 LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00932073u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00932073 MOVSD */
    s3_instruction(c, 0x00932074u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00932074 MOVSD */
    s3_instruction(c, 0x00932075u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00932075 MOVSD */
    s3_instruction(c, 0x00932076u, 1u, 0x50ull, 0x0ull);
    {   /* 00932076 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932077u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00932077 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0093207au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093207a MOVSD */
    s3_instruction(c, 0x0093207bu, 3u, 0x6451ffull, 0x0ull);
    {   /* 0093207b CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x93207eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0093207eu);
    s3_instruction(c, 0x0093207eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0093207e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932080u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00932090; }  /* 00932080 JGE 0x932090 */
    s3_instruction(c, 0x00932082u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00932082 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932087u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00932087 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093208au, 1u, 0x50ull, 0x0ull);
    {   /* 0093208a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093208bu, 5u, 0x12dd62e8ull, 0x0ull);
    {   /* 0093208b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x932090u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00932090u);
L_00932090: ;
    s3_instruction(c, 0x00932090u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00932090 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00932093u, 1u, 0x50ull, 0x0ull);
    {   /* 00932093 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932094u, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 00932094 MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x00932098u, 5u, 0xffad0880e8ull, 0x0ull);
    {   /* 00932098 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93209du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093209du);
    s3_instruction(c, 0x0093209du, 2u, 0xc085ull, 0x0ull);
    {   /* 0093209d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093209fu, 1u, 0x59ull, 0x0ull);
    {   /* 0093209f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009320a0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009320a8; }  /* 009320a0 JGE 0x9320a8 */
    s3_instruction(c, 0x009320a2u, 1u, 0x50ull, 0x0ull);
    {   /* 009320a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009320a3u, 5u, 0x12dd3ce8ull, 0x0ull);
    {   /* 009320a3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9320a8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009320a8u);
L_009320a8: ;
    s3_instruction(c, 0x009320a8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 009320a8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009320abu, 4u, 0x3bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3bu));  /* 009320ab MOV byte ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x009320afu, 5u, 0xffae35eae8ull, 0x0ull);
    {   /* 009320af CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x9320b4u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x009320b4u);
L_009320b4: ;
    s3_instruction(c, 0x009320b4u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 009320b4 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x009320b9u, 1u, 0x56ull, 0x0ull);
    {   /* 009320b9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009320bau, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 009320ba LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009320bdu, 5u, 0xffad0ec3e8ull, 0x0ull);
    {   /* 009320bd CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9320c2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009320c2u);
    s3_instruction(c, 0x009320c2u, 1u, 0x56ull, 0x0ull);
    {   /* 009320c2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009320c3u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 009320c3 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009320c6u, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 009320c6 MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x009320cau, 5u, 0xffad0eb6e8ull, 0x0ull);
    {   /* 009320ca CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9320cfu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009320cfu);
    s3_instruction(c, 0x009320cfu, 7u, 0x1f98bb83ull, 0x0ull);
    {   /* 009320cf CMP dword ptr [EBX + 0x1f98],0x0 */
        uint32_t ad_ = (c->r[3] + 0x1f98u);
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
    s3_instruction(c, 0x009320d6u, 4u, 0x40fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x40u));  /* 009320d6 MOV byte ptr [EBP + -0x4],0x40 */
    s3_instruction(c, 0x009320dau, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009320e6; }  /* 009320da JNE 0x9320e6 */
    s3_instruction(c, 0x009320dcu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009320dc PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009320e1u, 5u, 0x12dcfee8ull, 0x0ull);
    {   /* 009320e1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9320e6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009320e6u);
L_009320e6: ;
    s3_instruction(c, 0x009320e6u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009320e6 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009320e9u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009320e9 MOV EDI,ESP */
    s3_instruction(c, 0x009320ebu, 6u, 0x1f98838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x1f98u));  /* 009320eb MOV EAX,dword ptr [EBX + 0x1f98] */
    s3_instruction(c, 0x009320f1u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 009320f1 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009320f4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009320f4 MOVSD */
    s3_instruction(c, 0x009320f5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009320f5 MOVSD */
    s3_instruction(c, 0x009320f6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009320f6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009320f8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009320f8 MOVSD */
    s3_instruction(c, 0x009320f9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009320f9 MOVSD */
    s3_instruction(c, 0x009320fau, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009320fa SUB ESP,0x10 */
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
    s3_instruction(c, 0x009320fdu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009320fd MOV EDI,ESP */
    s3_instruction(c, 0x009320ffu, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 009320ff LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00932102u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00932102 MOVSD */
    s3_instruction(c, 0x00932103u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00932103 MOVSD */
    s3_instruction(c, 0x00932104u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00932104 MOVSD */
    s3_instruction(c, 0x00932105u, 2u, 0x6aull, 0x0ull);
    {   /* 00932105 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932107u, 1u, 0x50ull, 0x0ull);
    {   /* 00932107 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932108u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00932108 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0093210bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093210b MOVSD */
    s3_instruction(c, 0x0093210cu, 6u, 0x11091ffull, 0x0ull);
    {   /* 0093210c CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x932112u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00932112u);
    s3_instruction(c, 0x00932112u, 2u, 0xc085ull, 0x0ull);
    {   /* 00932112 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932114u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00932124; }  /* 00932114 JGE 0x932124 */
    s3_instruction(c, 0x00932116u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00932116 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093211bu, 3u, 0xd875ffull, 0x0ull);
    {   /* 0093211b PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093211eu, 1u, 0x50ull, 0x0ull);
    {   /* 0093211e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093211fu, 5u, 0x12dccee8ull, 0x0ull);
    {   /* 0093211f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x932124u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00932124u);
L_00932124: ;
    s3_instruction(c, 0x00932124u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00932124 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00932127u, 1u, 0x50ull, 0x0ull);
    {   /* 00932127 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932128u, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 00932128 MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x0093212cu, 5u, 0xffad07ece8ull, 0x0ull);
    {   /* 0093212c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x932131u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00932131u);
    s3_instruction(c, 0x00932131u, 2u, 0xc085ull, 0x0ull);
    {   /* 00932131 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932133u, 1u, 0x59ull, 0x0ull);
    {   /* 00932133 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00932134u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093213c; }  /* 00932134 JGE 0x93213c */
    s3_instruction(c, 0x00932136u, 1u, 0x50ull, 0x0ull);
    {   /* 00932136 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932137u, 5u, 0x12dca8e8ull, 0x0ull);
    {   /* 00932137 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93213cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093213cu);
L_0093213c: ;
    s3_instruction(c, 0x0093213cu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0093213c LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0093213fu, 1u, 0x50ull, 0x0ull);
    {   /* 0093213f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932140u, 4u, 0x3bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3bu));  /* 00932140 MOV byte ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x00932144u, 5u, 0xffad07d4e8ull, 0x0ull);
    {   /* 00932144 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x932149u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00932149u);
    s3_instruction(c, 0x00932149u, 2u, 0xc085ull, 0x0ull);
    {   /* 00932149 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093214bu, 1u, 0x59ull, 0x0ull);
    {   /* 0093214b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093214cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00932154; }  /* 0093214c JGE 0x932154 */
    s3_instruction(c, 0x0093214eu, 1u, 0x50ull, 0x0ull);
    {   /* 0093214e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093214fu, 5u, 0x12dc90e8ull, 0x0ull);
    {   /* 0093214f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x932154u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00932154u);
L_00932154: ;
    s3_instruction(c, 0x00932154u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00932154 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932158u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00932158 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0093215bu, 5u, 0xffae354be8ull, 0x0ull);
    {   /* 0093215b CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x932160u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00932160u);
    s3_instruction(c, 0x00932160u, 2u, 0xf633ull, 0x0ull);
    {   /* 00932160 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00932162: ;
    s3_instruction(c, 0x00932162u, 6u, 0x2a7c8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x2a7cu);  /* 00932162 LEA ECX,dword ptr [EBX + 0x2a7c] */
    s3_instruction(c, 0x00932168u, 5u, 0x11a3ce8ull, 0x0ull);
    {   /* 00932168 CALL 0x943ba9 */
        c->r[4] -= 4; wr32(c->r[4], 0x93216du);
        CALL_FN(00943ba9);
    }
    s3_verify_return(c, 0x0093216du);
L_0093216d: ;
    s3_instruction(c, 0x0093216du, 6u, 0x2a44838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x2a44u));  /* 0093216d MOV EAX,dword ptr [EBX + 0x2a44] */
    s3_instruction(c, 0x00932173u, 2u, 0xc63bull, 0x0ull);
    {   /* 00932173 CMP EAX,ESI */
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
    s3_instruction(c, 0x00932175u, 2u, 0x577dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009321ce; }  /* 00932175 JGE 0x9321ce */
    s3_instruction(c, 0x00932177u, 2u, 0x36aull, 0x0ull);
    {   /* 00932177 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932179u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00932179 MOV ECX,EBX */
    s3_instruction(c, 0x0093217bu, 5u, 0xea41e8ull, 0x0ull);
    {   /* 0093217b CALL 0x940bc1 */
        c->r[4] -= 4; wr32(c->r[4], 0x932180u);
        recomp_call(c, 0x940bc1u);
    }
    s3_verify_return(c, 0x00932180u);
    s3_instruction(c, 0x00932180u, 3u, 0x14788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x14u);  /* 00932180 LEA EDI,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x00932183u, 1u, 0x56ull, 0x0ull);
    {   /* 00932183 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932184u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00932184 MOV ECX,EDI */
    s3_instruction(c, 0x00932186u, 5u, 0xffb12d8ae8ull, 0x0ull);
    {   /* 00932186 CALL 0x444f15 */
        c->r[4] -= 4; wr32(c->r[4], 0x93218bu);
        recomp_call(c, 0x444f15u);
    }
    s3_verify_return(c, 0x0093218bu);
    s3_instruction(c, 0x0093218bu, 2u, 0xc084ull, 0x0ull);
    {   /* 0093218b TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093218du, 6u, 0x12f850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009322c2; }  /* 0093218d JNE 0x9322c2 */
    s3_instruction(c, 0x00932193u, 2u, 0x3739ull, 0x0ull);
    {   /* 00932193 CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00932195u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009321a1; }  /* 00932195 JNE 0x9321a1 */
    s3_instruction(c, 0x00932197u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00932197 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093219cu, 5u, 0x12dc43e8ull, 0x0ull);
    {   /* 0093219c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9321a1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009321a1u);
L_009321a1: ;
    s3_instruction(c, 0x009321a1u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 009321a1 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x009321a3u, 5u, 0xffb11c8ee8ull, 0x0ull);
    {   /* 009321a3 CALL 0x443e36 */
        c->r[4] -= 4; wr32(c->r[4], 0x9321a8u);
        recomp_call(c, 0x443e36u);
    }
    s3_verify_return(c, 0x009321a8u);
    s3_instruction(c, 0x009321a8u, 2u, 0xc085ull, 0x0ull);
    {   /* 009321a8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009321aau, 6u, 0x112850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009322c2; }  /* 009321aa JNE 0x9322c2 */
    s3_instruction(c, 0x009321b0u, 6u, 0x2a44838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x2a44u));  /* 009321b0 MOV EAX,dword ptr [EBX + 0x2a44] */
    s3_instruction(c, 0x009321b6u, 3u, 0xfff883ull, 0x0ull);
    {   /* 009321b6 CMP EAX,-0x1 */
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
    s3_instruction(c, 0x009321b9u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009321bf; }  /* 009321b9 JNE 0x9321bf */
    s3_instruction(c, 0x009321bbu, 2u, 0xc033ull, 0x0ull);
    {   /* 009321bb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009321bdu, 2u, 0x2ebull, 0x0ull);
    goto L_009321c1;  /* 009321bd JMP 0x9321c1 */
L_009321bf: ;
    s3_instruction(c, 0x009321bfu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009321bf NEG EAX */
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
L_009321c1: ;
    s3_instruction(c, 0x009321c1u, 1u, 0x50ull, 0x0ull);
    {   /* 009321c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009321c2u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009321c2 MOV ECX,EBX */
    s3_instruction(c, 0x009321c4u, 5u, 0x94dee8ull, 0x0ull);
    {   /* 009321c4 CALL 0x93b6a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9321c9u);
        recomp_call(c, 0x93b6a7u);
    }
    s3_verify_return(c, 0x009321c9u);
    s3_instruction(c, 0x009321c9u, 5u, 0xf4e9ull, 0x0ull);
    goto L_009322c2;  /* 009321c9 JMP 0x9322c2 */
L_009321ce: ;
    s3_instruction(c, 0x009321ceu, 6u, 0xee8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009322c2; }  /* 009321ce JLE 0x9322c2 */
    s3_instruction(c, 0x009321d4u, 2u, 0x36aull, 0x0ull);
    {   /* 009321d4 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009321d6u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009321d6 MOV ECX,EBX */
    s3_instruction(c, 0x009321d8u, 5u, 0xe9e4e8ull, 0x0ull);
    {   /* 009321d8 CALL 0x940bc1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9321ddu);
        recomp_call(c, 0x940bc1u);
    }
    s3_verify_return(c, 0x009321ddu);
    s3_instruction(c, 0x009321ddu, 2u, 0xb6aull, 0x0ull);
    {   /* 009321dd PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009321dfu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009321df MOV ECX,EBX */
    s3_instruction(c, 0x009321e1u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009321e1 MOV EDI,EAX */
    s3_instruction(c, 0x009321e3u, 5u, 0xe9d9e8ull, 0x0ull);
    {   /* 009321e3 CALL 0x940bc1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9321e8u);
        recomp_call(c, 0x940bc1u);
    }
    s3_verify_return(c, 0x009321e8u);
    s3_instruction(c, 0x009321e8u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 009321e8 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x009321ebu, 6u, 0x1f58838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x1f58u));  /* 009321eb MOV EAX,dword ptr [EBX + 0x1f58] */
    s3_instruction(c, 0x009321f1u, 2u, 0xc63bull, 0x0ull);
    {   /* 009321f1 CMP EAX,ESI */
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
    s3_instruction(c, 0x009321f3u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009321fc; }  /* 009321f3 JE 0x9321fc */
    s3_instruction(c, 0x009321f5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 009321f5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009321f8u, 2u, 0xc82bull, 0x0ull);
    {   /* 009321f8 SUB ECX,EAX */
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
    s3_instruction(c, 0x009321fau, 2u, 0x5778ull, 0x0ull);
    if (c->eflags_sf) { goto L_00932253; }  /* 009321fa JS 0x932253 */
L_009321fc: ;
    s3_instruction(c, 0x009321fcu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 009321fc MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009321ffu, 2u, 0xc82bull, 0x0ull);
    {   /* 009321ff SUB ECX,EAX */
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
    s3_instruction(c, 0x00932201u, 6u, 0x1f4f981ull, 0x0ull);
    {   /* 00932201 CMP ECX,0x1f4 */
        uint32_t a_ = c->r[1], b_ = 0x1f4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932207u, 2u, 0x67eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0093220f; }  /* 00932207 JLE 0x93220f */
    s3_instruction(c, 0x00932209u, 6u, 0x1f58b389ull, 0x0ull);
    wr32((c->r[3] + 0x1f58u), (uint32_t)(c->r[6]));  /* 00932209 MOV dword ptr [EBX + 0x1f58],ESI */
L_0093220f: ;
    s3_instruction(c, 0x0093220fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0093220f MOV ECX,EBX */
    s3_instruction(c, 0x00932211u, 5u, 0xaf7e8ull, 0x0ull);
    {   /* 00932211 CALL 0x932d0d */
        c->r[4] -= 4; wr32(c->r[4], 0x932216u);
        CALL_FN(00932d0d);
    }
    s3_verify_return(c, 0x00932216u);
    s3_instruction(c, 0x00932216u, 2u, 0xc085ull, 0x0ull);
    {   /* 00932216 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932218u, 2u, 0x3975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00932253; }  /* 00932218 JNE 0x932253 */
    s3_instruction(c, 0x0093221au, 3u, 0x147739ull, 0x0ull);
    {   /* 0093221a CMP dword ptr [EDI + 0x14],ESI */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x0093221du, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00932234; }  /* 0093221d JNE 0x932234 */
    s3_instruction(c, 0x0093221fu, 6u, 0x2a48b339ull, 0x0ull);
    {   /* 0093221f CMP dword ptr [EBX + 0x2a48],ESI */
        uint32_t ad_ = (c->r[3] + 0x2a48u);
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
    s3_instruction(c, 0x00932225u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00932234; }  /* 00932225 JNE 0x932234 */
    s3_instruction(c, 0x00932227u, 6u, 0x2a44b3ffull, 0x0ull);
    {   /* 00932227 PUSH dword ptr [EBX + 0x2a44] */
        uint32_t v_ = rd32((c->r[3] + 0x2a44u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093222du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0093222d MOV ECX,EBX */
    s3_instruction(c, 0x0093222fu, 5u, 0x9c85e8ull, 0x0ull);
    {   /* 0093222f CALL 0x93beb9 */
        c->r[4] -= 4; wr32(c->r[4], 0x932234u);
        recomp_call(c, 0x93beb9u);
    }
    s3_verify_return(c, 0x00932234u);
L_00932234: ;
    s3_instruction(c, 0x00932234u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00932234 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00932237u, 3u, 0x147039ull, 0x0ull);
    {   /* 00932237 CMP dword ptr [EAX + 0x14],ESI */
        uint32_t ad_ = (c->r[0] + 0x14u);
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
    s3_instruction(c, 0x0093223au, 2u, 0x4675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00932282; }  /* 0093223a JNE 0x932282 */
    s3_instruction(c, 0x0093223cu, 6u, 0x2a48b339ull, 0x0ull);
    {   /* 0093223c CMP dword ptr [EBX + 0x2a48],ESI */
        uint32_t ad_ = (c->r[3] + 0x2a48u);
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
    s3_instruction(c, 0x00932242u, 2u, 0x3e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00932282; }  /* 00932242 JE 0x932282 */
    s3_instruction(c, 0x00932244u, 6u, 0x2a44b3ffull, 0x0ull);
    {   /* 00932244 PUSH dword ptr [EBX + 0x2a44] */
        uint32_t v_ = rd32((c->r[3] + 0x2a44u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093224au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0093224a MOV ECX,EBX */
    s3_instruction(c, 0x0093224cu, 5u, 0x9fc7e8ull, 0x0ull);
    {   /* 0093224c CALL 0x93c218 */
        c->r[4] -= 4; wr32(c->r[4], 0x932251u);
        recomp_call(c, 0x93c218u);
    }
    s3_verify_return(c, 0x00932251u);
    s3_instruction(c, 0x00932251u, 2u, 0x2febull, 0x0ull);
    goto L_00932282;  /* 00932251 JMP 0x932282 */
L_00932253: ;
    s3_instruction(c, 0x00932253u, 1u, 0x56ull, 0x0ull);
    {   /* 00932253 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932254u, 3u, 0x144f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x14u);  /* 00932254 LEA ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00932257u, 5u, 0xffb12cb9e8ull, 0x0ull);
    {   /* 00932257 CALL 0x444f15 */
        c->r[4] -= 4; wr32(c->r[4], 0x93225cu);
        recomp_call(c, 0x444f15u);
    }
    s3_verify_return(c, 0x0093225cu);
    s3_instruction(c, 0x0093225cu, 2u, 0xc084ull, 0x0ull);
    {   /* 0093225c TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093225eu, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00932269; }  /* 0093225e JNE 0x932269 */
    s3_instruction(c, 0x00932260u, 2u, 0x36aull, 0x0ull);
    {   /* 00932260 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932262u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00932262 MOV ECX,EBX */
    s3_instruction(c, 0x00932264u, 5u, 0xea48e8ull, 0x0ull);
    {   /* 00932264 CALL 0x940cb1 */
        c->r[4] -= 4; wr32(c->r[4], 0x932269u);
        recomp_call(c, 0x940cb1u);
    }
    s3_verify_return(c, 0x00932269u);
L_00932269: ;
    s3_instruction(c, 0x00932269u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00932269 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0093226cu, 1u, 0x56ull, 0x0ull);
    {   /* 0093226c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093226du, 3u, 0x14488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x14u);  /* 0093226d LEA ECX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x00932270u, 5u, 0xffb12ca0e8ull, 0x0ull);
    {   /* 00932270 CALL 0x444f15 */
        c->r[4] -= 4; wr32(c->r[4], 0x932275u);
        recomp_call(c, 0x444f15u);
    }
    s3_verify_return(c, 0x00932275u);
    s3_instruction(c, 0x00932275u, 2u, 0xc084ull, 0x0ull);
    {   /* 00932275 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932277u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00932282; }  /* 00932277 JNE 0x932282 */
    s3_instruction(c, 0x00932279u, 2u, 0xb6aull, 0x0ull);
    {   /* 00932279 PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093227bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0093227b MOV ECX,EBX */
    s3_instruction(c, 0x0093227du, 5u, 0xea2fe8ull, 0x0ull);
    {   /* 0093227d CALL 0x940cb1 */
        c->r[4] -= 4; wr32(c->r[4], 0x932282u);
        recomp_call(c, 0x940cb1u);
    }
    s3_verify_return(c, 0x00932282u);
L_00932282: ;
    s3_instruction(c, 0x00932282u, 6u, 0x2a4c838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x2a4cu));  /* 00932282 MOV EAX,dword ptr [EBX + 0x2a4c] */
    s3_instruction(c, 0x00932288u, 2u, 0xc63bull, 0x0ull);
    {   /* 00932288 CMP EAX,ESI */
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
    s3_instruction(c, 0x0093228au, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009322c2; }  /* 0093228a JE 0x9322c2 */
    s3_instruction(c, 0x0093228cu, 3u, 0xfc7039ull, 0x0ull);
    {   /* 0093228c CMP dword ptr [EAX + -0x4],ESI */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x0093228fu, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_009322c2; }  /* 0093228f JE 0x9322c2 */
    s3_instruction(c, 0x00932291u, 1u, 0x56ull, 0x0ull);
    {   /* 00932291 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932292u, 6u, 0x888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x88u);  /* 00932292 LEA ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x00932298u, 6u, 0x2a50bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x2a50u);  /* 00932298 LEA EDI,dword ptr [EBX + 0x2a50] */
    s3_instruction(c, 0x0093229eu, 5u, 0xffb1fba9e8ull, 0x0ull);
    {   /* 0093229e CALL 0x451e4c */
        c->r[4] -= 4; wr32(c->r[4], 0x9322a3u);
        recomp_call(c, 0x451e4cu);
    }
    s3_verify_return(c, 0x009322a3u);
    s3_instruction(c, 0x009322a3u, 2u, 0x739ull, 0x0ull);
    {   /* 009322a3 CMP dword ptr [EDI],EAX */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x009322a5u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009322c2; }  /* 009322a5 JE 0x9322c2 */
    s3_instruction(c, 0x009322a7u, 1u, 0x56ull, 0x0ull);
    {   /* 009322a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009322a8u, 6u, 0x888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x88u);  /* 009322a8 LEA ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x009322aeu, 5u, 0xffb1fb99e8ull, 0x0ull);
    {   /* 009322ae CALL 0x451e4c */
        c->r[4] -= 4; wr32(c->r[4], 0x9322b3u);
        recomp_call(c, 0x451e4cu);
    }
    s3_verify_return(c, 0x009322b3u);
    s3_instruction(c, 0x009322b3u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 009322b3 MOV dword ptr [EDI],EAX */
    s3_instruction(c, 0x009322b5u, 6u, 0x2a44b3ffull, 0x0ull);
    {   /* 009322b5 PUSH dword ptr [EBX + 0x2a44] */
        uint32_t v_ = rd32((c->r[3] + 0x2a44u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009322bbu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009322bb MOV ECX,EBX */
    s3_instruction(c, 0x009322bdu, 5u, 0x9bf7e8ull, 0x0ull);
    {   /* 009322bd CALL 0x93beb9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9322c2u);
        recomp_call(c, 0x93beb9u);
    }
    s3_verify_return(c, 0x009322c2u);
L_009322c2: ;
    s3_instruction(c, 0x009322c2u, 1u, 0x56ull, 0x0ull);
    {   /* 009322c2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009322c3u, 6u, 0x27588b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x2758u);  /* 009322c3 LEA ECX,dword ptr [EBX + 0x2758] */
    s3_instruction(c, 0x009322c9u, 5u, 0xffb12c47e8ull, 0x0ull);
    {   /* 009322c9 CALL 0x444f15 */
        c->r[4] -= 4; wr32(c->r[4], 0x9322ceu);
        recomp_call(c, 0x444f15u);
    }
    s3_verify_return(c, 0x009322ceu);
    s3_instruction(c, 0x009322ceu, 2u, 0xc084ull, 0x0ull);
    {   /* 009322ce TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009322d0u, 6u, 0x187850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0093245d; }  /* 009322d0 JNE 0x93245d */
    s3_instruction(c, 0x009322d6u, 7u, 0x36e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x36u));  /* 009322d6 MOV dword ptr [EBP + -0x18],0x36 */
L_009322dd: ;
    s3_instruction(c, 0x009322ddu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 009322dd MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009322e0u, 3u, 0xc00c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[0] * 8u);  /* 009322e0 LEA ECX,dword ptr [EAX + EAX*0x8] */
    s3_instruction(c, 0x009322e3u, 7u, 0x1fc08bb439ull, 0x0ull);
    {   /* 009322e3 CMP dword ptr [EBX + ECX*0x4 + 0x1fc0],ESI */
        uint32_t ad_ = (c->r[3] + c->r[1] * 4u + 0x1fc0u);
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
    s3_instruction(c, 0x009322eau, 7u, 0x1fac8bbc8dull, 0x0ull);
    c->r[7] = (c->r[3] + c->r[1] * 4u + 0x1facu);  /* 009322ea LEA EDI,dword ptr [EBX + ECX*0x4 + 0x1fac] */
    s3_instruction(c, 0x009322f1u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 009322f1 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x009322f4u, 6u, 0x156840full, 0x0ull);
    if (c->eflags_zf) { goto L_00932450; }  /* 009322f4 JE 0x932450 */
    s3_instruction(c, 0x009322fau, 3u, 0x36f883ull, 0x0ull);
    {   /* 009322fa CMP EAX,0x36 */
        uint32_t a_ = c->r[0], b_ = 0x36u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009322fdu, 6u, 0x11f850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00932422; }  /* 009322fd JNE 0x932422 */
    s3_instruction(c, 0x00932303u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00932303 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932308u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00932308 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0093230bu, 5u, 0xffad0c75e8ull, 0x0ull);
    {   /* 0093230b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x932310u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00932310u);
    s3_instruction(c, 0x00932310u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00932310 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00932313u, 1u, 0x50ull, 0x0ull);
    {   /* 00932313 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932314u, 6u, 0x888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x88u);  /* 00932314 LEA ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x0093231au, 7u, 0x41fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x41u));  /* 0093231a MOV dword ptr [EBP + -0x4],0x41 */
    s3_instruction(c, 0x00932321u, 5u, 0x999e8ull, 0x0ull);
    {   /* 00932321 CALL 0x932cbf */
        c->r[4] -= 4; wr32(c->r[4], 0x932326u);
        recomp_call(c, 0x932cbfu);
    }
    s3_verify_return(c, 0x00932326u);
    s3_instruction(c, 0x00932326u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00932326 MOV EDI,EAX */
    s3_instruction(c, 0x00932328u, 2u, 0x3739ull, 0x0ull);
    {   /* 00932328 CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x0093232au, 4u, 0x42fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x42u));  /* 0093232a MOV byte ptr [EBP + -0x4],0x42 */
    s3_instruction(c, 0x0093232eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093233a; }  /* 0093232e JNE 0x93233a */
    s3_instruction(c, 0x00932330u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00932330 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932335u, 5u, 0x12daaae8ull, 0x0ull);
    {   /* 00932335 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93233au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093233au);
L_0093233a: ;
    s3_instruction(c, 0x0093233au, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0093233a MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0093233cu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0093233c MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0093233eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0093233e SUB ESP,0x10 */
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
    s3_instruction(c, 0x00932341u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00932341 MOV EDI,ESP */
    s3_instruction(c, 0x00932343u, 2u, 0xc933ull, 0x0ull);
    {   /* 00932343 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932345u, 1u, 0x51ull, 0x0ull);
    {   /* 00932345 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932346u, 1u, 0x51ull, 0x0ull);
    {   /* 00932346 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932347u, 1u, 0x51ull, 0x0ull);
    {   /* 00932347 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932348u, 1u, 0x51ull, 0x0ull);
    {   /* 00932348 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932349u, 3u, 0x9c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff9cu);  /* 00932349 LEA ESI,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0093234cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093234c MOVSD */
    s3_instruction(c, 0x0093234du, 1u, 0x51ull, 0x0ull);
    {   /* 0093234d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093234eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093234e MOVSD */
    s3_instruction(c, 0x0093234fu, 1u, 0x51ull, 0x0ull);
    {   /* 0093234f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932350u, 1u, 0x51ull, 0x0ull);
    {   /* 00932350 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932351u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00932351 MOVSD */
    s3_instruction(c, 0x00932352u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00932352 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00932355u, 1u, 0x51ull, 0x0ull);
    {   /* 00932355 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932356u, 1u, 0x50ull, 0x0ull);
    {   /* 00932356 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932357u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00932357 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0093235au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093235a MOVSD */
    s3_instruction(c, 0x0093235bu, 6u, 0x8c92ffull, 0x0ull);
    {   /* 0093235b CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x932361u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00932361u);
    s3_instruction(c, 0x00932361u, 2u, 0xc085ull, 0x0ull);
    {   /* 00932361 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932363u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00932373; }  /* 00932363 JGE 0x932373 */
    s3_instruction(c, 0x00932365u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00932365 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093236au, 3u, 0xd875ffull, 0x0ull);
    {   /* 0093236a PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093236du, 1u, 0x50ull, 0x0ull);
    {   /* 0093236d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093236eu, 5u, 0x12da7fe8ull, 0x0ull);
    {   /* 0093236e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x932373u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00932373u);
L_00932373: ;
    s3_instruction(c, 0x00932373u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00932373 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00932376u, 5u, 0xffae3323e8ull, 0x0ull);
    {   /* 00932376 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x93237bu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0093237bu);
    s3_instruction(c, 0x0093237bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0093237b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093237fu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0093237f LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00932382u, 1u, 0x50ull, 0x0ull);
    {   /* 00932382 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932383u, 5u, 0xffad0595e8ull, 0x0ull);
    {   /* 00932383 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x932388u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00932388u);
    s3_instruction(c, 0x00932388u, 2u, 0xc085ull, 0x0ull);
    {   /* 00932388 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093238au, 1u, 0x59ull, 0x0ull);
    {   /* 0093238a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093238bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00932393; }  /* 0093238b JGE 0x932393 */
    s3_instruction(c, 0x0093238du, 1u, 0x50ull, 0x0ull);
    {   /* 0093238d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093238eu, 5u, 0x12da51e8ull, 0x0ull);
    {   /* 0093238e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x932393u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00932393u);
L_00932393: ;
    s3_instruction(c, 0x00932393u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00932393 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932398u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00932398 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0093239bu, 5u, 0xffad0be5e8ull, 0x0ull);
    {   /* 0093239b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9323a0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009323a0u);
    s3_instruction(c, 0x009323a0u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 009323a0 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009323a3u, 4u, 0x147883ull, 0x0ull);
    {   /* 009323a3 CMP dword ptr [EAX + 0x14],0x0 */
        uint32_t ad_ = (c->r[0] + 0x14u);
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
    s3_instruction(c, 0x009323a7u, 7u, 0x43fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x43u));  /* 009323a7 MOV dword ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x009323aeu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009323ba; }  /* 009323ae JNE 0x9323ba */
    s3_instruction(c, 0x009323b0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009323b0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009323b5u, 5u, 0x12da2ae8ull, 0x0ull);
    {   /* 009323b5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9323bau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009323bau);
L_009323ba: ;
    s3_instruction(c, 0x009323bau, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 009323ba MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009323bdu, 3u, 0x14408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x14u));  /* 009323bd MOV EAX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x009323c0u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 009323c0 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x009323c2u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009323c2 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009323c5u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009323c5 MOV EDI,ESP */
    s3_instruction(c, 0x009323c7u, 2u, 0xc933ull, 0x0ull);
    {   /* 009323c7 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009323c9u, 1u, 0x51ull, 0x0ull);
    {   /* 009323c9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009323cau, 1u, 0x51ull, 0x0ull);
    {   /* 009323ca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009323cbu, 1u, 0x51ull, 0x0ull);
    {   /* 009323cb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009323ccu, 1u, 0x51ull, 0x0ull);
    {   /* 009323cc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009323cdu, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 009323cd LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009323d0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009323d0 MOVSD */
    s3_instruction(c, 0x009323d1u, 1u, 0x51ull, 0x0ull);
    {   /* 009323d1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009323d2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009323d2 MOVSD */
    s3_instruction(c, 0x009323d3u, 1u, 0x51ull, 0x0ull);
    {   /* 009323d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009323d4u, 1u, 0x51ull, 0x0ull);
    {   /* 009323d4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009323d5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009323d5 MOVSD */
    s3_instruction(c, 0x009323d6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 009323d6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009323d9u, 1u, 0x51ull, 0x0ull);
    {   /* 009323d9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009323dau, 1u, 0x50ull, 0x0ull);
    {   /* 009323da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009323dbu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 009323db MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x009323deu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009323de MOVSD */
    s3_instruction(c, 0x009323dfu, 6u, 0x8c92ffull, 0x0ull);
    {   /* 009323df CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9323e5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009323e5u);
    s3_instruction(c, 0x009323e5u, 2u, 0xc085ull, 0x0ull);
    {   /* 009323e5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009323e7u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009323f7; }  /* 009323e7 JGE 0x9323f7 */
    s3_instruction(c, 0x009323e9u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 009323e9 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009323eeu, 3u, 0xd875ffull, 0x0ull);
    {   /* 009323ee PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009323f1u, 1u, 0x50ull, 0x0ull);
    {   /* 009323f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009323f2u, 5u, 0x12d9fbe8ull, 0x0ull);
    {   /* 009323f2 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9323f7u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009323f7u);
L_009323f7: ;
    s3_instruction(c, 0x009323f7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009323f7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009323fbu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009323fb LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009323feu, 1u, 0x50ull, 0x0ull);
    {   /* 009323fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009323ffu, 5u, 0xffad0519e8ull, 0x0ull);
    {   /* 009323ff CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x932404u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00932404u);
    s3_instruction(c, 0x00932404u, 2u, 0xc085ull, 0x0ull);
    {   /* 00932404 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932406u, 1u, 0x59ull, 0x0ull);
    {   /* 00932406 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00932407u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093240f; }  /* 00932407 JGE 0x93240f */
    s3_instruction(c, 0x00932409u, 1u, 0x50ull, 0x0ull);
    {   /* 00932409 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093240au, 5u, 0x12d9d5e8ull, 0x0ull);
    {   /* 0093240a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93240fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093240fu);
L_0093240f: ;
    s3_instruction(c, 0x0093240fu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 0093240f MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00932412u, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 00932412 MOV EDI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00932415u, 2u, 0xc033ull, 0x0ull);
    {   /* 00932415 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932417u, 3u, 0xd44d3bull, 0x0ull);
    {   /* 00932417 CMP ECX,dword ptr [EBP + -0x2c] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xffffffd4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093241au, 3u, 0xc09d0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf == c->eflags_of) ? 1u : 0u) & 0xffu);  /* 0093241a SETGE AL */
    s3_instruction(c, 0x0093241du, 2u, 0xf633ull, 0x0ull);
    {   /* 0093241d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093241fu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0093241f MOV dword ptr [EBP + -0x28],EAX */
L_00932422: ;
    s3_instruction(c, 0x00932422u, 3u, 0x147739ull, 0x0ull);
    {   /* 00932422 CMP dword ptr [EDI + 0x14],ESI */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x00932425u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00932431; }  /* 00932425 JNE 0x932431 */
    s3_instruction(c, 0x00932427u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00932427 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093242cu, 5u, 0x12d9b3e8ull, 0x0ull);
    {   /* 0093242c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x932431u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00932431u);
L_00932431: ;
    s3_instruction(c, 0x00932431u, 3u, 0x147f8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x14u));  /* 00932431 MOV EDI,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00932434u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00932434 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932437u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00932437 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00932439u, 1u, 0x57ull, 0x0ull);
    {   /* 00932439 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093243au, 6u, 0xd890ffull, 0x0ull);
    {   /* 0093243a CALL dword ptr [EAX + 0xd8] */
        uint32_t t_ = rd32((c->r[0] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x932440u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00932440u);
    s3_instruction(c, 0x00932440u, 2u, 0xc63bull, 0x0ull);
    {   /* 00932440 CMP EAX,ESI */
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
    s3_instruction(c, 0x00932442u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00932450; }  /* 00932442 JGE 0x932450 */
    s3_instruction(c, 0x00932444u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00932444 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932449u, 1u, 0x57ull, 0x0ull);
    {   /* 00932449 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093244au, 1u, 0x50ull, 0x0ull);
    {   /* 0093244a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093244bu, 5u, 0x12d9a2e8ull, 0x0ull);
    {   /* 0093244b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x932450u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00932450u);
L_00932450: ;
    s3_instruction(c, 0x00932450u, 3u, 0xe845ffull, 0x0ull);
    {   /* 00932450 INC dword ptr [EBP + -0x18] */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00932453u, 4u, 0x4be87d83ull, 0x0ull);
    {   /* 00932453 CMP dword ptr [EBP + -0x18],0x4b */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x4bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932457u, 6u, 0xfffffe808c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_009322dd; }  /* 00932457 JL 0x9322dd */
L_0093245d: ;
    s3_instruction(c, 0x0093245du, 6u, 0x888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x88u);  /* 0093245d LEA ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x00932463u, 5u, 0xffd11fa2e8ull, 0x0ull);
    {   /* 00932463 CALL 0x64440a */
        c->r[4] -= 4; wr32(c->r[4], 0x932468u);
        CALL_FN(0064440a);
    }
    s3_verify_return(c, 0x00932468u);
    s3_instruction(c, 0x00932468u, 2u, 0xc085ull, 0x0ull);
    {   /* 00932468 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093246au, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0093247d; }  /* 0093246a JE 0x93247d */
    s3_instruction(c, 0x0093246cu, 6u, 0x1f24838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x1f24u));  /* 0093246c MOV EAX,dword ptr [EBX + 0x1f24] */
    s3_instruction(c, 0x00932472u, 2u, 0xc63bull, 0x0ull);
    {   /* 00932472 CMP EAX,ESI */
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
    s3_instruction(c, 0x00932474u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0093247d; }  /* 00932474 JE 0x93247d */
    s3_instruction(c, 0x00932476u, 7u, 0x10440c7ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 00932476 MOV dword ptr [EAX + 0x4],0x1 */
L_0093247d: ;
    s3_instruction(c, 0x0093247du, 6u, 0x2a9c8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x2a9cu);  /* 0093247d LEA ECX,dword ptr [EBX + 0x2a9c] */
    s3_instruction(c, 0x00932483u, 5u, 0xffcbbaa2e8ull, 0x0ull);
    {   /* 00932483 CALL 0x5edf2a */
        c->r[4] -= 4; wr32(c->r[4], 0x932488u);
        CALL_FN(005edf2a);
    }
    s3_verify_return(c, 0x00932488u);
    s3_instruction(c, 0x00932488u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00932488 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0093248au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0093248a MOV ECX,EBX */
    s3_instruction(c, 0x0093248cu, 3u, 0x1050ffull, 0x0ull);
    {   /* 0093248c CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x93248fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0093248fu);
    s3_instruction(c, 0x0093248fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0093248f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932491u, 6u, 0x819850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00932cb0; }  /* 00932491 JNE 0x932cb0 */
    s3_instruction(c, 0x00932497u, 3u, 0xc07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[6]));  /* 00932497 MOV dword ptr [EBP + -0x40],ESI */
    s3_instruction(c, 0x0093249au, 6u, 0x1f08bb8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x1f08u));  /* 0093249a MOV EDI,dword ptr [EBX + 0x1f08] */
    s3_instruction(c, 0x009324a0u, 7u, 0x44fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x44u));  /* 009324a0 MOV dword ptr [EBP + -0x4],0x44 */
L_009324a7: ;
    s3_instruction(c, 0x009324a7u, 2u, 0xfe3bull, 0x0ull);
    {   /* 009324a7 CMP EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009324a9u, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009324e7; }  /* 009324a9 JE 0x9324e7 */
    s3_instruction(c, 0x009324abu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009324ab MOV ECX,EDI */
    s3_instruction(c, 0x009324adu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 009324ad MOV EAX,EDI */
    s3_instruction(c, 0x009324afu, 3u, 0xf0c783ull, 0x0ull);
    {   /* 009324af ADD EDI,-0x10 */
        uint32_t a_ = c->r[7], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x009324b2u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009324b2 NEG EAX */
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
    s3_instruction(c, 0x009324b4u, 2u, 0xc01bull, 0x0ull);
    {   /* 009324b4 SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009324b6u, 2u, 0xc723ull, 0x0ull);
    {   /* 009324b6 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009324b8u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 009324b8 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009324bbu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 009324bb MOV EDX,EAX */
    s3_instruction(c, 0x009324bdu, 3u, 0x10c083ull, 0x0ull);
    {   /* 009324bd ADD EAX,0x10 */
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
    s3_instruction(c, 0x009324c0u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 009324c0 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x009324c2u, 2u, 0xd21bull, 0x0ull);
    {   /* 009324c2 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009324c4u, 2u, 0xd023ull, 0x0ull);
    {   /* 009324c4 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009324c6u, 3u, 0xd44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[1]));  /* 009324c6 MOV dword ptr [EBP + -0x2c],ECX */
    s3_instruction(c, 0x009324c9u, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 009324c9 MOV EDI,EDX */
    s3_instruction(c, 0x009324cbu, 5u, 0x1164be8ull, 0x0ull);
    {   /* 009324cb CALL 0x943b1b */
        c->r[4] -= 4; wr32(c->r[4], 0x9324d0u);
        recomp_call(c, 0x943b1bu);
    }
    s3_verify_return(c, 0x009324d0u);
    s3_instruction(c, 0x009324d0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 009324d0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009324d3u, 5u, 0xffd400f4e8ull, 0x0ull);
    {   /* 009324d3 CALL 0x6725cc */
        c->r[4] -= 4; wr32(c->r[4], 0x9324d8u);
        recomp_call(c, 0x6725ccu);
    }
    s3_verify_return(c, 0x009324d8u);
    s3_instruction(c, 0x009324d8u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 009324d8 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009324dbu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 009324db MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009324deu, 3u, 0xc04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[1]));  /* 009324de MOV dword ptr [EBP + -0x40],ECX */
    s3_instruction(c, 0x009324e1u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009324e1 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009324e3u, 2u, 0x10ffull, 0x0ull);
    {   /* 009324e3 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x9324e5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009324e5u);
    s3_instruction(c, 0x009324e5u, 2u, 0xc0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009324a7;  /* 009324e5 JMP 0x9324a7 */
L_009324e7: ;
    s3_instruction(c, 0x009324e7u, 6u, 0x1eb8bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x1eb8u);  /* 009324e7 LEA EDI,dword ptr [EBX + 0x1eb8] */
    s3_instruction(c, 0x009324edu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009324ed MOV ECX,EDI */
    s3_instruction(c, 0x009324efu, 5u, 0xffaf6249e8ull, 0x0ull);
    {   /* 009324ef CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x9324f4u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x009324f4u);
    s3_instruction(c, 0x009324f4u, 2u, 0xc085ull, 0x0ull);
    {   /* 009324f4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009324f6u, 2u, 0x287eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00932520; }  /* 009324f6 JLE 0x932520 */
    s3_instruction(c, 0x009324f8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009324f8 MOV ECX,EDI */
    s3_instruction(c, 0x009324fau, 5u, 0xffaf623ee8ull, 0x0ull);
    {   /* 009324fa CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x9324ffu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x009324ffu);
    s3_instruction(c, 0x009324ffu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009324ff MOV EDI,EAX */
    s3_instruction(c, 0x00932501u, 3u, 0x1eef83ull, 0x0ull);
    {   /* 00932501 SUB EDI,0x1e */
        uint32_t a_ = c->r[7], b_ = 0x1eu;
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
    s3_instruction(c, 0x00932504u, 1u, 0x57ull, 0x0ull);
    {   /* 00932504 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932505u, 6u, 0x1eb88b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x1eb8u);  /* 00932505 LEA ECX,dword ptr [EBX + 0x1eb8] */
    s3_instruction(c, 0x0093250bu, 5u, 0xffaf62e2e8ull, 0x0ull);
    {   /* 0093250b CALL 0x4287f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x932510u);
        recomp_call(c, 0x4287f2u);
    }
    s3_verify_return(c, 0x00932510u);
    s3_instruction(c, 0x00932510u, 2u, 0xfe3bull, 0x0ull);
    {   /* 00932510 CMP EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932512u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00932520; }  /* 00932512 JGE 0x932520 */
    s3_instruction(c, 0x00932514u, 1u, 0x56ull, 0x0ull);
    {   /* 00932514 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932515u, 6u, 0x1eb88b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x1eb8u);  /* 00932515 LEA ECX,dword ptr [EBX + 0x1eb8] */
    s3_instruction(c, 0x0093251bu, 5u, 0xffaf62d2e8ull, 0x0ull);
    {   /* 0093251b CALL 0x4287f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x932520u);
        recomp_call(c, 0x4287f2u);
    }
    s3_verify_return(c, 0x00932520u);
L_00932520: ;
    s3_instruction(c, 0x00932520u, 6u, 0x1eb8bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x1eb8u);  /* 00932520 LEA EDI,dword ptr [EBX + 0x1eb8] */
    s3_instruction(c, 0x00932526u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00932526 MOV ECX,EDI */
    s3_instruction(c, 0x00932528u, 5u, 0xffaf6210e8ull, 0x0ull);
    {   /* 00932528 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x93252du);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0093252du);
    s3_instruction(c, 0x0093252du, 2u, 0xc085ull, 0x0ull);
    {   /* 0093252d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093252fu, 2u, 0x287dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00932559; }  /* 0093252f JGE 0x932559 */
    s3_instruction(c, 0x00932531u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00932531 MOV ECX,EDI */
    s3_instruction(c, 0x00932533u, 5u, 0xffaf6205e8ull, 0x0ull);
    {   /* 00932533 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x932538u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00932538u);
    s3_instruction(c, 0x00932538u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00932538 MOV EDI,EAX */
    s3_instruction(c, 0x0093253au, 3u, 0x1ec783ull, 0x0ull);
    {   /* 0093253a ADD EDI,0x1e */
        uint32_t a_ = c->r[7], b_ = 0x1eu;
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
    s3_instruction(c, 0x0093253du, 1u, 0x57ull, 0x0ull);
    {   /* 0093253d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093253eu, 6u, 0x1eb88b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x1eb8u);  /* 0093253e LEA ECX,dword ptr [EBX + 0x1eb8] */
    s3_instruction(c, 0x00932544u, 5u, 0xffaf62a9e8ull, 0x0ull);
    {   /* 00932544 CALL 0x4287f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x932549u);
        recomp_call(c, 0x4287f2u);
    }
    s3_verify_return(c, 0x00932549u);
    s3_instruction(c, 0x00932549u, 2u, 0xfe3bull, 0x0ull);
    {   /* 00932549 CMP EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093254bu, 2u, 0xc7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00932559; }  /* 0093254b JLE 0x932559 */
    s3_instruction(c, 0x0093254du, 1u, 0x56ull, 0x0ull);
    {   /* 0093254d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093254eu, 6u, 0x1eb88b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x1eb8u);  /* 0093254e LEA ECX,dword ptr [EBX + 0x1eb8] */
    s3_instruction(c, 0x00932554u, 5u, 0xffaf6299e8ull, 0x0ull);
    {   /* 00932554 CALL 0x4287f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x932559u);
        recomp_call(c, 0x4287f2u);
    }
    s3_verify_return(c, 0x00932559u);
L_00932559: ;
    s3_instruction(c, 0x00932559u, 6u, 0x570838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x570u));  /* 00932559 MOV EAX,dword ptr [EBX + 0x570] */
    s3_instruction(c, 0x0093255fu, 4u, 0xffe84d83ull, 0x0ull);
    {   /* 0093255f OR dword ptr [EBP + -0x18],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932563u, 3u, 0xfee083ull, 0x0ull);
    {   /* 00932563 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932566u, 3u, 0x12f883ull, 0x0ull);
    {   /* 00932566 CMP EAX,0x12 */
        uint32_t a_ = c->r[0], b_ = 0x12u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932569u, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00932596; }  /* 00932569 JE 0x932596 */
    s3_instruction(c, 0x0093256bu, 6u, 0x1eb88b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x1eb8u);  /* 0093256b LEA ECX,dword ptr [EBX + 0x1eb8] */
    s3_instruction(c, 0x00932571u, 5u, 0xffaf61c7e8ull, 0x0ull);
    {   /* 00932571 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x932576u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00932576u);
    s3_instruction(c, 0x00932576u, 2u, 0xc085ull, 0x0ull);
    {   /* 00932576 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932578u, 2u, 0x1c7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00932596; }  /* 00932578 JLE 0x932596 */
    s3_instruction(c, 0x0093257au, 6u, 0x1fa083ffull, 0x0ull);
    {   /* 0093257a INC dword ptr [EBX + 0x1fa0] */
        uint32_t ad_ = (c->r[3] + 0x1fa0u);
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
    s3_instruction(c, 0x00932580u, 6u, 0x1fa0838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x1fa0u);  /* 00932580 LEA EAX,dword ptr [EBX + 0x1fa0] */
    s3_instruction(c, 0x00932586u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00932586 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00932588u, 3u, 0x3e083ull, 0x0ull);
    {   /* 00932588 AND EAX,0x3 */
        uint32_t r_ = (c->r[0] & 0x3u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093258bu, 2u, 0x23cull, 0x0ull);
    {   /* 0093258b CMP AL,0x2 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093258du, 2u, 0x773ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00932596; }  /* 0093258d JAE 0x932596 */
    s3_instruction(c, 0x0093258fu, 7u, 0xff808080e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0xff808080u));  /* 0093258f MOV dword ptr [EBP + -0x18],0xff808080 */
L_00932596: ;
    s3_instruction(c, 0x00932596u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00932596 MOV ECX,EBX */
    s3_instruction(c, 0x00932598u, 5u, 0xffbbe7a8e8ull, 0x0ull);
    {   /* 00932598 CALL 0x4f0d45 */
        c->r[4] -= 4; wr32(c->r[4], 0x93259du);
        recomp_call(c, 0x4f0d45u);
    }
    s3_verify_return(c, 0x0093259du);
    s3_instruction(c, 0x0093259du, 2u, 0xc085ull, 0x0ull);
    {   /* 0093259d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093259fu, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009325b7; }  /* 0093259f JNE 0x9325b7 */
    s3_instruction(c, 0x009325a1u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009325a1 MOV ECX,EBX */
    s3_instruction(c, 0x009325a3u, 5u, 0xffbbe7bce8ull, 0x0ull);
    {   /* 009325a3 CALL 0x4f0d64 */
        c->r[4] -= 4; wr32(c->r[4], 0x9325a8u);
        recomp_call(c, 0x4f0d64u);
    }
    s3_verify_return(c, 0x009325a8u);
    s3_instruction(c, 0x009325a8u, 2u, 0xc085ull, 0x0ull);
    {   /* 009325a8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009325aau, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009325b7; }  /* 009325aa JNE 0x9325b7 */
    s3_instruction(c, 0x009325acu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009325ac MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009325aeu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009325ae MOV ECX,EBX */
    s3_instruction(c, 0x009325b0u, 3u, 0x1850ffull, 0x0ull);
    {   /* 009325b0 CALL dword ptr [EAX + 0x18] */
        uint32_t t_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x9325b3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009325b3u);
    s3_instruction(c, 0x009325b3u, 2u, 0xc085ull, 0x0ull);
    {   /* 009325b3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009325b5u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009325be; }  /* 009325b5 JE 0x9325be */
L_009325b7: ;
    s3_instruction(c, 0x009325b7u, 7u, 0x80ffffffe845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x80ffffffu));  /* 009325b7 MOV dword ptr [EBP + -0x18],0x80ffffff */
L_009325be: ;
    s3_instruction(c, 0x009325beu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009325be MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009325c0u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009325c0 MOV ECX,EBX */
    s3_instruction(c, 0x009325c2u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 009325c2 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9325c5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009325c5u);
    s3_instruction(c, 0x009325c5u, 2u, 0xc085ull, 0x0ull);
    {   /* 009325c5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009325c7u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009325cc; }  /* 009325c7 JE 0x9325cc */
    s3_instruction(c, 0x009325c9u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 009325c9 MOV dword ptr [EBP + -0x18],ESI */
L_009325cc: ;
    s3_instruction(c, 0x009325ccu, 6u, 0x1f58838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x1f58u));  /* 009325cc MOV EAX,dword ptr [EBX + 0x1f58] */
    s3_instruction(c, 0x009325d2u, 2u, 0xc63bull, 0x0ull);
    {   /* 009325d2 CMP EAX,ESI */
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
    s3_instruction(c, 0x009325d4u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009325dd; }  /* 009325d4 JE 0x9325dd */
    s3_instruction(c, 0x009325d6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 009325d6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009325d9u, 2u, 0xc82bull, 0x0ull);
    {   /* 009325d9 SUB ECX,EAX */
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
    s3_instruction(c, 0x009325dbu, 2u, 0x1578ull, 0x0ull);
    if (c->eflags_sf) { goto L_009325f2; }  /* 009325db JS 0x9325f2 */
L_009325dd: ;
    s3_instruction(c, 0x009325ddu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 009325dd MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009325e0u, 2u, 0xc82bull, 0x0ull);
    {   /* 009325e0 SUB ECX,EAX */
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
    s3_instruction(c, 0x009325e2u, 6u, 0x1f4f981ull, 0x0ull);
    {   /* 009325e2 CMP ECX,0x1f4 */
        uint32_t a_ = c->r[1], b_ = 0x1f4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009325e8u, 2u, 0xb7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009325f5; }  /* 009325e8 JLE 0x9325f5 */
    s3_instruction(c, 0x009325eau, 6u, 0x1f58b389ull, 0x0ull);
    wr32((c->r[3] + 0x1f58u), (uint32_t)(c->r[6]));  /* 009325ea MOV dword ptr [EBX + 0x1f58],ESI */
    s3_instruction(c, 0x009325f0u, 2u, 0x3ebull, 0x0ull);
    goto L_009325f5;  /* 009325f0 JMP 0x9325f5 */
L_009325f2: ;
    s3_instruction(c, 0x009325f2u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 009325f2 MOV dword ptr [EBP + -0x18],ESI */
L_009325f5: ;
    s3_instruction(c, 0x009325f5u, 6u, 0x114cb339ull, 0x0ull);
    {   /* 009325f5 CMP dword ptr [EBX + 0x114c],ESI */
        uint32_t ad_ = (c->r[3] + 0x114cu);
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
    s3_instruction(c, 0x009325fbu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00932607; }  /* 009325fb JNE 0x932607 */
    s3_instruction(c, 0x009325fdu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009325fd PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932602u, 5u, 0x12d7dde8ull, 0x0ull);
    {   /* 00932602 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x932607u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00932607u);
L_00932607: ;
    s3_instruction(c, 0x00932607u, 6u, 0x114cbb8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x114cu));  /* 00932607 MOV EDI,dword ptr [EBX + 0x114c] */
    s3_instruction(c, 0x0093260du, 3u, 0xe875ffull, 0x0ull);
    {   /* 0093260d PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932610u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00932610 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00932612u, 1u, 0x57ull, 0x0ull);
    {   /* 00932612 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932613u, 6u, 0xe090ffull, 0x0ull);
    {   /* 00932613 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x932619u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00932619u);
    s3_instruction(c, 0x00932619u, 2u, 0xc63bull, 0x0ull);
    {   /* 00932619 CMP EAX,ESI */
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
    s3_instruction(c, 0x0093261bu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00932629; }  /* 0093261b JGE 0x932629 */
    s3_instruction(c, 0x0093261du, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0093261d PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932622u, 1u, 0x57ull, 0x0ull);
    {   /* 00932622 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932623u, 1u, 0x50ull, 0x0ull);
    {   /* 00932623 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932624u, 5u, 0x12d7c9e8ull, 0x0ull);
    {   /* 00932624 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x932629u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00932629u);
L_00932629: ;
    s3_instruction(c, 0x00932629u, 6u, 0x1150b339ull, 0x0ull);
    {   /* 00932629 CMP dword ptr [EBX + 0x1150],ESI */
        uint32_t ad_ = (c->r[3] + 0x1150u);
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
    s3_instruction(c, 0x0093262fu, 6u, 0x1150bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x1150u);  /* 0093262f LEA EDI,dword ptr [EBX + 0x1150] */
    s3_instruction(c, 0x00932635u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00932641; }  /* 00932635 JNE 0x932641 */
    s3_instruction(c, 0x00932637u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00932637 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093263cu, 5u, 0x12d7a3e8ull, 0x0ull);
    {   /* 0093263c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x932641u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00932641u);
L_00932641: ;
    s3_instruction(c, 0x00932641u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 00932641 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x00932643u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00932643 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932646u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00932646 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00932648u, 1u, 0x57ull, 0x0ull);
    {   /* 00932648 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932649u, 6u, 0xe090ffull, 0x0ull);
    {   /* 00932649 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x93264fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0093264fu);
    s3_instruction(c, 0x0093264fu, 2u, 0xc63bull, 0x0ull);
    {   /* 0093264f CMP EAX,ESI */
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
    s3_instruction(c, 0x00932651u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093265f; }  /* 00932651 JGE 0x93265f */
    s3_instruction(c, 0x00932653u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00932653 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932658u, 1u, 0x57ull, 0x0ull);
    {   /* 00932658 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932659u, 1u, 0x50ull, 0x0ull);
    {   /* 00932659 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093265au, 5u, 0x12d793e8ull, 0x0ull);
    {   /* 0093265a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x93265fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0093265fu);
L_0093265f: ;
    s3_instruction(c, 0x0093265fu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0093265f MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00932661u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00932661 MOV ECX,EBX */
    s3_instruction(c, 0x00932663u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00932663 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x932666u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00932666u);
    s3_instruction(c, 0x00932666u, 2u, 0xc085ull, 0x0ull);
    {   /* 00932666 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932668u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00932677; }  /* 00932668 JNE 0x932677 */
    s3_instruction(c, 0x0093266au, 6u, 0x568b339ull, 0x0ull);
    {   /* 0093266a CMP dword ptr [EBX + 0x568],ESI */
        uint32_t ad_ = (c->r[3] + 0x568u);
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
    s3_instruction(c, 0x00932670u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00932677; }  /* 00932670 JNE 0x932677 */
    s3_instruction(c, 0x00932672u, 2u, 0x16aull, 0x0ull);
    {   /* 00932672 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932674u, 1u, 0x58ull, 0x0ull);
    {   /* 00932674 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00932675u, 2u, 0x2ebull, 0x0ull);
    goto L_00932679;  /* 00932675 JMP 0x932679 */
L_00932677: ;
    s3_instruction(c, 0x00932677u, 2u, 0xc033ull, 0x0ull);
    {   /* 00932677 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00932679: ;
    s3_instruction(c, 0x00932679u, 1u, 0x50ull, 0x0ull);
    {   /* 00932679 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093267au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0093267a MOV ECX,EBX */
    s3_instruction(c, 0x0093267cu, 5u, 0xffcbf4f7e8ull, 0x0ull);
    {   /* 0093267c CALL 0x5f1b78 */
        c->r[4] -= 4; wr32(c->r[4], 0x932681u);
        recomp_call(c, 0x5f1b78u);
    }
    s3_verify_return(c, 0x00932681u);
    s3_instruction(c, 0x00932681u, 6u, 0x226cbb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x226cu);  /* 00932681 LEA EDI,dword ptr [EBX + 0x226c] */
    s3_instruction(c, 0x00932687u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 00932687 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x0093268au, 7u, 0xcdc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0xcu));  /* 0093268a MOV dword ptr [EBP + -0x24],0xc */
    s3_instruction(c, 0x00932691u, 2u, 0x2ebull, 0x0ull);
    goto L_00932695;  /* 00932691 JMP 0x932695 */
L_00932693: ;
    s3_instruction(c, 0x00932693u, 2u, 0xf633ull, 0x0ull);
    {   /* 00932693 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00932695: ;
    s3_instruction(c, 0x00932695u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00932695 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00932697u, 2u, 0xce3bull, 0x0ull);
    {   /* 00932697 CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932699u, 6u, 0x2dd840full, 0x0ull);
    if (c->eflags_zf) { goto L_0093297c; }  /* 00932699 JE 0x93297c */
    s3_instruction(c, 0x0093269fu, 5u, 0xffb0061ee8ull, 0x0ull);
    {   /* 0093269f CALL 0x432cc2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9326a4u);
        recomp_call(c, 0x432cc2u);
    }
    s3_verify_return(c, 0x009326a4u);
    s3_instruction(c, 0x009326a4u, 5u, 0xff00000025ull, 0x0ull);
    {   /* 009326a4 AND EAX,0xff000000 */
        uint32_t r_ = (c->r[0] & 0xff000000u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009326a9u, 5u, 0xd00000003dull, 0x0ull);
    {   /* 009326a9 CMP EAX,0xd0000000 */
        uint32_t a_ = c->r[0], b_ = 0xd0000000u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009326aeu, 6u, 0x13c860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009327f0; }  /* 009326ae JBE 0x9327f0 */
    s3_instruction(c, 0x009326b4u, 2u, 0x3739ull, 0x0ull);
    {   /* 009326b4 CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x009326b6u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009326c2; }  /* 009326b6 JNE 0x9326c2 */
    s3_instruction(c, 0x009326b8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009326b8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009326bdu, 5u, 0x12d722e8ull, 0x0ull);
    {   /* 009326bd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9326c2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009326c2u);
L_009326c2: ;
    s3_instruction(c, 0x009326c2u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009326c2 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009326c4u, 2u, 0xc63bull, 0x0ull);
    {   /* 009326c4 CMP EAX,ESI */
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
    s3_instruction(c, 0x009326c6u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 009326c6 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x009326c9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009326d5; }  /* 009326c9 JNE 0x9326d5 */
    s3_instruction(c, 0x009326cbu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009326cb PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009326d0u, 5u, 0x12d70fe8ull, 0x0ull);
    {   /* 009326d0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9326d5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009326d5u);
L_009326d5: ;
    s3_instruction(c, 0x009326d5u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009326d5 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009326d7u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 009326d7 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009326dau, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 009326da MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x009326ddu, 5u, 0xffb005e0e8ull, 0x0ull);
    {   /* 009326dd CALL 0x432cc2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9326e2u);
        recomp_call(c, 0x432cc2u);
    }
    s3_verify_return(c, 0x009326e2u);
    s3_instruction(c, 0x009326e2u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 009326e2 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009326e5u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 009326e5 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x009326e7u, 1u, 0x50ull, 0x0ull);
    {   /* 009326e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009326e8u, 1u, 0x51ull, 0x0ull);
    {   /* 009326e8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009326e9u, 6u, 0xe092ffull, 0x0ull);
    {   /* 009326e9 CALL dword ptr [EDX + 0xe0] */
        uint32_t t_ = rd32((c->r[2] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x9326efu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009326efu);
    s3_instruction(c, 0x009326efu, 2u, 0xc63bull, 0x0ull);
    {   /* 009326ef CMP EAX,ESI */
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
    s3_instruction(c, 0x009326f1u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00932701; }  /* 009326f1 JGE 0x932701 */
    s3_instruction(c, 0x009326f3u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 009326f3 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009326f8u, 3u, 0xe075ffull, 0x0ull);
    {   /* 009326f8 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009326fbu, 1u, 0x50ull, 0x0ull);
    {   /* 009326fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009326fcu, 5u, 0x12d6f1e8ull, 0x0ull);
    {   /* 009326fc CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x932701u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00932701u);
L_00932701: ;
    s3_instruction(c, 0x00932701u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00932701 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932706u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00932706 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00932709u, 5u, 0xffad0877e8ull, 0x0ull);
    {   /* 00932709 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x93270eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0093270eu);
    s3_instruction(c, 0x0093270eu, 2u, 0x3739ull, 0x0ull);
    {   /* 0093270e CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00932710u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 00932710 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x00932714u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00932720; }  /* 00932714 JNE 0x932720 */
    s3_instruction(c, 0x00932716u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00932716 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093271bu, 5u, 0x12d6c4e8ull, 0x0ull);
    {   /* 0093271b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x932720u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00932720u);
L_00932720: ;
    s3_instruction(c, 0x00932720u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 00932720 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x00932722u, 5u, 0xbedd38b9ull, 0x0ull);
    c->r[1] = 0xbedd38u;  /* 00932722 MOV ECX,0xbedd38 */
    s3_instruction(c, 0x00932727u, 5u, 0xffae3ec0e8ull, 0x0ull);
    {   /* 00932727 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x93272cu);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x0093272cu);
    s3_instruction(c, 0x0093272cu, 2u, 0xd233ull, 0x0ull);
    {   /* 0093272c XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093272eu, 5u, 0x1f4b9ull, 0x0ull);
    c->r[1] = 0x1f4u;  /* 0093272e MOV ECX,0x1f4 */
    s3_instruction(c, 0x00932733u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x932733u);  /* 00932733 DIV ECX */
    s3_instruction(c, 0x00932735u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00932735 MOV ECX,EDI */
    s3_instruction(c, 0x00932737u, 3u, 0xd45589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 00932737 MOV dword ptr [EBP + -0x2c],EDX */
    s3_instruction(c, 0x0093273au, 5u, 0xffb04d37e8ull, 0x0ull);
    {   /* 0093273a CALL 0x437476 */
        c->r[4] -= 4; wr32(c->r[4], 0x93273fu);
        recomp_call(c, 0x437476u);
    }
    s3_verify_return(c, 0x0093273fu);
    s3_instruction(c, 0x0093273fu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 0093273f MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00932742u, 7u, 0xc801848dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] + 0xc8u);  /* 00932742 LEA EAX,dword ptr [ECX + EAX*0x1 + 0xc8] */
    s3_instruction(c, 0x00932749u, 2u, 0x36aull, 0x0ull);
    {   /* 00932749 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093274bu, 1u, 0x50ull, 0x0ull);
    {   /* 0093274b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093274cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0093274c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0093274fu, 5u, 0xffad0857e8ull, 0x0ull);
    {   /* 0093274f CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x932754u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00932754u);
    s3_instruction(c, 0x00932754u, 3u, 0xe87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe8u));  /* 00932754 MOV EDI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00932757u, 2u, 0x3739ull, 0x0ull);
    {   /* 00932757 CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00932759u, 4u, 0x46fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x46u));  /* 00932759 MOV byte ptr [EBP + -0x4],0x46 */
    s3_instruction(c, 0x0093275du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00932769; }  /* 0093275d JNE 0x932769 */
    s3_instruction(c, 0x0093275fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093275f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932764u, 5u, 0x12d67be8ull, 0x0ull);
    {   /* 00932764 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x932769u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00932769u);
L_00932769: ;
    s3_instruction(c, 0x00932769u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00932769 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x0093276bu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0093276b LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0093276eu, 1u, 0x50ull, 0x0ull);
    {   /* 0093276e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093276fu, 5u, 0xffae1c52e8ull, 0x0ull);
    {   /* 0093276f CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x932774u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00932774u);
    s3_instruction(c, 0x00932774u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00932774 MOV EDI,EAX */
    s3_instruction(c, 0x00932776u, 2u, 0x3739ull, 0x0ull);
    {   /* 00932776 CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00932778u, 4u, 0x47fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x47u));  /* 00932778 MOV byte ptr [EBP + -0x4],0x47 */
    s3_instruction(c, 0x0093277cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00932788; }  /* 0093277c JNE 0x932788 */
    s3_instruction(c, 0x0093277eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093277e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932783u, 5u, 0x12d65ce8ull, 0x0ull);
    {   /* 00932783 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x932788u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00932788u);
L_00932788: ;
    s3_instruction(c, 0x00932788u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00932788 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0093278au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0093278a SUB ESP,0x10 */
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
    s3_instruction(c, 0x0093278du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0093278d MOV EDI,ESP */
    s3_instruction(c, 0x0093278fu, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 0093278f LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00932792u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00932792 MOVSD */
    s3_instruction(c, 0x00932793u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00932793 MOVSD */
    s3_instruction(c, 0x00932794u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00932794 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00932796u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00932796 MOVSD */
    s3_instruction(c, 0x00932797u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00932797 MOVSD */
    s3_instruction(c, 0x00932798u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00932798 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0093279bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0093279b MOV EDI,ESP */
    s3_instruction(c, 0x0093279du, 3u, 0x9c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff9cu);  /* 0093279d LEA ESI,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x009327a0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009327a0 MOVSD */
    s3_instruction(c, 0x009327a1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009327a1 MOVSD */
    s3_instruction(c, 0x009327a2u, 2u, 0x6aull, 0x0ull);
    {   /* 009327a2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009327a4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009327a4 MOVSD */
    s3_instruction(c, 0x009327a5u, 2u, 0x6aull, 0x0ull);
    {   /* 009327a5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009327a7u, 1u, 0x50ull, 0x0ull);
    {   /* 009327a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009327a8u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 009327a8 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x009327abu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009327ab MOVSD */
    s3_instruction(c, 0x009327acu, 6u, 0x9091ffull, 0x0ull);
    {   /* 009327ac CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x9327b2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009327b2u);
    s3_instruction(c, 0x009327b2u, 2u, 0xc085ull, 0x0ull);
    {   /* 009327b2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009327b4u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009327c4; }  /* 009327b4 JGE 0x9327c4 */
    s3_instruction(c, 0x009327b6u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 009327b6 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009327bbu, 3u, 0xd475ffull, 0x0ull);
    {   /* 009327bb PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009327beu, 1u, 0x50ull, 0x0ull);
    {   /* 009327be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009327bfu, 5u, 0x12d62ee8ull, 0x0ull);
    {   /* 009327bf CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9327c4u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009327c4u);
L_009327c4: ;
    s3_instruction(c, 0x009327c4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 009327c4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009327c7u, 5u, 0xffae2ed2e8ull, 0x0ull);
    {   /* 009327c7 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x9327ccu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x009327ccu);
    s3_instruction(c, 0x009327ccu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 009327cc LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x009327cfu, 1u, 0x50ull, 0x0ull);
    {   /* 009327cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009327d0u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 009327d0 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x009327d4u, 5u, 0xffad0144e8ull, 0x0ull);
    {   /* 009327d4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9327d9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009327d9u);
    s3_instruction(c, 0x009327d9u, 2u, 0xc085ull, 0x0ull);
    {   /* 009327d9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009327dbu, 1u, 0x59ull, 0x0ull);
    {   /* 009327db POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009327dcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009327e4; }  /* 009327dc JGE 0x9327e4 */
    s3_instruction(c, 0x009327deu, 1u, 0x50ull, 0x0ull);
    {   /* 009327de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009327dfu, 5u, 0x12d600e8ull, 0x0ull);
    {   /* 009327df CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9327e4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009327e4u);
L_009327e4: ;
    s3_instruction(c, 0x009327e4u, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 009327e4 MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x009327e8u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009327e8 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009327ebu, 5u, 0x17be9ull, 0x0ull);
    goto L_0093296b;  /* 009327eb JMP 0x93296b */
L_009327f0: ;
    s3_instruction(c, 0x009327f0u, 2u, 0x3739ull, 0x0ull);
    {   /* 009327f0 CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x009327f2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009327fe; }  /* 009327f2 JNE 0x9327fe */
    s3_instruction(c, 0x009327f4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009327f4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009327f9u, 5u, 0x12d5e6e8ull, 0x0ull);
    {   /* 009327f9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9327feu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009327feu);
L_009327fe: ;
    s3_instruction(c, 0x009327feu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 009327fe MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00932800u, 5u, 0xffb004bde8ull, 0x0ull);
    {   /* 00932800 CALL 0x432cc2 */
        c->r[4] -= 4; wr32(c->r[4], 0x932805u);
        recomp_call(c, 0x432cc2u);
    }
    s3_verify_return(c, 0x00932805u);
    s3_instruction(c, 0x00932805u, 5u, 0xff000000a9ull, 0x0ull);
    {   /* 00932805 TEST EAX,0xff000000 */
        uint32_t r_ = (c->r[0] & 0xff000000u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093280au, 6u, 0x16c850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0093297c; }  /* 0093280a JNE 0x93297c */
    s3_instruction(c, 0x00932810u, 2u, 0x3739ull, 0x0ull);
    {   /* 00932810 CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00932812u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093281e; }  /* 00932812 JNE 0x93281e */
    s3_instruction(c, 0x00932814u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00932814 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932819u, 5u, 0x12d5c6e8ull, 0x0ull);
    {   /* 00932819 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93281eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093281eu);
L_0093281e: ;
    s3_instruction(c, 0x0093281eu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0093281e MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00932820u, 2u, 0xc63bull, 0x0ull);
    {   /* 00932820 CMP EAX,ESI */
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
    s3_instruction(c, 0x00932822u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00932822 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00932825u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00932831; }  /* 00932825 JNE 0x932831 */
    s3_instruction(c, 0x00932827u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00932827 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093282cu, 5u, 0x12d5b3e8ull, 0x0ull);
    {   /* 0093282c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x932831u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00932831u);
L_00932831: ;
    s3_instruction(c, 0x00932831u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00932831 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00932833u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00932833 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00932836u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00932836 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00932839u, 5u, 0xffb00484e8ull, 0x0ull);
    {   /* 00932839 CALL 0x432cc2 */
        c->r[4] -= 4; wr32(c->r[4], 0x93283eu);
        recomp_call(c, 0x432cc2u);
    }
    s3_verify_return(c, 0x0093283eu);
    s3_instruction(c, 0x0093283eu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 0093283e MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00932841u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 00932841 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x00932843u, 1u, 0x50ull, 0x0ull);
    {   /* 00932843 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932844u, 1u, 0x51ull, 0x0ull);
    {   /* 00932844 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932845u, 6u, 0xe092ffull, 0x0ull);
    {   /* 00932845 CALL dword ptr [EDX + 0xe0] */
        uint32_t t_ = rd32((c->r[2] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x93284bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0093284bu);
    s3_instruction(c, 0x0093284bu, 2u, 0xc63bull, 0x0ull);
    {   /* 0093284b CMP EAX,ESI */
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
    s3_instruction(c, 0x0093284du, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093285d; }  /* 0093284d JGE 0x93285d */
    s3_instruction(c, 0x0093284fu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0093284f PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932854u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00932854 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932857u, 1u, 0x50ull, 0x0ull);
    {   /* 00932857 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932858u, 5u, 0x12d595e8ull, 0x0ull);
    {   /* 00932858 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x93285du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0093285du);
L_0093285d: ;
    s3_instruction(c, 0x0093285du, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0093285d PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932862u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00932862 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00932868u, 5u, 0xffad0718e8ull, 0x0ull);
    {   /* 00932868 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x93286du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0093286du);
    s3_instruction(c, 0x0093286du, 2u, 0x3739ull, 0x0ull);
    {   /* 0093286d CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x0093286fu, 4u, 0x48fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x48u));  /* 0093286f MOV byte ptr [EBP + -0x4],0x48 */
    s3_instruction(c, 0x00932873u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093287f; }  /* 00932873 JNE 0x93287f */
    s3_instruction(c, 0x00932875u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00932875 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093287au, 5u, 0x12d565e8ull, 0x0ull);
    {   /* 0093287a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93287fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093287fu);
L_0093287f: ;
    s3_instruction(c, 0x0093287fu, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 0093287f MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x00932881u, 5u, 0xbedd38b9ull, 0x0ull);
    c->r[1] = 0xbedd38u;  /* 00932881 MOV ECX,0xbedd38 */
    s3_instruction(c, 0x00932886u, 5u, 0xffae3d61e8ull, 0x0ull);
    {   /* 00932886 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x93288bu);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x0093288bu);
    s3_instruction(c, 0x0093288bu, 2u, 0xd233ull, 0x0ull);
    {   /* 0093288b XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093288du, 5u, 0x1f4b9ull, 0x0ull);
    c->r[1] = 0x1f4u;  /* 0093288d MOV ECX,0x1f4 */
    s3_instruction(c, 0x00932892u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x932892u);  /* 00932892 DIV ECX */
    s3_instruction(c, 0x00932894u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00932894 MOV ECX,EDI */
    s3_instruction(c, 0x00932896u, 3u, 0xd45589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 00932896 MOV dword ptr [EBP + -0x2c],EDX */
    s3_instruction(c, 0x00932899u, 5u, 0xffb04bd8e8ull, 0x0ull);
    {   /* 00932899 CALL 0x437476 */
        c->r[4] -= 4; wr32(c->r[4], 0x93289eu);
        recomp_call(c, 0x437476u);
    }
    s3_verify_return(c, 0x0093289eu);
    s3_instruction(c, 0x0093289eu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 0093289e MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009328a1u, 7u, 0x1f401848dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] + 0x1f4u);  /* 009328a1 LEA EAX,dword ptr [ECX + EAX*0x1 + 0x1f4] */
    s3_instruction(c, 0x009328a8u, 2u, 0x36aull, 0x0ull);
    {   /* 009328a8 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009328aau, 1u, 0x50ull, 0x0ull);
    {   /* 009328aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009328abu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 009328ab LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x009328aeu, 5u, 0xffad06f8e8ull, 0x0ull);
    {   /* 009328ae CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x9328b3u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x009328b3u);
    s3_instruction(c, 0x009328b3u, 5u, 0xbedd38b9ull, 0x0ull);
    c->r[1] = 0xbedd38u;  /* 009328b3 MOV ECX,0xbedd38 */
    s3_instruction(c, 0x009328b8u, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 009328b8 MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x009328bcu, 5u, 0xffae3d2be8ull, 0x0ull);
    {   /* 009328bc CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x9328c1u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x009328c1u);
    s3_instruction(c, 0x009328c1u, 2u, 0xd233ull, 0x0ull);
    {   /* 009328c1 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009328c3u, 2u, 0x1e6aull, 0x0ull);
    {   /* 009328c3 PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009328c5u, 1u, 0x59ull, 0x0ull);
    {   /* 009328c5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009328c6u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x9328c6u);  /* 009328c6 DIV ECX */
    s3_instruction(c, 0x009328c8u, 3u, 0xe87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe8u));  /* 009328c8 MOV EDI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009328cbu, 6u, 0xe1c281ull, 0x0ull);
    {   /* 009328cb ADD EDX,0xe1 */
        uint32_t a_ = c->r[2], b_ = 0xe1u;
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
    s3_instruction(c, 0x009328d1u, 2u, 0x3739ull, 0x0ull);
    {   /* 009328d1 CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x009328d3u, 3u, 0xd45589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 009328d3 MOV dword ptr [EBP + -0x2c],EDX */
    s3_instruction(c, 0x009328d6u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009328e2; }  /* 009328d6 JNE 0x9328e2 */
    s3_instruction(c, 0x009328d8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009328d8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009328ddu, 5u, 0x12d502e8ull, 0x0ull);
    {   /* 009328dd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9328e2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009328e2u);
L_009328e2: ;
    s3_instruction(c, 0x009328e2u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 009328e2 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x009328e4u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 009328e4 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009328e7u, 1u, 0x50ull, 0x0ull);
    {   /* 009328e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009328e8u, 5u, 0xffae1ad9e8ull, 0x0ull);
    {   /* 009328e8 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9328edu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x009328edu);
    s3_instruction(c, 0x009328edu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009328ed MOV EDI,EAX */
    s3_instruction(c, 0x009328efu, 2u, 0x3739ull, 0x0ull);
    {   /* 009328ef CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x009328f1u, 4u, 0x4afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4au));  /* 009328f1 MOV byte ptr [EBP + -0x4],0x4a */
    s3_instruction(c, 0x009328f5u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00932901; }  /* 009328f5 JNE 0x932901 */
    s3_instruction(c, 0x009328f7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009328f7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009328fcu, 5u, 0x12d4e3e8ull, 0x0ull);
    {   /* 009328fc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x932901u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00932901u);
L_00932901: ;
    s3_instruction(c, 0x00932901u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00932901 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00932903u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00932903 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00932906u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00932906 MOV EDI,ESP */
    s3_instruction(c, 0x00932908u, 6u, 0xffffff7cb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff7cu);  /* 00932908 LEA ESI,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0093290eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093290e MOVSD */
    s3_instruction(c, 0x0093290fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093290f MOVSD */
    s3_instruction(c, 0x00932910u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00932910 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00932912u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00932912 MOVSD */
    s3_instruction(c, 0x00932913u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00932913 MOVSD */
    s3_instruction(c, 0x00932914u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00932914 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00932917u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00932917 MOV EDI,ESP */
    s3_instruction(c, 0x00932919u, 3u, 0x8c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff8cu);  /* 00932919 LEA ESI,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0093291cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093291c MOVSD */
    s3_instruction(c, 0x0093291du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093291d MOVSD */
    s3_instruction(c, 0x0093291eu, 2u, 0x6aull, 0x0ull);
    {   /* 0093291e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932920u, 3u, 0xd475ffull, 0x0ull);
    {   /* 00932920 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932923u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00932923 MOVSD */
    s3_instruction(c, 0x00932924u, 1u, 0x50ull, 0x0ull);
    {   /* 00932924 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932925u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00932925 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00932928u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00932928 MOVSD */
    s3_instruction(c, 0x00932929u, 6u, 0x9091ffull, 0x0ull);
    {   /* 00932929 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x93292fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0093292fu);
    s3_instruction(c, 0x0093292fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0093292f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932931u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00932941; }  /* 00932931 JGE 0x932941 */
    s3_instruction(c, 0x00932933u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00932933 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932938u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00932938 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093293bu, 1u, 0x50ull, 0x0ull);
    {   /* 0093293b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093293cu, 5u, 0x12d4b1e8ull, 0x0ull);
    {   /* 0093293c CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x932941u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00932941u);
L_00932941: ;
    s3_instruction(c, 0x00932941u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00932941 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00932944u, 5u, 0xffae2d55e8ull, 0x0ull);
    {   /* 00932944 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x932949u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00932949u);
    s3_instruction(c, 0x00932949u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 00932949 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0093294cu, 1u, 0x50ull, 0x0ull);
    {   /* 0093294c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093294du, 4u, 0x48fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x48u));  /* 0093294d MOV byte ptr [EBP + -0x4],0x48 */
    s3_instruction(c, 0x00932951u, 5u, 0xffacffc7e8ull, 0x0ull);
    {   /* 00932951 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x932956u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00932956u);
    s3_instruction(c, 0x00932956u, 2u, 0xc085ull, 0x0ull);
    {   /* 00932956 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932958u, 1u, 0x59ull, 0x0ull);
    {   /* 00932958 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00932959u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00932961; }  /* 00932959 JGE 0x932961 */
    s3_instruction(c, 0x0093295bu, 1u, 0x50ull, 0x0ull);
    {   /* 0093295b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093295cu, 5u, 0x12d483e8ull, 0x0ull);
    {   /* 0093295c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x932961u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00932961u);
L_00932961: ;
    s3_instruction(c, 0x00932961u, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 00932961 MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x00932965u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 00932965 LEA EAX,dword ptr [EBP + -0x84] */
L_0093296b: ;
    s3_instruction(c, 0x0093296bu, 1u, 0x50ull, 0x0ull);
    {   /* 0093296b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093296cu, 5u, 0xffacfface8ull, 0x0ull);
    {   /* 0093296c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x932971u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00932971u);
    s3_instruction(c, 0x00932971u, 2u, 0xc085ull, 0x0ull);
    {   /* 00932971 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932973u, 1u, 0x59ull, 0x0ull);
    {   /* 00932973 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00932974u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093297c; }  /* 00932974 JGE 0x93297c */
    s3_instruction(c, 0x00932976u, 1u, 0x50ull, 0x0ull);
    {   /* 00932976 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932977u, 5u, 0x12d468e8ull, 0x0ull);
    {   /* 00932977 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93297cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093297cu);
L_0093297c: ;
    s3_instruction(c, 0x0093297cu, 3u, 0xe87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe8u));  /* 0093297c MOV EDI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0093297fu, 3u, 0x24c783ull, 0x0ull);
    {   /* 0093297f ADD EDI,0x24 */
        uint32_t a_ = c->r[7], b_ = 0x24u;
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
    s3_instruction(c, 0x00932982u, 3u, 0xdc4dffull, 0x0ull);
    {   /* 00932982 DEC dword ptr [EBP + -0x24] */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x00932985u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 00932985 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x00932988u, 6u, 0xfffffd05850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00932693; }  /* 00932988 JNE 0x932693 */
    s3_instruction(c, 0x0093298eu, 2u, 0xf633ull, 0x0ull);
    {   /* 0093298e XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932990u, 1u, 0x56ull, 0x0ull);
    {   /* 00932990 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932991u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00932991 MOV ECX,EBX */
    s3_instruction(c, 0x00932993u, 5u, 0xefa8e8ull, 0x0ull);
    {   /* 00932993 CALL 0x941940 */
        c->r[4] -= 4; wr32(c->r[4], 0x932998u);
        recomp_call(c, 0x941940u);
    }
    s3_verify_return(c, 0x00932998u);
    s3_instruction(c, 0x00932998u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00932998 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093299bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0093299b MOV ECX,EBX */
    s3_instruction(c, 0x0093299du, 5u, 0x404e8ull, 0x0ull);
    {   /* 0093299d CALL 0x932da6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9329a2u);
        CALL_FN(00932da6);
    }
    s3_verify_return(c, 0x009329a2u);
    s3_instruction(c, 0x009329a2u, 6u, 0x1f48b339ull, 0x0ull);
    {   /* 009329a2 CMP dword ptr [EBX + 0x1f48],ESI */
        uint32_t ad_ = (c->r[3] + 0x1f48u);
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
    s3_instruction(c, 0x009329a8u, 2u, 0x7c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00932a26; }  /* 009329a8 JE 0x932a26 */
    s3_instruction(c, 0x009329aau, 2u, 0x56aull, 0x0ull);
    {   /* 009329aa PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009329acu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009329ac MOV ECX,EBX */
    s3_instruction(c, 0x009329aeu, 5u, 0xe20ee8ull, 0x0ull);
    {   /* 009329ae CALL 0x940bc1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9329b3u);
        recomp_call(c, 0x940bc1u);
    }
    s3_verify_return(c, 0x009329b3u);
    s3_instruction(c, 0x009329b3u, 3u, 0x48c083ull, 0x0ull);
    {   /* 009329b3 ADD EAX,0x48 */
        uint32_t a_ = c->r[0], b_ = 0x48u;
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
    s3_instruction(c, 0x009329b6u, 6u, 0x1f48b389ull, 0x0ull);
    wr32((c->r[3] + 0x1f48u), (uint32_t)(c->r[6]));  /* 009329b6 MOV dword ptr [EBX + 0x1f48],ESI */
    s3_instruction(c, 0x009329bcu, 7u, 0x1e445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x1u));  /* 009329bc MOV dword ptr [EBP + -0x1c],0x1 */
    s3_instruction(c, 0x009329c3u, 3u, 0x14708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x14u);  /* 009329c3 LEA ESI,dword ptr [EAX + 0x14] */
L_009329c6: ;
    s3_instruction(c, 0x009329c6u, 3u, 0x3e83ull, 0x0ull);
    {   /* 009329c6 CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x009329c9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009329d5; }  /* 009329c9 JNE 0x9329d5 */
    s3_instruction(c, 0x009329cbu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009329cb PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009329d0u, 5u, 0x12d40fe8ull, 0x0ull);
    {   /* 009329d0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9329d5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009329d5u);
L_009329d5: ;
    s3_instruction(c, 0x009329d5u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009329d5 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009329d7u, 5u, 0xffb1145ae8ull, 0x0ull);
    {   /* 009329d7 CALL 0x443e36 */
        c->r[4] -= 4; wr32(c->r[4], 0x9329dcu);
        recomp_call(c, 0x443e36u);
    }
    s3_verify_return(c, 0x009329dcu);
    s3_instruction(c, 0x009329dcu, 2u, 0xc085ull, 0x0ull);
    {   /* 009329dc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009329deu, 2u, 0x3c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00932a1c; }  /* 009329de JNE 0x932a1c */
    s3_instruction(c, 0x009329e0u, 2u, 0x639ull, 0x0ull);
    {   /* 009329e0 CMP dword ptr [ESI],EAX */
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
    s3_instruction(c, 0x009329e2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009329ee; }  /* 009329e2 JNE 0x9329ee */
    s3_instruction(c, 0x009329e4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009329e4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009329e9u, 5u, 0x12d3f6e8ull, 0x0ull);
    {   /* 009329e9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9329eeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009329eeu);
L_009329ee: ;
    s3_instruction(c, 0x009329eeu, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 009329ee MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x009329f0u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009329f0 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009329f2u, 5u, 0xffffff68ull, 0x0ull);
    {   /* 009329f2 PUSH 0xffffff */
        uint32_t v_ = 0xffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009329f7u, 1u, 0x57ull, 0x0ull);
    {   /* 009329f7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009329f8u, 6u, 0xe090ffull, 0x0ull);
    {   /* 009329f8 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x9329feu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009329feu);
    s3_instruction(c, 0x009329feu, 2u, 0xc085ull, 0x0ull);
    {   /* 009329fe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932a00u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00932a0e; }  /* 00932a00 JGE 0x932a0e */
    s3_instruction(c, 0x00932a02u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00932a02 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932a07u, 1u, 0x57ull, 0x0ull);
    {   /* 00932a07 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932a08u, 1u, 0x50ull, 0x0ull);
    {   /* 00932a08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932a09u, 5u, 0x12d3e4e8ull, 0x0ull);
    {   /* 00932a09 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x932a0eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00932a0eu);
L_00932a0e: ;
    s3_instruction(c, 0x00932a0eu, 3u, 0xe445ffull, 0x0ull);
    {   /* 00932a0e INC dword ptr [EBP + -0x1c] */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x00932a11u, 3u, 0x24c683ull, 0x0ull);
    {   /* 00932a11 ADD ESI,0x24 */
        uint32_t a_ = c->r[6], b_ = 0x24u;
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
    s3_instruction(c, 0x00932a14u, 4u, 0xae47d83ull, 0x0ull);
    {   /* 00932a14 CMP dword ptr [EBP + -0x1c],0xa */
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
    s3_instruction(c, 0x00932a18u, 2u, 0xac7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_009329c6; }  /* 00932a18 JLE 0x9329c6 */
    s3_instruction(c, 0x00932a1au, 2u, 0xaebull, 0x0ull);
    goto L_00932a26;  /* 00932a1a JMP 0x932a26 */
L_00932a1c: ;
    s3_instruction(c, 0x00932a1cu, 10u, 0x100001f4883c7ull, 0x0ull);
    wr32((c->r[3] + 0x1f48u), (uint32_t)(0x1u));  /* 00932a1c MOV dword ptr [EBX + 0x1f48],0x1 */
L_00932a26: ;
    s3_instruction(c, 0x00932a26u, 6u, 0x1f4c8b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x1f4cu));  /* 00932a26 MOV ECX,dword ptr [EBX + 0x1f4c] */
    s3_instruction(c, 0x00932a2cu, 2u, 0xc985ull, 0x0ull);
    {   /* 00932a2c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932a2eu, 6u, 0x1f4c838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x1f4cu);  /* 00932a2e LEA EAX,dword ptr [EBX + 0x1f4c] */
    s3_instruction(c, 0x00932a34u, 2u, 0x357eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00932a6b; }  /* 00932a34 JLE 0x932a6b */
    s3_instruction(c, 0x00932a36u, 3u, 0xe2c183ull, 0x0ull);
    {   /* 00932a36 ADD ECX,-0x1e */
        uint32_t a_ = c->r[1], b_ = 0xffffffe2u;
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
    s3_instruction(c, 0x00932a39u, 2u, 0xc985ull, 0x0ull);
    {   /* 00932a39 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932a3bu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00932a3b MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00932a3du, 2u, 0x2c7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00932a6b; }  /* 00932a3d JG 0x932a6b */
    s3_instruction(c, 0x00932a3fu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00932a3f MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00932a41u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00932a41 MOV ECX,EBX */
    s3_instruction(c, 0x00932a43u, 3u, 0x850ffull, 0x0ull);
    {   /* 00932a43 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x932a46u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00932a46u);
    s3_instruction(c, 0x00932a46u, 6u, 0xcbc888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xcbcu));  /* 00932a46 MOV ECX,dword ptr [EAX + 0xcbc] */
    s3_instruction(c, 0x00932a4cu, 5u, 0xffdf2743e8ull, 0x0ull);
    {   /* 00932a4c CALL 0x725194 */
        c->r[4] -= 4; wr32(c->r[4], 0x932a51u);
        recomp_call(c, 0x725194u);
    }
    s3_verify_return(c, 0x00932a51u);
    s3_instruction(c, 0x00932a51u, 2u, 0x30ffull, 0x0ull);
    {   /* 00932a51 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932a53u, 6u, 0x888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x88u);  /* 00932a53 LEA ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x00932a59u, 5u, 0xffb243d7e8ull, 0x0ull);
    {   /* 00932a59 CALL 0x456e35 */
        c->r[4] -= 4; wr32(c->r[4], 0x932a5eu);
        recomp_call(c, 0x456e35u);
    }
    s3_verify_return(c, 0x00932a5eu);
    s3_instruction(c, 0x00932a5eu, 6u, 0x2a44b3ffull, 0x0ull);
    {   /* 00932a5e PUSH dword ptr [EBX + 0x2a44] */
        uint32_t v_ = rd32((c->r[3] + 0x2a44u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932a64u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00932a64 MOV ECX,EBX */
    s3_instruction(c, 0x00932a66u, 5u, 0x8c3ce8ull, 0x0ull);
    {   /* 00932a66 CALL 0x93b6a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x932a6bu);
        recomp_call(c, 0x93b6a7u);
    }
    s3_verify_return(c, 0x00932a6bu);
L_00932a6b: ;
    s3_instruction(c, 0x00932a6bu, 6u, 0x1f50838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x1f50u));  /* 00932a6b MOV EAX,dword ptr [EBX + 0x1f50] */
    s3_instruction(c, 0x00932a71u, 2u, 0xc085ull, 0x0ull);
    {   /* 00932a71 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932a73u, 6u, 0x1f508b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x1f50u);  /* 00932a73 LEA ECX,dword ptr [EBX + 0x1f50] */
    s3_instruction(c, 0x00932a79u, 6u, 0x1878e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00932c06; }  /* 00932a79 JLE 0x932c06 */
    s3_instruction(c, 0x00932a7fu, 3u, 0xe2c083ull, 0x0ull);
    {   /* 00932a7f ADD EAX,-0x1e */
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
    s3_instruction(c, 0x00932a82u, 2u, 0xf633ull, 0x0ull);
    {   /* 00932a82 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932a84u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 00932a84 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x00932a86u, 6u, 0x1f54b339ull, 0x0ull);
    {   /* 00932a86 CMP dword ptr [EBX + 0x1f54],ESI */
        uint32_t ad_ = (c->r[3] + 0x1f54u);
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
    s3_instruction(c, 0x00932a8cu, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00932ab8; }  /* 00932a8c JE 0x932ab8 */
    s3_instruction(c, 0x00932a8eu, 2u, 0xc63bull, 0x0ull);
    {   /* 00932a8e CMP EAX,ESI */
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
    s3_instruction(c, 0x00932a90u, 6u, 0x1708f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00932c06; }  /* 00932a90 JG 0x932c06 */
    s3_instruction(c, 0x00932a96u, 5u, 0x3ea68ull, 0x0ull);
    {   /* 00932a96 PUSH 0x3ea */
        uint32_t v_ = 0x3eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932a9bu, 6u, 0x888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x88u);  /* 00932a9b LEA ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x00932aa1u, 5u, 0xffb23cc9e8ull, 0x0ull);
    {   /* 00932aa1 CALL 0x45676f */
        c->r[4] -= 4; wr32(c->r[4], 0x932aa6u);
        recomp_call(c, 0x45676fu);
    }
    s3_verify_return(c, 0x00932aa6u);
    s3_instruction(c, 0x00932aa6u, 6u, 0x2a44b3ffull, 0x0ull);
    {   /* 00932aa6 PUSH dword ptr [EBX + 0x2a44] */
        uint32_t v_ = rd32((c->r[3] + 0x2a44u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932aacu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00932aac MOV ECX,EBX */
    s3_instruction(c, 0x00932aaeu, 5u, 0x8bf4e8ull, 0x0ull);
    {   /* 00932aae CALL 0x93b6a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x932ab3u);
        recomp_call(c, 0x93b6a7u);
    }
    s3_verify_return(c, 0x00932ab3u);
    s3_instruction(c, 0x00932ab3u, 5u, 0x14ee9ull, 0x0ull);
    goto L_00932c06;  /* 00932ab3 JMP 0x932c06 */
L_00932ab8: ;
    s3_instruction(c, 0x00932ab8u, 3u, 0x78f883ull, 0x0ull);
    {   /* 00932ab8 CMP EAX,0x78 */
        uint32_t a_ = c->r[0], b_ = 0x78u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932abbu, 6u, 0xcb8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00932b8c; }  /* 00932abb JLE 0x932b8c */
    s3_instruction(c, 0x00932ac1u, 5u, 0xf03dull, 0x0ull);
    {   /* 00932ac1 CMP EAX,0xf0 */
        uint32_t a_ = c->r[0], b_ = 0xf0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932ac6u, 6u, 0xc08f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00932b8c; }  /* 00932ac6 JG 0x932b8c */
    s3_instruction(c, 0x00932accu, 1u, 0x56ull, 0x0ull);
    {   /* 00932acc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932acdu, 6u, 0x888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x88u);  /* 00932acd LEA ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x00932ad3u, 5u, 0xffb23c97e8ull, 0x0ull);
    {   /* 00932ad3 CALL 0x45676f */
        c->r[4] -= 4; wr32(c->r[4], 0x932ad8u);
        recomp_call(c, 0x45676fu);
    }
    s3_verify_return(c, 0x00932ad8u);
    s3_instruction(c, 0x00932ad8u, 6u, 0x2a44b3ffull, 0x0ull);
    {   /* 00932ad8 PUSH dword ptr [EBX + 0x2a44] */
        uint32_t v_ = rd32((c->r[3] + 0x2a44u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932adeu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00932ade MOV ECX,EBX */
    s3_instruction(c, 0x00932ae0u, 5u, 0x8bc2e8ull, 0x0ull);
    {   /* 00932ae0 CALL 0x93b6a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x932ae5u);
        recomp_call(c, 0x93b6a7u);
    }
    s3_verify_return(c, 0x00932ae5u);
    s3_instruction(c, 0x00932ae5u, 6u, 0x114cb339ull, 0x0ull);
    {   /* 00932ae5 CMP dword ptr [EBX + 0x114c],ESI */
        uint32_t ad_ = (c->r[3] + 0x114cu);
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
    s3_instruction(c, 0x00932aebu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00932af7; }  /* 00932aeb JNE 0x932af7 */
    s3_instruction(c, 0x00932aedu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00932aed PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932af2u, 5u, 0x12d2ede8ull, 0x0ull);
    {   /* 00932af2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x932af7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00932af7u);
L_00932af7: ;
    s3_instruction(c, 0x00932af7u, 6u, 0x114cbb8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x114cu));  /* 00932af7 MOV EDI,dword ptr [EBX + 0x114c] */
    s3_instruction(c, 0x00932afdu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00932afd MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00932affu, 5u, 0x4dffffffbeull, 0x0ull);
    c->r[6] = 0x4dffffffu;  /* 00932aff MOV ESI,0x4dffffff */
L_00932b04: ;
    s3_instruction(c, 0x00932b04u, 1u, 0x56ull, 0x0ull);
    {   /* 00932b04 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932b05u, 1u, 0x57ull, 0x0ull);
    {   /* 00932b05 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932b06u, 6u, 0xe090ffull, 0x0ull);
    {   /* 00932b06 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x932b0cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00932b0cu);
    s3_instruction(c, 0x00932b0cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00932b0c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932b0eu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00932b1c; }  /* 00932b0e JGE 0x932b1c */
    s3_instruction(c, 0x00932b10u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00932b10 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932b15u, 1u, 0x57ull, 0x0ull);
    {   /* 00932b15 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932b16u, 1u, 0x50ull, 0x0ull);
    {   /* 00932b16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932b17u, 5u, 0x12d2d6e8ull, 0x0ull);
    {   /* 00932b17 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x932b1cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00932b1cu);
L_00932b1c: ;
    s3_instruction(c, 0x00932b1cu, 7u, 0x1150bb83ull, 0x0ull);
    {   /* 00932b1c CMP dword ptr [EBX + 0x1150],0x0 */
        uint32_t ad_ = (c->r[3] + 0x1150u);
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
    s3_instruction(c, 0x00932b23u, 6u, 0x1150bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x1150u);  /* 00932b23 LEA EDI,dword ptr [EBX + 0x1150] */
    s3_instruction(c, 0x00932b29u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00932b35; }  /* 00932b29 JNE 0x932b35 */
    s3_instruction(c, 0x00932b2bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00932b2b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932b30u, 5u, 0x12d2afe8ull, 0x0ull);
    {   /* 00932b30 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x932b35u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00932b35u);
L_00932b35: ;
    s3_instruction(c, 0x00932b35u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 00932b35 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x00932b37u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00932b37 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00932b39u, 1u, 0x56ull, 0x0ull);
    {   /* 00932b39 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932b3au, 1u, 0x57ull, 0x0ull);
    {   /* 00932b3a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932b3bu, 6u, 0xe090ffull, 0x0ull);
    {   /* 00932b3b CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x932b41u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00932b41u);
    s3_instruction(c, 0x00932b41u, 2u, 0xc085ull, 0x0ull);
    {   /* 00932b41 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932b43u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00932b51; }  /* 00932b43 JGE 0x932b51 */
    s3_instruction(c, 0x00932b45u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00932b45 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932b4au, 1u, 0x57ull, 0x0ull);
    {   /* 00932b4a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932b4bu, 1u, 0x50ull, 0x0ull);
    {   /* 00932b4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932b4cu, 5u, 0x12d2a1e8ull, 0x0ull);
    {   /* 00932b4c CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x932b51u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00932b51u);
L_00932b51: ;
    s3_instruction(c, 0x00932b51u, 7u, 0x1148bb83ull, 0x0ull);
    {   /* 00932b51 CMP dword ptr [EBX + 0x1148],0x0 */
        uint32_t ad_ = (c->r[3] + 0x1148u);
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
    s3_instruction(c, 0x00932b58u, 6u, 0x1148bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x1148u);  /* 00932b58 LEA EDI,dword ptr [EBX + 0x1148] */
    s3_instruction(c, 0x00932b5eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00932b6a; }  /* 00932b5e JNE 0x932b6a */
    s3_instruction(c, 0x00932b60u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00932b60 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932b65u, 5u, 0x12d27ae8ull, 0x0ull);
    {   /* 00932b65 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x932b6au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00932b6au);
L_00932b6a: ;
    s3_instruction(c, 0x00932b6au, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 00932b6a MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x00932b6cu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00932b6c MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00932b6eu, 1u, 0x56ull, 0x0ull);
    {   /* 00932b6e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932b6fu, 1u, 0x57ull, 0x0ull);
    {   /* 00932b6f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932b70u, 6u, 0xe090ffull, 0x0ull);
    {   /* 00932b70 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x932b76u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00932b76u);
    s3_instruction(c, 0x00932b76u, 2u, 0xc085ull, 0x0ull);
    {   /* 00932b76 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932b78u, 6u, 0x888d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00932c06; }  /* 00932b78 JGE 0x932c06 */
    s3_instruction(c, 0x00932b7eu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00932b7e PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932b83u, 1u, 0x57ull, 0x0ull);
    {   /* 00932b83 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932b84u, 1u, 0x50ull, 0x0ull);
    {   /* 00932b84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932b85u, 5u, 0x12d268e8ull, 0x0ull);
    {   /* 00932b85 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x932b8au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00932b8au);
    s3_instruction(c, 0x00932b8au, 2u, 0x7aebull, 0x0ull);
    goto L_00932c06;  /* 00932b8a JMP 0x932c06 */
L_00932b8c: ;
    s3_instruction(c, 0x00932b8cu, 2u, 0xc63bull, 0x0ull);
    {   /* 00932b8c CMP EAX,ESI */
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
    s3_instruction(c, 0x00932b8eu, 2u, 0x2f7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00932bbf; }  /* 00932b8e JLE 0x932bbf */
    s3_instruction(c, 0x00932b90u, 3u, 0x78f883ull, 0x0ull);
    {   /* 00932b90 CMP EAX,0x78 */
        uint32_t a_ = c->r[0], b_ = 0x78u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932b93u, 2u, 0x247full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00932bb9; }  /* 00932b93 JG 0x932bb9 */
    s3_instruction(c, 0x00932b95u, 6u, 0x114cb339ull, 0x0ull);
    {   /* 00932b95 CMP dword ptr [EBX + 0x114c],ESI */
        uint32_t ad_ = (c->r[3] + 0x114cu);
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
    s3_instruction(c, 0x00932b9bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00932ba7; }  /* 00932b9b JNE 0x932ba7 */
    s3_instruction(c, 0x00932b9du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00932b9d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932ba2u, 5u, 0x12d23de8ull, 0x0ull);
    {   /* 00932ba2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x932ba7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00932ba7u);
L_00932ba7: ;
    s3_instruction(c, 0x00932ba7u, 6u, 0x114cbb8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x114cu));  /* 00932ba7 MOV EDI,dword ptr [EBX + 0x114c] */
    s3_instruction(c, 0x00932badu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00932bad MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00932bafu, 5u, 0xb2ffffffbeull, 0x0ull);
    c->r[6] = 0xb2ffffffu;  /* 00932baf MOV ESI,0xb2ffffff */
    s3_instruction(c, 0x00932bb4u, 5u, 0xffffff4be9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00932b04;  /* 00932bb4 JMP 0x932b04 */
L_00932bb9: ;
    s3_instruction(c, 0x00932bb9u, 2u, 0xc63bull, 0x0ull);
    {   /* 00932bb9 CMP EAX,ESI */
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
    s3_instruction(c, 0x00932bbbu, 2u, 0x497full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00932c06; }  /* 00932bbb JG 0x932c06 */
    s3_instruction(c, 0x00932bbdu, 2u, 0xf633ull, 0x0ull);
    {   /* 00932bbd XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00932bbf: ;
    s3_instruction(c, 0x00932bbfu, 6u, 0x114cb339ull, 0x0ull);
    {   /* 00932bbf CMP dword ptr [EBX + 0x114c],ESI */
        uint32_t ad_ = (c->r[3] + 0x114cu);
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
    s3_instruction(c, 0x00932bc5u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00932bd1; }  /* 00932bc5 JNE 0x932bd1 */
    s3_instruction(c, 0x00932bc7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00932bc7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932bccu, 5u, 0x12d213e8ull, 0x0ull);
    {   /* 00932bcc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x932bd1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00932bd1u);
L_00932bd1: ;
    s3_instruction(c, 0x00932bd1u, 6u, 0x114c8b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x114cu));  /* 00932bd1 MOV ECX,dword ptr [EBX + 0x114c] */
    s3_instruction(c, 0x00932bd7u, 2u, 0xff6aull, 0x0ull);
    {   /* 00932bd7 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932bd9u, 5u, 0xffb1e86ce8ull, 0x0ull);
    {   /* 00932bd9 CALL 0x45144a */
        c->r[4] -= 4; wr32(c->r[4], 0x932bdeu);
        recomp_call(c, 0x45144au);
    }
    s3_verify_return(c, 0x00932bdeu);
    s3_instruction(c, 0x00932bdeu, 2u, 0xff6aull, 0x0ull);
    {   /* 00932bde PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932be0u, 6u, 0x11508b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x1150u);  /* 00932be0 LEA ECX,dword ptr [EBX + 0x1150] */
    s3_instruction(c, 0x00932be6u, 5u, 0xffaf5610e8ull, 0x0ull);
    {   /* 00932be6 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x932bebu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00932bebu);
    s3_instruction(c, 0x00932bebu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00932beb MOV ECX,EAX */
    s3_instruction(c, 0x00932bedu, 5u, 0xffb1e858e8ull, 0x0ull);
    {   /* 00932bed CALL 0x45144a */
        c->r[4] -= 4; wr32(c->r[4], 0x932bf2u);
        recomp_call(c, 0x45144au);
    }
    s3_verify_return(c, 0x00932bf2u);
    s3_instruction(c, 0x00932bf2u, 2u, 0xff6aull, 0x0ull);
    {   /* 00932bf2 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932bf4u, 6u, 0x11488b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x1148u);  /* 00932bf4 LEA ECX,dword ptr [EBX + 0x1148] */
    s3_instruction(c, 0x00932bfau, 5u, 0xffaf55fce8ull, 0x0ull);
    {   /* 00932bfa CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x932bffu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00932bffu);
    s3_instruction(c, 0x00932bffu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00932bff MOV ECX,EAX */
    s3_instruction(c, 0x00932c01u, 5u, 0xffb1e844e8ull, 0x0ull);
    {   /* 00932c01 CALL 0x45144a */
        c->r[4] -= 4; wr32(c->r[4], 0x932c06u);
        recomp_call(c, 0x45144au);
    }
    s3_verify_return(c, 0x00932c06u);
L_00932c06: ;
    s3_instruction(c, 0x00932c06u, 6u, 0x1f308b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x1f30u));  /* 00932c06 MOV ECX,dword ptr [EBX + 0x1f30] */
    s3_instruction(c, 0x00932c0cu, 2u, 0xc985ull, 0x0ull);
    {   /* 00932c0c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932c0eu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00932c14; }  /* 00932c0e JE 0x932c14 */
    s3_instruction(c, 0x00932c10u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00932c10 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00932c12u, 2u, 0x10ffull, 0x0ull);
    {   /* 00932c12 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x932c14u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00932c14u);
L_00932c14: ;
    s3_instruction(c, 0x00932c14u, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 00932c14 MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00932c17u, 3u, 0x4738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x4u);  /* 00932c17 LEA ESI,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00932c1au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00932c1a MOV ECX,ESI */
    s3_instruction(c, 0x00932c1cu, 3u, 0x1450ffull, 0x0ull);
    {   /* 00932c1c CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x932c1fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00932c1fu);
    s3_instruction(c, 0x00932c1fu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00932c1f MOV EDI,EAX */
    s3_instruction(c, 0x00932c21u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00932c21 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00932c23u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00932c23 MOV ECX,ESI */
    s3_instruction(c, 0x00932c25u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00932c25 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x932c28u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00932c28u);
    s3_instruction(c, 0x00932c28u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00932c28 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00932c2au, 2u, 0x73bull, 0x0ull);
    {   /* 00932c2a CMP EAX,dword ptr [EDI] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[7]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932c2cu, 2u, 0x2175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00932c4f; }  /* 00932c2c JNE 0x932c4f */
    s3_instruction(c, 0x00932c2eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00932c2e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00932c30u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00932c30 MOV ECX,ESI */
    s3_instruction(c, 0x00932c32u, 3u, 0x1450ffull, 0x0ull);
    {   /* 00932c32 CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x932c35u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00932c35u);
    s3_instruction(c, 0x00932c35u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00932c35 MOV EDI,EAX */
    s3_instruction(c, 0x00932c37u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00932c37 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00932c39u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00932c39 MOV ECX,ESI */
    s3_instruction(c, 0x00932c3bu, 3u, 0x1050ffull, 0x0ull);
    {   /* 00932c3b CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x932c3eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00932c3eu);
    s3_instruction(c, 0x00932c3eu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00932c3e MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00932c41u, 3u, 0x4473bull, 0x0ull);
    {   /* 00932c41 CMP EAX,dword ptr [EDI + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932c44u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00932c4f; }  /* 00932c44 JNE 0x932c4f */
    s3_instruction(c, 0x00932c46u, 7u, 0x1e00002ac88383ull, 0x0ull);
    {   /* 00932c46 ADD dword ptr [EBX + 0x2ac8],0x1e */
        uint32_t ad_ = (c->r[3] + 0x2ac8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1eu;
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
    s3_instruction(c, 0x00932c4du, 2u, 0x7ebull, 0x0ull);
    goto L_00932c56;  /* 00932c4d JMP 0x932c56 */
L_00932c4f: ;
    s3_instruction(c, 0x00932c4fu, 7u, 0x2ac8a383ull, 0x0ull);
    {   /* 00932c4f AND dword ptr [EBX + 0x2ac8],0x0 */
        uint32_t ad_ = (c->r[3] + 0x2ac8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00932c56: ;
    s3_instruction(c, 0x00932c56u, 5u, 0xffb04db1e8ull, 0x0ull);
    {   /* 00932c56 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x932c5bu);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00932c5bu);
    s3_instruction(c, 0x00932c5bu, 10u, 0x27c000002ac8bb81ull, 0x9ull);
    {   /* 00932c5b CMP dword ptr [EBX + 0x2ac8],0x927c0 */
        uint32_t ad_ = (c->r[3] + 0x2ac8u);
        uint32_t a_ = rd32(ad_), b_ = 0x927c0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932c65u, 2u, 0x3d7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00932ca4; }  /* 00932c65 JL 0x932ca4 */
    s3_instruction(c, 0x00932c67u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 00932c67 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00932c6au, 6u, 0x2accb339ull, 0x0ull);
    {   /* 00932c6a CMP dword ptr [EBX + 0x2acc],ESI */
        uint32_t ad_ = (c->r[3] + 0x2accu);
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
    s3_instruction(c, 0x00932c70u, 2u, 0x327full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00932ca4; }  /* 00932c70 JG 0x932ca4 */
    s3_instruction(c, 0x00932c72u, 2u, 0xc085ull, 0x0ull);
    {   /* 00932c72 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932c74u, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00932ca4; }  /* 00932c74 JE 0x932ca4 */
    s3_instruction(c, 0x00932c76u, 6u, 0x138888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x138u);  /* 00932c76 LEA ECX,dword ptr [EAX + 0x138] */
    s3_instruction(c, 0x00932c7cu, 5u, 0xffc061d5e8ull, 0x0ull);
    {   /* 00932c7c CALL 0x538e56 */
        c->r[4] -= 4; wr32(c->r[4], 0x932c81u);
        recomp_call(c, 0x538e56u);
    }
    s3_verify_return(c, 0x00932c81u);
    s3_instruction(c, 0x00932c81u, 5u, 0x363d7f803dull, 0x0ull);
    {   /* 00932c81 CMP EAX,0x363d7f80 */
        uint32_t a_ = c->r[0], b_ = 0x363d7f80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932c86u, 2u, 0x77cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00932c8f; }  /* 00932c86 JL 0x932c8f */
    s3_instruction(c, 0x00932c88u, 5u, 0x363d7f963dull, 0x0ull);
    {   /* 00932c88 CMP EAX,0x363d7f96 */
        uint32_t a_ = c->r[0], b_ = 0x363d7f96u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932c8du, 2u, 0x157eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00932ca4; }  /* 00932c8d JLE 0x932ca4 */
L_00932c8f: ;
    s3_instruction(c, 0x00932c8fu, 2u, 0x26aull, 0x0ull);
    {   /* 00932c8f PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932c91u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00932c91 MOV ECX,EBX */
    s3_instruction(c, 0x00932c93u, 5u, 0x10a3ae8ull, 0x0ull);
    {   /* 00932c93 CALL 0x9436d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x932c98u);
        recomp_call(c, 0x9436d2u);
    }
    s3_verify_return(c, 0x00932c98u);
    s3_instruction(c, 0x00932c98u, 6u, 0x1d4c0c681ull, 0x0ull);
    {   /* 00932c98 ADD ESI,0x1d4c0 */
        uint32_t a_ = c->r[6], b_ = 0x1d4c0u;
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
    s3_instruction(c, 0x00932c9eu, 6u, 0x2accb389ull, 0x0ull);
    wr32((c->r[3] + 0x2accu), (uint32_t)(c->r[6]));  /* 00932c9e MOV dword ptr [EBX + 0x2acc],ESI */
L_00932ca4: ;
    s3_instruction(c, 0x00932ca4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00932ca4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932ca8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00932ca8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00932cabu, 5u, 0xffd3f91ce8ull, 0x0ull);
    {   /* 00932cab CALL 0x6725cc */
        c->r[4] -= 4; wr32(c->r[4], 0x932cb0u);
        recomp_call(c, 0x6725ccu);
    }
    s3_verify_return(c, 0x00932cb0u);
L_00932cb0: ;
    s3_instruction(c, 0x00932cb0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00932cb0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00932cb3u, 1u, 0x5full, 0x0ull);
    {   /* 00932cb3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00932cb4u, 1u, 0x5eull, 0x0ull);
    {   /* 00932cb4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00932cb5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00932cb5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00932cbcu, 1u, 0x5bull, 0x0ull);
    {   /* 00932cbc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00932cbdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00932cbd LEAVE */
    s3_instruction(c, 0x00932cbeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00932cbe RET */
}
void fn_00932ce4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00932ce4u, 7u, 0x17cb983ull, 0x0ull);
    {   /* 00932ce4 CMP dword ptr [ECX + 0x17c],0x0 */
        uint32_t ad_ = (c->r[1] + 0x17cu);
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
    s3_instruction(c, 0x00932cebu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00932d0a; }  /* 00932ceb JE 0x932d0a */
    s3_instruction(c, 0x00932cedu, 3u, 0x7871ffull, 0x0ull);
    {   /* 00932ced PUSH dword ptr [ECX + 0x78] */
        uint32_t v_ = rd32((c->r[1] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932cf0u, 3u, 0x68c183ull, 0x0ull);
    {   /* 00932cf0 ADD ECX,0x68 */
        uint32_t a_ = c->r[1], b_ = 0x68u;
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
    s3_instruction(c, 0x00932cf3u, 1u, 0x51ull, 0x0ull);
    {   /* 00932cf3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932cf4u, 5u, 0xffc0663fe8ull, 0x0ull);
    {   /* 00932cf4 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x932cf9u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x00932cf9u);
    s3_instruction(c, 0x00932cf9u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 00932cf9 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x00932cffu, 1u, 0x59ull, 0x0ull);
    {   /* 00932cff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00932d00u, 1u, 0x59ull, 0x0ull);
    {   /* 00932d00 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00932d01u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00932d01 FNSTSW AX */
    s3_instruction(c, 0x00932d03u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 00932d03 SAHF */
    s3_instruction(c, 0x00932d04u, 2u, 0x476ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00932d0a; }  /* 00932d04 JBE 0x932d0a */
    s3_instruction(c, 0x00932d06u, 2u, 0x16aull, 0x0ull);
    {   /* 00932d06 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932d08u, 1u, 0x58ull, 0x0ull);
    {   /* 00932d08 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00932d09u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00932d09 RET */
L_00932d0a: ;
    s3_instruction(c, 0x00932d0au, 2u, 0xc033ull, 0x0ull);
    {   /* 00932d0a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932d0cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00932d0c RET */
}
void fn_00932d0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00932d0du, 1u, 0x56ull, 0x0ull);
    {   /* 00932d0d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932d0eu, 6u, 0x88b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x88u);  /* 00932d0e LEA ESI,dword ptr [ECX + 0x88] */
    s3_instruction(c, 0x00932d14u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00932d14 MOV ECX,ESI */
    s3_instruction(c, 0x00932d16u, 5u, 0xffb1efbfe8ull, 0x0ull);
    {   /* 00932d16 CALL 0x451cda */
        c->r[4] -= 4; wr32(c->r[4], 0x932d1bu);
        recomp_call(c, 0x451cdau);
    }
    s3_verify_return(c, 0x00932d1bu);
    s3_instruction(c, 0x00932d1bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00932d1b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932d1du, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00932d3c; }  /* 00932d1d JE 0x932d3c */
    s3_instruction(c, 0x00932d1fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00932d1f MOV ECX,ESI */
    s3_instruction(c, 0x00932d21u, 5u, 0xffb1ee44e8ull, 0x0ull);
    {   /* 00932d21 CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x932d26u);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x00932d26u);
    s3_instruction(c, 0x00932d26u, 3u, 0xfff883ull, 0x0ull);
    {   /* 00932d26 CMP EAX,-0x1 */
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
    s3_instruction(c, 0x00932d29u, 2u, 0x117eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00932d3c; }  /* 00932d29 JLE 0x932d3c */
    s3_instruction(c, 0x00932d2bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00932d2b MOV ECX,ESI */
    s3_instruction(c, 0x00932d2du, 5u, 0xffb1ee38e8ull, 0x0ull);
    {   /* 00932d2d CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x932d32u);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x00932d32u);
    s3_instruction(c, 0x00932d32u, 3u, 0x2af883ull, 0x0ull);
    {   /* 00932d32 CMP EAX,0x2a */
        uint32_t a_ = c->r[0], b_ = 0x2au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932d35u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00932d3c; }  /* 00932d35 JNE 0x932d3c */
    s3_instruction(c, 0x00932d37u, 2u, 0x16aull, 0x0ull);
    {   /* 00932d37 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932d39u, 1u, 0x58ull, 0x0ull);
    {   /* 00932d39 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00932d3au, 1u, 0x5eull, 0x0ull);
    {   /* 00932d3a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00932d3bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00932d3b RET */
L_00932d3c: ;
    s3_instruction(c, 0x00932d3cu, 2u, 0xc033ull, 0x0ull);
    {   /* 00932d3c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932d3eu, 1u, 0x5eull, 0x0ull);
    {   /* 00932d3e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00932d3fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00932d3f RET */
}
void fn_00932d7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00932d7du, 1u, 0x55ull, 0x0ull);
    {   /* 00932d7d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932d7eu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00932d7e MOV EBP,ESP */
    s3_instruction(c, 0x00932d80u, 1u, 0x51ull, 0x0ull);
    {   /* 00932d80 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932d81u, 6u, 0xa4818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xa4u));  /* 00932d81 MOV EAX,dword ptr [ECX + 0xa4] */
    s3_instruction(c, 0x00932d87u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00932d87 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932d8bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00932d8b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932d8du, 1u, 0x56ull, 0x0ull);
    {   /* 00932d8d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932d8eu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00932d8e MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00932d91u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00932d91 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00932d93u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00932d9f; }  /* 00932d93 JE 0x932d9f */
    s3_instruction(c, 0x00932d95u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00932d95 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x00932d98u, 1u, 0x50ull, 0x0ull);
    {   /* 00932d98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932d99u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00932d99 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x932d9fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00932d9fu);
L_00932d9f: ;
    s3_instruction(c, 0x00932d9fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00932d9f MOV EAX,ESI */
    s3_instruction(c, 0x00932da1u, 1u, 0x5eull, 0x0ull);
    {   /* 00932da1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00932da2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00932da2 LEAVE */
    s3_instruction(c, 0x00932da3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00932da3 RET 0x4 */
}
void fn_00932da6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00932da6u, 5u, 0xadbd42b8ull, 0x0ull);
    c->r[0] = 0xadbd42u;  /* 00932da6 MOV EAX,0xadbd42 */
    s3_instruction(c, 0x00932dabu, 5u, 0x12dde8e8ull, 0x0ull);
    {   /* 00932dab CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x932db0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00932db0u);
    s3_instruction(c, 0x00932db0u, 6u, 0xccec81ull, 0x0ull);
    {   /* 00932db0 SUB ESP,0xcc */
        uint32_t a_ = c->r[4], b_ = 0xccu;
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
    s3_instruction(c, 0x00932db6u, 1u, 0x53ull, 0x0ull);
    {   /* 00932db6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932db7u, 1u, 0x56ull, 0x0ull);
    {   /* 00932db7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932db8u, 1u, 0x57ull, 0x0ull);
    {   /* 00932db8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932db9u, 2u, 0xff33ull, 0x0ull);
    {   /* 00932db9 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932dbbu, 6u, 0x568b939ull, 0x0ull);
    {   /* 00932dbb CMP dword ptr [ECX + 0x568],EDI */
        uint32_t ad_ = (c->r[1] + 0x568u);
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
    s3_instruction(c, 0x00932dc1u, 3u, 0xdc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 00932dc1 MOV dword ptr [EBP + -0x24],ECX */
    s3_instruction(c, 0x00932dc4u, 6u, 0x708850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009334d2; }  /* 00932dc4 JNE 0x9334d2 */
    s3_instruction(c, 0x00932dcau, 6u, 0x2a60898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x2a60u));  /* 00932dca MOV ECX,dword ptr [ECX + 0x2a60] */
L_00932dd0: ;
    s3_instruction(c, 0x00932dd0u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00932dd0 CMP ECX,EDI */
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
    s3_instruction(c, 0x00932dd2u, 6u, 0x6fa840full, 0x0ull);
    if (c->eflags_zf) { goto L_009334d2; }  /* 00932dd2 JE 0x9334d2 */
    s3_instruction(c, 0x00932dd8u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00932dd8 MOV EAX,ECX */
    s3_instruction(c, 0x00932ddau, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00932dda NEG EAX */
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
    s3_instruction(c, 0x00932ddcu, 2u, 0xc01bull, 0x0ull);
    {   /* 00932ddc SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932ddeu, 3u, 0xf0518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xfffffff0u);  /* 00932dde LEA EDX,dword ptr [ECX + -0x10] */
    s3_instruction(c, 0x00932de1u, 2u, 0xc223ull, 0x0ull);
    {   /* 00932de1 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932de3u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00932de3 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00932de6u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00932de6 MOV EDX,EAX */
    s3_instruction(c, 0x00932de8u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00932de8 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00932debu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00932deb NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x00932dedu, 2u, 0xd21bull, 0x0ull);
    {   /* 00932ded SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932defu, 2u, 0xd023ull, 0x0ull);
    {   /* 00932def AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932df1u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00932df1 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00932df4u, 2u, 0xc73bull, 0x0ull);
    {   /* 00932df4 CMP EAX,EDI */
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
    s3_instruction(c, 0x00932df6u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 00932df6 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x00932df9u, 3u, 0xb45589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[2]));  /* 00932df9 MOV dword ptr [EBP + -0x4c],EDX */
    s3_instruction(c, 0x00932dfcu, 6u, 0x6b8840full, 0x0ull);
    if (c->eflags_zf) { goto L_009334ba; }  /* 00932dfc JE 0x9334ba */
    s3_instruction(c, 0x00932e02u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00932e02 MOV EDX,EAX */
    s3_instruction(c, 0x00932e04u, 3u, 0x8552bull, 0x0ull);
    {   /* 00932e04 SUB EDX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x00932e07u, 2u, 0xd285ull, 0x0ull);
    {   /* 00932e07 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932e09u, 6u, 0x6ab8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009334ba; }  /* 00932e09 JG 0x9334ba */
    s3_instruction(c, 0x00932e0fu, 2u, 0xc73bull, 0x0ull);
    {   /* 00932e0f CMP EAX,EDI */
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
    s3_instruction(c, 0x00932e11u, 6u, 0x6a3840full, 0x0ull);
    if (c->eflags_zf) { goto L_009334ba; }  /* 00932e11 JE 0x9334ba */
    s3_instruction(c, 0x00932e17u, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 00932e17 MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x00932e1au, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00932e1a MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00932e1du, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00932e1d MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x00932e20u, 3u, 0x1bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16(c->r[1]));  /* 00932e20 MOVSX EAX,word ptr [ECX] */
    s3_instruction(c, 0x00932e23u, 2u, 0x318bull, 0x0ull);
    c->r[6] = rd32(c->r[1]);  /* 00932e23 MOV ESI,dword ptr [ECX] */
    s3_instruction(c, 0x00932e25u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 00932e25 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00932e2bu, 1u, 0x50ull, 0x0ull);
    {   /* 00932e2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932e2cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00932e2c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00932e30u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00932e30 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00932e33u, 3u, 0x10fec1ull, 0x0ull);
    c->r[6] = sar32_f(c, c->r[6], 0x10u);  /* 00932e33 SAR ESI,0x10 */
    s3_instruction(c, 0x00932e36u, 5u, 0xffe304b7e8ull, 0x0ull);
    {   /* 00932e36 CALL 0x7632f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x932e3bu);
        recomp_call(c, 0x7632f2u);
    }
    s3_verify_return(c, 0x00932e3bu);
    s3_instruction(c, 0x00932e3bu, 2u, 0xc73bull, 0x0ull);
    {   /* 00932e3b CMP EAX,EDI */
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
    s3_instruction(c, 0x00932e3du, 6u, 0x663840full, 0x0ull);
    if (c->eflags_zf) { goto L_009334a6; }  /* 00932e3d JE 0x9334a6 */
    s3_instruction(c, 0x00932e43u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 00932e43 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00932e46u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00932e46 CMP ECX,EDI */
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
    s3_instruction(c, 0x00932e48u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00932e4e; }  /* 00932e48 JNE 0x932e4e */
    s3_instruction(c, 0x00932e4au, 2u, 0xc933ull, 0x0ull);
    {   /* 00932e4a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932e4cu, 2u, 0x3ebull, 0x0ull);
    goto L_00932e51;  /* 00932e4c JMP 0x932e51 */
L_00932e4e: ;
    s3_instruction(c, 0x00932e4eu, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 00932e4e MOV ECX,dword ptr [ECX + -0x4] */
L_00932e51: ;
    s3_instruction(c, 0x00932e51u, 2u, 0xf13bull, 0x0ull);
    {   /* 00932e51 CMP ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932e53u, 6u, 0x64d870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_009334a6; }  /* 00932e53 JA 0x9334a6 */
    s3_instruction(c, 0x00932e59u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00932e59 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00932e5cu, 3u, 0x5cf66bull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x5cu);  /* 00932e5c IMUL ESI,ESI,0x5c */
    s3_instruction(c, 0x00932e5fu, 4u, 0xa406748dull, 0x0ull);
    c->r[6] = (c->r[6] + c->r[0] + 0xffffffa4u);  /* 00932e5f LEA ESI,dword ptr [ESI + EAX*0x1 + -0x5c] */
    s3_instruction(c, 0x00932e63u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00932e63 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00932e66u, 1u, 0x50ull, 0x0ull);
    {   /* 00932e66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932e67u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00932e67 MOV ECX,ESI */
    s3_instruction(c, 0x00932e69u, 5u, 0x6b9e8ull, 0x0ull);
    {   /* 00932e69 CALL 0x933527 */
        c->r[4] -= 4; wr32(c->r[4], 0x932e6eu);
        CALL_FN(00933527);
    }
    s3_verify_return(c, 0x00932e6eu);
    s3_instruction(c, 0x00932e6eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00932e6e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00932e70u, 2u, 0xc73bull, 0x0ull);
    {   /* 00932e70 CMP EAX,EDI */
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
    s3_instruction(c, 0x00932e72u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00932e87; }  /* 00932e72 JE 0x932e87 */
    s3_instruction(c, 0x00932e74u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00932e74 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00932e76u, 2u, 0xc73bull, 0x0ull);
    {   /* 00932e76 CMP EAX,EDI */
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
    s3_instruction(c, 0x00932e78u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00932e81; }  /* 00932e78 JE 0x932e81 */
    s3_instruction(c, 0x00932e7au, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00932e7a MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00932e7du, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 00932e7d SHR EAX,0x1 */
    s3_instruction(c, 0x00932e7fu, 2u, 0x2ebull, 0x0ull);
    goto L_00932e83;  /* 00932e7f JMP 0x932e83 */
L_00932e81: ;
    s3_instruction(c, 0x00932e81u, 2u, 0xc033ull, 0x0ull);
    {   /* 00932e81 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00932e83: ;
    s3_instruction(c, 0x00932e83u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00932e83 MOV EBX,EAX */
    s3_instruction(c, 0x00932e85u, 2u, 0x2ebull, 0x0ull);
    goto L_00932e89;  /* 00932e85 JMP 0x932e89 */
L_00932e87: ;
    s3_instruction(c, 0x00932e87u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00932e87 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00932e89: ;
    s3_instruction(c, 0x00932e89u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00932e89 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00932e8cu, 5u, 0xffacff09e8ull, 0x0ull);
    {   /* 00932e8c CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x932e91u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00932e91u);
    s3_instruction(c, 0x00932e91u, 2u, 0xdf3bull, 0x0ull);
    {   /* 00932e91 CMP EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932e93u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00932eb1; }  /* 00932e93 JE 0x932eb1 */
    s3_instruction(c, 0x00932e95u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00932e95 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00932e98u, 1u, 0x50ull, 0x0ull);
    {   /* 00932e98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932e99u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00932e99 MOV ECX,ESI */
    s3_instruction(c, 0x00932e9bu, 5u, 0x687e8ull, 0x0ull);
    {   /* 00932e9b CALL 0x933527 */
        c->r[4] -= 4; wr32(c->r[4], 0x932ea0u);
        CALL_FN(00933527);
    }
    s3_verify_return(c, 0x00932ea0u);
    s3_instruction(c, 0x00932ea0u, 1u, 0x50ull, 0x0ull);
    {   /* 00932ea0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932ea1u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00932ea1 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00932ea4u, 5u, 0xffacfdf2e8ull, 0x0ull);
    {   /* 00932ea4 CALL 0x402c9b */
        c->r[4] -= 4; wr32(c->r[4], 0x932ea9u);
        recomp_call(c, 0x402c9bu);
    }
    s3_verify_return(c, 0x00932ea9u);
    s3_instruction(c, 0x00932ea9u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00932ea9 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00932eacu, 5u, 0xffacfee9e8ull, 0x0ull);
    {   /* 00932eac CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x932eb1u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00932eb1u);
L_00932eb1: ;
    s3_instruction(c, 0x00932eb1u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00932eb1 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00932eb4u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00932eb4 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00932eb6u, 3u, 0xc50ffull, 0x0ull);
    {   /* 00932eb6 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x932eb9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00932eb9u);
    s3_instruction(c, 0x00932eb9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00932eb9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932ebbu, 3u, 0xe45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe4u));  /* 00932ebb MOV EBX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00932ebeu, 6u, 0x278840full, 0x0ull);
    if (c->eflags_zf) { goto L_0093313c; }  /* 00932ebe JE 0x93313c */
    s3_instruction(c, 0x00932ec4u, 3u, 0x187b39ull, 0x0ull);
    {   /* 00932ec4 CMP dword ptr [EBX + 0x18],EDI */
        uint32_t ad_ = (c->r[3] + 0x18u);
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
    s3_instruction(c, 0x00932ec7u, 6u, 0x26f850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0093313c; }  /* 00932ec7 JNE 0x93313c */
    s3_instruction(c, 0x00932ecdu, 2u, 0xff6aull, 0x0ull);
    {   /* 00932ecd PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932ecfu, 5u, 0xaf173468ull, 0x0ull);
    {   /* 00932ecf PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932ed4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00932ed4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00932ed7u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00932ed7 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00932edau, 5u, 0xffae1738e8ull, 0x0ull);
    {   /* 00932eda CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x932edfu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00932edfu);
    s3_instruction(c, 0x00932edfu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00932edf MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00932ee2u, 3u, 0x88c083ull, 0x0ull);
    {   /* 00932ee2 ADD EAX,-0x78 */
        uint32_t a_ = c->r[0], b_ = 0xffffff88u;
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
    s3_instruction(c, 0x00932ee5u, 3u, 0x10f883ull, 0x0ull);
    {   /* 00932ee5 CMP EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00932ee8u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00932ee8 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00932eecu, 6u, 0x21c870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0093310e; }  /* 00932eec JA 0x93310e */
    s3_instruction(c, 0x00932ef2u, 7u, 0x9334e38524ffull, 0x0ull);
    {   /* 00932ef2 JMP dword ptr [EAX*0x4 + 0x9334e3] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0x9334e3u));
        switch (t_) {
        case 0x932ef9u: goto L_00932ef9;
        case 0x932f27u: goto L_00932f27;
        case 0x932f55u: goto L_00932f55;
        case 0x932f83u: goto L_00932f83;
        case 0x932fb1u: goto L_00932fb1;
        case 0x932fdfu: goto L_00932fdf;
        case 0x93300du: goto L_0093300d;
        case 0x933038u: goto L_00933038;
        case 0x933063u: goto L_00933063;
        case 0x93308eu: goto L_0093308e;
        case 0x9330c7u: goto L_009330c7;
        case 0x93310eu: goto L_0093310e;
        default: c->eip = 0x932ef2u; recomp_jump(c, t_); return;
        }
    }
L_00932ef9: ;
    s3_instruction(c, 0x00932ef9u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00932ef9 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00932efcu, 5u, 0xb5a68ull, 0x0ull);
    {   /* 00932efc PUSH 0xb5a */
        uint32_t v_ = 0xb5au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932f01u, 1u, 0x50ull, 0x0ull);
    {   /* 00932f01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932f02u, 5u, 0xffe6b8fee8ull, 0x0ull);
    {   /* 00932f02 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x932f07u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00932f07u);
    s3_instruction(c, 0x00932f07u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00932f07 MOV ECX,EAX */
    s3_instruction(c, 0x00932f09u, 5u, 0xffad3547e8ull, 0x0ull);
    {   /* 00932f09 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x932f0eu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00932f0eu);
    s3_instruction(c, 0x00932f0eu, 1u, 0x50ull, 0x0ull);
    {   /* 00932f0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932f0fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00932f0f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00932f12u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00932f12 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00932f16u, 5u, 0xffae52aee8ull, 0x0ull);
    {   /* 00932f16 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x932f1bu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00932f1bu);
    s3_instruction(c, 0x00932f1bu, 3u, 0xa4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa4u));  /* 00932f1b MOV EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00932f1eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00932f1e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00932f22u, 5u, 0x190e9ull, 0x0ull);
    goto L_009330b7;  /* 00932f22 JMP 0x9330b7 */
L_00932f27: ;
    s3_instruction(c, 0x00932f27u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00932f27 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00932f2au, 5u, 0xb5b68ull, 0x0ull);
    {   /* 00932f2a PUSH 0xb5b */
        uint32_t v_ = 0xb5bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932f2fu, 1u, 0x50ull, 0x0ull);
    {   /* 00932f2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932f30u, 5u, 0xffe6b8d0e8ull, 0x0ull);
    {   /* 00932f30 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x932f35u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00932f35u);
    s3_instruction(c, 0x00932f35u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00932f35 MOV ECX,EAX */
    s3_instruction(c, 0x00932f37u, 5u, 0xffad3519e8ull, 0x0ull);
    {   /* 00932f37 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x932f3cu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00932f3cu);
    s3_instruction(c, 0x00932f3cu, 1u, 0x50ull, 0x0ull);
    {   /* 00932f3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932f3du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00932f3d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00932f40u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00932f40 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00932f44u, 5u, 0xffae5280e8ull, 0x0ull);
    {   /* 00932f44 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x932f49u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00932f49u);
    s3_instruction(c, 0x00932f49u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 00932f49 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00932f4cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00932f4c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00932f50u, 5u, 0x162e9ull, 0x0ull);
    goto L_009330b7;  /* 00932f50 JMP 0x9330b7 */
L_00932f55: ;
    s3_instruction(c, 0x00932f55u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00932f55 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00932f58u, 5u, 0xb5c68ull, 0x0ull);
    {   /* 00932f58 PUSH 0xb5c */
        uint32_t v_ = 0xb5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932f5du, 1u, 0x50ull, 0x0ull);
    {   /* 00932f5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932f5eu, 5u, 0xffe6b8a2e8ull, 0x0ull);
    {   /* 00932f5e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x932f63u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00932f63u);
    s3_instruction(c, 0x00932f63u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00932f63 MOV ECX,EAX */
    s3_instruction(c, 0x00932f65u, 5u, 0xffad34ebe8ull, 0x0ull);
    {   /* 00932f65 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x932f6au);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00932f6au);
    s3_instruction(c, 0x00932f6au, 1u, 0x50ull, 0x0ull);
    {   /* 00932f6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932f6bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00932f6b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00932f6eu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00932f6e MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00932f72u, 5u, 0xffae5252e8ull, 0x0ull);
    {   /* 00932f72 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x932f77u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00932f77u);
    s3_instruction(c, 0x00932f77u, 3u, 0xac458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffacu));  /* 00932f77 MOV EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00932f7au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00932f7a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00932f7eu, 5u, 0x134e9ull, 0x0ull);
    goto L_009330b7;  /* 00932f7e JMP 0x9330b7 */
L_00932f83: ;
    s3_instruction(c, 0x00932f83u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00932f83 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00932f86u, 5u, 0xb5d68ull, 0x0ull);
    {   /* 00932f86 PUSH 0xb5d */
        uint32_t v_ = 0xb5du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932f8bu, 1u, 0x50ull, 0x0ull);
    {   /* 00932f8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932f8cu, 5u, 0xffe6b874e8ull, 0x0ull);
    {   /* 00932f8c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x932f91u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00932f91u);
    s3_instruction(c, 0x00932f91u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00932f91 MOV ECX,EAX */
    s3_instruction(c, 0x00932f93u, 5u, 0xffad34bde8ull, 0x0ull);
    {   /* 00932f93 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x932f98u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00932f98u);
    s3_instruction(c, 0x00932f98u, 1u, 0x50ull, 0x0ull);
    {   /* 00932f98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932f99u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00932f99 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00932f9cu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00932f9c MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00932fa0u, 5u, 0xffae5224e8ull, 0x0ull);
    {   /* 00932fa0 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x932fa5u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00932fa5u);
    s3_instruction(c, 0x00932fa5u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00932fa5 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00932fa8u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00932fa8 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00932facu, 5u, 0x106e9ull, 0x0ull);
    goto L_009330b7;  /* 00932fac JMP 0x9330b7 */
L_00932fb1: ;
    s3_instruction(c, 0x00932fb1u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00932fb1 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00932fb4u, 5u, 0xb5e68ull, 0x0ull);
    {   /* 00932fb4 PUSH 0xb5e */
        uint32_t v_ = 0xb5eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932fb9u, 1u, 0x50ull, 0x0ull);
    {   /* 00932fb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932fbau, 5u, 0xffe6b846e8ull, 0x0ull);
    {   /* 00932fba CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x932fbfu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00932fbfu);
    s3_instruction(c, 0x00932fbfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00932fbf MOV ECX,EAX */
    s3_instruction(c, 0x00932fc1u, 5u, 0xffad348fe8ull, 0x0ull);
    {   /* 00932fc1 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x932fc6u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00932fc6u);
    s3_instruction(c, 0x00932fc6u, 1u, 0x50ull, 0x0ull);
    {   /* 00932fc6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932fc7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00932fc7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00932fcau, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00932fca MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00932fceu, 5u, 0xffae51f6e8ull, 0x0ull);
    {   /* 00932fce CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x932fd3u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00932fd3u);
    s3_instruction(c, 0x00932fd3u, 3u, 0xa8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa8u));  /* 00932fd3 MOV EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00932fd6u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00932fd6 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00932fdau, 5u, 0xd8e9ull, 0x0ull);
    goto L_009330b7;  /* 00932fda JMP 0x9330b7 */
L_00932fdf: ;
    s3_instruction(c, 0x00932fdfu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00932fdf LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00932fe2u, 5u, 0xb5f68ull, 0x0ull);
    {   /* 00932fe2 PUSH 0xb5f */
        uint32_t v_ = 0xb5fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932fe7u, 1u, 0x50ull, 0x0ull);
    {   /* 00932fe7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932fe8u, 5u, 0xffe6b818e8ull, 0x0ull);
    {   /* 00932fe8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x932fedu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00932fedu);
    s3_instruction(c, 0x00932fedu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00932fed MOV ECX,EAX */
    s3_instruction(c, 0x00932fefu, 5u, 0xffad3461e8ull, 0x0ull);
    {   /* 00932fef CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x932ff4u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00932ff4u);
    s3_instruction(c, 0x00932ff4u, 1u, 0x50ull, 0x0ull);
    {   /* 00932ff4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00932ff5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00932ff5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00932ff8u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00932ff8 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00932ffcu, 5u, 0xffae51c8e8ull, 0x0ull);
    {   /* 00932ffc CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x933001u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00933001u);
    s3_instruction(c, 0x00933001u, 3u, 0xb8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 00933001 MOV EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00933004u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00933004 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00933008u, 5u, 0xaae9ull, 0x0ull);
    goto L_009330b7;  /* 00933008 JMP 0x9330b7 */
L_0093300d: ;
    s3_instruction(c, 0x0093300du, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0093300d LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00933010u, 5u, 0xec268ull, 0x0ull);
    {   /* 00933010 PUSH 0xec2 */
        uint32_t v_ = 0xec2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00933015u, 1u, 0x50ull, 0x0ull);
    {   /* 00933015 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00933016u, 5u, 0xffe6b7eae8ull, 0x0ull);
    {   /* 00933016 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x93301bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0093301bu);
    s3_instruction(c, 0x0093301bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0093301b MOV ECX,EAX */
    s3_instruction(c, 0x0093301du, 5u, 0xffad3433e8ull, 0x0ull);
    {   /* 0093301d CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x933022u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00933022u);
    s3_instruction(c, 0x00933022u, 1u, 0x50ull, 0x0ull);
    {   /* 00933022 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00933023u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00933023 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00933026u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00933026 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0093302au, 5u, 0xffae519ae8ull, 0x0ull);
    {   /* 0093302a CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x93302fu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0093302fu);
    s3_instruction(c, 0x0093302fu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0093302f MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00933032u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00933032 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00933036u, 2u, 0x7febull, 0x0ull);
    goto L_009330b7;  /* 00933036 JMP 0x9330b7 */
L_00933038: ;
    s3_instruction(c, 0x00933038u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00933038 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0093303bu, 5u, 0xec368ull, 0x0ull);
    {   /* 0093303b PUSH 0xec3 */
        uint32_t v_ = 0xec3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00933040u, 1u, 0x50ull, 0x0ull);
    {   /* 00933040 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00933041u, 5u, 0xffe6b7bfe8ull, 0x0ull);
    {   /* 00933041 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x933046u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00933046u);
    s3_instruction(c, 0x00933046u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00933046 MOV ECX,EAX */
    s3_instruction(c, 0x00933048u, 5u, 0xffad3408e8ull, 0x0ull);
    {   /* 00933048 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x93304du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0093304du);
    s3_instruction(c, 0x0093304du, 1u, 0x50ull, 0x0ull);
    {   /* 0093304d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093304eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0093304e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00933051u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00933051 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00933055u, 5u, 0xffae516fe8ull, 0x0ull);
    {   /* 00933055 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x93305au);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0093305au);
    s3_instruction(c, 0x0093305au, 3u, 0xb0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb0u));  /* 0093305a MOV EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0093305du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0093305d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00933061u, 2u, 0x54ebull, 0x0ull);
    goto L_009330b7;  /* 00933061 JMP 0x9330b7 */
L_00933063: ;
    s3_instruction(c, 0x00933063u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00933063 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00933066u, 5u, 0x155868ull, 0x0ull);
    {   /* 00933066 PUSH 0x1558 */
        uint32_t v_ = 0x1558u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093306bu, 1u, 0x50ull, 0x0ull);
    {   /* 0093306b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093306cu, 5u, 0xffe6b794e8ull, 0x0ull);
    {   /* 0093306c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x933071u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00933071u);
    s3_instruction(c, 0x00933071u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00933071 MOV ECX,EAX */
    s3_instruction(c, 0x00933073u, 5u, 0xffad33dde8ull, 0x0ull);
    {   /* 00933073 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x933078u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00933078u);
    s3_instruction(c, 0x00933078u, 1u, 0x50ull, 0x0ull);
    {   /* 00933078 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00933079u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00933079 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0093307cu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0093307c MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00933080u, 5u, 0xffae5144e8ull, 0x0ull);
    {   /* 00933080 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x933085u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00933085u);
    s3_instruction(c, 0x00933085u, 3u, 0x98458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff98u));  /* 00933085 MOV EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00933088u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00933088 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0093308cu, 2u, 0x29ebull, 0x0ull);
    goto L_009330b7;  /* 0093308c JMP 0x9330b7 */
L_0093308e: ;
    s3_instruction(c, 0x0093308eu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0093308e LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00933091u, 5u, 0x155968ull, 0x0ull);
    {   /* 00933091 PUSH 0x1559 */
        uint32_t v_ = 0x1559u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00933096u, 1u, 0x50ull, 0x0ull);
    {   /* 00933096 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00933097u, 5u, 0xffe6b769e8ull, 0x0ull);
    {   /* 00933097 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x93309cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0093309cu);
    s3_instruction(c, 0x0093309cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0093309c MOV ECX,EAX */
    s3_instruction(c, 0x0093309eu, 5u, 0xffad33b2e8ull, 0x0ull);
    {   /* 0093309e CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9330a3u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009330a3u);
    s3_instruction(c, 0x009330a3u, 1u, 0x50ull, 0x0ull);
    {   /* 009330a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009330a4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009330a4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009330a7u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 009330a7 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x009330abu, 5u, 0xffae5119e8ull, 0x0ull);
    {   /* 009330ab CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9330b0u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009330b0u);
    s3_instruction(c, 0x009330b0u, 3u, 0x9c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff9cu));  /* 009330b0 MOV EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x009330b3u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009330b3 MOV byte ptr [EBP + -0x4],0x2 */
L_009330b7: ;
    s3_instruction(c, 0x009330b7u, 2u, 0xc73bull, 0x0ull);
    {   /* 009330b7 CMP EAX,EDI */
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
    s3_instruction(c, 0x009330b9u, 2u, 0x5374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0093310e; }  /* 009330b9 JE 0x93310e */
    s3_instruction(c, 0x009330bbu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 009330bb ADD EAX,-0xc */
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
    s3_instruction(c, 0x009330beu, 1u, 0x50ull, 0x0ull);
    {   /* 009330be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009330bfu, 5u, 0xffaf5c4fe8ull, 0x0ull);
    {   /* 009330bf CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x9330c4u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x009330c4u);
    s3_instruction(c, 0x009330c4u, 1u, 0x59ull, 0x0ull);
    {   /* 009330c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009330c5u, 2u, 0x47ebull, 0x0ull);
    goto L_0093310e;  /* 009330c5 JMP 0x93310e */
L_009330c7: ;
    s3_instruction(c, 0x009330c7u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 009330c7 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009330cau, 5u, 0x155a68ull, 0x0ull);
    {   /* 009330ca PUSH 0x155a */
        uint32_t v_ = 0x155au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009330cfu, 1u, 0x50ull, 0x0ull);
    {   /* 009330cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009330d0u, 5u, 0xffe6b730e8ull, 0x0ull);
    {   /* 009330d0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9330d5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009330d5u);
    s3_instruction(c, 0x009330d5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009330d5 MOV ECX,EAX */
    s3_instruction(c, 0x009330d7u, 5u, 0xffad3379e8ull, 0x0ull);
    {   /* 009330d7 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9330dcu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009330dcu);
    s3_instruction(c, 0x009330dcu, 1u, 0x50ull, 0x0ull);
    {   /* 009330dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009330ddu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009330dd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009330e0u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 009330e0 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x009330e4u, 5u, 0xffae50e0e8ull, 0x0ull);
    {   /* 009330e4 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9330e9u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009330e9u);
    s3_instruction(c, 0x009330e9u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 009330e9 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009330ecu, 2u, 0xc73bull, 0x0ull);
    {   /* 009330ec CMP EAX,EDI */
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
    s3_instruction(c, 0x009330eeu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009330ee MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009330f2u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009330fe; }  /* 009330f2 JE 0x9330fe */
    s3_instruction(c, 0x009330f4u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 009330f4 ADD EAX,-0xc */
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
    s3_instruction(c, 0x009330f7u, 1u, 0x50ull, 0x0ull);
    {   /* 009330f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009330f8u, 5u, 0xffaf5c16e8ull, 0x0ull);
    {   /* 009330f8 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x9330fdu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x009330fdu);
    s3_instruction(c, 0x009330fdu, 1u, 0x59ull, 0x0ull);
    {   /* 009330fd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_009330fe: ;
    s3_instruction(c, 0x009330feu, 5u, 0xffb04909e8ull, 0x0ull);
    {   /* 009330fe CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x933103u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00933103u);
    s3_instruction(c, 0x00933103u, 2u, 0xc73bull, 0x0ull);
    {   /* 00933103 CMP EAX,EDI */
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
    s3_instruction(c, 0x00933105u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0093310e; }  /* 00933105 JE 0x93310e */
    s3_instruction(c, 0x00933107u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00933107 MOV ECX,EAX */
    s3_instruction(c, 0x00933109u, 5u, 0xffc054c0e8ull, 0x0ull);
    {   /* 00933109 CALL 0x5385ce */
        c->r[4] -= 4; wr32(c->r[4], 0x93310eu);
        CALL_FN(005385ce);
    }
    s3_verify_return(c, 0x0093310eu);
L_0093310e: ;
    s3_instruction(c, 0x0093310eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0093310e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00933111u, 2u, 0xc73bull, 0x0ull);
    {   /* 00933111 CMP EAX,EDI */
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
    s3_instruction(c, 0x00933113u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0093312a; }  /* 00933113 JE 0x93312a */
    s3_instruction(c, 0x00933115u, 3u, 0x3880ull, 0x0ull);
    {   /* 00933115 CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00933118u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0093312a; }  /* 00933118 JE 0x93312a */
    s3_instruction(c, 0x0093311au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0093311a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0093311du, 2u, 0x76aull, 0x0ull);
    {   /* 0093311d PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093311fu, 1u, 0x50ull, 0x0ull);
    {   /* 0093311f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00933120u, 5u, 0xffb5d590e8ull, 0x0ull);
    {   /* 00933120 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x933125u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00933125u);
    s3_instruction(c, 0x00933125u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00933125 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00933128u, 1u, 0x59ull, 0x0ull);
    {   /* 00933128 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00933129u, 1u, 0x59ull, 0x0ull);
    {   /* 00933129 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0093312a: ;
    s3_instruction(c, 0x0093312au, 2u, 0xc73bull, 0x0ull);
    {   /* 0093312a CMP EAX,EDI */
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
    s3_instruction(c, 0x0093312cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0093312c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00933130u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0093313c; }  /* 00933130 JE 0x93313c */
    s3_instruction(c, 0x00933132u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00933132 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00933135u, 1u, 0x50ull, 0x0ull);
    {   /* 00933135 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00933136u, 5u, 0xffaf5bd8e8ull, 0x0ull);
    {   /* 00933136 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x93313bu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0093313bu);
    s3_instruction(c, 0x0093313bu, 1u, 0x59ull, 0x0ull);
    {   /* 0093313b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0093313c: ;
    s3_instruction(c, 0x0093313cu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0093313c MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0093313fu, 2u, 0xc73bull, 0x0ull);
    {   /* 0093313f CMP EAX,EDI */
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
    s3_instruction(c, 0x00933141u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00933150; }  /* 00933141 JE 0x933150 */
    s3_instruction(c, 0x00933143u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00933143 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00933145u, 2u, 0xc73bull, 0x0ull);
    {   /* 00933145 CMP EAX,EDI */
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
    s3_instruction(c, 0x00933147u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00933150; }  /* 00933147 JE 0x933150 */
    s3_instruction(c, 0x00933149u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00933149 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0093314cu, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 0093314c SHR EAX,0x1 */
    s3_instruction(c, 0x0093314eu, 2u, 0x2ebull, 0x0ull);
    goto L_00933152;  /* 0093314e JMP 0x933152 */
L_00933150: ;
    s3_instruction(c, 0x00933150u, 2u, 0xc033ull, 0x0ull);
    {   /* 00933150 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00933152: ;
    s3_instruction(c, 0x00933152u, 2u, 0xc73bull, 0x0ull);
    {   /* 00933152 CMP EAX,EDI */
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
    s3_instruction(c, 0x00933154u, 6u, 0x327840full, 0x0ull);
    if (c->eflags_zf) { goto L_00933481; }  /* 00933154 JE 0x933481 */
    s3_instruction(c, 0x0093315au, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0093315a MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0093315fu, 1u, 0x56ull, 0x0ull);
    {   /* 0093315f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00933160u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00933160 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00933166u, 5u, 0xffacfe1ae8ull, 0x0ull);
    {   /* 00933166 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x93316bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0093316bu);
    s3_instruction(c, 0x0093316bu, 1u, 0x56ull, 0x0ull);
    {   /* 0093316b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093316cu, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 0093316c LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00933172u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00933172 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00933176u, 5u, 0xffacfe0ae8ull, 0x0ull);
    {   /* 00933176 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x93317bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0093317bu);
    s3_instruction(c, 0x0093317bu, 1u, 0x57ull, 0x0ull);
    {   /* 0093317b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093317cu, 1u, 0x57ull, 0x0ull);
    {   /* 0093317c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093317du, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 0093317d LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00933183u, 1u, 0x50ull, 0x0ull);
    {   /* 00933183 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00933184u, 6u, 0xffffff38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff38u);  /* 00933184 LEA EAX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x0093318au, 1u, 0x50ull, 0x0ull);
    {   /* 0093318a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093318bu, 1u, 0x51ull, 0x0ull);
    {   /* 0093318b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093318cu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0093318c LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0093318fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0093318f MOV ECX,ESP */
    s3_instruction(c, 0x00933191u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00933191 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00933194u, 1u, 0x50ull, 0x0ull);
    {   /* 00933194 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00933195u, 5u, 0xffad2076e8ull, 0x0ull);
    {   /* 00933195 CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x93319au);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x0093319au);
    s3_instruction(c, 0x0093319au, 6u, 0xffffff28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff28u);  /* 0093319a LEA EAX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x009331a0u, 1u, 0x50ull, 0x0ull);
    {   /* 009331a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009331a1u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 009331a1 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x009331a5u, 5u, 0xffad32c8e8ull, 0x0ull);
    {   /* 009331a5 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x9331aau);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x009331aau);
    s3_instruction(c, 0x009331aau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009331aa MOV ECX,EAX */
    s3_instruction(c, 0x009331acu, 5u, 0xffacf4cfe8ull, 0x0ull);
    {   /* 009331ac CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x9331b1u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x009331b1u);
    s3_instruction(c, 0x009331b1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009331b1 MOV ECX,EAX */
    s3_instruction(c, 0x009331b3u, 5u, 0xffad08dbe8ull, 0x0ull);
    {   /* 009331b3 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9331b8u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x009331b8u);
    s3_instruction(c, 0x009331b8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009331b8 MOV ECX,EAX */
    s3_instruction(c, 0x009331bau, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 009331ba MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x009331beu, 5u, 0xffad00efe8ull, 0x0ull);
    {   /* 009331be CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9331c3u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009331c3u);
    s3_instruction(c, 0x009331c3u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 009331c3 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x009331c6u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009331c6 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009331c9u, 1u, 0x50ull, 0x0ull);
    {   /* 009331c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009331cau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 009331ca LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009331cdu, 5u, 0xffad20dbe8ull, 0x0ull);
    {   /* 009331cd CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x9331d2u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x009331d2u);
    s3_instruction(c, 0x009331d2u, 2u, 0xc73bull, 0x0ull);
    {   /* 009331d2 CMP EAX,EDI */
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
    s3_instruction(c, 0x009331d4u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009331e3; }  /* 009331d4 JGE 0x9331e3 */
    s3_instruction(c, 0x009331d6u, 5u, 0x800040023dull, 0x0ull);
    {   /* 009331d6 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x009331dbu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009331e3; }  /* 009331db JE 0x9331e3 */
    s3_instruction(c, 0x009331ddu, 1u, 0x50ull, 0x0ull);
    {   /* 009331dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009331deu, 5u, 0x12cc01e8ull, 0x0ull);
    {   /* 009331de CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9331e3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009331e3u);
L_009331e3: ;
    s3_instruction(c, 0x009331e3u, 6u, 0xffffff28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff28u);  /* 009331e3 LEA EAX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x009331e9u, 1u, 0x50ull, 0x0ull);
    {   /* 009331e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009331eau, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 009331ea MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x009331eeu, 5u, 0xffacf72ae8ull, 0x0ull);
    {   /* 009331ee CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9331f3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009331f3u);
    s3_instruction(c, 0x009331f3u, 2u, 0xc73bull, 0x0ull);
    {   /* 009331f3 CMP EAX,EDI */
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
    s3_instruction(c, 0x009331f5u, 1u, 0x59ull, 0x0ull);
    {   /* 009331f5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009331f6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009331fe; }  /* 009331f6 JGE 0x9331fe */
    s3_instruction(c, 0x009331f8u, 1u, 0x50ull, 0x0ull);
    {   /* 009331f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009331f9u, 5u, 0x12cbe6e8ull, 0x0ull);
    {   /* 009331f9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9331feu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009331feu);
L_009331fe: ;
    s3_instruction(c, 0x009331feu, 6u, 0xffffff38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff38u);  /* 009331fe LEA EAX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00933204u, 1u, 0x50ull, 0x0ull);
    {   /* 00933204 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00933205u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00933205 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00933209u, 5u, 0xffacf70fe8ull, 0x0ull);
    {   /* 00933209 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93320eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093320eu);
    s3_instruction(c, 0x0093320eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0093320e CMP EAX,EDI */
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
    s3_instruction(c, 0x00933210u, 1u, 0x59ull, 0x0ull);
    {   /* 00933210 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00933211u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00933219; }  /* 00933211 JGE 0x933219 */
    s3_instruction(c, 0x00933213u, 1u, 0x50ull, 0x0ull);
    {   /* 00933213 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00933214u, 5u, 0x12cbcbe8ull, 0x0ull);
    {   /* 00933214 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x933219u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00933219u);
L_00933219: ;
    s3_instruction(c, 0x00933219u, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 00933219 LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x0093321fu, 1u, 0x50ull, 0x0ull);
    {   /* 0093321f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00933220u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00933220 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00933224u, 5u, 0xffacf6f4e8ull, 0x0ull);
    {   /* 00933224 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x933229u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00933229u);
    s3_instruction(c, 0x00933229u, 2u, 0xc73bull, 0x0ull);
    {   /* 00933229 CMP EAX,EDI */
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
    s3_instruction(c, 0x0093322bu, 1u, 0x59ull, 0x0ull);
    {   /* 0093322b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093322cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00933234; }  /* 0093322c JGE 0x933234 */
    s3_instruction(c, 0x0093322eu, 1u, 0x50ull, 0x0ull);
    {   /* 0093322e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093322fu, 5u, 0x12cbb0e8ull, 0x0ull);
    {   /* 0093322f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x933234u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00933234u);
L_00933234: ;
    s3_instruction(c, 0x00933234u, 3u, 0xe07d39ull, 0x0ull);
    {   /* 00933234 CMP dword ptr [EBP + -0x20],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x00933237u, 6u, 0x285840full, 0x0ull);
    if (c->eflags_zf) { goto L_009334c2; }  /* 00933237 JE 0x9334c2 */
    s3_instruction(c, 0x0093323du, 1u, 0x57ull, 0x0ull);
    {   /* 0093323d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093323eu, 3u, 0xc438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xcu);  /* 0093323e LEA EAX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x00933241u, 1u, 0x50ull, 0x0ull);
    {   /* 00933241 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00933242u, 1u, 0x57ull, 0x0ull);
    {   /* 00933242 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00933243u, 1u, 0x51ull, 0x0ull);
    {   /* 00933243 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00933244u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00933244 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00933247u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00933247 MOV ECX,ESP */
    s3_instruction(c, 0x00933249u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00933249 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0093324cu, 1u, 0x50ull, 0x0ull);
    {   /* 0093324c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093324du, 3u, 0x87b89ull, 0x0ull);
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[7]));  /* 0093324d MOV dword ptr [EBX + 0x8],EDI */
    s3_instruction(c, 0x00933250u, 5u, 0xffad1fbbe8ull, 0x0ull);
    {   /* 00933250 CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x933255u);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x00933255u);
    s3_instruction(c, 0x00933255u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00933255 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00933258u, 5u, 0xe1bae8ull, 0x0ull);
    {   /* 00933258 CALL 0x941417 */
        c->r[4] -= 4; wr32(c->r[4], 0x93325du);
        recomp_call(c, 0x941417u);
    }
    s3_verify_return(c, 0x0093325du);
    s3_instruction(c, 0x0093325du, 2u, 0xc73bull, 0x0ull);
    {   /* 0093325d CMP EAX,EDI */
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
    s3_instruction(c, 0x0093325fu, 6u, 0x21c840full, 0x0ull);
    if (c->eflags_zf) { goto L_00933481; }  /* 0093325f JE 0x933481 */
    s3_instruction(c, 0x00933265u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00933265 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00933268u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00933268 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093326au, 4u, 0x1107883ull, 0x0ull);
    {   /* 0093326a CMP dword ptr [EAX + 0x10],0x1 */
        uint32_t ad_ = (c->r[0] + 0x10u);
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
    s3_instruction(c, 0x0093326eu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0093326e MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00933271u, 6u, 0x2a68808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x2a68u));  /* 00933271 MOV EAX,dword ptr [EAX + 0x2a68] */
    s3_instruction(c, 0x00933277u, 3u, 0xc3950full, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00933277 SETNE BL */
    s3_instruction(c, 0x0093327au, 3u, 0x9b1c8dull, 0x0ull);
    c->r[3] = (c->r[3] + c->r[3] * 4u);  /* 0093327a LEA EBX,dword ptr [EBX + EBX*0x4] */
    s3_instruction(c, 0x0093327du, 3u, 0x2e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x2u);  /* 0093327d SHL EBX,0x2 */
    s3_instruction(c, 0x00933280u, 4u, 0x8037c39ull, 0x0ull);
    {   /* 00933280 CMP dword ptr [EBX + EAX*0x1 + 0x8],EDI */
        uint32_t ad_ = (c->r[3] + c->r[0] + 0x8u);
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
    s3_instruction(c, 0x00933284u, 6u, 0x1c8860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00933452; }  /* 00933284 JBE 0x933452 */
    s3_instruction(c, 0x0093328au, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0093328a MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0093328fu, 1u, 0x56ull, 0x0ull);
    {   /* 0093328f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00933290u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00933290 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00933296u, 5u, 0xffacfceae8ull, 0x0ull);
    {   /* 00933296 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x93329bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0093329bu);
    s3_instruction(c, 0x0093329bu, 1u, 0x56ull, 0x0ull);
    {   /* 0093329b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093329cu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 0093329c LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x009332a2u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 009332a2 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x009332a6u, 5u, 0xffacfcdae8ull, 0x0ull);
    {   /* 009332a6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9332abu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009332abu);
    s3_instruction(c, 0x009332abu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 009332ab MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009332aeu, 6u, 0x2a68808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x2a68u));  /* 009332ae MOV EAX,dword ptr [EAX + 0x2a68] */
    s3_instruction(c, 0x009332b4u, 4u, 0x1003748bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + c->r[0] + 0x10u));  /* 009332b4 MOV ESI,dword ptr [EBX + EAX*0x1 + 0x10] */
    s3_instruction(c, 0x009332b8u, 3u, 0x3e83ull, 0x0ull);
    {   /* 009332b8 CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x009332bbu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 009332bb MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x009332bfu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009332cb; }  /* 009332bf JNE 0x9332cb */
    s3_instruction(c, 0x009332c1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009332c1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009332c6u, 5u, 0x12cb19e8ull, 0x0ull);
    {   /* 009332c6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9332cbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009332cbu);
L_009332cb: ;
    s3_instruction(c, 0x009332cbu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009332cb MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009332cdu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 009332cd LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009332d0u, 1u, 0x50ull, 0x0ull);
    {   /* 009332d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009332d1u, 5u, 0xffae10f0e8ull, 0x0ull);
    {   /* 009332d1 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9332d6u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x009332d6u);
    s3_instruction(c, 0x009332d6u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009332d6 MOV ESI,EAX */
    s3_instruction(c, 0x009332d8u, 3u, 0x3e83ull, 0x0ull);
    {   /* 009332d8 CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x009332dbu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 009332db MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x009332dfu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009332eb; }  /* 009332df JNE 0x9332eb */
    s3_instruction(c, 0x009332e1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009332e1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009332e6u, 5u, 0x12caf9e8ull, 0x0ull);
    {   /* 009332e6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9332ebu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009332ebu);
L_009332eb: ;
    s3_instruction(c, 0x009332ebu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009332eb MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009332edu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009332ed SUB ESP,0x10 */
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
    s3_instruction(c, 0x009332f0u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009332f0 MOV EDI,ESP */
    s3_instruction(c, 0x009332f2u, 6u, 0xffffff68b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff68u);  /* 009332f2 LEA ESI,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x009332f8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009332f8 MOVSD */
    s3_instruction(c, 0x009332f9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009332f9 MOVSD */
    s3_instruction(c, 0x009332fau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009332fa MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009332fcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009332fc MOVSD */
    s3_instruction(c, 0x009332fdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009332fd MOVSD */
    s3_instruction(c, 0x009332feu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009332fe SUB ESP,0x10 */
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
    s3_instruction(c, 0x00933301u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00933301 MOV EDI,ESP */
    s3_instruction(c, 0x00933303u, 6u, 0xffffff78b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff78u);  /* 00933303 LEA ESI,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00933309u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00933309 MOVSD */
    s3_instruction(c, 0x0093330au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093330a MOVSD */
    s3_instruction(c, 0x0093330bu, 2u, 0x6aull, 0x0ull);
    {   /* 0093330b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093330du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093330d MOVSD */
    s3_instruction(c, 0x0093330eu, 2u, 0x6aull, 0x0ull);
    {   /* 0093330e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00933310u, 1u, 0x50ull, 0x0ull);
    {   /* 00933310 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00933311u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00933311 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00933314u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00933314 MOVSD */
    s3_instruction(c, 0x00933315u, 6u, 0x9091ffull, 0x0ull);
    {   /* 00933315 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x93331bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0093331bu);
    s3_instruction(c, 0x0093331bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0093331b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093331du, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093332d; }  /* 0093331d JGE 0x93332d */
    s3_instruction(c, 0x0093331fu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0093331f PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00933324u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00933324 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00933327u, 1u, 0x50ull, 0x0ull);
    {   /* 00933327 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00933328u, 5u, 0x12cac5e8ull, 0x0ull);
    {   /* 00933328 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x93332du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0093332du);
L_0093332d: ;
    s3_instruction(c, 0x0093332du, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0093332d LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00933330u, 5u, 0xffae2369e8ull, 0x0ull);
    {   /* 00933330 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x933335u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00933335u);
    s3_instruction(c, 0x00933335u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 00933335 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x0093333bu, 1u, 0x50ull, 0x0ull);
    {   /* 0093333b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093333cu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0093333c MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00933340u, 5u, 0xffacf5d8e8ull, 0x0ull);
    {   /* 00933340 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x933345u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00933345u);
    s3_instruction(c, 0x00933345u, 2u, 0xc085ull, 0x0ull);
    {   /* 00933345 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00933347u, 1u, 0x59ull, 0x0ull);
    {   /* 00933347 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00933348u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00933350; }  /* 00933348 JGE 0x933350 */
    s3_instruction(c, 0x0093334au, 1u, 0x50ull, 0x0ull);
    {   /* 0093334a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093334bu, 5u, 0x12ca94e8ull, 0x0ull);
    {   /* 0093334b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x933350u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00933350u);
L_00933350: ;
    s3_instruction(c, 0x00933350u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 00933350 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00933356u, 1u, 0x50ull, 0x0ull);
    {   /* 00933356 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00933357u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00933357 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0093335bu, 5u, 0xffacf5bde8ull, 0x0ull);
    {   /* 0093335b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x933360u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00933360u);
    s3_instruction(c, 0x00933360u, 2u, 0xc085ull, 0x0ull);
    {   /* 00933360 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00933362u, 1u, 0x59ull, 0x0ull);
    {   /* 00933362 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00933363u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093336b; }  /* 00933363 JGE 0x93336b */
    s3_instruction(c, 0x00933365u, 1u, 0x50ull, 0x0ull);
    {   /* 00933365 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00933366u, 5u, 0x12ca79e8ull, 0x0ull);
    {   /* 00933366 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93336bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093336bu);
L_0093336b: ;
    s3_instruction(c, 0x0093336bu, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0093336b LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0093336eu, 1u, 0x50ull, 0x0ull);
    {   /* 0093336e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093336fu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0093336f CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x933375u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00933375u);
    s3_instruction(c, 0x00933375u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00933375 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0093337au, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0093337a LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0093337du, 1u, 0x56ull, 0x0ull);
    {   /* 0093337d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093337eu, 1u, 0x50ull, 0x0ull);
    {   /* 0093337e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093337fu, 5u, 0xffacf808e8ull, 0x0ull);
    {   /* 0093337f CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x933384u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00933384u);
    s3_instruction(c, 0x00933384u, 2u, 0xc085ull, 0x0ull);
    {   /* 00933384 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00933386u, 1u, 0x59ull, 0x0ull);
    {   /* 00933386 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00933387u, 1u, 0x59ull, 0x0ull);
    {   /* 00933387 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00933388u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00933390; }  /* 00933388 JGE 0x933390 */
    s3_instruction(c, 0x0093338au, 1u, 0x50ull, 0x0ull);
    {   /* 0093338a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093338bu, 5u, 0x12ca54e8ull, 0x0ull);
    {   /* 0093338b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x933390u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00933390u);
L_00933390: ;
    s3_instruction(c, 0x00933390u, 1u, 0x56ull, 0x0ull);
    {   /* 00933390 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00933391u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00933391 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00933397u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00933397 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0093339bu, 5u, 0xffacfbe5e8ull, 0x0ull);
    {   /* 0093339b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9333a0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009333a0u);
    s3_instruction(c, 0x009333a0u, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 009333a0 MOV ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009333a3u, 4u, 0x147e83ull, 0x0ull);
    {   /* 009333a3 CMP dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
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
    s3_instruction(c, 0x009333a7u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 009333a7 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x009333abu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009333b7; }  /* 009333ab JNE 0x9333b7 */
    s3_instruction(c, 0x009333adu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009333ad PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009333b2u, 5u, 0x12ca2de8ull, 0x0ull);
    {   /* 009333b2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9333b7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009333b7u);
L_009333b7: ;
    s3_instruction(c, 0x009333b7u, 3u, 0x144e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x14u));  /* 009333b7 MOV ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x009333bau, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009333ba LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009333bdu, 1u, 0x50ull, 0x0ull);
    {   /* 009333bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009333beu, 5u, 0xffae1003e8ull, 0x0ull);
    {   /* 009333be CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9333c3u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x009333c3u);
    s3_instruction(c, 0x009333c3u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009333c3 MOV ESI,EAX */
    s3_instruction(c, 0x009333c5u, 3u, 0x3e83ull, 0x0ull);
    {   /* 009333c5 CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x009333c8u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 009333c8 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x009333ccu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009333d8; }  /* 009333cc JNE 0x9333d8 */
    s3_instruction(c, 0x009333ceu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009333ce PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009333d3u, 5u, 0x12ca0ce8ull, 0x0ull);
    {   /* 009333d3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9333d8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009333d8u);
L_009333d8: ;
    s3_instruction(c, 0x009333d8u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009333d8 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009333dau, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009333da SUB ESP,0x10 */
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
    s3_instruction(c, 0x009333ddu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009333dd MOV EDI,ESP */
    s3_instruction(c, 0x009333dfu, 3u, 0x88758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff88u);  /* 009333df LEA ESI,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x009333e2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009333e2 MOVSD */
    s3_instruction(c, 0x009333e3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009333e3 MOVSD */
    s3_instruction(c, 0x009333e4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009333e4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009333e6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009333e6 MOVSD */
    s3_instruction(c, 0x009333e7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009333e7 MOVSD */
    s3_instruction(c, 0x009333e8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009333e8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009333ebu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009333eb MOV EDI,ESP */
    s3_instruction(c, 0x009333edu, 6u, 0xffffff48b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff48u);  /* 009333ed LEA ESI,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x009333f3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009333f3 MOVSD */
    s3_instruction(c, 0x009333f4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009333f4 MOVSD */
    s3_instruction(c, 0x009333f5u, 2u, 0x6aull, 0x0ull);
    {   /* 009333f5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009333f7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009333f7 MOVSD */
    s3_instruction(c, 0x009333f8u, 2u, 0x6aull, 0x0ull);
    {   /* 009333f8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009333fau, 1u, 0x50ull, 0x0ull);
    {   /* 009333fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009333fbu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009333fb MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009333feu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009333fe MOVSD */
    s3_instruction(c, 0x009333ffu, 6u, 0x9091ffull, 0x0ull);
    {   /* 009333ff CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x933405u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00933405u);
    s3_instruction(c, 0x00933405u, 2u, 0xc085ull, 0x0ull);
    {   /* 00933405 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00933407u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00933417; }  /* 00933407 JGE 0x933417 */
    s3_instruction(c, 0x00933409u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00933409 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093340eu, 3u, 0xe875ffull, 0x0ull);
    {   /* 0093340e PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00933411u, 1u, 0x50ull, 0x0ull);
    {   /* 00933411 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00933412u, 5u, 0x12c9dbe8ull, 0x0ull);
    {   /* 00933412 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x933417u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00933417u);
L_00933417: ;
    s3_instruction(c, 0x00933417u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00933417 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0093341au, 5u, 0xffae227fe8ull, 0x0ull);
    {   /* 0093341a CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x93341fu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0093341fu);
    s3_instruction(c, 0x0093341fu, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 0093341f LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00933425u, 1u, 0x50ull, 0x0ull);
    {   /* 00933425 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00933426u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00933426 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0093342au, 5u, 0xffacf4eee8ull, 0x0ull);
    {   /* 0093342a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93342fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093342fu);
    s3_instruction(c, 0x0093342fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0093342f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00933431u, 1u, 0x59ull, 0x0ull);
    {   /* 00933431 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00933432u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093343a; }  /* 00933432 JGE 0x93343a */
    s3_instruction(c, 0x00933434u, 1u, 0x50ull, 0x0ull);
    {   /* 00933434 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00933435u, 5u, 0x12c9aae8ull, 0x0ull);
    {   /* 00933435 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93343au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093343au);
L_0093343a: ;
    s3_instruction(c, 0x0093343au, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0093343a LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0093343du, 1u, 0x50ull, 0x0ull);
    {   /* 0093343d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093343eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0093343e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00933442u, 5u, 0xffacf4d6e8ull, 0x0ull);
    {   /* 00933442 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x933447u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00933447u);
    s3_instruction(c, 0x00933447u, 2u, 0xc085ull, 0x0ull);
    {   /* 00933447 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00933449u, 1u, 0x59ull, 0x0ull);
    {   /* 00933449 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093344au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00933452; }  /* 0093344a JGE 0x933452 */
    s3_instruction(c, 0x0093344cu, 1u, 0x50ull, 0x0ull);
    {   /* 0093344c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093344du, 5u, 0x12c992e8ull, 0x0ull);
    {   /* 0093344d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x933452u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00933452u);
L_00933452: ;
    s3_instruction(c, 0x00933452u, 3u, 0xdc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffdcu));  /* 00933452 MOV EDI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00933455u, 6u, 0x2a689f03ull, 0x0ull);
    {   /* 00933455 ADD EBX,dword ptr [EDI + 0x2a68] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[7] + 0x2a68u));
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
    s3_instruction(c, 0x0093345bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0093345b MOV ECX,EBX */
    s3_instruction(c, 0x0093345du, 5u, 0xffb7ebcde8ull, 0x0ull);
    {   /* 0093345d CALL 0x4b202f */
        c->r[4] -= 4; wr32(c->r[4], 0x933462u);
        recomp_call(c, 0x4b202fu);
    }
    s3_verify_return(c, 0x00933462u);
    s3_instruction(c, 0x00933462u, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 00933462 MOV ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00933465u, 3u, 0x1476ffull, 0x0ull);
    {   /* 00933465 PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00933468u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00933468 MOV EBX,EAX */
    s3_instruction(c, 0x0093346au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0093346a MOV ECX,EBX */
    s3_instruction(c, 0x0093346cu, 5u, 0xffaf52a1e8ull, 0x0ull);
    {   /* 0093346c CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x933471u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x00933471u);
    s3_instruction(c, 0x00933471u, 2u, 0x16aull, 0x0ull);
    {   /* 00933471 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00933473u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00933473 MOV ECX,EDI */
    s3_instruction(c, 0x00933475u, 3u, 0x85e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 00933475 MOV dword ptr [ESI + 0x8],EBX */
    s3_instruction(c, 0x00933478u, 5u, 0xe4c3e8ull, 0x0ull);
    {   /* 00933478 CALL 0x941940 */
        c->r[4] -= 4; wr32(c->r[4], 0x93347du);
        recomp_call(c, 0x941940u);
    }
    s3_verify_return(c, 0x0093347du);
    s3_instruction(c, 0x0093347du, 2u, 0xff33ull, 0x0ull);
    {   /* 0093347d XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093347fu, 2u, 0xde8bull, 0x0ull);
    c->r[3] = c->r[6];  /* 0093347f MOV EBX,ESI */
L_00933481: ;
    s3_instruction(c, 0x00933481u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00933481 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00933484u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00933484 CMP ECX,EDI */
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
    s3_instruction(c, 0x00933486u, 3u, 0x47b89ull, 0x0ull);
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[7]));  /* 00933486 MOV dword ptr [EBX + 0x4],EDI */
    s3_instruction(c, 0x00933489u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00933493; }  /* 00933489 JE 0x933493 */
    s3_instruction(c, 0x0093348bu, 5u, 0xffacfa15e8ull, 0x0ull);
    {   /* 0093348b CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x933490u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00933490u);
    s3_instruction(c, 0x00933490u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00933490 MOV dword ptr [EBP + -0x14],EDI */
L_00933493: ;
    s3_instruction(c, 0x00933493u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00933493 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00933496u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00933496 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093349au, 2u, 0xc73bull, 0x0ull);
    {   /* 0093349a CMP EAX,EDI */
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
    s3_instruction(c, 0x0093349cu, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009334ba; }  /* 0093349c JE 0x9334ba */
    s3_instruction(c, 0x0093349eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0093349e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009334a0u, 1u, 0x50ull, 0x0ull);
    {   /* 009334a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009334a1u, 3u, 0x851ffull, 0x0ull);
    {   /* 009334a1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9334a4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009334a4u);
    s3_instruction(c, 0x009334a4u, 2u, 0x14ebull, 0x0ull);
    goto L_009334ba;  /* 009334a4 JMP 0x9334ba */
L_009334a6: ;
    s3_instruction(c, 0x009334a6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009334a6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009334a9u, 5u, 0xffacf8ece8ull, 0x0ull);
    {   /* 009334a9 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x9334aeu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x009334aeu);
    s3_instruction(c, 0x009334aeu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009334ae OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009334b2u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 009334b2 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009334b5u, 5u, 0xffacf32fe8ull, 0x0ull);
    {   /* 009334b5 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9334bau);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x009334bau);
L_009334ba: ;
    s3_instruction(c, 0x009334bau, 3u, 0xb44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb4u));  /* 009334ba MOV ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x009334bdu, 5u, 0xfffff90ee9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00932dd0;  /* 009334bd JMP 0x932dd0 */
L_009334c2: ;
    s3_instruction(c, 0x009334c2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009334c2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009334c5u, 5u, 0xffacf8d0e8ull, 0x0ull);
    {   /* 009334c5 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x9334cau);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x009334cau);
    s3_instruction(c, 0x009334cau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 009334ca LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009334cdu, 5u, 0xffacf317e8ull, 0x0ull);
    {   /* 009334cd CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9334d2u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x009334d2u);
L_009334d2: ;
    s3_instruction(c, 0x009334d2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009334d2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009334d5u, 1u, 0x5full, 0x0ull);
    {   /* 009334d5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009334d6u, 1u, 0x5eull, 0x0ull);
    {   /* 009334d6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009334d7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009334d7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009334deu, 1u, 0x5bull, 0x0ull);
    {   /* 009334de POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009334dfu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009334df LEAVE */
    s3_instruction(c, 0x009334e0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009334e0 RET 0x4 */
}
void fn_00933527(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00933527u, 1u, 0x55ull, 0x0ull);
    {   /* 00933527 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00933528u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00933528 MOV EBP,ESP */
    s3_instruction(c, 0x0093352au, 1u, 0x51ull, 0x0ull);
    {   /* 0093352a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093352bu, 3u, 0x50418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x50u));  /* 0093352b MOV EAX,dword ptr [ECX + 0x50] */
    s3_instruction(c, 0x0093352eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0093352e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00933532u, 2u, 0xc085ull, 0x0ull);
    {   /* 00933532 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00933534u, 1u, 0x56ull, 0x0ull);
    {   /* 00933534 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00933535u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00933535 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00933538u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00933538 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x0093353au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00933546; }  /* 0093353a JE 0x933546 */
    s3_instruction(c, 0x0093353cu, 3u, 0x8c083ull, 0x0ull);
    {   /* 0093353c ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x0093353fu, 1u, 0x50ull, 0x0ull);
    {   /* 0093353f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00933540u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00933540 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x933546u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00933546u);
L_00933546: ;
    s3_instruction(c, 0x00933546u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00933546 MOV EAX,ESI */
    s3_instruction(c, 0x00933548u, 1u, 0x5eull, 0x0ull);
    {   /* 00933548 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00933549u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00933549 LEAVE */
    s3_instruction(c, 0x0093354au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0093354a RET 0x4 */
}
void fn_00938f61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00938f61u, 5u, 0xadc855b8ull, 0x0ull);
    c->r[0] = 0xadc855u;  /* 00938f61 MOV EAX,0xadc855 */
    s3_instruction(c, 0x00938f66u, 5u, 0x127c2de8ull, 0x0ull);
    {   /* 00938f66 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x938f6bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00938f6bu);
    s3_instruction(c, 0x00938f6bu, 3u, 0x20ec83ull, 0x0ull);
    {   /* 00938f6b SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x00938f6eu, 4u, 0xe06583ull, 0x0ull);
    {   /* 00938f6e AND dword ptr [EBP + -0x20],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00938f72u, 1u, 0x53ull, 0x0ull);
    {   /* 00938f72 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00938f73u, 1u, 0x56ull, 0x0ull);
    {   /* 00938f73 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00938f74u, 1u, 0x57ull, 0x0ull);
    {   /* 00938f74 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00938f75u, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 00938f75 MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00938f78u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00938f78 MOV ESI,ECX */
    s3_instruction(c, 0x00938f7au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00938f7a MOV ECX,EDI */
    s3_instruction(c, 0x00938f7cu, 5u, 0xffacd6a8e8ull, 0x0ull);
    {   /* 00938f7c CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x938f81u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00938f81u);
    s3_instruction(c, 0x00938f81u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00938f81 MOV ECX,EDI */
    s3_instruction(c, 0x00938f83u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00938f83 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00938f86u, 5u, 0xffacd69ee8ull, 0x0ull);
    {   /* 00938f86 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x938f8bu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00938f8bu);
    s3_instruction(c, 0x00938f8bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00938f8b MOV ECX,EDI */
    s3_instruction(c, 0x00938f8du, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00938f8d MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00938f90u, 5u, 0xffacd65ee8ull, 0x0ull);
    {   /* 00938f90 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x938f95u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00938f95u);
    s3_instruction(c, 0x00938f95u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00938f95 MOV ECX,EDI */
    s3_instruction(c, 0x00938f97u, 3u, 0xec4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffecu), (uint8_t)((uint8_t)c->r[0]));  /* 00938f97 MOV byte ptr [EBP + -0x14],AL */
    s3_instruction(c, 0x00938f9au, 5u, 0xffacd654e8ull, 0x0ull);
    {   /* 00938f9a CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x938f9fu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00938f9fu);
    s3_instruction(c, 0x00938f9fu, 4u, 0xd86583ull, 0x0ull);
    {   /* 00938f9f AND dword ptr [EBP + -0x28],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00938fa3u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00938fa3 MOVZX EAX,AL */
    s3_instruction(c, 0x00938fa6u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00938fa6 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00938fa9u, 2u, 0x16aull, 0x0ull);
    {   /* 00938fa9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00938fabu, 1u, 0x5bull, 0x0ull);
    {   /* 00938fab POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00938facu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00938fac LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00938fafu, 1u, 0x50ull, 0x0ull);
    {   /* 00938faf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00938fb0u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00938fb0 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00938fb3u, 6u, 0x1ee48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1ee4u);  /* 00938fb3 LEA ECX,dword ptr [ESI + 0x1ee4] */
    s3_instruction(c, 0x00938fb9u, 1u, 0x50ull, 0x0ull);
    {   /* 00938fb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00938fbau, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00938fba MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00938fbdu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 00938fbd MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x00938fc0u, 5u, 0xb07de8ull, 0x0ull);
    {   /* 00938fc0 CALL 0x944042 */
        c->r[4] -= 4; wr32(c->r[4], 0x938fc5u);
        recomp_call(c, 0x944042u);
    }
    s3_verify_return(c, 0x00938fc5u);
    s3_instruction(c, 0x00938fc5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00938fc5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00938fc7u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00938fee; }  /* 00938fc7 JE 0x938fee */
    s3_instruction(c, 0x00938fc9u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00938fc9 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00938fccu, 1u, 0x57ull, 0x0ull);
    {   /* 00938fcc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00938fcdu, 5u, 0xffe6d519e8ull, 0x0ull);
    {   /* 00938fcd CALL 0x7a64eb */
        c->r[4] -= 4; wr32(c->r[4], 0x938fd2u);
        recomp_call(c, 0x7a64ebu);
    }
    s3_verify_return(c, 0x00938fd2u);
    s3_instruction(c, 0x00938fd2u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00938fd2 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00938fd5u, 6u, 0x144b0ffull, 0x0ull);
    {   /* 00938fd5 PUSH dword ptr [EAX + 0x144] */
        uint32_t v_ = rd32((c->r[0] + 0x144u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00938fdbu, 6u, 0x1efc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1efcu);  /* 00938fdb LEA ECX,dword ptr [ESI + 0x1efc] */
    s3_instruction(c, 0x00938fe1u, 5u, 0xb2c2e8ull, 0x0ull);
    {   /* 00938fe1 CALL 0x9442a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x938fe6u);
        recomp_call(c, 0x9442a8u);
    }
    s3_verify_return(c, 0x00938fe6u);
    s3_instruction(c, 0x00938fe6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00938fe6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00938fe9u, 5u, 0xffd395dee8ull, 0x0ull);
    {   /* 00938fe9 CALL 0x6725cc */
        c->r[4] -= 4; wr32(c->r[4], 0x938feeu);
        recomp_call(c, 0x6725ccu);
    }
    s3_verify_return(c, 0x00938feeu);
L_00938fee: ;
    s3_instruction(c, 0x00938feeu, 5u, 0x16868ull, 0x0ull);
    {   /* 00938fee PUSH 0x168 */
        uint32_t v_ = 0x168u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00938ff3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00938ff3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00938ff8u, 5u, 0xffaca068e8ull, 0x0ull);
    {   /* 00938ff8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x938ffdu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00938ffdu);
    TAIL_FN(00938ffd); return;
}
void fn_00938ffd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00938ffdu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00938ffd MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00939000u, 2u, 0xc085ull, 0x0ull);
    {   /* 00939000 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00939002u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00939002 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00939006u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0093901d; }  /* 00939006 JE 0x93901d */
    s3_instruction(c, 0x00939008u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00939008 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093900bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0093900b MOV ECX,EAX */
    s3_instruction(c, 0x0093900du, 3u, 0xec75ffull, 0x0ull);
    {   /* 0093900d PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00939010u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00939010 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00939013u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00939013 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00939016u, 5u, 0xffe6a08ee8ull, 0x0ull);
    {   /* 00939016 CALL 0x7a30a9 */
        c->r[4] -= 4; wr32(c->r[4], 0x93901bu);
        recomp_call(c, 0x7a30a9u);
    }
    s3_verify_return(c, 0x0093901bu);
    s3_instruction(c, 0x0093901bu, 2u, 0x2ebull, 0x0ull);
    goto L_0093901f;  /* 0093901b JMP 0x93901f */
L_0093901d: ;
    s3_instruction(c, 0x0093901du, 2u, 0xc033ull, 0x0ull);
    {   /* 0093901d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0093901f: ;
    s3_instruction(c, 0x0093901fu, 1u, 0x50ull, 0x0ull);
    {   /* 0093901f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00939020u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00939020 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00939023u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00939023 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00939026u, 5u, 0xa776e8ull, 0x0ull);
    {   /* 00939026 CALL 0x9437a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x93902bu);
        CALL_FN(009437a1);
    }
    s3_verify_return(c, 0x0093902bu);
    s3_instruction(c, 0x0093902bu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 0093902b MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0093902eu, 1u, 0x57ull, 0x0ull);
    {   /* 0093902e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093902fu, 1u, 0x56ull, 0x0ull);
    {   /* 0093902f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00939030u, 5u, 0xffe6a766e8ull, 0x0ull);
    {   /* 00939030 CALL 0x7a379b */
        c->r[4] -= 4; wr32(c->r[4], 0x939035u);
        CALL_FN(007a379b);
    }
    s3_verify_return(c, 0x00939035u);
    s3_instruction(c, 0x00939035u, 3u, 0xd87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffd8u));  /* 00939035 MOV EDI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00939038u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00939038 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0093903bu, 1u, 0x50ull, 0x0ull);
    {   /* 0093903b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093903cu, 6u, 0x1efc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1efcu);  /* 0093903c LEA ECX,dword ptr [ESI + 0x1efc] */
    s3_instruction(c, 0x00939042u, 5u, 0xaaf1e8ull, 0x0ull);
    {   /* 00939042 CALL 0x943b38 */
        c->r[4] -= 4; wr32(c->r[4], 0x939047u);
        CALL_FN(00943b38);
    }
    s3_verify_return(c, 0x00939047u);
    s3_instruction(c, 0x00939047u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00939047 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0093904au, 6u, 0x1448789ull, 0x0ull);
    wr32((c->r[7] + 0x144u), (uint32_t)(c->r[0]));  /* 0093904a MOV dword ptr [EDI + 0x144],EAX */
    s3_instruction(c, 0x00939050u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00939050 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00939053u, 1u, 0x50ull, 0x0ull);
    {   /* 00939053 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00939054u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00939054 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00939057u, 1u, 0x50ull, 0x0ull);
    {   /* 00939057 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00939058u, 5u, 0xb049e8ull, 0x0ull);
    {   /* 00939058 CALL 0x9440a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x93905du);
        CALL_FN(009440a6);
    }
    s3_verify_return(c, 0x0093905du);
    s3_instruction(c, 0x0093905du, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0093905d MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00939060u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00939060 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00939063u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00939063 MOV ECX,ESI */
    s3_instruction(c, 0x00939065u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00939065 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00939068u, 5u, 0xaaaee8ull, 0x0ull);
    {   /* 00939068 CALL 0x943b1b */
        c->r[4] -= 4; wr32(c->r[4], 0x93906du);
        recomp_call(c, 0x943b1bu);
    }
    s3_verify_return(c, 0x0093906du);
    s3_instruction(c, 0x0093906du, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 0093906d MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x00939070u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00939070 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00939074u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00939074 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00939077u, 5u, 0xffd39550e8ull, 0x0ull);
    {   /* 00939077 CALL 0x6725cc */
        c->r[4] -= 4; wr32(c->r[4], 0x93907cu);
        recomp_call(c, 0x6725ccu);
    }
    s3_verify_return(c, 0x0093907cu);
    s3_instruction(c, 0x0093907cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0093907c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0093907fu, 1u, 0x5full, 0x0ull);
    {   /* 0093907f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00939080u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00939080 MOV EAX,ESI */
    s3_instruction(c, 0x00939082u, 1u, 0x5eull, 0x0ull);
    {   /* 00939082 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00939083u, 1u, 0x5bull, 0x0ull);
    {   /* 00939083 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00939084u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00939084 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0093908bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0093908b LEAVE */
    s3_instruction(c, 0x0093908cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0093908c RET 0x8 */
}
static void body_0093911d(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x9391bdu: goto L_009391bd;
    default: break;
    }
    s3_instruction(c, 0x0093911du, 5u, 0xadc87eb8ull, 0x0ull);
    c->r[0] = 0xadc87eu;  /* 0093911d MOV EAX,0xadc87e */
    s3_instruction(c, 0x00939122u, 5u, 0x127a71e8ull, 0x0ull);
    {   /* 00939122 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x939127u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00939127u);
    s3_instruction(c, 0x00939127u, 1u, 0x51ull, 0x0ull);
    {   /* 00939127 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00939128u, 1u, 0x53ull, 0x0ull);
    {   /* 00939128 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00939129u, 1u, 0x56ull, 0x0ull);
    {   /* 00939129 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093912au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0093912a MOV ESI,ECX */
    s3_instruction(c, 0x0093912cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0093912c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0093912fu, 1u, 0x57ull, 0x0ull);
    {   /* 0093912f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00939130u, 5u, 0xffacd4bee8ull, 0x0ull);
    {   /* 00939130 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x939135u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00939135u);
    s3_instruction(c, 0x00939135u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00939135 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00939138u, 2u, 0xd8f6ull, 0x0ull);
    {   /* 00939138 NEG AL */
        uint32_t b_ = (uint8_t)c->r[0], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093913au, 2u, 0xc01bull, 0x0ull);
    {   /* 0093913a SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093913cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0093913c NEG EAX */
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
    s3_instruction(c, 0x0093913eu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0093913e MOV EBX,EAX */
    s3_instruction(c, 0x00939140u, 5u, 0xffacd4aee8ull, 0x0ull);
    {   /* 00939140 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x939145u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00939145u);
    s3_instruction(c, 0x00939145u, 3u, 0xf8b60full, 0x0ull);
    c->r[7] = (uint32_t)((uint8_t)c->r[0]);  /* 00939145 MOVZX EDI,AL */
    s3_instruction(c, 0x00939148u, 2u, 0xff85ull, 0x0ull);
    {   /* 00939148 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093914au, 2u, 0x717cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009391bd; }  /* 0093914a JL 0x9391bd */
    s3_instruction(c, 0x0093914cu, 3u, 0x3ff83ull, 0x0ull);
    {   /* 0093914c CMP EDI,0x3 */
        uint32_t a_ = c->r[7], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093914fu, 2u, 0x6c7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009391bd; }  /* 0093914f JGE 0x9391bd */
    s3_instruction(c, 0x00939151u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00939151 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00939153u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093915e; }  /* 00939153 JNE 0x93915e */
    s3_instruction(c, 0x00939155u, 1u, 0x53ull, 0x0ull);
    {   /* 00939155 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00939156u, 1u, 0x57ull, 0x0ull);
    {   /* 00939156 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00939157u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00939157 MOV ECX,ESI */
    s3_instruction(c, 0x00939159u, 5u, 0xffff59d9e8ull, 0x0ull);
    {   /* 00939159 CALL 0x92eb37 */
        c->r[4] -= 4; wr32(c->r[4], 0x93915eu);
        recomp_call(c, 0x92eb37u);
    }
    s3_verify_return(c, 0x0093915eu);
L_0093915e: ;
    s3_instruction(c, 0x0093915eu, 5u, 0x1d868ull, 0x0ull);
    {   /* 0093915e PUSH 0x1d8 */
        uint32_t v_ = 0x1d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00939163u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00939163 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00939168u, 5u, 0xffac9ef8e8ull, 0x0ull);
    {   /* 00939168 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x93916du);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0093916du);
    TAIL_FN2(0093916d); return;
L_009391bd: ;
    s3_instruction(c, 0x009391bdu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009391bd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009391c0u, 1u, 0x5full, 0x0ull);
    {   /* 009391c0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009391c1u, 1u, 0x5eull, 0x0ull);
    {   /* 009391c1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009391c2u, 1u, 0x5bull, 0x0ull);
    {   /* 009391c2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009391c3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009391c3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009391cau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009391ca LEAVE */
    s3_instruction(c, 0x009391cbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009391cb RET 0x4 */
}
void fn_0093911d(X86 *RECOMP_CTX c) { body_0093911d(c, 0u); }
void fn_009391bd(X86 *RECOMP_CTX c) { body_0093911d(c, 0x9391bdu); }
void fn_0093916d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0093916du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0093916d MOV ECX,EAX */
    s3_instruction(c, 0x0093916fu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0093916f MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00939172u, 2u, 0xc033ull, 0x0ull);
    {   /* 00939172 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00939174u, 2u, 0xc83bull, 0x0ull);
    {   /* 00939174 CMP ECX,EAX */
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
    s3_instruction(c, 0x00939176u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00939176 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00939179u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00939180; }  /* 00939179 JE 0x939180 */
    s3_instruction(c, 0x0093917bu, 5u, 0x4ee8ull, 0x0ull);
    {   /* 0093917b CALL 0x9391ce */
        c->r[4] -= 4; wr32(c->r[4], 0x939180u);
        recomp_call(c, 0x9391ceu);
    }
    s3_verify_return(c, 0x00939180u);
L_00939180: ;
    s3_instruction(c, 0x00939180u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00939180 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00939184u, 1u, 0x50ull, 0x0ull);
    {   /* 00939184 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00939185u, 1u, 0x57ull, 0x0ull);
    {   /* 00939185 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00939186u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00939186 MOV ECX,ESI */
    s3_instruction(c, 0x00939188u, 5u, 0xffff59aae8ull, 0x0ull);
    {   /* 00939188 CALL 0x92eb37 */
        c->r[4] -= 4; wr32(c->r[4], 0x93918du);
        recomp_call(c, 0x92eb37u);
    }
    s3_verify_return(c, 0x0093918du);
    s3_instruction(c, 0x0093918du, 3u, 0x875ffull, 0x0ull);
    {   /* 0093918d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00939190u, 6u, 0x1edc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1edcu));  /* 00939190 MOV EAX,dword ptr [ESI + 0x1edc] */
    s3_instruction(c, 0x00939196u, 3u, 0x3e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x3u);  /* 00939196 SHL EDI,0x3 */
    s3_instruction(c, 0x00939199u, 4u, 0x4384c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + c->r[7] + 0x4u));  /* 00939199 MOV ECX,dword ptr [EAX + EDI*0x1 + 0x4] */
    s3_instruction(c, 0x0093919du, 1u, 0x56ull, 0x0ull);
    {   /* 0093919d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093919eu, 5u, 0xffdca171e8ull, 0x0ull);
    {   /* 0093919e CALL 0x703314 */
        c->r[4] -= 4; wr32(c->r[4], 0x9391a3u);
        recomp_call(c, 0x703314u);
    }
    s3_verify_return(c, 0x009391a3u);
    s3_instruction(c, 0x009391a3u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009391a3 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009391a5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009391a5 MOV ECX,ESI */
    s3_instruction(c, 0x009391a7u, 3u, 0xc50ffull, 0x0ull);
    {   /* 009391a7 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x9391aau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009391aau);
    s3_instruction(c, 0x009391aau, 2u, 0xc085ull, 0x0ull);
    {   /* 009391aa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009391acu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(009391bd); return; }  /* 009391ac JE 0x9391bd */
    s3_instruction(c, 0x009391aeu, 6u, 0x1edc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1edcu));  /* 009391ae MOV EAX,dword ptr [ESI + 0x1edc] */
    s3_instruction(c, 0x009391b4u, 4u, 0x4384c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + c->r[7] + 0x4u));  /* 009391b4 MOV ECX,dword ptr [EAX + EDI*0x1 + 0x4] */
    s3_instruction(c, 0x009391b8u, 5u, 0xffdccc6fe8ull, 0x0ull);
    {   /* 009391b8 CALL 0x705e2c */
        c->r[4] -= 4; wr32(c->r[4], 0x9391bdu);
        recomp_call(c, 0x705e2cu);
    }
    s3_verify_return(c, 0x009391bdu);
    TAIL_FN(009391bd); return;
}
