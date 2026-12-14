#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00801d41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00801d41u, 1u, 0x55ull, 0x0ull);
    {   /* 00801d41 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801d42u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00801d42 MOV EBP,ESP */
    s3_instruction(c, 0x00801d44u, 1u, 0x51ull, 0x0ull);
    {   /* 00801d44 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801d45u, 1u, 0x53ull, 0x0ull);
    {   /* 00801d45 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801d46u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00801d46 MOV EBX,ECX */
    s3_instruction(c, 0x00801d48u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00801d48 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00801d4au, 2u, 0xc085ull, 0x0ull);
    {   /* 00801d4a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00801d4cu, 1u, 0x56ull, 0x0ull);
    {   /* 00801d4c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801d4du, 1u, 0x57ull, 0x0ull);
    {   /* 00801d4d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801d4eu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00801d55; }  /* 00801d4e JNE 0x801d55 */
    s3_instruction(c, 0x00801d50u, 3u, 0xfc4521ull, 0x0ull);
    {   /* 00801d50 AND dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00801d53u, 2u, 0x6ebull, 0x0ull);
    goto L_00801d5b;  /* 00801d53 JMP 0x801d5b */
L_00801d55: ;
    s3_instruction(c, 0x00801d55u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00801d55 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00801d58u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00801d58 MOV dword ptr [EBP + -0x4],EAX */
L_00801d5b: ;
    s3_instruction(c, 0x00801d5bu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00801d5b MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00801d5eu, 3u, 0xfffe83ull, 0x0ull);
    {   /* 00801d5e CMP ESI,-0x1 */
        uint32_t a_ = c->r[6], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00801d61u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00801d66; }  /* 00801d61 JNE 0x801d66 */
    s3_instruction(c, 0x00801d63u, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 00801d63 MOV ESI,dword ptr [EBP + -0x4] */
L_00801d66: ;
    s3_instruction(c, 0x00801d66u, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 00801d66 LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x00801d69u, 1u, 0x50ull, 0x0ull);
    {   /* 00801d69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801d6au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00801d6a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00801d6du, 2u, 0x26aull, 0x0ull);
    {   /* 00801d6d PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801d6fu, 1u, 0x40ull, 0x0ull);
    {   /* 00801d6f INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00801d70u, 1u, 0x50ull, 0x0ull);
    {   /* 00801d70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801d71u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00801d71 MOV ECX,EBX */
    s3_instruction(c, 0x00801d73u, 5u, 0x16bde8ull, 0x0ull);
    {   /* 00801d73 CALL 0x803435 */
        c->r[4] -= 4; wr32(c->r[4], 0x801d78u);
        CALL_FN(00803435);
    }
    s3_verify_return(c, 0x00801d78u);
    s3_instruction(c, 0x00801d78u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00801d78 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00801d7au, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 00801d7a MOV EDI,ESI */
    s3_instruction(c, 0x00801d7cu, 7u, 0x4b50c8dull, 0x0ull);
    c->r[1] = (c->r[6] * 4u + 0x4u);  /* 00801d7c LEA ECX,dword ptr [ESI*0x4 + 0x4] */
    s3_instruction(c, 0x00801d83u, 6u, 0x3ffffffff669ull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x3fffffffu);  /* 00801d83 IMUL ESI,ESI,0x3fffffff */
    s3_instruction(c, 0x00801d89u, 3u, 0xfc7503ull, 0x0ull);
    {   /* 00801d89 ADD ESI,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xfffffffcu));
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
    s3_instruction(c, 0x00801d8cu, 3u, 0x2e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x2u);  /* 00801d8c SHL EDI,0x2 */
    s3_instruction(c, 0x00801d8fu, 3u, 0x2e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x2u);  /* 00801d8f SHL ESI,0x2 */
    s3_instruction(c, 0x00801d92u, 1u, 0x56ull, 0x0ull);
    {   /* 00801d92 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801d93u, 3u, 0x7148dull, 0x0ull);
    c->r[2] = (c->r[7] + c->r[0]);  /* 00801d93 LEA EDX,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x00801d96u, 1u, 0x52ull, 0x0ull);
    {   /* 00801d96 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801d97u, 2u, 0xc803ull, 0x0ull);
    {   /* 00801d97 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x00801d99u, 1u, 0x51ull, 0x0ull);
    {   /* 00801d99 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801d9au, 5u, 0x25f7b1e8ull, 0x0ull);
    {   /* 00801d9a CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x801d9fu);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x00801d9fu);
    s3_instruction(c, 0x00801d9fu, 2u, 0x1b8bull, 0x0ull);
    c->r[3] = rd32(c->r[3]);  /* 00801d9f MOV EBX,dword ptr [EBX] */
    s3_instruction(c, 0x00801da1u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00801da1 ADD ESP,0xc */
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
    s3_instruction(c, 0x00801da4u, 3u, 0x1f048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[3]);  /* 00801da4 LEA EAX,dword ptr [EDI + EBX*0x1] */
    s3_instruction(c, 0x00801da7u, 1u, 0x5full, 0x0ull);
    {   /* 00801da7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00801da8u, 1u, 0x5eull, 0x0ull);
    {   /* 00801da8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00801da9u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00801da9 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00801dacu, 1u, 0x5bull, 0x0ull);
    {   /* 00801dac POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00801dadu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00801dad LEAVE */
    s3_instruction(c, 0x00801daeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00801dae RET 0x4 */
}
void fn_00801db1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00801db1u, 1u, 0x56ull, 0x0ull);
    {   /* 00801db1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801db2u, 1u, 0x57ull, 0x0ull);
    {   /* 00801db2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801db3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00801db3 MOV ESI,ECX */
    s3_instruction(c, 0x00801db5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00801db5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00801db7u, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 00801db7 MOV EDI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00801dbau, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 00801dba MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00801dbeu, 3u, 0x2e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x2u);  /* 00801dbe SHL EDI,0x2 */
    s3_instruction(c, 0x00801dc1u, 2u, 0xf92bull, 0x0ull);
    {   /* 00801dc1 SUB EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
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
    s3_instruction(c, 0x00801dc3u, 4u, 0xfc07448dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[0] + 0xfffffffcu);  /* 00801dc3 LEA EAX,dword ptr [EDI + EAX*0x1 + -0x4] */
    s3_instruction(c, 0x00801dc7u, 3u, 0x2f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 00801dc7 SAR EAX,0x2 */
    s3_instruction(c, 0x00801dcau, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 00801dca SHL EAX,0x2 */
    s3_instruction(c, 0x00801dcdu, 1u, 0x50ull, 0x0ull);
    {   /* 00801dcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801dceu, 3u, 0x4518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0x4u);  /* 00801dce LEA EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00801dd1u, 1u, 0x52ull, 0x0ull);
    {   /* 00801dd1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801dd2u, 1u, 0x51ull, 0x0ull);
    {   /* 00801dd2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801dd3u, 5u, 0x25f778e8ull, 0x0ull);
    {   /* 00801dd3 CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x801dd8u);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x00801dd8u);
    s3_instruction(c, 0x00801dd8u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00801dd8 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00801ddau, 3u, 0xcc483ull, 0x0ull);
    {   /* 00801dda ADD ESP,0xc */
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
    s3_instruction(c, 0x00801dddu, 3u, 0xfc48ffull, 0x0ull);
    {   /* 00801ddd DEC dword ptr [EAX + -0x4] */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x00801de0u, 1u, 0x5full, 0x0ull);
    {   /* 00801de0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00801de1u, 1u, 0x5eull, 0x0ull);
    {   /* 00801de1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00801de2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00801de2 RET 0x4 */
}
static void body_00803435(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x8034c9u: goto L_008034c9;
    default: break;
    }
    s3_instruction(c, 0x00803435u, 1u, 0x55ull, 0x0ull);
    {   /* 00803435 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00803436u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00803436 MOV EBP,ESP */
    s3_instruction(c, 0x00803438u, 1u, 0x51ull, 0x0ull);
    {   /* 00803438 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00803439u, 1u, 0x53ull, 0x0ull);
    {   /* 00803439 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080343au, 1u, 0x56ull, 0x0ull);
    {   /* 0080343a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080343bu, 1u, 0x57ull, 0x0ull);
    {   /* 0080343b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080343cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0080343c MOV EDI,ECX */
    s3_instruction(c, 0x0080343eu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0080343e MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00803440u, 2u, 0xc085ull, 0x0ull);
    {   /* 00803440 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00803442u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00803448; }  /* 00803442 JNE 0x803448 */
    s3_instruction(c, 0x00803444u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00803444 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00803446u, 2u, 0x3ebull, 0x0ull);
    goto L_0080344b;  /* 00803446 JMP 0x80344b */
L_00803448: ;
    s3_instruction(c, 0x00803448u, 3u, 0xfc588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0xfffffffcu));  /* 00803448 MOV EBX,dword ptr [EAX + -0x4] */
L_0080344b: ;
    s3_instruction(c, 0x0080344bu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0080344b MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0080344eu, 2u, 0xf33bull, 0x0ull);
    {   /* 0080344e CMP ESI,EBX */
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
    s3_instruction(c, 0x00803450u, 2u, 0x877ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0080345a; }  /* 00803450 JA 0x80345a */
    s3_instruction(c, 0x00803452u, 3u, 0xb0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] * 4u);  /* 00803452 LEA EAX,dword ptr [EAX + ESI*0x4] */
    s3_instruction(c, 0x00803455u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00803455 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00803458u, 2u, 0x6febull, 0x0ull);
    goto L_008034c9;  /* 00803458 JMP 0x8034c9 */
L_0080345a: ;
    s3_instruction(c, 0x0080345au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0080345a MOV ECX,EDI */
    s3_instruction(c, 0x0080345cu, 5u, 0x177ae8ull, 0x0ull);
    {   /* 0080345c CALL 0x804bdb */
        c->r[4] -= 4; wr32(c->r[4], 0x803461u);
        CALL_FN(00804bdb);
    }
    s3_verify_return(c, 0x00803461u);
    s3_instruction(c, 0x00803461u, 2u, 0xf03bull, 0x0ull);
    {   /* 00803461 CMP ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00803463u, 2u, 0x1077ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00803475; }  /* 00803463 JA 0x803475 */
    s3_instruction(c, 0x00803465u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 00803465 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00803469u, 2u, 0x5e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008034c9; }  /* 00803469 JNE 0x8034c9 */
    s3_instruction(c, 0x0080346bu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0080346b MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0080346du, 3u, 0x98048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[3] * 4u);  /* 0080346d LEA EAX,dword ptr [EAX + EBX*0x4] */
    s3_instruction(c, 0x00803470u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00803470 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00803473u, 2u, 0x54ebull, 0x0ull);
    goto L_008034c9;  /* 00803473 JMP 0x8034c9 */
L_00803475: ;
    s3_instruction(c, 0x00803475u, 7u, 0x4b5048dull, 0x0ull);
    c->r[0] = (c->r[6] * 4u + 0x4u);  /* 00803475 LEA EAX,dword ptr [ESI*0x4 + 0x4] */
    s3_instruction(c, 0x0080347cu, 1u, 0x50ull, 0x0ull);
    {   /* 0080347c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080347du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0080347d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00803482u, 5u, 0xffbffbdee8ull, 0x0ull);
    {   /* 00803482 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x803487u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00803487u);
    TAIL_FN2(00803487); return;
L_008034c9: ;
    s3_instruction(c, 0x008034c9u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 008034c9 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x008034cbu, 2u, 0xc085ull, 0x0ull);
    {   /* 008034cb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008034cdu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_008034d2; }  /* 008034cd JE 0x8034d2 */
    s3_instruction(c, 0x008034cfu, 3u, 0xfc7089ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 008034cf MOV dword ptr [EAX + -0x4],ESI */
L_008034d2: ;
    s3_instruction(c, 0x008034d2u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 008034d2 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x008034d4u, 1u, 0x5full, 0x0ull);
    {   /* 008034d4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008034d5u, 1u, 0x5eull, 0x0ull);
    {   /* 008034d5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008034d6u, 1u, 0x5bull, 0x0ull);
    {   /* 008034d6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008034d7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008034d7 LEAVE */
    s3_instruction(c, 0x008034d8u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 008034d8 RET 0xc */
}
void fn_00803435(X86 *RECOMP_CTX c) { body_00803435(c, 0u); }
void fn_008034c9(X86 *RECOMP_CTX c) { body_00803435(c, 0x8034c9u); }
void fn_00803487(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00803487u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00803487 MOV ESI,EAX */
    s3_instruction(c, 0x00803489u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00803489 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x0080348cu, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 0080348c TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00803490u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00803498; }  /* 00803490 JNE 0x803498 */
    s3_instruction(c, 0x00803492u, 3u, 0x9e048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[3] * 4u);  /* 00803492 LEA EAX,dword ptr [ESI + EBX*0x4] */
    s3_instruction(c, 0x00803495u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00803495 MOV dword ptr [EBP + -0x4],EAX */
L_00803498: ;
    s3_instruction(c, 0x00803498u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00803498 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0080349au, 2u, 0xc085ull, 0x0ull);
    {   /* 0080349a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080349cu, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008034c4; }  /* 0080349c JE 0x8034c4 */
    s3_instruction(c, 0x0080349eu, 4u, 0x10c45f6ull, 0x0ull);
    {   /* 0080349e TEST byte ptr [EBP + 0xc],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008034a2u, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008034b4; }  /* 008034a2 JNE 0x8034b4 */
    s3_instruction(c, 0x008034a4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008034a4 MOV ECX,EBX */
    s3_instruction(c, 0x008034a6u, 3u, 0x2e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x2u);  /* 008034a6 SHL ECX,0x2 */
    s3_instruction(c, 0x008034a9u, 1u, 0x51ull, 0x0ull);
    {   /* 008034a9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008034aau, 1u, 0x50ull, 0x0ull);
    {   /* 008034aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008034abu, 1u, 0x56ull, 0x0ull);
    {   /* 008034ab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008034acu, 5u, 0x25d74fe8ull, 0x0ull);
    {   /* 008034ac CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x8034b1u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x008034b1u);
    s3_instruction(c, 0x008034b1u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008034b1 ADD ESP,0xc */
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
L_008034b4: ;
    s3_instruction(c, 0x008034b4u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 008034b4 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x008034b6u, 3u, 0x4e883ull, 0x0ull);
    {   /* 008034b6 SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x008034b9u, 1u, 0x50ull, 0x0ull);
    {   /* 008034b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008034bau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008034ba MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008034bfu, 5u, 0xffbffd29e8ull, 0x0ull);
    {   /* 008034bf CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x8034c4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x008034c4u);
L_008034c4: ;
    s3_instruction(c, 0x008034c4u, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 008034c4 MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x008034c6u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 008034c6 MOV ESI,dword ptr [EBP + 0x8] */
    TAIL_FN(008034c9); return;
}
void fn_00804bdb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00804bdbu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00804bdb MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00804bddu, 2u, 0xc085ull, 0x0ull);
    {   /* 00804bdd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00804bdfu, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00804be2; }  /* 00804bdf JNE 0x804be2 */
    s3_instruction(c, 0x00804be1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00804be1 RET */
L_00804be2: ;
    s3_instruction(c, 0x00804be2u, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 00804be2 MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x00804be5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00804be5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00804be7u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00804beb; }  /* 00804be7 JGE 0x804beb */
    s3_instruction(c, 0x00804be9u, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 00804be9 NOT EAX */
L_00804beb: ;
    s3_instruction(c, 0x00804bebu, 3u, 0xfcc083ull, 0x0ull);
    {   /* 00804beb ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x00804beeu, 3u, 0x2e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x2u);  /* 00804bee SHR EAX,0x2 */
    s3_instruction(c, 0x00804bf1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00804bf1 RET */
}
