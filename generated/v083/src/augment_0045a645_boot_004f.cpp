#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004f0d45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f0d45u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004f0d45 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004f0d47u, 3u, 0x850ffull, 0x0ull);
    {   /* 004f0d47 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4f0d4au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004f0d4au);
    s3_instruction(c, 0x004f0d4au, 6u, 0x1dcb0ffull, 0x0ull);
    {   /* 004f0d4a PUSH dword ptr [EAX + 0x1dc] */
        uint32_t v_ = rd32((c->r[0] + 0x1dcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0d50u, 5u, 0x1d405ull, 0x0ull);
    {   /* 004f0d50 ADD EAX,0x1d4 */
        uint32_t a_ = c->r[0], b_ = 0x1d4u;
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
    s3_instruction(c, 0x004f0d55u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0d55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0d56u, 5u, 0xfff25808e8ull, 0x0ull);
    {   /* 004f0d56 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0d5bu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x004f0d5bu);
    s3_instruction(c, 0x004f0d5bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004f0d5b NEG EAX */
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
    s3_instruction(c, 0x004f0d5du, 1u, 0x59ull, 0x0ull);
    {   /* 004f0d5d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004f0d5eu, 2u, 0xc01bull, 0x0ull);
    {   /* 004f0d5e SBB EAX,EAX */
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
    s3_instruction(c, 0x004f0d60u, 1u, 0x59ull, 0x0ull);
    {   /* 004f0d60 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004f0d61u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004f0d61 NEG EAX */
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
    s3_instruction(c, 0x004f0d63u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004f0d63 RET */
}
void fn_004f0d64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f0d64u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004f0d64 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004f0d66u, 3u, 0x850ffull, 0x0ull);
    {   /* 004f0d66 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4f0d69u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004f0d69u);
    s3_instruction(c, 0x004f0d69u, 6u, 0xa5cb0ffull, 0x0ull);
    {   /* 004f0d69 PUSH dword ptr [EAX + 0xa5c] */
        uint32_t v_ = rd32((c->r[0] + 0xa5cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0d6fu, 5u, 0xa5405ull, 0x0ull);
    {   /* 004f0d6f ADD EAX,0xa54 */
        uint32_t a_ = c->r[0], b_ = 0xa54u;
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
    s3_instruction(c, 0x004f0d74u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0d74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0d75u, 5u, 0xfff257e9e8ull, 0x0ull);
    {   /* 004f0d75 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0d7au);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x004f0d7au);
    s3_instruction(c, 0x004f0d7au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004f0d7a NEG EAX */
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
    s3_instruction(c, 0x004f0d7cu, 1u, 0x59ull, 0x0ull);
    {   /* 004f0d7c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004f0d7du, 2u, 0xc01bull, 0x0ull);
    {   /* 004f0d7d SBB EAX,EAX */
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
    s3_instruction(c, 0x004f0d7fu, 1u, 0x59ull, 0x0ull);
    {   /* 004f0d7f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004f0d80u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004f0d80 NEG EAX */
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
    s3_instruction(c, 0x004f0d82u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004f0d82 RET */
}
void fn_004f0e68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f0e68u, 1u, 0x56ull, 0x0ull);
    {   /* 004f0e68 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0e69u, 1u, 0x57ull, 0x0ull);
    {   /* 004f0e69 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0e6au, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 004f0e6a MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004f0e6eu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004f0e6e MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004f0e70u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004f0e70 MOV ESI,ECX */
    s3_instruction(c, 0x004f0e72u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 004f0e72 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x004f0e74u, 4u, 0x46683ull, 0x0ull);
    {   /* 004f0e74 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0e78u, 3u, 0x4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x4u);  /* 004f0e78 LEA EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x004f0e7bu, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 004f0e7b LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004f0e7eu, 1u, 0x50ull, 0x0ull);
    {   /* 004f0e7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0e7fu, 5u, 0xfffae887e8ull, 0x0ull);
    {   /* 004f0e7f CALL 0x49f70b */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0e84u);
        recomp_call(c, 0x49f70bu);
    }
    s3_verify_return(c, 0x004f0e84u);
    s3_instruction(c, 0x004f0e84u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 004f0e84 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x004f0e87u, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 004f0e87 MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x004f0e8au, 3u, 0xc478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xcu));  /* 004f0e8a MOV EAX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004f0e8du, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 004f0e8d MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x004f0e90u, 1u, 0x5full, 0x0ull);
    {   /* 004f0e90 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004f0e91u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004f0e91 MOV EAX,ESI */
    s3_instruction(c, 0x004f0e93u, 1u, 0x5eull, 0x0ull);
    {   /* 004f0e93 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004f0e94u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004f0e94 RET 0x4 */
}
void fn_004f2ed6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f2ed6u, 5u, 0xa8744cb8ull, 0x0ull);
    c->r[0] = 0xa8744cu;  /* 004f2ed6 MOV EAX,0xa8744c */
    s3_instruction(c, 0x004f2edbu, 5u, 0x56dcb8e8ull, 0x0ull);
    {   /* 004f2edb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f2ee0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004f2ee0u);
    s3_instruction(c, 0x004f2ee0u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 004f2ee0 SUB ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x004f2ee3u, 1u, 0x56ull, 0x0ull);
    {   /* 004f2ee3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f2ee4u, 1u, 0x57ull, 0x0ull);
    {   /* 004f2ee4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f2ee5u, 2u, 0xff33ull, 0x0ull);
    {   /* 004f2ee5 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f2ee7u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 004f2ee7 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x004f2eeau, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 004f2eea MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x004f2eedu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004f2eed LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004f2ef0u, 1u, 0x50ull, 0x0ull);
    {   /* 004f2ef0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f2ef1u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004f2ef1 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004f2ef4u, 1u, 0x50ull, 0x0ull);
    {   /* 004f2ef4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f2ef5u, 6u, 0xb4c181ull, 0x0ull);
    {   /* 004f2ef5 ADD ECX,0xb4 */
        uint32_t a_ = c->r[1], b_ = 0xb4u;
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
    s3_instruction(c, 0x004f2efbu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 004f2efb MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x004f2efeu, 5u, 0x29f1e8ull, 0x0ull);
    {   /* 004f2efe CALL 0x4f58f4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f2f03u);
        CALL_FN(004f58f4);
    }
    s3_verify_return(c, 0x004f2f03u);
    s3_instruction(c, 0x004f2f03u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f2f03 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f2f05u, 2u, 0x16aull, 0x0ull);
    {   /* 004f2f05 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f2f07u, 1u, 0x59ull, 0x0ull);
    {   /* 004f2f07 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004f2f08u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f2f0f; }  /* 004f2f08 JE 0x4f2f0f */
    s3_instruction(c, 0x004f2f0au, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004f2f0a LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004f2f0du, 2u, 0x9ebull, 0x0ull);
    goto L_004f2f18;  /* 004f2f0d JMP 0x4f2f18 */
L_004f2f0f: ;
    s3_instruction(c, 0x004f2f0fu, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 004f2f0f MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x004f2f12u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 004f2f12 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x004f2f15u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 004f2f15 LEA EAX,dword ptr [EBP + -0x18] */
L_004f2f18: ;
    s3_instruction(c, 0x004f2f18u, 3u, 0xf04d84ull, 0x0ull);
    {   /* 004f2f18 TEST byte ptr [EBP + -0x10],CL */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f2f1bu, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 004f2f1b MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004f2f1eu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f2f31; }  /* 004f2f1e JE 0x4f2f31 */
    s3_instruction(c, 0x004f2f20u, 3u, 0xec7d39ull, 0x0ull);
    {   /* 004f2f20 CMP dword ptr [EBP + -0x14],EDI */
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
    s3_instruction(c, 0x004f2f23u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f2f31; }  /* 004f2f23 JE 0x4f2f31 */
    s3_instruction(c, 0x004f2f25u, 1u, 0x57ull, 0x0ull);
    {   /* 004f2f25 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f2f26u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004f2f26 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f2f29u, 5u, 0x2918e8ull, 0x0ull);
    {   /* 004f2f29 CALL 0x4f5846 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f2f2eu);
        recomp_call(c, 0x4f5846u);
    }
    s3_verify_return(c, 0x004f2f2eu);
    s3_instruction(c, 0x004f2f2eu, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 004f2f2e MOV dword ptr [EBP + -0x14],EDI */
L_004f2f31: ;
    s3_instruction(c, 0x004f2f31u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004f2f31 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f2f35u, 3u, 0xe47d39ull, 0x0ull);
    {   /* 004f2f35 CMP dword ptr [EBP + -0x1c],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x004f2f38u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f2f43; }  /* 004f2f38 JE 0x4f2f43 */
    s3_instruction(c, 0x004f2f3au, 1u, 0x57ull, 0x0ull);
    {   /* 004f2f3a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f2f3bu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f2f3b LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004f2f3eu, 5u, 0x2903e8ull, 0x0ull);
    {   /* 004f2f3e CALL 0x4f5846 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f2f43u);
        recomp_call(c, 0x4f5846u);
    }
    s3_verify_return(c, 0x004f2f43u);
L_004f2f43: ;
    s3_instruction(c, 0x004f2f43u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004f2f43 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004f2f46u, 1u, 0x5full, 0x0ull);
    {   /* 004f2f46 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004f2f47u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004f2f47 MOV EAX,ESI */
    s3_instruction(c, 0x004f2f49u, 1u, 0x5eull, 0x0ull);
    {   /* 004f2f49 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004f2f4au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004f2f4a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004f2f51u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004f2f51 LEAVE */
    s3_instruction(c, 0x004f2f52u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004f2f52 RET 0x4 */
}
void fn_004f3144(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f3144u, 1u, 0x56ull, 0x0ull);
    {   /* 004f3144 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f3145u, 1u, 0x57ull, 0x0ull);
    {   /* 004f3145 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f3146u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 004f3146 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004f314au, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004f314a LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004f314du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004f314d MOV ECX,ESI */
    s3_instruction(c, 0x004f314fu, 5u, 0xfff355e9e8ull, 0x0ull);
    {   /* 004f314f CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f3154u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f3154u);
    s3_instruction(c, 0x004f3154u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f3154 CDQ */
    s3_instruction(c, 0x004f3155u, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 004f3155 MOV ECX,0xf4240 */
    s3_instruction(c, 0x004f315au, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f315au);  /* 004f315a IDIV ECX */
    s3_instruction(c, 0x004f315cu, 3u, 0x2f883ull, 0x0ull);
    {   /* 004f315c CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f315fu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f316b; }  /* 004f315f JE 0x4f316b */
    s3_instruction(c, 0x004f3161u, 3u, 0x3f883ull, 0x0ull);
    {   /* 004f3161 CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f3164u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f316b; }  /* 004f3164 JE 0x4f316b */
    s3_instruction(c, 0x004f3166u, 3u, 0x4f883ull, 0x0ull);
    {   /* 004f3166 CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f3169u, 2u, 0x3475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f319f; }  /* 004f3169 JNE 0x4f319f */
L_004f316b: ;
    s3_instruction(c, 0x004f316bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004f316b MOV ECX,ESI */
    s3_instruction(c, 0x004f316du, 5u, 0xfff355cbe8ull, 0x0ull);
    {   /* 004f316d CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f3172u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f3172u);
    s3_instruction(c, 0x004f3172u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f3172 CDQ */
    s3_instruction(c, 0x004f3173u, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 004f3173 MOV ECX,0x2710 */
    s3_instruction(c, 0x004f3178u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f3178u);  /* 004f3178 IDIV ECX */
    s3_instruction(c, 0x004f317au, 5u, 0xcf3dull, 0x0ull);
    {   /* 004f317a CMP EAX,0xcf */
        uint32_t a_ = c->r[0], b_ = 0xcfu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f317fu, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f319f; }  /* 004f317f JE 0x4f319f */
    s3_instruction(c, 0x004f3181u, 5u, 0xe93dull, 0x0ull);
    {   /* 004f3181 CMP EAX,0xe9 */
        uint32_t a_ = c->r[0], b_ = 0xe9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f3186u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f319f; }  /* 004f3186 JE 0x4f319f */
    s3_instruction(c, 0x004f3188u, 5u, 0xaf34d068ull, 0x0ull);
    {   /* 004f3188 PUSH 0xaf34d0 */
        uint32_t v_ = 0xaf34d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f318du, 3u, 0x20c783ull, 0x0ull);
    {   /* 004f318d ADD EDI,0x20 */
        uint32_t a_ = c->r[7], b_ = 0x20u;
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
    s3_instruction(c, 0x004f3190u, 1u, 0x57ull, 0x0ull);
    {   /* 004f3190 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f3191u, 6u, 0xaf007015ffull, 0x0ull);
    {   /* 004f3191 CALL dword ptr [0xaf0070] */
        uint32_t t_ = rd32(0xaf0070u);
        c->r[4] -= 4; wr32(c->r[4], 0x4f3197u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004f3197u);
    s3_instruction(c, 0x004f3197u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f3197 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f3199u, 2u, 0x47cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004f319f; }  /* 004f3199 JL 0x4f319f */
    s3_instruction(c, 0x004f319bu, 2u, 0xc033ull, 0x0ull);
    {   /* 004f319b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f319du, 2u, 0x3ebull, 0x0ull);
    goto L_004f31a2;  /* 004f319d JMP 0x4f31a2 */
L_004f319f: ;
    s3_instruction(c, 0x004f319fu, 2u, 0x16aull, 0x0ull);
    {   /* 004f319f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f31a1u, 1u, 0x58ull, 0x0ull);
    {   /* 004f31a1 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_004f31a2: ;
    s3_instruction(c, 0x004f31a2u, 1u, 0x5full, 0x0ull);
    {   /* 004f31a2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004f31a3u, 1u, 0x5eull, 0x0ull);
    {   /* 004f31a3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004f31a4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004f31a4 RET */
}
void fn_004f38b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f38b4u, 7u, 0x2094b983ull, 0x0ull);
    {   /* 004f38b4 CMP dword ptr [ECX + 0x2094],0x0 */
        uint32_t ad_ = (c->r[1] + 0x2094u);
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
    s3_instruction(c, 0x004f38bbu, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f38cf; }  /* 004f38bb JNE 0x4f38cf */
    s3_instruction(c, 0x004f38bdu, 6u, 0x2030c181ull, 0x0ull);
    {   /* 004f38bd ADD ECX,0x2030 */
        uint32_t a_ = c->r[1], b_ = 0x2030u;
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
    s3_instruction(c, 0x004f38c3u, 5u, 0xfff80416e8ull, 0x0ull);
    {   /* 004f38c3 CALL 0x473cde */
        c->r[4] -= 4; wr32(c->r[4], 0x4f38c8u);
        recomp_call(c, 0x473cdeu);
    }
    s3_verify_return(c, 0x004f38c8u);
    s3_instruction(c, 0x004f38c8u, 2u, 0x10a8ull, 0x0ull);
    {   /* 004f38c8 TEST AL,0x10 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x10u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f38cau, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f38cf; }  /* 004f38ca JNE 0x4f38cf */
    s3_instruction(c, 0x004f38ccu, 2u, 0xc033ull, 0x0ull);
    {   /* 004f38cc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f38ceu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004f38ce RET */
L_004f38cf: ;
    s3_instruction(c, 0x004f38cfu, 2u, 0x16aull, 0x0ull);
    {   /* 004f38cf PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f38d1u, 1u, 0x58ull, 0x0ull);
    {   /* 004f38d1 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004f38d2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004f38d2 RET */
}
void fn_004f57c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f57c5u, 5u, 0x38e9ull, 0x0ull);
    c->eip = 0x4f57c5u; recomp_jump(c, 0x4f5802u); return;  /* 004f57c5 JMP 0x4f5802 */
}
void fn_004f58f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f58f4u, 1u, 0x56ull, 0x0ull);
    {   /* 004f58f4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f58f5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004f58f5 MOV ESI,ECX */
    s3_instruction(c, 0x004f58f7u, 4u, 0x47e83ull, 0x0ull);
    {   /* 004f58f7 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x004f58fbu, 1u, 0x57ull, 0x0ull);
    {   /* 004f58fb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f58fcu, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f592b; }  /* 004f58fc JE 0x4f592b */
    s3_instruction(c, 0x004f58feu, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 004f58fe MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004f5902u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004f5902 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004f5904u, 2u, 0x56aull, 0x0ull);
    {   /* 004f5904 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f5906u, 1u, 0x50ull, 0x0ull);
    {   /* 004f5906 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f5907u, 5u, 0x56b6f8e8ull, 0x0ull);
    {   /* 004f5907 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f590cu);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x004f590cu);
    s3_instruction(c, 0x004f590cu, 2u, 0xd233ull, 0x0ull);
    {   /* 004f590c XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f590eu, 3u, 0x876f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0x8u))), 0x4f590eu);  /* 004f590e DIV dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x004f5911u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004f5911 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004f5914u, 1u, 0x59ull, 0x0ull);
    {   /* 004f5914 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004f5915u, 1u, 0x59ull, 0x0ull);
    {   /* 004f5915 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004f5916u, 3u, 0x90348bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + c->r[2] * 4u));  /* 004f5916 MOV ESI,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x004f5919u, 2u, 0xf685ull, 0x0ull);
    {   /* 004f5919 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f591bu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f592b; }  /* 004f591b JE 0x4f592b */
    s3_instruction(c, 0x004f591du, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 004f591d MOV EDI,dword ptr [EDI] */
L_004f591f: ;
    s3_instruction(c, 0x004f591fu, 3u, 0x87e39ull, 0x0ull);
    {   /* 004f591f CMP dword ptr [ESI + 0x8],EDI */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x004f5922u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f5932; }  /* 004f5922 JE 0x4f5932 */
    s3_instruction(c, 0x004f5924u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 004f5924 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004f5927u, 2u, 0xf685ull, 0x0ull);
    {   /* 004f5927 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f5929u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004f591f; }  /* 004f5929 JNE 0x4f591f */
L_004f592b: ;
    s3_instruction(c, 0x004f592bu, 2u, 0xc033ull, 0x0ull);
    {   /* 004f592b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004f592d: ;
    s3_instruction(c, 0x004f592du, 1u, 0x5full, 0x0ull);
    {   /* 004f592d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004f592eu, 1u, 0x5eull, 0x0ull);
    {   /* 004f592e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004f592fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004f592f RET 0x8 */
L_004f5932: ;
    s3_instruction(c, 0x004f5932u, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 004f5932 MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x004f5936u, 2u, 0xc985ull, 0x0ull);
    {   /* 004f5936 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f5938u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f5943; }  /* 004f5938 JE 0x4f5943 */
    s3_instruction(c, 0x004f593au, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 004f593a LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f593du, 1u, 0x50ull, 0x0ull);
    {   /* 004f593d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f593eu, 5u, 0x1a61e8ull, 0x0ull);
    {   /* 004f593e CALL 0x4f73a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f5943u);
        recomp_call(c, 0x4f73a4u);
    }
    s3_verify_return(c, 0x004f5943u);
L_004f5943: ;
    s3_instruction(c, 0x004f5943u, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 004f5943 LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f5946u, 2u, 0xe5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004f592d;  /* 004f5946 JMP 0x4f592d */
}
void fn_004f599c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f599cu, 1u, 0x57ull, 0x0ull);
    {   /* 004f599c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f599du, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004f599d MOV EDI,ECX */
    s3_instruction(c, 0x004f599fu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004f599f MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004f59a1u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f59a1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f59a3u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f59d6; }  /* 004f59a3 JE 0x4f59d6 */
    s3_instruction(c, 0x004f59a5u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 004f59a5 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004f59a8u, 1u, 0x53ull, 0x0ull);
    {   /* 004f59a8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f59a9u, 1u, 0x56ull, 0x0ull);
    {   /* 004f59a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f59aau, 3u, 0xc81c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[1] * 8u);  /* 004f59aa LEA EBX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x004f59adu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004f59ad MOV ESI,EAX */
L_004f59af: ;
    s3_instruction(c, 0x004f59afu, 2u, 0xf33bull, 0x0ull);
    {   /* 004f59af CMP ESI,EBX */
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
    s3_instruction(c, 0x004f59b1u, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004f59c1; }  /* 004f59b1 JAE 0x4f59c1 */
    s3_instruction(c, 0x004f59b3u, 2u, 0x6aull, 0x0ull);
    {   /* 004f59b3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f59b5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004f59b5 MOV ECX,ESI */
    s3_instruction(c, 0x004f59b7u, 5u, 0x1a46e8ull, 0x0ull);
    {   /* 004f59b7 CALL 0x4f7402 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f59bcu);
        CALL_FN(004f7402);
    }
    s3_verify_return(c, 0x004f59bcu);
    s3_instruction(c, 0x004f59bcu, 3u, 0x8c683ull, 0x0ull);
    {   /* 004f59bc ADD ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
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
    s3_instruction(c, 0x004f59bfu, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004f59af;  /* 004f59bf JMP 0x4f59af */
L_004f59c1: ;
    s3_instruction(c, 0x004f59c1u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004f59c1 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004f59c3u, 3u, 0x4e883ull, 0x0ull);
    {   /* 004f59c3 SUB EAX,0x4 */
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
    s3_instruction(c, 0x004f59c6u, 1u, 0x50ull, 0x0ull);
    {   /* 004f59c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f59c7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004f59c7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004f59ccu, 5u, 0xfff0d81ce8ull, 0x0ull);
    {   /* 004f59cc CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4f59d1u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004f59d1u);
    s3_instruction(c, 0x004f59d1u, 3u, 0x2783ull, 0x0ull);
    {   /* 004f59d1 AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f59d4u, 1u, 0x5eull, 0x0ull);
    {   /* 004f59d4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004f59d5u, 1u, 0x5bull, 0x0ull);
    {   /* 004f59d5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_004f59d6: ;
    s3_instruction(c, 0x004f59d6u, 1u, 0x5full, 0x0ull);
    {   /* 004f59d6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004f59d7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004f59d7 RET */
}
void fn_004f59d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f59d8u, 1u, 0x55ull, 0x0ull);
    {   /* 004f59d8 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f59d9u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004f59d9 MOV EBP,ESP */
    s3_instruction(c, 0x004f59dbu, 1u, 0x51ull, 0x0ull);
    {   /* 004f59db PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f59dcu, 1u, 0x51ull, 0x0ull);
    {   /* 004f59dc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f59ddu, 1u, 0x53ull, 0x0ull);
    {   /* 004f59dd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f59deu, 1u, 0x56ull, 0x0ull);
    {   /* 004f59de PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f59dfu, 1u, 0x57ull, 0x0ull);
    {   /* 004f59df PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f59e0u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004f59e0 MOV EDI,ECX */
    s3_instruction(c, 0x004f59e2u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004f59e2 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004f59e4u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f59e4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f59e6u, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 004f59e6 MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x004f59e9u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f59f0; }  /* 004f59e9 JNE 0x4f59f0 */
    s3_instruction(c, 0x004f59ebu, 3u, 0xfc4521ull, 0x0ull);
    {   /* 004f59eb AND dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f59eeu, 2u, 0x6ebull, 0x0ull);
    goto L_004f59f6;  /* 004f59ee JMP 0x4f59f6 */
L_004f59f0: ;
    s3_instruction(c, 0x004f59f0u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004f59f0 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004f59f3u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 004f59f3 MOV dword ptr [EBP + -0x4],EAX */
L_004f59f6: ;
    s3_instruction(c, 0x004f59f6u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004f59f6 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004f59f9u, 3u, 0xfffe83ull, 0x0ull);
    {   /* 004f59f9 CMP ESI,-0x1 */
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
    s3_instruction(c, 0x004f59fcu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f5a01; }  /* 004f59fc JNE 0x4f5a01 */
    s3_instruction(c, 0x004f59feu, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 004f59fe MOV ESI,dword ptr [EBP + -0x4] */
L_004f5a01: ;
    s3_instruction(c, 0x004f5a01u, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 004f5a01 LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x004f5a04u, 1u, 0x50ull, 0x0ull);
    {   /* 004f5a04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f5a05u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 004f5a05 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x004f5a08u, 2u, 0x26aull, 0x0ull);
    {   /* 004f5a08 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f5a0au, 1u, 0x40ull, 0x0ull);
    {   /* 004f5a0a INC EAX */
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
    s3_instruction(c, 0x004f5a0bu, 1u, 0x50ull, 0x0ull);
    {   /* 004f5a0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f5a0cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004f5a0c MOV ECX,EDI */
    s3_instruction(c, 0x004f5a0eu, 5u, 0x1b3fe8ull, 0x0ull);
    {   /* 004f5a0e CALL 0x4f7552 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f5a13u);
        CALL_FN(004f7552);
    }
    s3_verify_return(c, 0x004f5a13u);
    s3_instruction(c, 0x004f5a13u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004f5a13 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004f5a15u, 2u, 0xde8bull, 0x0ull);
    c->r[3] = c->r[6];  /* 004f5a15 MOV EBX,ESI */
    s3_instruction(c, 0x004f5a17u, 7u, 0x8f53c8dull, 0x0ull);
    c->r[7] = (c->r[6] * 8u + 0x8u);  /* 004f5a17 LEA EDI,dword ptr [ESI*0x8 + 0x8] */
    s3_instruction(c, 0x004f5a1eu, 6u, 0x1ffffffff669ull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x1fffffffu);  /* 004f5a1e IMUL ESI,ESI,0x1fffffff */
    s3_instruction(c, 0x004f5a24u, 3u, 0xfc7503ull, 0x0ull);
    {   /* 004f5a24 ADD ESI,dword ptr [EBP + -0x4] */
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
    s3_instruction(c, 0x004f5a27u, 3u, 0x3e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x3u);  /* 004f5a27 SHL EBX,0x3 */
    s3_instruction(c, 0x004f5a2au, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 004f5a2a SHL ESI,0x3 */
    s3_instruction(c, 0x004f5a2du, 3u, 0x30c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[0]);  /* 004f5a2d LEA ECX,dword ptr [EBX + EAX*0x1] */
    s3_instruction(c, 0x004f5a30u, 1u, 0x56ull, 0x0ull);
    {   /* 004f5a30 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f5a31u, 1u, 0x51ull, 0x0ull);
    {   /* 004f5a31 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f5a32u, 2u, 0xc703ull, 0x0ull);
    {   /* 004f5a32 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x004f5a34u, 1u, 0x50ull, 0x0ull);
    {   /* 004f5a34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f5a35u, 5u, 0x56bb16e8ull, 0x0ull);
    {   /* 004f5a35 CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f5a3au);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x004f5a3au);
    s3_instruction(c, 0x004f5a3au, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 004f5a3a MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x004f5a3du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004f5a3d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004f5a3fu, 3u, 0x7348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[0]);  /* 004f5a3f LEA ESI,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x004f5a42u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004f5a42 ADD ESP,0xc */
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
    s3_instruction(c, 0x004f5a45u, 3u, 0x33c8dull, 0x0ull);
    c->r[7] = (c->r[3] + c->r[0]);  /* 004f5a45 LEA EDI,dword ptr [EBX + EAX*0x1] */
L_004f5a48: ;
    s3_instruction(c, 0x004f5a48u, 2u, 0xfe3bull, 0x0ull);
    {   /* 004f5a48 CMP EDI,ESI */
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
    s3_instruction(c, 0x004f5a4au, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004f5a5a; }  /* 004f5a4a JAE 0x4f5a5a */
    s3_instruction(c, 0x004f5a4cu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004f5a4c MOV EAX,EDI */
    s3_instruction(c, 0x004f5a4eu, 1u, 0x50ull, 0x0ull);
    {   /* 004f5a4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f5a4fu, 3u, 0x8c783ull, 0x0ull);
    {   /* 004f5a4f ADD EDI,0x8 */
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
    s3_instruction(c, 0x004f5a52u, 5u, 0x1bf5e8ull, 0x0ull);
    {   /* 004f5a52 CALL 0x4f764c */
        c->r[4] -= 4; wr32(c->r[4], 0x4f5a57u);
        CALL_FN(004f764c);
    }
    s3_verify_return(c, 0x004f5a57u);
    s3_instruction(c, 0x004f5a57u, 1u, 0x59ull, 0x0ull);
    {   /* 004f5a57 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004f5a58u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004f5a48;  /* 004f5a58 JMP 0x4f5a48 */
L_004f5a5a: ;
    s3_instruction(c, 0x004f5a5au, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 004f5a5a MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x004f5a5du, 1u, 0x5full, 0x0ull);
    {   /* 004f5a5d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004f5a5eu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 004f5a5e MOV EAX,EBX */
    s3_instruction(c, 0x004f5a60u, 2u, 0x103ull, 0x0ull);
    {   /* 004f5a60 ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x004f5a62u, 1u, 0x5eull, 0x0ull);
    {   /* 004f5a62 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004f5a63u, 1u, 0x5bull, 0x0ull);
    {   /* 004f5a63 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004f5a64u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004f5a64 LEAVE */
    s3_instruction(c, 0x004f5a65u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004f5a65 RET 0x4 */
}
void fn_004f7402(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f7402u, 1u, 0x56ull, 0x0ull);
    {   /* 004f7402 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f7403u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004f7403 MOV ESI,ECX */
    s3_instruction(c, 0x004f7405u, 4u, 0x47e83ull, 0x0ull);
    {   /* 004f7405 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x004f7409u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f7416; }  /* 004f7409 JE 0x4f7416 */
    s3_instruction(c, 0x004f740bu, 2u, 0x6aull, 0x0ull);
    {   /* 004f740b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f740du, 5u, 0xffffe406e8ull, 0x0ull);
    {   /* 004f740d CALL 0x4f5818 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f7412u);
        recomp_call(c, 0x4f5818u);
    }
    s3_verify_return(c, 0x004f7412u);
    s3_instruction(c, 0x004f7412u, 4u, 0x46683ull, 0x0ull);
    {   /* 004f7412 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004f7416: ;
    s3_instruction(c, 0x004f7416u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004f7416 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f741bu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f7428; }  /* 004f741b JE 0x4f7428 */
    s3_instruction(c, 0x004f741du, 1u, 0x56ull, 0x0ull);
    {   /* 004f741d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f741eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004f741e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004f7423u, 5u, 0xfff0bdc5e8ull, 0x0ull);
    {   /* 004f7423 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4f7428u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004f7428u);
L_004f7428: ;
    s3_instruction(c, 0x004f7428u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004f7428 MOV EAX,ESI */
    s3_instruction(c, 0x004f742au, 1u, 0x5eull, 0x0ull);
    {   /* 004f742a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004f742bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004f742b RET 0x4 */
}
static void body_004f7552(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x4f7637u: goto L_004f7637;
    default: break;
    }
    s3_instruction(c, 0x004f7552u, 1u, 0x55ull, 0x0ull);
    {   /* 004f7552 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f7553u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004f7553 MOV EBP,ESP */
    s3_instruction(c, 0x004f7555u, 1u, 0x51ull, 0x0ull);
    {   /* 004f7555 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f7556u, 1u, 0x53ull, 0x0ull);
    {   /* 004f7556 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f7557u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 004f7557 MOV EBX,ECX */
    s3_instruction(c, 0x004f7559u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004f7559 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004f755bu, 2u, 0xc085ull, 0x0ull);
    {   /* 004f755b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f755du, 1u, 0x56ull, 0x0ull);
    {   /* 004f755d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f755eu, 1u, 0x57ull, 0x0ull);
    {   /* 004f755e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f755fu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 004f755f MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x004f7562u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f7568; }  /* 004f7562 JNE 0x4f7568 */
    s3_instruction(c, 0x004f7564u, 2u, 0xff33ull, 0x0ull);
    {   /* 004f7564 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f7566u, 2u, 0x3ebull, 0x0ull);
    goto L_004f756b;  /* 004f7566 JMP 0x4f756b */
L_004f7568: ;
    s3_instruction(c, 0x004f7568u, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 004f7568 MOV EDI,dword ptr [EAX + -0x4] */
L_004f756b: ;
    s3_instruction(c, 0x004f756bu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004f756b MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004f756eu, 2u, 0xf73bull, 0x0ull);
    {   /* 004f756e CMP ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f7570u, 2u, 0x2577ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_004f7597; }  /* 004f7570 JA 0x4f7597 */
    s3_instruction(c, 0x004f7572u, 3u, 0xf80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[7] * 8u);  /* 004f7572 LEA ECX,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x004f7575u, 3u, 0xf03c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[6] * 8u);  /* 004f7575 LEA EDI,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x004f7578u, 2u, 0xf93bull, 0x0ull);
    {   /* 004f7578 CMP EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f757au, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 004f757a MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x004f757du, 6u, 0xb7830full, 0x0ull);
    if (!c->eflags_cf) { goto L_004f763a; }  /* 004f757d JAE 0x4f763a */
L_004f7583: ;
    s3_instruction(c, 0x004f7583u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004f7583 MOV ECX,EDI */
    s3_instruction(c, 0x004f7585u, 5u, 0xffffe245e8ull, 0x0ull);
    {   /* 004f7585 CALL 0x4f57cf */
        c->r[4] -= 4; wr32(c->r[4], 0x4f758au);
        recomp_call(c, 0x4f57cfu);
    }
    s3_verify_return(c, 0x004f758au);
    s3_instruction(c, 0x004f758au, 3u, 0x8c783ull, 0x0ull);
    {   /* 004f758a ADD EDI,0x8 */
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
    s3_instruction(c, 0x004f758du, 3u, 0x87d3bull, 0x0ull);
    {   /* 004f758d CMP EDI,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f7590u, 2u, 0xf172ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_004f7583; }  /* 004f7590 JB 0x4f7583 */
    s3_instruction(c, 0x004f7592u, 5u, 0xa3e9ull, 0x0ull);
    goto L_004f763a;  /* 004f7592 JMP 0x4f763a */
L_004f7597: ;
    s3_instruction(c, 0x004f7597u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f7597 MOV ECX,EBX */
    s3_instruction(c, 0x004f7599u, 5u, 0x1b32e8ull, 0x0ull);
    {   /* 004f7599 CALL 0x4f90d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f759eu);
        CALL_FN(004f90d0);
    }
    s3_verify_return(c, 0x004f759eu);
    s3_instruction(c, 0x004f759eu, 2u, 0xf03bull, 0x0ull);
    {   /* 004f759e CMP ESI,EAX */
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
    s3_instruction(c, 0x004f75a0u, 2u, 0x2c77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_004f75ce; }  /* 004f75a0 JA 0x4f75ce */
    s3_instruction(c, 0x004f75a2u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 004f75a2 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f75a6u, 6u, 0x8e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004f763a; }  /* 004f75a6 JNE 0x4f763a */
    s3_instruction(c, 0x004f75acu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004f75ac MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004f75aeu, 3u, 0xf00c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[6] * 8u);  /* 004f75ae LEA ECX,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x004f75b1u, 3u, 0xf8348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[7] * 8u);  /* 004f75b1 LEA ESI,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x004f75b4u, 2u, 0xf13bull, 0x0ull);
    {   /* 004f75b4 CMP ESI,ECX */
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
    s3_instruction(c, 0x004f75b6u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 004f75b6 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x004f75b9u, 2u, 0x7c73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004f7637; }  /* 004f75b9 JAE 0x4f7637 */
L_004f75bb: ;
    s3_instruction(c, 0x004f75bbu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004f75bb MOV EAX,ESI */
    s3_instruction(c, 0x004f75bdu, 1u, 0x50ull, 0x0ull);
    {   /* 004f75bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f75beu, 3u, 0x8c683ull, 0x0ull);
    {   /* 004f75be ADD ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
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
    s3_instruction(c, 0x004f75c1u, 5u, 0x86e8ull, 0x0ull);
    {   /* 004f75c1 CALL 0x4f764c */
        c->r[4] -= 4; wr32(c->r[4], 0x4f75c6u);
        CALL_FN(004f764c);
    }
    s3_verify_return(c, 0x004f75c6u);
    s3_instruction(c, 0x004f75c6u, 3u, 0xc753bull, 0x0ull);
    {   /* 004f75c6 CMP ESI,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f75c9u, 1u, 0x59ull, 0x0ull);
    {   /* 004f75c9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004f75cau, 2u, 0xef72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_004f75bb; }  /* 004f75ca JB 0x4f75bb */
    s3_instruction(c, 0x004f75ccu, 2u, 0x69ebull, 0x0ull);
    goto L_004f7637;  /* 004f75cc JMP 0x4f7637 */
L_004f75ce: ;
    s3_instruction(c, 0x004f75ceu, 7u, 0x4f5048dull, 0x0ull);
    c->r[0] = (c->r[6] * 8u + 0x4u);  /* 004f75ce LEA EAX,dword ptr [ESI*0x8 + 0x4] */
    s3_instruction(c, 0x004f75d5u, 1u, 0x50ull, 0x0ull);
    {   /* 004f75d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f75d6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004f75d6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004f75dbu, 5u, 0xfff0ba85e8ull, 0x0ull);
    {   /* 004f75db CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f75e0u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x004f75e0u);
    TAIL_FN2(004f75e0); return;
L_004f7637: ;
    s3_instruction(c, 0x004f7637u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004f7637 MOV ESI,dword ptr [EBP + 0x8] */
L_004f763a: ;
    s3_instruction(c, 0x004f763au, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004f763a MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004f763cu, 2u, 0xc085ull, 0x0ull);
    {   /* 004f763c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f763eu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f7643; }  /* 004f763e JE 0x4f7643 */
    s3_instruction(c, 0x004f7640u, 3u, 0xfc7089ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 004f7640 MOV dword ptr [EAX + -0x4],ESI */
L_004f7643: ;
    s3_instruction(c, 0x004f7643u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004f7643 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004f7645u, 1u, 0x5full, 0x0ull);
    {   /* 004f7645 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004f7646u, 1u, 0x5eull, 0x0ull);
    {   /* 004f7646 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004f7647u, 1u, 0x5bull, 0x0ull);
    {   /* 004f7647 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004f7648u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004f7648 LEAVE */
    s3_instruction(c, 0x004f7649u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 004f7649 RET 0xc */
}
void fn_004f7552(X86 *RECOMP_CTX c) { body_004f7552(c, 0u); }
void fn_004f7637(X86 *RECOMP_CTX c) { body_004f7552(c, 0x4f7637u); }
void fn_004f75e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f75e0u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004f75e0 MOV ESI,EAX */
    s3_instruction(c, 0x004f75e2u, 3u, 0x4c683ull, 0x0ull);
    {   /* 004f75e2 ADD ESI,0x4 */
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
    s3_instruction(c, 0x004f75e5u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 004f75e5 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f75e9u, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f7609; }  /* 004f75e9 JNE 0x4f7609 */
    s3_instruction(c, 0x004f75ebu, 3u, 0xfe1c8dull, 0x0ull);
    c->r[3] = (c->r[6] + c->r[7] * 8u);  /* 004f75eb LEA EBX,dword ptr [ESI + EDI*0x8] */
    s3_instruction(c, 0x004f75eeu, 2u, 0xcebull, 0x0ull);
    goto L_004f75fc;  /* 004f75ee JMP 0x4f75fc */
L_004f75f0: ;
    s3_instruction(c, 0x004f75f0u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 004f75f0 MOV EAX,EBX */
    s3_instruction(c, 0x004f75f2u, 1u, 0x50ull, 0x0ull);
    {   /* 004f75f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f75f3u, 3u, 0x8c383ull, 0x0ull);
    {   /* 004f75f3 ADD EBX,0x8 */
        uint32_t a_ = c->r[3], b_ = 0x8u;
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
    s3_instruction(c, 0x004f75f6u, 5u, 0x51e8ull, 0x0ull);
    {   /* 004f75f6 CALL 0x4f764c */
        c->r[4] -= 4; wr32(c->r[4], 0x4f75fbu);
        CALL_FN(004f764c);
    }
    s3_verify_return(c, 0x004f75fbu);
    s3_instruction(c, 0x004f75fbu, 1u, 0x59ull, 0x0ull);
    {   /* 004f75fb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_004f75fc: ;
    s3_instruction(c, 0x004f75fcu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004f75fc MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004f75ffu, 3u, 0xc6048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] * 8u);  /* 004f75ff LEA EAX,dword ptr [ESI + EAX*0x8] */
    s3_instruction(c, 0x004f7602u, 2u, 0xd83bull, 0x0ull);
    {   /* 004f7602 CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f7604u, 2u, 0xea72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_004f75f0; }  /* 004f7604 JB 0x4f75f0 */
    s3_instruction(c, 0x004f7606u, 3u, 0xfc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffffcu));  /* 004f7606 MOV EBX,dword ptr [EBP + -0x4] */
L_004f7609: ;
    s3_instruction(c, 0x004f7609u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004f7609 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004f760bu, 2u, 0xc085ull, 0x0ull);
    {   /* 004f760b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f760du, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f7635; }  /* 004f760d JE 0x4f7635 */
    s3_instruction(c, 0x004f760fu, 4u, 0x10c45f6ull, 0x0ull);
    {   /* 004f760f TEST byte ptr [EBP + 0xc],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f7613u, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f7625; }  /* 004f7613 JNE 0x4f7625 */
    s3_instruction(c, 0x004f7615u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004f7615 MOV ECX,EDI */
    s3_instruction(c, 0x004f7617u, 3u, 0x3e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x3u);  /* 004f7617 SHL ECX,0x3 */
    s3_instruction(c, 0x004f761au, 1u, 0x51ull, 0x0ull);
    {   /* 004f761a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f761bu, 1u, 0x50ull, 0x0ull);
    {   /* 004f761b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f761cu, 1u, 0x56ull, 0x0ull);
    {   /* 004f761c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f761du, 5u, 0x5695dee8ull, 0x0ull);
    {   /* 004f761d CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f7622u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x004f7622u);
    s3_instruction(c, 0x004f7622u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004f7622 ADD ESP,0xc */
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
L_004f7625: ;
    s3_instruction(c, 0x004f7625u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004f7625 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004f7627u, 3u, 0x4e883ull, 0x0ull);
    {   /* 004f7627 SUB EAX,0x4 */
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
    s3_instruction(c, 0x004f762au, 1u, 0x50ull, 0x0ull);
    {   /* 004f762a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f762bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004f762b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004f7630u, 5u, 0xfff0bbb8e8ull, 0x0ull);
    {   /* 004f7630 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4f7635u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004f7635u);
L_004f7635: ;
    s3_instruction(c, 0x004f7635u, 2u, 0x3389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[6]));  /* 004f7635 MOV dword ptr [EBX],ESI */
    TAIL_FN(004f7637); return;
}
void fn_004f764c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f764cu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 004f764c MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x004f7650u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f7650 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f7652u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f7659; }  /* 004f7652 JE 0x4f7659 */
    s3_instruction(c, 0x004f7654u, 4u, 0x46083ull, 0x0ull);
    {   /* 004f7654 AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f7658u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004f7658 RET */
L_004f7659: ;
    s3_instruction(c, 0x004f7659u, 2u, 0xc033ull, 0x0ull);
    {   /* 004f7659 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f765bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004f765b RET */
}
void fn_004f90d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f90d0u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004f90d0 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004f90d2u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f90d2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f90d4u, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f90d7; }  /* 004f90d4 JNE 0x4f90d7 */
    s3_instruction(c, 0x004f90d6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004f90d6 RET */
L_004f90d7: ;
    s3_instruction(c, 0x004f90d7u, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 004f90d7 MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x004f90dau, 2u, 0xc085ull, 0x0ull);
    {   /* 004f90da TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f90dcu, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004f90e0; }  /* 004f90dc JGE 0x4f90e0 */
    s3_instruction(c, 0x004f90deu, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 004f90de NOT EAX */
L_004f90e0: ;
    s3_instruction(c, 0x004f90e0u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 004f90e0 ADD EAX,-0x4 */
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
    s3_instruction(c, 0x004f90e3u, 3u, 0x3e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x3u);  /* 004f90e3 SHR EAX,0x3 */
    s3_instruction(c, 0x004f90e6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004f90e6 RET */
}
void fn_004fe2a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004fe2a0u, 5u, 0xa87623b8ull, 0x0ull);
    c->r[0] = 0xa87623u;  /* 004fe2a0 MOV EAX,0xa87623 */
    s3_instruction(c, 0x004fe2a5u, 5u, 0x5628eee8ull, 0x0ull);
    {   /* 004fe2a5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe2aau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004fe2aau);
    s3_instruction(c, 0x004fe2aau, 1u, 0x51ull, 0x0ull);
    {   /* 004fe2aa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe2abu, 1u, 0x51ull, 0x0ull);
    {   /* 004fe2ab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe2acu, 1u, 0x53ull, 0x0ull);
    {   /* 004fe2ac PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe2adu, 1u, 0x56ull, 0x0ull);
    {   /* 004fe2ad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe2aeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004fe2ae MOV ESI,ECX */
    s3_instruction(c, 0x004fe2b0u, 1u, 0x57ull, 0x0ull);
    {   /* 004fe2b0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe2b1u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 004fe2b1 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x004fe2b4u, 5u, 0xf1f10e8ull, 0x0ull);
    {   /* 004fe2b4 CALL 0x5f01c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe2b9u);
        recomp_call(c, 0x5f01c9u);
    }
    s3_verify_return(c, 0x004fe2b9u);
    s3_instruction(c, 0x004fe2b9u, 2u, 0xc033ull, 0x0ull);
    {   /* 004fe2b9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fe2bbu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 004fe2bb MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x004fe2beu, 6u, 0x888689ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[0]));  /* 004fe2be MOV dword ptr [ESI + 0x88],EAX */
    s3_instruction(c, 0x004fe2c4u, 10u, 0x6000000ac86c7ull, 0x0ull);
    wr32((c->r[6] + 0xacu), (uint32_t)(0x6u));  /* 004fe2c4 MOV dword ptr [ESI + 0xac],0x6 */
    s3_instruction(c, 0x004fe2ceu, 6u, 0xd08689ull, 0x0ull);
    wr32((c->r[6] + 0xd0u), (uint32_t)(c->r[0]));  /* 004fe2ce MOV dword ptr [ESI + 0xd0],EAX */
    s3_instruction(c, 0x004fe2d4u, 6u, 0xd88689ull, 0x0ull);
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[0]));  /* 004fe2d4 MOV dword ptr [ESI + 0xd8],EAX */
    s3_instruction(c, 0x004fe2dau, 6u, 0xdc8689ull, 0x0ull);
    wr32((c->r[6] + 0xdcu), (uint32_t)(c->r[0]));  /* 004fe2da MOV dword ptr [ESI + 0xdc],EAX */
    s3_instruction(c, 0x004fe2e0u, 6u, 0xe48689ull, 0x0ull);
    wr32((c->r[6] + 0xe4u), (uint32_t)(c->r[0]));  /* 004fe2e0 MOV dword ptr [ESI + 0xe4],EAX */
    s3_instruction(c, 0x004fe2e6u, 6u, 0xfcbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfcu);  /* 004fe2e6 LEA EDI,dword ptr [ESI + 0xfc] */
    s3_instruction(c, 0x004fe2ecu, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 004fe2ec MOV dword ptr [EDI],EAX */
    s3_instruction(c, 0x004fe2eeu, 2u, 0x36aull, 0x0ull);
    {   /* 004fe2ee PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe2f0u, 1u, 0x59ull, 0x0ull);
    {   /* 004fe2f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004fe2f1u, 6u, 0x1008e89ull, 0x0ull);
    wr32((c->r[6] + 0x100u), (uint32_t)(c->r[1]));  /* 004fe2f1 MOV dword ptr [ESI + 0x100],ECX */
    s3_instruction(c, 0x004fe2f7u, 6u, 0x1048e89ull, 0x0ull);
    wr32((c->r[6] + 0x104u), (uint32_t)(c->r[1]));  /* 004fe2f7 MOV dword ptr [ESI + 0x104],ECX */
    s3_instruction(c, 0x004fe2fdu, 6u, 0x1088689ull, 0x0ull);
    wr32((c->r[6] + 0x108u), (uint32_t)(c->r[0]));  /* 004fe2fd MOV dword ptr [ESI + 0x108],EAX */
    s3_instruction(c, 0x004fe303u, 6u, 0x10c8689ull, 0x0ull);
    wr32((c->r[6] + 0x10cu), (uint32_t)(c->r[0]));  /* 004fe303 MOV dword ptr [ESI + 0x10c],EAX */
    s3_instruction(c, 0x004fe309u, 6u, 0x1109e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x110u);  /* 004fe309 LEA EBX,dword ptr [ESI + 0x110] */
    s3_instruction(c, 0x004fe30fu, 2u, 0x389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[0]));  /* 004fe30f MOV dword ptr [EBX],EAX */
    s3_instruction(c, 0x004fe311u, 6u, 0x8c968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x8cu);  /* 004fe311 LEA EDX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x004fe317u, 2u, 0xc933ull, 0x0ull);
    {   /* 004fe317 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fe319u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 004fe319 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x004fe31du, 6u, 0xaf356806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3568u));  /* 004fe31d MOV dword ptr [ESI],0xaf3568 */
    s3_instruction(c, 0x004fe323u, 7u, 0xaf35440446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf3544u));  /* 004fe323 MOV dword ptr [ESI + 0x4],0xaf3544 */
    s3_instruction(c, 0x004fe32au, 7u, 0xaf35400846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf3540u));  /* 004fe32a MOV dword ptr [ESI + 0x8],0xaf3540 */
    s3_instruction(c, 0x004fe331u, 5u, 0xfff1827be8ull, 0x0ull);
    {   /* 004fe331 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe336u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x004fe336u);
    s3_instruction(c, 0x004fe336u, 6u, 0x98968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x98u);  /* 004fe336 LEA EDX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x004fe33cu, 3u, 0xffc983ull, 0x0ull);
    {   /* 004fe33c OR ECX,0xffffffff */
        uint32_t r_ = (c->r[1] | 0xffffffffu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fe33fu, 6u, 0x948689ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[0]));  /* 004fe33f MOV dword ptr [ESI + 0x94],EAX */
    s3_instruction(c, 0x004fe345u, 5u, 0xfff18267e8ull, 0x0ull);
    {   /* 004fe345 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe34au);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x004fe34au);
    s3_instruction(c, 0x004fe34au, 6u, 0xa08689ull, 0x0ull);
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[0]));  /* 004fe34a MOV dword ptr [ESI + 0xa0],EAX */
    s3_instruction(c, 0x004fe350u, 3u, 0xf3458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff3u);  /* 004fe350 LEA EAX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x004fe353u, 1u, 0x50ull, 0x0ull);
    {   /* 004fe353 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe354u, 2u, 0xa6aull, 0x0ull);
    {   /* 004fe354 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe356u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004fe356 MOV ECX,EBX */
    s3_instruction(c, 0x004fe358u, 5u, 0x2be5e8ull, 0x0ull);
    {   /* 004fe358 CALL 0x500f42 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe35du);
        CALL_FN(00500f42);
    }
    s3_verify_return(c, 0x004fe35du);
    TAIL_FN(004fe35d); return;
}
void fn_004fe35d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004fe35du, 6u, 0xbed6140d8bull, 0x0ull);
    c->r[1] = rd32(0xbed614u);  /* 004fe35d MOV ECX,dword ptr [0xbed614] */
    s3_instruction(c, 0x004fe363u, 1u, 0x57ull, 0x0ull);
    {   /* 004fe363 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe364u, 5u, 0xf750868ull, 0x0ull);
    {   /* 004fe364 PUSH 0xf7508 */
        uint32_t v_ = 0xf7508u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe369u, 5u, 0x21fa7ee8ull, 0x0ull);
    {   /* 004fe369 CALL 0x71ddec */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe36eu);
        recomp_call(c, 0x71ddecu);
    }
    s3_verify_return(c, 0x004fe36eu);
    s3_instruction(c, 0x004fe36eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004fe36e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004fe371u, 1u, 0x5full, 0x0ull);
    {   /* 004fe371 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004fe372u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004fe372 MOV EAX,ESI */
    s3_instruction(c, 0x004fe374u, 1u, 0x5eull, 0x0ull);
    {   /* 004fe374 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004fe375u, 1u, 0x5bull, 0x0ull);
    {   /* 004fe375 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004fe376u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004fe376 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004fe37du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004fe37d LEAVE */
    s3_instruction(c, 0x004fe37eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004fe37e RET */
}
void fn_004fe502(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004fe502u, 5u, 0xa876c6b8ull, 0x0ull);
    c->r[0] = 0xa876c6u;  /* 004fe502 MOV EAX,0xa876c6 */
    s3_instruction(c, 0x004fe507u, 5u, 0x56268ce8ull, 0x0ull);
    {   /* 004fe507 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe50cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004fe50cu);
    s3_instruction(c, 0x004fe50cu, 3u, 0x34ec83ull, 0x0ull);
    {   /* 004fe50c SUB ESP,0x34 */
        uint32_t a_ = c->r[4], b_ = 0x34u;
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
    s3_instruction(c, 0x004fe50fu, 1u, 0x53ull, 0x0ull);
    {   /* 004fe50f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe510u, 1u, 0x56ull, 0x0ull);
    {   /* 004fe510 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe511u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004fe511 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004fe514u, 1u, 0x57ull, 0x0ull);
    {   /* 004fe514 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe515u, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 004fe515 MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004fe518u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 004fe518 MOV EBX,ECX */
    s3_instruction(c, 0x004fe51au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004fe51a MOV ECX,EDI */
    s3_instruction(c, 0x004fe51cu, 6u, 0xf8b389ull, 0x0ull);
    wr32((c->r[3] + 0xf8u), (uint32_t)(c->r[6]));  /* 004fe51c MOV dword ptr [EBX + 0xf8],ESI */
    s3_instruction(c, 0x004fe522u, 5u, 0xfff08102e8ull, 0x0ull);
    {   /* 004fe522 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe527u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004fe527u);
    s3_instruction(c, 0x004fe527u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004fe527 MOV ECX,EDI */
    s3_instruction(c, 0x004fe529u, 6u, 0xe88389ull, 0x0ull);
    wr32((c->r[3] + 0xe8u), (uint32_t)(c->r[0]));  /* 004fe529 MOV dword ptr [EBX + 0xe8],EAX */
    s3_instruction(c, 0x004fe52fu, 5u, 0xfff080f5e8ull, 0x0ull);
    {   /* 004fe52f CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe534u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004fe534u);
    s3_instruction(c, 0x004fe534u, 6u, 0xec8389ull, 0x0ull);
    wr32((c->r[3] + 0xecu), (uint32_t)(c->r[0]));  /* 004fe534 MOV dword ptr [EBX + 0xec],EAX */
    s3_instruction(c, 0x004fe53au, 6u, 0xe8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xe8u));  /* 004fe53a MOV EAX,dword ptr [EBX + 0xe8] */
    s3_instruction(c, 0x004fe540u, 6u, 0xf08389ull, 0x0ull);
    wr32((c->r[3] + 0xf0u), (uint32_t)(c->r[0]));  /* 004fe540 MOV dword ptr [EBX + 0xf0],EAX */
    s3_instruction(c, 0x004fe546u, 6u, 0xec838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xecu));  /* 004fe546 MOV EAX,dword ptr [EBX + 0xec] */
    s3_instruction(c, 0x004fe54cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004fe54c MOV ECX,EDI */
    s3_instruction(c, 0x004fe54eu, 6u, 0xf48389ull, 0x0ull);
    wr32((c->r[3] + 0xf4u), (uint32_t)(c->r[0]));  /* 004fe54e MOV dword ptr [EBX + 0xf4],EAX */
    s3_instruction(c, 0x004fe554u, 5u, 0xfff0809ae8ull, 0x0ull);
    {   /* 004fe554 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe559u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x004fe559u);
    s3_instruction(c, 0x004fe559u, 2u, 0xc933ull, 0x0ull);
    {   /* 004fe559 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fe55bu, 2u, 0xc88aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 004fe55b MOV CL,AL */
    s3_instruction(c, 0x004fe55du, 6u, 0x8c938dull, 0x0ull);
    c->r[2] = (c->r[3] + 0x8cu);  /* 004fe55d LEA EDX,dword ptr [EBX + 0x8c] */
    s3_instruction(c, 0x004fe563u, 5u, 0xfff18049e8ull, 0x0ull);
    {   /* 004fe563 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe568u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x004fe568u);
    s3_instruction(c, 0x004fe568u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004fe568 MOV ECX,EDI */
    s3_instruction(c, 0x004fe56au, 6u, 0x948389ull, 0x0ull);
    wr32((c->r[3] + 0x94u), (uint32_t)(c->r[0]));  /* 004fe56a MOV dword ptr [EBX + 0x94],EAX */
    s3_instruction(c, 0x004fe570u, 5u, 0xfff26197e8ull, 0x0ull);
    {   /* 004fe570 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe575u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004fe575u);
    s3_instruction(c, 0x004fe575u, 5u, 0x9068ull, 0x0ull);
    {   /* 004fe575 PUSH 0x90 */
        uint32_t v_ = 0x90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe57au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004fe57a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004fe57fu, 5u, 0xfff04ae1e8ull, 0x0ull);
    {   /* 004fe57f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe584u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x004fe584u);
    TAIL_FN(004fe584); return;
}
void fn_004fe584(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004fe584u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004fe584 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x004fe587u, 2u, 0xff33ull, 0x0ull);
    {   /* 004fe587 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fe589u, 2u, 0xc73bull, 0x0ull);
    {   /* 004fe589 CMP EAX,EDI */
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
    s3_instruction(c, 0x004fe58bu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 004fe58b MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x004fe58eu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004fe599; }  /* 004fe58e JE 0x4fe599 */
    s3_instruction(c, 0x004fe590u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004fe590 MOV ECX,EAX */
    s3_instruction(c, 0x004fe592u, 5u, 0x26be8ull, 0x0ull);
    {   /* 004fe592 CALL 0x4fe802 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe597u);
        recomp_call(c, 0x4fe802u);
    }
    s3_verify_return(c, 0x004fe597u);
    s3_instruction(c, 0x004fe597u, 2u, 0x2ebull, 0x0ull);
    goto L_004fe59b;  /* 004fe597 JMP 0x4fe59b */
L_004fe599: ;
    s3_instruction(c, 0x004fe599u, 2u, 0xc033ull, 0x0ull);
    {   /* 004fe599 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004fe59b: ;
    s3_instruction(c, 0x004fe59bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004fe59b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fe59fu, 1u, 0x50ull, 0x0ull);
    {   /* 004fe59f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe5a0u, 6u, 0xe08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xe0u);  /* 004fe5a0 LEA ECX,dword ptr [EBX + 0xe0] */
    s3_instruction(c, 0x004fe5a6u, 5u, 0x276fe8ull, 0x0ull);
    {   /* 004fe5a6 CALL 0x500d1a */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe5abu);
        recomp_call(c, 0x500d1au);
    }
    s3_verify_return(c, 0x004fe5abu);
    s3_instruction(c, 0x004fe5abu, 5u, 0x4b9010e8ull, 0x0ull);
    {   /* 004fe5ab CALL 0x9b75c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe5b0u);
        CALL_FN(009b75c0);
    }
    s3_verify_return(c, 0x004fe5b0u);
    s3_instruction(c, 0x004fe5b0u, 6u, 0x11a8b6ffull, 0x0ull);
    {   /* 004fe5b0 PUSH dword ptr [ESI + 0x11a8] */
        uint32_t v_ = rd32((c->r[6] + 0x11a8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe5b6u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004fe5b6 MOV ECX,EBX */
    s3_instruction(c, 0x004fe5b8u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004fe5b8 NEG ECX */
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
    s3_instruction(c, 0x004fe5bau, 2u, 0xc91bull, 0x0ull);
    {   /* 004fe5ba SBB ECX,ECX */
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
    s3_instruction(c, 0x004fe5bcu, 3u, 0x4538dull, 0x0ull);
    c->r[2] = (c->r[3] + 0x4u);  /* 004fe5bc LEA EDX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x004fe5bfu, 2u, 0xca23ull, 0x0ull);
    {   /* 004fe5bf AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fe5c1u, 1u, 0x51ull, 0x0ull);
    {   /* 004fe5c1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe5c2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004fe5c2 MOV ECX,EAX */
    s3_instruction(c, 0x004fe5c4u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 004fe5c4 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x004fe5c7u, 5u, 0x4b9094e8ull, 0x0ull);
    {   /* 004fe5c7 CALL 0x9b7660 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe5ccu);
        CALL_FN(009b7660);
    }
    s3_verify_return(c, 0x004fe5ccu);
    s3_instruction(c, 0x004fe5ccu, 6u, 0x94b3ffull, 0x0ull);
    {   /* 004fe5cc PUSH dword ptr [EBX + 0x94] */
        uint32_t v_ = rd32((c->r[3] + 0x94u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe5d2u, 6u, 0x8c838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x8cu);  /* 004fe5d2 LEA EAX,dword ptr [EBX + 0x8c] */
    s3_instruction(c, 0x004fe5d8u, 1u, 0x50ull, 0x0ull);
    {   /* 004fe5d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe5d9u, 5u, 0xfff17f85e8ull, 0x0ull);
    {   /* 004fe5d9 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe5deu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x004fe5deu);
    s3_instruction(c, 0x004fe5deu, 1u, 0x59ull, 0x0ull);
    {   /* 004fe5de POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004fe5dfu, 1u, 0x59ull, 0x0ull);
    {   /* 004fe5df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004fe5e0u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 004fe5e0 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004fe5e3u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 004fe5e3 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x004fe5e5u, 1u, 0x57ull, 0x0ull);
    {   /* 004fe5e5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe5e6u, 1u, 0x50ull, 0x0ull);
    {   /* 004fe5e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe5e7u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004fe5e7 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004fe5e9u, 1u, 0x57ull, 0x0ull);
    {   /* 004fe5e9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe5eau, 1u, 0x57ull, 0x0ull);
    {   /* 004fe5ea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe5ebu, 6u, 0xecb3ffull, 0x0ull);
    {   /* 004fe5eb PUSH dword ptr [EBX + 0xec] */
        uint32_t v_ = rd32((c->r[3] + 0xecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe5f1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004fe5f1 MOV ECX,ESI */
    s3_instruction(c, 0x004fe5f3u, 6u, 0xe8b3ffull, 0x0ull);
    {   /* 004fe5f3 PUSH dword ptr [EBX + 0xe8] */
        uint32_t v_ = rd32((c->r[3] + 0xe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe5f9u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 004fe5f9 MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x004fe5fcu, 3u, 0xc50ffull, 0x0ull);
    {   /* 004fe5fc CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4fe5ffu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004fe5ffu);
    s3_instruction(c, 0x004fe5ffu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 004fe5ff MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004fe602u, 1u, 0x50ull, 0x0ull);
    {   /* 004fe602 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe603u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004fe603 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004fe606u, 3u, 0x450ffull, 0x0ull);
    {   /* 004fe606 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x4fe609u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004fe609u);
    s3_instruction(c, 0x004fe609u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 004fe609 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004fe60cu, 6u, 0xdc8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xdcu);  /* 004fe60c LEA ECX,dword ptr [EBX + 0xdc] */
    s3_instruction(c, 0x004fe612u, 1u, 0x50ull, 0x0ull);
    {   /* 004fe612 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe613u, 5u, 0x42c5e8ull, 0x0ull);
    {   /* 004fe613 CALL 0x5028dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe618u);
        CALL_FN(005028dd);
    }
    s3_verify_return(c, 0x004fe618u);
    s3_instruction(c, 0x004fe618u, 2u, 0xc73bull, 0x0ull);
    {   /* 004fe618 CMP EAX,EDI */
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
    s3_instruction(c, 0x004fe61au, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004fe629; }  /* 004fe61a JGE 0x4fe629 */
    s3_instruction(c, 0x004fe61cu, 5u, 0x800040023dull, 0x0ull);
    {   /* 004fe61c CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x004fe621u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004fe629; }  /* 004fe621 JE 0x4fe629 */
    s3_instruction(c, 0x004fe623u, 1u, 0x50ull, 0x0ull);
    {   /* 004fe623 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe624u, 5u, 0x5617bbe8ull, 0x0ull);
    {   /* 004fe624 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe629u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004fe629u);
L_004fe629: ;
    s3_instruction(c, 0x004fe629u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 004fe629 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe62eu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 004fe62e LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004fe631u, 5u, 0xfff0494fe8ull, 0x0ull);
    {   /* 004fe631 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe636u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004fe636u);
    s3_instruction(c, 0x004fe636u, 2u, 0x36aull, 0x0ull);
    {   /* 004fe636 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe638u, 1u, 0x57ull, 0x0ull);
    {   /* 004fe638 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe639u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004fe639 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004fe63cu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 004fe63c MOV dword ptr [EBP + -0x4],0x1 */
    TAIL_FN(004fe643); return;
}
void fn_004fe643(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004fe643u, 5u, 0xfff04963e8ull, 0x0ull);
    {   /* 004fe643 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe648u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x004fe648u);
    s3_instruction(c, 0x004fe648u, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 004fe648 CMP dword ptr [0xbf14ec],EDI */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x004fe64eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004fe64e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004fe652u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004fe65e; }  /* 004fe652 JNE 0x4fe65e */
    s3_instruction(c, 0x004fe654u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004fe654 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe659u, 5u, 0x561786e8ull, 0x0ull);
    {   /* 004fe659 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe65eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004fe65eu);
L_004fe65e: ;
    s3_instruction(c, 0x004fe65eu, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 004fe65e MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x004fe664u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 004fe664 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004fe667u, 1u, 0x50ull, 0x0ull);
    {   /* 004fe667 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe668u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004fe668 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004fe66bu, 1u, 0x50ull, 0x0ull);
    {   /* 004fe66b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe66cu, 1u, 0x57ull, 0x0ull);
    {   /* 004fe66c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe66du, 1u, 0x57ull, 0x0ull);
    {   /* 004fe66d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe66eu, 1u, 0x57ull, 0x0ull);
    {   /* 004fe66e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe66fu, 1u, 0x57ull, 0x0ull);
    {   /* 004fe66f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe670u, 1u, 0x57ull, 0x0ull);
    {   /* 004fe670 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe671u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004fe671 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004fe674u, 1u, 0x50ull, 0x0ull);
    {   /* 004fe674 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe675u, 5u, 0xfff28604e8ull, 0x0ull);
    {   /* 004fe675 CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe67au);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x004fe67au);
    s3_instruction(c, 0x004fe67au, 2u, 0x30ffull, 0x0ull);
    {   /* 004fe67a PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe67cu, 6u, 0x88b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x88u);  /* 004fe67c LEA ESI,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x004fe682u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004fe682 MOV ECX,ESI */
    s3_instruction(c, 0x004fe684u, 5u, 0xfff2a089e8ull, 0x0ull);
    {   /* 004fe684 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe689u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x004fe689u);
    s3_instruction(c, 0x004fe689u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004fe689 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004fe68cu, 5u, 0xfff17034e8ull, 0x0ull);
    {   /* 004fe68c CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe691u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x004fe691u);
    s3_instruction(c, 0x004fe691u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004fe691 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004fe694u, 1u, 0x50ull, 0x0ull);
    {   /* 004fe694 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe695u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004fe695 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004fe699u, 5u, 0xfff0427fe8ull, 0x0ull);
    {   /* 004fe699 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe69eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004fe69eu);
    s3_instruction(c, 0x004fe69eu, 2u, 0xc73bull, 0x0ull);
    {   /* 004fe69e CMP EAX,EDI */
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
    s3_instruction(c, 0x004fe6a0u, 1u, 0x59ull, 0x0ull);
    {   /* 004fe6a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004fe6a1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004fe6a9; }  /* 004fe6a1 JGE 0x4fe6a9 */
    s3_instruction(c, 0x004fe6a3u, 1u, 0x50ull, 0x0ull);
    {   /* 004fe6a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe6a4u, 5u, 0x56173be8ull, 0x0ull);
    {   /* 004fe6a4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe6a9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004fe6a9u);
L_004fe6a9: ;
    s3_instruction(c, 0x004fe6a9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004fe6a9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fe6adu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 004fe6ad LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004fe6b0u, 1u, 0x50ull, 0x0ull);
    {   /* 004fe6b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe6b1u, 5u, 0xfff04267e8ull, 0x0ull);
    {   /* 004fe6b1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe6b6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004fe6b6u);
    s3_instruction(c, 0x004fe6b6u, 2u, 0xc73bull, 0x0ull);
    {   /* 004fe6b6 CMP EAX,EDI */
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
    s3_instruction(c, 0x004fe6b8u, 1u, 0x59ull, 0x0ull);
    {   /* 004fe6b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004fe6b9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004fe6c1; }  /* 004fe6b9 JGE 0x4fe6c1 */
    s3_instruction(c, 0x004fe6bbu, 1u, 0x50ull, 0x0ull);
    {   /* 004fe6bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe6bcu, 5u, 0x561723e8ull, 0x0ull);
    {   /* 004fe6bc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe6c1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004fe6c1u);
L_004fe6c1: ;
    s3_instruction(c, 0x004fe6c1u, 2u, 0x3e39ull, 0x0ull);
    {   /* 004fe6c1 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x004fe6c3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004fe6cf; }  /* 004fe6c3 JNE 0x4fe6cf */
    s3_instruction(c, 0x004fe6c5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004fe6c5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe6cau, 5u, 0x561715e8ull, 0x0ull);
    {   /* 004fe6ca CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe6cfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004fe6cfu);
L_004fe6cf: ;
    s3_instruction(c, 0x004fe6cfu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004fe6cf MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004fe6d1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004fe6d1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004fe6d3u, 2u, 0xff6aull, 0x0ull);
    {   /* 004fe6d3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe6d5u, 1u, 0x50ull, 0x0ull);
    {   /* 004fe6d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe6d6u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004fe6d6 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x004fe6d9u, 6u, 0xe091ffull, 0x0ull);
    {   /* 004fe6d9 CALL dword ptr [ECX + 0xe0] */
        uint32_t t_ = rd32((c->r[1] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x4fe6dfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004fe6dfu);
    s3_instruction(c, 0x004fe6dfu, 2u, 0xc73bull, 0x0ull);
    {   /* 004fe6df CMP EAX,EDI */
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
    s3_instruction(c, 0x004fe6e1u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004fe6f1; }  /* 004fe6e1 JGE 0x4fe6f1 */
    s3_instruction(c, 0x004fe6e3u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 004fe6e3 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe6e8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 004fe6e8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe6ebu, 1u, 0x50ull, 0x0ull);
    {   /* 004fe6eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe6ecu, 5u, 0x561701e8ull, 0x0ull);
    {   /* 004fe6ec CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe6f1u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004fe6f1u);
L_004fe6f1: ;
    s3_instruction(c, 0x004fe6f1u, 6u, 0xdc838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xdcu));  /* 004fe6f1 MOV EAX,dword ptr [EBX + 0xdc] */
    s3_instruction(c, 0x004fe6f7u, 2u, 0x16aull, 0x0ull);
    {   /* 004fe6f7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe6f9u, 1u, 0x50ull, 0x0ull);
    {   /* 004fe6f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe6fau, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 004fe6fa LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x004fe6fdu, 5u, 0xfff128dde8ull, 0x0ull);
    {   /* 004fe6fd CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe702u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x004fe702u);
    TAIL_FN(004fe702); return;
}
void fn_004fe702(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004fe702u, 2u, 0x3e39ull, 0x0ull);
    {   /* 004fe702 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x004fe704u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 004fe704 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004fe70bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004fe717; }  /* 004fe70b JNE 0x4fe717 */
    s3_instruction(c, 0x004fe70du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004fe70d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe712u, 5u, 0x5616cde8ull, 0x0ull);
    {   /* 004fe712 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe717u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004fe717u);
L_004fe717: ;
    s3_instruction(c, 0x004fe717u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004fe717 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004fe719u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004fe719 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004fe71bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004fe71b SUB ESP,0x10 */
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
    s3_instruction(c, 0x004fe71eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004fe71e MOV EDI,ESP */
    s3_instruction(c, 0x004fe720u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 004fe720 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x004fe723u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004fe723 MOVSD */
    s3_instruction(c, 0x004fe724u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004fe724 MOVSD */
    s3_instruction(c, 0x004fe725u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004fe725 MOVSD */
    s3_instruction(c, 0x004fe726u, 1u, 0x50ull, 0x0ull);
    {   /* 004fe726 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe727u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004fe727 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x004fe72au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004fe72a MOVSD */
    s3_instruction(c, 0x004fe72bu, 3u, 0x6451ffull, 0x0ull);
    {   /* 004fe72b CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x4fe72eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004fe72eu);
    s3_instruction(c, 0x004fe72eu, 2u, 0xc085ull, 0x0ull);
    {   /* 004fe72e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fe730u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004fe740; }  /* 004fe730 JGE 0x4fe740 */
    s3_instruction(c, 0x004fe732u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 004fe732 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe737u, 3u, 0xf075ffull, 0x0ull);
    {   /* 004fe737 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe73au, 1u, 0x50ull, 0x0ull);
    {   /* 004fe73a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe73bu, 5u, 0x5616b2e8ull, 0x0ull);
    {   /* 004fe73b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe740u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004fe740u);
L_004fe740: ;
    s3_instruction(c, 0x004fe740u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004fe740 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fe744u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 004fe744 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x004fe747u, 1u, 0x50ull, 0x0ull);
    {   /* 004fe747 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe748u, 5u, 0xfff041d0e8ull, 0x0ull);
    {   /* 004fe748 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe74du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004fe74du);
    s3_instruction(c, 0x004fe74du, 2u, 0xc085ull, 0x0ull);
    {   /* 004fe74d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fe74fu, 1u, 0x59ull, 0x0ull);
    {   /* 004fe74f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004fe750u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004fe758; }  /* 004fe750 JGE 0x4fe758 */
    s3_instruction(c, 0x004fe752u, 1u, 0x50ull, 0x0ull);
    {   /* 004fe752 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe753u, 5u, 0x56168ce8ull, 0x0ull);
    {   /* 004fe753 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe758u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004fe758u);
L_004fe758: ;
    s3_instruction(c, 0x004fe758u, 7u, 0x88bb83ull, 0x0ull);
    {   /* 004fe758 CMP dword ptr [EBX + 0x88],0x0 */
        uint32_t ad_ = (c->r[3] + 0x88u);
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
    s3_instruction(c, 0x004fe75fu, 6u, 0x88b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x88u);  /* 004fe75f LEA ESI,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x004fe765u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004fe771; }  /* 004fe765 JNE 0x4fe771 */
    s3_instruction(c, 0x004fe767u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004fe767 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe76cu, 5u, 0x561673e8ull, 0x0ull);
    {   /* 004fe76c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe771u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004fe771u);
L_004fe771: ;
    s3_instruction(c, 0x004fe771u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004fe771 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004fe773u, 5u, 0xbf0b70beull, 0x0ull);
    c->r[6] = 0xbf0b70u;  /* 004fe773 MOV ESI,0xbf0b70 */
    s3_instruction(c, 0x004fe778u, 3u, 0xd07d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffd0u);  /* 004fe778 LEA EDI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004fe77bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004fe77b MOVSD */
    s3_instruction(c, 0x004fe77cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004fe77c MOVSD */
    s3_instruction(c, 0x004fe77du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004fe77d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004fe77fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004fe77f MOVSD */
    s3_instruction(c, 0x004fe780u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004fe780 MOVSD */
    s3_instruction(c, 0x004fe781u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004fe781 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004fe784u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004fe784 MOV EDI,ESP */
    s3_instruction(c, 0x004fe786u, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 004fe786 LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004fe789u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004fe789 MOVSD */
    s3_instruction(c, 0x004fe78au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004fe78a MOVSD */
    s3_instruction(c, 0x004fe78bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004fe78b MOVSD */
    s3_instruction(c, 0x004fe78cu, 1u, 0x50ull, 0x0ull);
    {   /* 004fe78c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe78du, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004fe78d MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x004fe790u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004fe790 MOVSD */
    s3_instruction(c, 0x004fe791u, 6u, 0xfc91ffull, 0x0ull);
    {   /* 004fe791 CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4fe797u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004fe797u);
    s3_instruction(c, 0x004fe797u, 2u, 0xc085ull, 0x0ull);
    {   /* 004fe797 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fe799u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004fe7a9; }  /* 004fe799 JGE 0x4fe7a9 */
    s3_instruction(c, 0x004fe79bu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 004fe79b PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe7a0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 004fe7a0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe7a3u, 1u, 0x50ull, 0x0ull);
    {   /* 004fe7a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe7a4u, 5u, 0x561649e8ull, 0x0ull);
    {   /* 004fe7a4 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe7a9u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004fe7a9u);
L_004fe7a9: ;
    s3_instruction(c, 0x004fe7a9u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004fe7a9 MOV ECX,EBX */
    s3_instruction(c, 0x004fe7abu, 5u, 0x448e8ull, 0x0ull);
    {   /* 004fe7ab CALL 0x4febf8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe7b0u);
        recomp_call(c, 0x4febf8u);
    }
    s3_verify_return(c, 0x004fe7b0u);
    s3_instruction(c, 0x004fe7b0u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004fe7b0 MOV ECX,EBX */
    s3_instruction(c, 0x004fe7b2u, 5u, 0x3f3e8ull, 0x0ull);
    {   /* 004fe7b2 CALL 0x4febaa */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe7b7u);
        CALL_FN(004febaa);
    }
    s3_verify_return(c, 0x004fe7b7u);
    s3_instruction(c, 0x004fe7b7u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004fe7b7 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004fe7bau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004fe7ba MOV EAX,ESI */
    s3_instruction(c, 0x004fe7bcu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004fe7bc NEG EAX */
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
    s3_instruction(c, 0x004fe7beu, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 004fe7be LEA ECX,dword ptr [ESI + 0x4] */
    TAIL_FN(004fe7c1); return;
}
void fn_004fe7c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004fe7c1u, 2u, 0xc01bull, 0x0ull);
    {   /* 004fe7c1 SBB EAX,EAX */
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
    s3_instruction(c, 0x004fe7c3u, 2u, 0xc123ull, 0x0ull);
    {   /* 004fe7c3 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fe7c5u, 1u, 0x50ull, 0x0ull);
    {   /* 004fe7c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe7c6u, 2u, 0x16aull, 0x0ull);
    {   /* 004fe7c6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe7c8u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004fe7c8 MOV ECX,EBX */
    s3_instruction(c, 0x004fe7cau, 5u, 0x7a2e8ull, 0x0ull);
    {   /* 004fe7ca CALL 0x4fef71 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe7cfu);
        CALL_FN(004fef71);
    }
    s3_verify_return(c, 0x004fe7cfu);
    s3_instruction(c, 0x004fe7cfu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004fe7cf MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004fe7d1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004fe7d1 MOV ECX,ESI */
    s3_instruction(c, 0x004fe7d3u, 3u, 0xc50ffull, 0x0ull);
    {   /* 004fe7d3 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4fe7d6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004fe7d6u);
    s3_instruction(c, 0x004fe7d6u, 2u, 0xc085ull, 0x0ull);
    {   /* 004fe7d6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fe7d8u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004fe7f1; }  /* 004fe7d8 JE 0x4fe7f1 */
    s3_instruction(c, 0x004fe7dau, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 004fe7da MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x004fe7dfu, 7u, 0x3730b883ull, 0x0ull);
    {   /* 004fe7df CMP dword ptr [EAX + 0x3730],0x0 */
        uint32_t ad_ = (c->r[0] + 0x3730u);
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
    s3_instruction(c, 0x004fe7e6u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004fe7f1; }  /* 004fe7e6 JE 0x4fe7f1 */
    s3_instruction(c, 0x004fe7e8u, 2u, 0x16aull, 0x0ull);
    {   /* 004fe7e8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe7eau, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004fe7ea MOV ECX,EBX */
    s3_instruction(c, 0x004fe7ecu, 5u, 0x2209e8ull, 0x0ull);
    {   /* 004fe7ec CALL 0x5009fa */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe7f1u);
        CALL_FN(005009fa);
    }
    s3_verify_return(c, 0x004fe7f1u);
L_004fe7f1: ;
    s3_instruction(c, 0x004fe7f1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004fe7f1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004fe7f4u, 1u, 0x5full, 0x0ull);
    {   /* 004fe7f4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004fe7f5u, 1u, 0x5eull, 0x0ull);
    {   /* 004fe7f5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004fe7f6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004fe7f6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004fe7fdu, 1u, 0x5bull, 0x0ull);
    {   /* 004fe7fd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004fe7feu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004fe7fe LEAVE */
    s3_instruction(c, 0x004fe7ffu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004fe7ff RET 0x8 */
}
void fn_004febaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004febaau, 1u, 0x56ull, 0x0ull);
    {   /* 004febaa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004febabu, 1u, 0x57ull, 0x0ull);
    {   /* 004febab PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004febacu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004febac MOV EDI,ECX */
    s3_instruction(c, 0x004febaeu, 7u, 0x88bf83ull, 0x0ull);
    {   /* 004febae CMP dword ptr [EDI + 0x88],0x0 */
        uint32_t ad_ = (c->r[7] + 0x88u);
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
    s3_instruction(c, 0x004febb5u, 6u, 0x88b78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x88u);  /* 004febb5 LEA ESI,dword ptr [EDI + 0x88] */
    s3_instruction(c, 0x004febbbu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004febc7; }  /* 004febbb JNE 0x4febc7 */
    s3_instruction(c, 0x004febbdu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004febbd PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004febc2u, 5u, 0x56121de8ull, 0x0ull);
    {   /* 004febc2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4febc7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004febc7u);
L_004febc7: ;
    s3_instruction(c, 0x004febc7u, 6u, 0xf88f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0xf8u));  /* 004febc7 MOV ECX,dword ptr [EDI + 0xf8] */
    s3_instruction(c, 0x004febcdu, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 004febcd MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x004febcfu, 6u, 0x88c181ull, 0x0ull);
    {   /* 004febcf ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x004febd5u, 5u, 0xfff535fae8ull, 0x0ull);
    {   /* 004febd5 CALL 0x4521d4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4febdau);
        recomp_call(c, 0x4521d4u);
    }
    s3_verify_return(c, 0x004febdau);
    s3_instruction(c, 0x004febdau, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 004febda MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x004febdcu, 1u, 0x48ull, 0x0ull);
    {   /* 004febdc DEC EAX */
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
    s3_instruction(c, 0x004febddu, 1u, 0x50ull, 0x0ull);
    {   /* 004febdd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004febdeu, 1u, 0x56ull, 0x0ull);
    {   /* 004febde PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004febdfu, 6u, 0xb491ffull, 0x0ull);
    {   /* 004febdf CALL dword ptr [ECX + 0xb4] */
        uint32_t t_ = rd32((c->r[1] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], 0x4febe5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004febe5u);
    s3_instruction(c, 0x004febe5u, 2u, 0xc085ull, 0x0ull);
    {   /* 004febe5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004febe7u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004febf5; }  /* 004febe7 JGE 0x4febf5 */
    s3_instruction(c, 0x004febe9u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 004febe9 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004febeeu, 1u, 0x56ull, 0x0ull);
    {   /* 004febee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004febefu, 1u, 0x50ull, 0x0ull);
    {   /* 004febef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004febf0u, 5u, 0x5611fde8ull, 0x0ull);
    {   /* 004febf0 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4febf5u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004febf5u);
L_004febf5: ;
    s3_instruction(c, 0x004febf5u, 1u, 0x5full, 0x0ull);
    {   /* 004febf5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004febf6u, 1u, 0x5eull, 0x0ull);
    {   /* 004febf6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004febf7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004febf7 RET */
}
void fn_004fef71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004fef71u, 6u, 0xdc898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xdcu));  /* 004fef71 MOV ECX,dword ptr [ECX + 0xdc] */
    s3_instruction(c, 0x004fef77u, 4u, 0x82474ffull, 0x0ull);
    {   /* 004fef77 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fef7bu, 3u, 0xf4418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xfffffff4u);  /* 004fef7b LEA EAX,dword ptr [ECX + -0xc] */
    s3_instruction(c, 0x004fef7eu, 4u, 0x82474ffull, 0x0ull);
    {   /* 004fef7e PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fef82u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004fef82 NEG ECX */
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
    s3_instruction(c, 0x004fef84u, 2u, 0xc91bull, 0x0ull);
    {   /* 004fef84 SBB ECX,ECX */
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
    s3_instruction(c, 0x004fef86u, 2u, 0xc823ull, 0x0ull);
    {   /* 004fef86 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fef88u, 5u, 0x4b8d12e8ull, 0x0ull);
    {   /* 004fef88 CALL 0x9b7c9f */
        c->r[4] -= 4; wr32(c->r[4], 0x4fef8du);
        CALL_FN(009b7c9f);
    }
    s3_verify_return(c, 0x004fef8du);
    s3_instruction(c, 0x004fef8du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004fef8d RET 0x8 */
}
void fn_004fef90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004fef90u, 6u, 0xdc898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xdcu));  /* 004fef90 MOV ECX,dword ptr [ECX + 0xdc] */
    s3_instruction(c, 0x004fef96u, 4u, 0x42474ffull, 0x0ull);
    {   /* 004fef96 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fef9au, 3u, 0xf4418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xfffffff4u);  /* 004fef9a LEA EAX,dword ptr [ECX + -0xc] */
    s3_instruction(c, 0x004fef9du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004fef9d NEG ECX */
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
    s3_instruction(c, 0x004fef9fu, 2u, 0xc91bull, 0x0ull);
    {   /* 004fef9f SBB ECX,ECX */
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
    s3_instruction(c, 0x004fefa1u, 2u, 0xc823ull, 0x0ull);
    {   /* 004fefa1 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fefa3u, 6u, 0x1acc181ull, 0x0ull);
    {   /* 004fefa3 ADD ECX,0x1ac */
        uint32_t a_ = c->r[1], b_ = 0x1acu;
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
    s3_instruction(c, 0x004fefa9u, 5u, 0x18c3c3e8ull, 0x0ull);
    {   /* 004fefa9 CALL 0x68b371 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fefaeu);
        recomp_call(c, 0x68b371u);
    }
    s3_verify_return(c, 0x004fefaeu);
    s3_instruction(c, 0x004fefaeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004fefae RET 0x4 */
}
void fn_004ff6d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ff6d2u, 1u, 0x55ull, 0x0ull);
    {   /* 004ff6d2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff6d3u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004ff6d3 MOV EBP,ESP */
    s3_instruction(c, 0x004ff6d5u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 004ff6d5 SUB ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x004ff6d8u, 1u, 0x53ull, 0x0ull);
    {   /* 004ff6d8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff6d9u, 1u, 0x56ull, 0x0ull);
    {   /* 004ff6d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff6dau, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 004ff6da MOV EBX,ECX */
    s3_instruction(c, 0x004ff6dcu, 6u, 0xb0b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xb0u);  /* 004ff6dc LEA ESI,dword ptr [EBX + 0xb0] */
    s3_instruction(c, 0x004ff6e2u, 1u, 0x56ull, 0x0ull);
    {   /* 004ff6e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff6e3u, 6u, 0xbf04ac15ffull, 0x0ull);
    {   /* 004ff6e3 CALL dword ptr [0xbf04ac] */
        uint32_t t_ = rd32(0xbf04acu);
        c->r[4] -= 4; wr32(c->r[4], 0x4ff6e9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ff6e9u);
    s3_instruction(c, 0x004ff6e9u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ff6e9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff6ebu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ff6fa; }  /* 004ff6eb JE 0x4ff6fa */
    s3_instruction(c, 0x004ff6edu, 3u, 0x875ffull, 0x0ull);
    {   /* 004ff6ed PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff6f0u, 6u, 0xbf041015ffull, 0x0ull);
    {   /* 004ff6f0 CALL dword ptr [0xbf0410] */
        uint32_t t_ = rd32(0xbf0410u);
        c->r[4] -= 4; wr32(c->r[4], 0x4ff6f6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ff6f6u);
    s3_instruction(c, 0x004ff6f6u, 2u, 0xc033ull, 0x0ull);
    {   /* 004ff6f6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff6f8u, 2u, 0x7cebull, 0x0ull);
    goto L_004ff776;  /* 004ff6f8 JMP 0x4ff776 */
L_004ff6fa: ;
    s3_instruction(c, 0x004ff6fau, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004ff6fa MOV ECX,EBX */
    s3_instruction(c, 0x004ff6fcu, 5u, 0x7be8ull, 0x0ull);
    {   /* 004ff6fc CALL 0x4ff77c */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff701u);
        CALL_FN(004ff77c);
    }
    s3_verify_return(c, 0x004ff701u);
    s3_instruction(c, 0x004ff701u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ff701 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff703u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 004ff703 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x004ff706u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ff70e; }  /* 004ff706 JNE 0x4ff70e */
    s3_instruction(c, 0x004ff708u, 6u, 0xc0b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xc0u);  /* 004ff708 LEA ESI,dword ptr [EBX + 0xc0] */
L_004ff70e: ;
    s3_instruction(c, 0x004ff70eu, 1u, 0x57ull, 0x0ull);
    {   /* 004ff70e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff70fu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 004ff70f MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004ff712u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ff712 MOVSD */
    s3_instruction(c, 0x004ff713u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ff713 MOVSD */
    s3_instruction(c, 0x004ff714u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ff714 MOVSD */
    s3_instruction(c, 0x004ff715u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ff715 MOVSD */
    s3_instruction(c, 0x004ff716u, 6u, 0xecb3ffull, 0x0ull);
    {   /* 004ff716 PUSH dword ptr [EBX + 0xec] */
        uint32_t v_ = rd32((c->r[3] + 0xecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff71cu, 6u, 0xe8b3ffull, 0x0ull);
    {   /* 004ff71c PUSH dword ptr [EBX + 0xe8] */
        uint32_t v_ = rd32((c->r[3] + 0xe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff722u, 3u, 0x875ffull, 0x0ull);
    {   /* 004ff722 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff725u, 6u, 0xbf045415ffull, 0x0ull);
    {   /* 004ff725 CALL dword ptr [0xbf0454] */
        uint32_t t_ = rd32(0xbf0454u);
        c->r[4] -= 4; wr32(c->r[4], 0x4ff72bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ff72bu);
    s3_instruction(c, 0x004ff72bu, 4u, 0xc7d83ull, 0x0ull);
    {   /* 004ff72b CMP dword ptr [EBP + 0xc],0x0 */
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
    s3_instruction(c, 0x004ff72fu, 2u, 0x4174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ff772; }  /* 004ff72f JE 0x4ff772 */
    s3_instruction(c, 0x004ff731u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 004ff731 CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x004ff735u, 6u, 0xb0838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xb0u);  /* 004ff735 LEA EAX,dword ptr [EBX + 0xb0] */
    s3_instruction(c, 0x004ff73bu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ff743; }  /* 004ff73b JNE 0x4ff743 */
    s3_instruction(c, 0x004ff73du, 6u, 0xc0838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xc0u);  /* 004ff73d LEA EAX,dword ptr [EBX + 0xc0] */
L_004ff743: ;
    s3_instruction(c, 0x004ff743u, 6u, 0xf4b3ffull, 0x0ull);
    {   /* 004ff743 PUSH dword ptr [EBX + 0xf4] */
        uint32_t v_ = rd32((c->r[3] + 0xf4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff749u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004ff749 MOV ESI,EAX */
    s3_instruction(c, 0x004ff74bu, 6u, 0xf0b3ffull, 0x0ull);
    {   /* 004ff74b PUSH dword ptr [EBX + 0xf0] */
        uint32_t v_ = rd32((c->r[3] + 0xf0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff751u, 3u, 0xec7d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffecu);  /* 004ff751 LEA EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004ff754u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ff754 MOVSD */
    s3_instruction(c, 0x004ff755u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ff755 MOVSD */
    s3_instruction(c, 0x004ff756u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ff756 MOVSD */
    s3_instruction(c, 0x004ff757u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 004ff757 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004ff75au, 1u, 0x50ull, 0x0ull);
    {   /* 004ff75a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff75bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ff75b MOVSD */
    s3_instruction(c, 0x004ff75cu, 6u, 0xbf045415ffull, 0x0ull);
    {   /* 004ff75c CALL dword ptr [0xbf0454] */
        uint32_t t_ = rd32(0xbf0454u);
        c->r[4] -= 4; wr32(c->r[4], 0x4ff762u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ff762u);
    s3_instruction(c, 0x004ff762u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 004ff762 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004ff765u, 1u, 0x50ull, 0x0ull);
    {   /* 004ff765 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff766u, 3u, 0x875ffull, 0x0ull);
    {   /* 004ff766 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff769u, 3u, 0x875ffull, 0x0ull);
    {   /* 004ff769 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff76cu, 6u, 0xbf040815ffull, 0x0ull);
    {   /* 004ff76c CALL dword ptr [0xbf0408] */
        uint32_t t_ = rd32(0xbf0408u);
        c->r[4] -= 4; wr32(c->r[4], 0x4ff772u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ff772u);
L_004ff772: ;
    s3_instruction(c, 0x004ff772u, 2u, 0x16aull, 0x0ull);
    {   /* 004ff772 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff774u, 1u, 0x58ull, 0x0ull);
    {   /* 004ff774 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004ff775u, 1u, 0x5full, 0x0ull);
    {   /* 004ff775 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_004ff776: ;
    s3_instruction(c, 0x004ff776u, 1u, 0x5eull, 0x0ull);
    {   /* 004ff776 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ff777u, 1u, 0x5bull, 0x0ull);
    {   /* 004ff777 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004ff778u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004ff778 LEAVE */
    s3_instruction(c, 0x004ff779u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004ff779 RET 0x8 */
}
void fn_004ff77c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ff77cu, 6u, 0x94b1ffull, 0x0ull);
    {   /* 004ff77c PUSH dword ptr [ECX + 0x94] */
        uint32_t v_ = rd32((c->r[1] + 0x94u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff782u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 004ff782 ADD ECX,0x8c */
        uint32_t a_ = c->r[1], b_ = 0x8cu;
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
    s3_instruction(c, 0x004ff788u, 1u, 0x51ull, 0x0ull);
    {   /* 004ff788 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ff789u, 5u, 0xfff16dd5e8ull, 0x0ull);
    {   /* 004ff789 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ff78eu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x004ff78eu);
    s3_instruction(c, 0x004ff78eu, 1u, 0x59ull, 0x0ull);
    {   /* 004ff78e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ff78fu, 1u, 0x59ull, 0x0ull);
    {   /* 004ff78f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ff790u, 3u, 0x1e083ull, 0x0ull);
    {   /* 004ff790 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ff793u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ff793 RET */
}
void fn_004ffb8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ffb8du, 5u, 0xa8790cb8ull, 0x0ull);
    c->r[0] = 0xa8790cu;  /* 004ffb8d MOV EAX,0xa8790c */
    s3_instruction(c, 0x004ffb92u, 5u, 0x561001e8ull, 0x0ull);
    {   /* 004ffb92 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffb97u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004ffb97u);
    s3_instruction(c, 0x004ffb97u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 004ffb97 SUB ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x004ffb9au, 4u, 0xf06583ull, 0x0ull);
    {   /* 004ffb9a AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ffb9eu, 1u, 0x53ull, 0x0ull);
    {   /* 004ffb9e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffb9fu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 004ffb9f MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004ffba2u, 1u, 0x56ull, 0x0ull);
    {   /* 004ffba2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffba3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004ffba3 MOV ESI,ECX */
    s3_instruction(c, 0x004ffba5u, 6u, 0xf88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xf8u));  /* 004ffba5 MOV ECX,dword ptr [ESI + 0xf8] */
    s3_instruction(c, 0x004ffbabu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004ffbab MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004ffbadu, 1u, 0x57ull, 0x0ull);
    {   /* 004ffbad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffbaeu, 6u, 0xf8be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xf8u);  /* 004ffbae LEA EDI,dword ptr [ESI + 0xf8] */
    s3_instruction(c, 0x004ffbb4u, 3u, 0xc50ffull, 0x0ull);
    {   /* 004ffbb4 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4ffbb7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ffbb7u);
    s3_instruction(c, 0x004ffbb7u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ffbb7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ffbb9u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ffbbf; }  /* 004ffbb9 JE 0x4ffbbf */
    s3_instruction(c, 0x004ffbbbu, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 004ffbbb MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x004ffbbdu, 2u, 0x2ebull, 0x0ull);
    goto L_004ffbc1;  /* 004ffbbd JMP 0x4ffbc1 */
L_004ffbbf: ;
    s3_instruction(c, 0x004ffbbfu, 2u, 0xff33ull, 0x0ull);
    {   /* 004ffbbf XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ffbc1: ;
    s3_instruction(c, 0x004ffbc1u, 2u, 0xff85ull, 0x0ull);
    {   /* 004ffbc1 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ffbc3u, 2u, 0x6374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ffc28; }  /* 004ffbc3 JE 0x4ffc28 */
    s3_instruction(c, 0x004ffbc5u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004ffbc5 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004ffbc8u, 1u, 0x50ull, 0x0ull);
    {   /* 004ffbc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffbc9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004ffbc9 MOV ECX,EDI */
    s3_instruction(c, 0x004ffbcbu, 5u, 0x45da44e8ull, 0x0ull);
    {   /* 004ffbcb CALL 0x95d614 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffbd0u);
        CALL_FN(0095d614);
    }
    s3_verify_return(c, 0x004ffbd0u);
    s3_instruction(c, 0x004ffbd0u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004ffbd0 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004ffbd3u, 1u, 0x50ull, 0x0ull);
    {   /* 004ffbd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffbd4u, 6u, 0xbf04ac15ffull, 0x0ull);
    {   /* 004ffbd4 CALL dword ptr [0xbf04ac] */
        uint32_t t_ = rd32(0xbf04acu);
        c->r[4] -= 4; wr32(c->r[4], 0x4ffbdau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ffbdau);
    s3_instruction(c, 0x004ffbdau, 2u, 0xc085ull, 0x0ull);
    {   /* 004ffbda TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ffbdcu, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ffbf0; }  /* 004ffbdc JNE 0x4ffbf0 */
    s3_instruction(c, 0x004ffbdeu, 3u, 0xc75ffull, 0x0ull);
    {   /* 004ffbde PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffbe1u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004ffbe1 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004ffbe4u, 1u, 0x53ull, 0x0ull);
    {   /* 004ffbe4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffbe5u, 1u, 0x50ull, 0x0ull);
    {   /* 004ffbe5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffbe6u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 004ffbe6 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x4ffbecu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ffbecu);
    s3_instruction(c, 0x004ffbecu, 2u, 0xc085ull, 0x0ull);
    {   /* 004ffbec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ffbeeu, 2u, 0x3175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ffc21; }  /* 004ffbee JNE 0x4ffc21 */
L_004ffbf0: ;
    s3_instruction(c, 0x004ffbf0u, 2u, 0x16aull, 0x0ull);
    {   /* 004ffbf0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffbf2u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004ffbf2 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004ffbf5u, 1u, 0x50ull, 0x0ull);
    {   /* 004ffbf5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffbf6u, 6u, 0x888f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x88u);  /* 004ffbf6 LEA ECX,dword ptr [EDI + 0x88] */
    s3_instruction(c, 0x004ffbfcu, 5u, 0xfff51c3ae8ull, 0x0ull);
    {   /* 004ffbfc CALL 0x45183b */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffc01u);
        recomp_call(c, 0x45183bu);
    }
    s3_verify_return(c, 0x004ffc01u);
    s3_instruction(c, 0x004ffc01u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004ffc01 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004ffc04u, 1u, 0x50ull, 0x0ull);
    {   /* 004ffc04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffc05u, 6u, 0xbf04ac15ffull, 0x0ull);
    {   /* 004ffc05 CALL dword ptr [0xbf04ac] */
        uint32_t t_ = rd32(0xbf04acu);
        c->r[4] -= 4; wr32(c->r[4], 0x4ffc0bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ffc0bu);
    s3_instruction(c, 0x004ffc0bu, 2u, 0xc085ull, 0x0ull);
    {   /* 004ffc0b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ffc0du, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ffc28; }  /* 004ffc0d JNE 0x4ffc28 */
    s3_instruction(c, 0x004ffc0fu, 3u, 0xc75ffull, 0x0ull);
    {   /* 004ffc0f PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffc12u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004ffc12 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004ffc15u, 1u, 0x53ull, 0x0ull);
    {   /* 004ffc15 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffc16u, 1u, 0x50ull, 0x0ull);
    {   /* 004ffc16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffc17u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 004ffc17 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x4ffc1du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ffc1du);
    s3_instruction(c, 0x004ffc1du, 2u, 0xc085ull, 0x0ull);
    {   /* 004ffc1d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ffc1fu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ffc28; }  /* 004ffc1f JE 0x4ffc28 */
L_004ffc21: ;
    s3_instruction(c, 0x004ffc21u, 2u, 0xc033ull, 0x0ull);
    {   /* 004ffc21 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ffc23u, 5u, 0x10ae9ull, 0x0ull);
    goto L_004ffd32;  /* 004ffc23 JMP 0x4ffd32 */
L_004ffc28: ;
    s3_instruction(c, 0x004ffc28u, 2u, 0x6aull, 0x0ull);
    {   /* 004ffc28 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffc2au, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004ffc2a LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004ffc2du, 1u, 0x50ull, 0x0ull);
    {   /* 004ffc2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffc2eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ffc2e MOV ECX,ESI */
    s3_instruction(c, 0x004ffc30u, 5u, 0xfffffa9de8ull, 0x0ull);
    {   /* 004ffc30 CALL 0x4ff6d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffc35u);
        CALL_FN(004ff6d2);
    }
    s3_verify_return(c, 0x004ffc35u);
    s3_instruction(c, 0x004ffc35u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004ffc35 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004ffc38u, 1u, 0x50ull, 0x0ull);
    {   /* 004ffc38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffc39u, 6u, 0xbf04ac15ffull, 0x0ull);
    {   /* 004ffc39 CALL dword ptr [0xbf04ac] */
        uint32_t t_ = rd32(0xbf04acu);
        c->r[4] -= 4; wr32(c->r[4], 0x4ffc3fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ffc3fu);
    s3_instruction(c, 0x004ffc3fu, 2u, 0xc085ull, 0x0ull);
    {   /* 004ffc3f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ffc41u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ffc59; }  /* 004ffc41 JNE 0x4ffc59 */
    s3_instruction(c, 0x004ffc43u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004ffc43 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffc46u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004ffc46 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004ffc49u, 1u, 0x53ull, 0x0ull);
    {   /* 004ffc49 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffc4au, 1u, 0x50ull, 0x0ull);
    {   /* 004ffc4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffc4bu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 004ffc4b CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x4ffc51u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ffc51u);
    s3_instruction(c, 0x004ffc51u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ffc51 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ffc53u, 6u, 0xa3850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004ffcfc; }  /* 004ffc53 JNE 0x4ffcfc */
L_004ffc59: ;
    s3_instruction(c, 0x004ffc59u, 7u, 0x108be83ull, 0x0ull);
    {   /* 004ffc59 CMP dword ptr [ESI + 0x108],0x0 */
        uint32_t ad_ = (c->r[6] + 0x108u);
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
    s3_instruction(c, 0x004ffc60u, 6u, 0xc9840full, 0x0ull);
    if (c->eflags_zf) { goto L_004ffd2f; }  /* 004ffc60 JE 0x4ffd2f */
    s3_instruction(c, 0x004ffc66u, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 004ffc66 MOV EDI,0x80004003 */
    s3_instruction(c, 0x004ffc6bu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ffc73; }  /* 004ffc6b JNE 0x4ffc73 */
    s3_instruction(c, 0x004ffc6du, 1u, 0x57ull, 0x0ull);
    {   /* 004ffc6d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffc6eu, 5u, 0x560171e8ull, 0x0ull);
    {   /* 004ffc6e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffc73u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ffc73u);
L_004ffc73: ;
    s3_instruction(c, 0x004ffc73u, 6u, 0x1088e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x108u));  /* 004ffc73 MOV ECX,dword ptr [ESI + 0x108] */
    s3_instruction(c, 0x004ffc79u, 5u, 0xfff25e71e8ull, 0x0ull);
    {   /* 004ffc79 CALL 0x425aef */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffc7eu);
        recomp_call(c, 0x425aefu);
    }
    s3_verify_return(c, 0x004ffc7eu);
    s3_instruction(c, 0x004ffc7eu, 6u, 0xe88603ull, 0x0ull);
    {   /* 004ffc7e ADD EAX,dword ptr [ESI + 0xe8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0xe8u));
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
    s3_instruction(c, 0x004ffc84u, 7u, 0x108be83ull, 0x0ull);
    {   /* 004ffc84 CMP dword ptr [ESI + 0x108],0x0 */
        uint32_t ad_ = (c->r[6] + 0x108u);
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
    s3_instruction(c, 0x004ffc8bu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 004ffc8b MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x004ffc8eu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ffc96; }  /* 004ffc8e JNE 0x4ffc96 */
    s3_instruction(c, 0x004ffc90u, 1u, 0x57ull, 0x0ull);
    {   /* 004ffc90 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffc91u, 5u, 0x56014ee8ull, 0x0ull);
    {   /* 004ffc91 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffc96u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ffc96u);
L_004ffc96: ;
    s3_instruction(c, 0x004ffc96u, 6u, 0x1088e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x108u));  /* 004ffc96 MOV ECX,dword ptr [ESI + 0x108] */
    s3_instruction(c, 0x004ffc9cu, 5u, 0xfff25e75e8ull, 0x0ull);
    {   /* 004ffc9c CALL 0x425b16 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffca1u);
        recomp_call(c, 0x425b16u);
    }
    s3_verify_return(c, 0x004ffca1u);
    s3_instruction(c, 0x004ffca1u, 6u, 0xec8603ull, 0x0ull);
    {   /* 004ffca1 ADD EAX,dword ptr [ESI + 0xec] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0xecu));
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
    s3_instruction(c, 0x004ffca7u, 7u, 0x108be83ull, 0x0ull);
    {   /* 004ffca7 CMP dword ptr [ESI + 0x108],0x0 */
        uint32_t ad_ = (c->r[6] + 0x108u);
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
    s3_instruction(c, 0x004ffcaeu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 004ffcae MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x004ffcb1u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ffcb9; }  /* 004ffcb1 JNE 0x4ffcb9 */
    s3_instruction(c, 0x004ffcb3u, 1u, 0x57ull, 0x0ull);
    {   /* 004ffcb3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffcb4u, 5u, 0x56012be8ull, 0x0ull);
    {   /* 004ffcb4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffcb9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ffcb9u);
L_004ffcb9: ;
    s3_instruction(c, 0x004ffcb9u, 6u, 0x1088e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x108u));  /* 004ffcb9 MOV ECX,dword ptr [ESI + 0x108] */
    s3_instruction(c, 0x004ffcbfu, 5u, 0xfff40f3ce8ull, 0x0ull);
    {   /* 004ffcbf CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffcc4u);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x004ffcc4u);
    s3_instruction(c, 0x004ffcc4u, 3u, 0xe04503ull, 0x0ull);
    {   /* 004ffcc4 ADD EAX,dword ptr [EBP + -0x20] */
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
    s3_instruction(c, 0x004ffcc7u, 7u, 0x108be83ull, 0x0ull);
    {   /* 004ffcc7 CMP dword ptr [ESI + 0x108],0x0 */
        uint32_t ad_ = (c->r[6] + 0x108u);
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
    s3_instruction(c, 0x004ffcceu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004ffcce MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x004ffcd1u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ffcd9; }  /* 004ffcd1 JNE 0x4ffcd9 */
    s3_instruction(c, 0x004ffcd3u, 1u, 0x57ull, 0x0ull);
    {   /* 004ffcd3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffcd4u, 5u, 0x56010be8ull, 0x0ull);
    {   /* 004ffcd4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffcd9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ffcd9u);
L_004ffcd9: ;
    s3_instruction(c, 0x004ffcd9u, 6u, 0x1088e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x108u));  /* 004ffcd9 MOV ECX,dword ptr [ESI + 0x108] */
    s3_instruction(c, 0x004ffcdfu, 5u, 0xfff40f46e8ull, 0x0ull);
    {   /* 004ffcdf CALL 0x440c2a */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffce4u);
        recomp_call(c, 0x440c2au);
    }
    s3_verify_return(c, 0x004ffce4u);
    s3_instruction(c, 0x004ffce4u, 3u, 0xe44503ull, 0x0ull);
    {   /* 004ffce4 ADD EAX,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe4u));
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
    s3_instruction(c, 0x004ffce7u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004ffce7 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffceau, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004ffcea MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004ffcedu, 1u, 0x53ull, 0x0ull);
    {   /* 004ffced PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffceeu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004ffcee LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004ffcf1u, 1u, 0x50ull, 0x0ull);
    {   /* 004ffcf1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffcf2u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 004ffcf2 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x4ffcf8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ffcf8u);
    s3_instruction(c, 0x004ffcf8u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ffcf8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ffcfau, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ffd2f; }  /* 004ffcfa JE 0x4ffd2f */
L_004ffcfc: ;
    s3_instruction(c, 0x004ffcfcu, 5u, 0xa568ull, 0x0ull);
    {   /* 004ffcfc PUSH 0xa5 */
        uint32_t v_ = 0xa5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffd01u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 004ffd01 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004ffd04u, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 004ffd04 MOV dword ptr [EBP + -0x10],0x1 */
    s3_instruction(c, 0x004ffd0bu, 5u, 0x1eccbee8ull, 0x0ull);
    {   /* 004ffd0b CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffd10u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x004ffd10u);
    s3_instruction(c, 0x004ffd10u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 004ffd10 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x004ffd16u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004ffd16 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ffd1au, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 004ffd1a LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004ffd1du, 1u, 0x50ull, 0x0ull);
    {   /* 004ffd1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffd1eu, 5u, 0xfff96658e8ull, 0x0ull);
    {   /* 004ffd1e CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffd23u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x004ffd23u);
    s3_instruction(c, 0x004ffd23u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004ffd23 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ffd27u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 004ffd27 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004ffd2au, 5u, 0xfff28fc2e8ull, 0x0ull);
    {   /* 004ffd2a CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffd2fu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x004ffd2fu);
L_004ffd2f: ;
    s3_instruction(c, 0x004ffd2fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004ffd2f MOV EAX,dword ptr [EBP + -0x10] */
L_004ffd32: ;
    s3_instruction(c, 0x004ffd32u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004ffd32 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004ffd35u, 1u, 0x5full, 0x0ull);
    {   /* 004ffd35 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ffd36u, 1u, 0x5eull, 0x0ull);
    {   /* 004ffd36 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ffd37u, 1u, 0x5bull, 0x0ull);
    {   /* 004ffd37 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004ffd38u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004ffd38 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004ffd3fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004ffd3f LEAVE */
    s3_instruction(c, 0x004ffd40u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004ffd40 RET 0x8 */
}
void fn_004ffd43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ffd43u, 5u, 0xa87948b8ull, 0x0ull);
    c->r[0] = 0xa87948u;  /* 004ffd43 MOV EAX,0xa87948 */
    s3_instruction(c, 0x004ffd48u, 5u, 0x560e4be8ull, 0x0ull);
    {   /* 004ffd48 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffd4du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004ffd4du);
    s3_instruction(c, 0x004ffd4du, 3u, 0x58ec83ull, 0x0ull);
    {   /* 004ffd4d SUB ESP,0x58 */
        uint32_t a_ = c->r[4], b_ = 0x58u;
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
    s3_instruction(c, 0x004ffd50u, 1u, 0x53ull, 0x0ull);
    {   /* 004ffd50 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffd51u, 1u, 0x56ull, 0x0ull);
    {   /* 004ffd51 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffd52u, 1u, 0x57ull, 0x0ull);
    {   /* 004ffd52 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffd53u, 2u, 0xff33ull, 0x0ull);
    {   /* 004ffd53 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ffd55u, 1u, 0x57ull, 0x0ull);
    {   /* 004ffd55 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffd56u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 004ffd56 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004ffd59u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004ffd59 MOV ESI,ECX */
    s3_instruction(c, 0x004ffd5bu, 1u, 0x50ull, 0x0ull);
    {   /* 004ffd5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffd5cu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004ffd5c MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004ffd5fu, 5u, 0xfffff96ee8ull, 0x0ull);
    {   /* 004ffd5f CALL 0x4ff6d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffd64u);
        CALL_FN(004ff6d2);
    }
    s3_verify_return(c, 0x004ffd64u);
    s3_instruction(c, 0x004ffd64u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 004ffd64 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffd69u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 004ffd69 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004ffd6cu, 5u, 0xfff03214e8ull, 0x0ull);
    {   /* 004ffd6c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffd71u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004ffd71u);
    s3_instruction(c, 0x004ffd71u, 2u, 0x36aull, 0x0ull);
    {   /* 004ffd71 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffd73u, 1u, 0x57ull, 0x0ull);
    {   /* 004ffd73 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffd74u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 004ffd74 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004ffd77u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 004ffd77 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x004ffd7au, 5u, 0xfff0322ce8ull, 0x0ull);
    {   /* 004ffd7a CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffd7fu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x004ffd7fu);
    s3_instruction(c, 0x004ffd7fu, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 004ffd7f CMP dword ptr [0xbf14ec],EDI */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x004ffd85u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004ffd85 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004ffd89u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ffd95; }  /* 004ffd89 JNE 0x4ffd95 */
    s3_instruction(c, 0x004ffd8bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004ffd8b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffd90u, 5u, 0x56004fe8ull, 0x0ull);
    {   /* 004ffd90 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffd95u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ffd95u);
L_004ffd95: ;
    s3_instruction(c, 0x004ffd95u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 004ffd95 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x004ffd9bu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 004ffd9b LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004ffd9eu, 1u, 0x50ull, 0x0ull);
    {   /* 004ffd9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffd9fu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 004ffd9f LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004ffda2u, 1u, 0x50ull, 0x0ull);
    {   /* 004ffda2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffda3u, 2u, 0x26aull, 0x0ull);
    {   /* 004ffda3 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffda5u, 2u, 0xc6aull, 0x0ull);
    {   /* 004ffda5 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffda7u, 2u, 0x486aull, 0x0ull);
    {   /* 004ffda7 PUSH 0x48 */
        uint32_t v_ = 0x48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffda9u, 1u, 0x57ull, 0x0ull);
    {   /* 004ffda9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffdaau, 1u, 0x57ull, 0x0ull);
    {   /* 004ffdaa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffdabu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 004ffdab LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004ffdaeu, 1u, 0x50ull, 0x0ull);
    {   /* 004ffdae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffdafu, 5u, 0xfff26ecae8ull, 0x0ull);
    {   /* 004ffdaf CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffdb4u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x004ffdb4u);
    s3_instruction(c, 0x004ffdb4u, 2u, 0x30ffull, 0x0ull);
    {   /* 004ffdb4 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffdb6u, 6u, 0xd09e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0xd0u);  /* 004ffdb6 LEA EBX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x004ffdbcu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004ffdbc MOV ECX,EBX */
    s3_instruction(c, 0x004ffdbeu, 5u, 0xfff2894fe8ull, 0x0ull);
    {   /* 004ffdbe CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffdc3u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x004ffdc3u);
    s3_instruction(c, 0x004ffdc3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004ffdc3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004ffdc6u, 5u, 0xfff158fae8ull, 0x0ull);
    {   /* 004ffdc6 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffdcbu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x004ffdcbu);
    s3_instruction(c, 0x004ffdcbu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004ffdcb AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ffdcfu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 004ffdcf LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004ffdd2u, 1u, 0x50ull, 0x0ull);
    {   /* 004ffdd2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffdd3u, 5u, 0xfff02b45e8ull, 0x0ull);
    {   /* 004ffdd3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffdd8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004ffdd8u);
    s3_instruction(c, 0x004ffdd8u, 2u, 0xc73bull, 0x0ull);
    {   /* 004ffdd8 CMP EAX,EDI */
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
    s3_instruction(c, 0x004ffddau, 1u, 0x59ull, 0x0ull);
    {   /* 004ffdda POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ffddbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004ffde3; }  /* 004ffddb JGE 0x4ffde3 */
    s3_instruction(c, 0x004ffdddu, 1u, 0x50ull, 0x0ull);
    {   /* 004ffddd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffddeu, 5u, 0x560001e8ull, 0x0ull);
    {   /* 004ffdde CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffde3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ffde3u);
L_004ffde3: ;
    s3_instruction(c, 0x004ffde3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004ffde3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ffde7u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 004ffde7 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004ffdeau, 1u, 0x50ull, 0x0ull);
    {   /* 004ffdea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffdebu, 5u, 0xfff02b2de8ull, 0x0ull);
    {   /* 004ffdeb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffdf0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004ffdf0u);
    s3_instruction(c, 0x004ffdf0u, 2u, 0xc73bull, 0x0ull);
    {   /* 004ffdf0 CMP EAX,EDI */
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
    s3_instruction(c, 0x004ffdf2u, 1u, 0x59ull, 0x0ull);
    {   /* 004ffdf2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ffdf3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004ffdfb; }  /* 004ffdf3 JGE 0x4ffdfb */
    s3_instruction(c, 0x004ffdf5u, 1u, 0x50ull, 0x0ull);
    {   /* 004ffdf5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffdf6u, 5u, 0x55ffe9e8ull, 0x0ull);
    {   /* 004ffdf6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffdfbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ffdfbu);
L_004ffdfb: ;
    s3_instruction(c, 0x004ffdfbu, 6u, 0x88b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x88u));  /* 004ffdfb MOV ESI,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x004ffe01u, 2u, 0x16aull, 0x0ull);
    {   /* 004ffe01 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffe03u, 1u, 0x56ull, 0x0ull);
    {   /* 004ffe03 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffe04u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 004ffe04 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004ffe07u, 5u, 0xfff111d3e8ull, 0x0ull);
    {   /* 004ffe07 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffe0cu);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x004ffe0cu);
    s3_instruction(c, 0x004ffe0cu, 2u, 0x3b39ull, 0x0ull);
    {   /* 004ffe0c CMP dword ptr [EBX],EDI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x004ffe0eu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 004ffe0e MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004ffe15u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ffe21; }  /* 004ffe15 JNE 0x4ffe21 */
    s3_instruction(c, 0x004ffe17u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004ffe17 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffe1cu, 5u, 0x55ffc3e8ull, 0x0ull);
    {   /* 004ffe1c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffe21u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ffe21u);
L_004ffe21: ;
    s3_instruction(c, 0x004ffe21u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004ffe21 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004ffe23u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004ffe23 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004ffe25u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004ffe25 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004ffe28u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004ffe28 MOV EDI,ESP */
    s3_instruction(c, 0x004ffe2au, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 004ffe2a LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004ffe2du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ffe2d MOVSD */
    s3_instruction(c, 0x004ffe2eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ffe2e MOVSD */
    s3_instruction(c, 0x004ffe2fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ffe2f MOVSD */
    s3_instruction(c, 0x004ffe30u, 1u, 0x50ull, 0x0ull);
    {   /* 004ffe30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffe31u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004ffe31 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004ffe34u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ffe34 MOVSD */
    s3_instruction(c, 0x004ffe35u, 6u, 0xfc91ffull, 0x0ull);
    {   /* 004ffe35 CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4ffe3bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ffe3bu);
    s3_instruction(c, 0x004ffe3bu, 2u, 0xc085ull, 0x0ull);
    {   /* 004ffe3b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ffe3du, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004ffe4d; }  /* 004ffe3d JGE 0x4ffe4d */
    s3_instruction(c, 0x004ffe3fu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 004ffe3f PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffe44u, 3u, 0xec75ffull, 0x0ull);
    {   /* 004ffe44 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffe47u, 1u, 0x50ull, 0x0ull);
    {   /* 004ffe47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffe48u, 5u, 0x55ffa5e8ull, 0x0ull);
    {   /* 004ffe48 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffe4du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004ffe4du);
L_004ffe4d: ;
    s3_instruction(c, 0x004ffe4du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004ffe4d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ffe51u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 004ffe51 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004ffe54u, 1u, 0x50ull, 0x0ull);
    {   /* 004ffe54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffe55u, 5u, 0xfff02ac3e8ull, 0x0ull);
    {   /* 004ffe55 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffe5au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004ffe5au);
    s3_instruction(c, 0x004ffe5au, 2u, 0xc085ull, 0x0ull);
    {   /* 004ffe5a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ffe5cu, 1u, 0x59ull, 0x0ull);
    {   /* 004ffe5c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ffe5du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004ffe65; }  /* 004ffe5d JGE 0x4ffe65 */
    s3_instruction(c, 0x004ffe5fu, 1u, 0x50ull, 0x0ull);
    {   /* 004ffe5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffe60u, 5u, 0x55ff7fe8ull, 0x0ull);
    {   /* 004ffe60 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffe65u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ffe65u);
L_004ffe65: ;
    s3_instruction(c, 0x004ffe65u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004ffe65 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004ffe68u, 6u, 0xdc808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xdcu));  /* 004ffe68 MOV EAX,dword ptr [EAX + 0xdc] */
    s3_instruction(c, 0x004ffe6eu, 2u, 0x16aull, 0x0ull);
    {   /* 004ffe6e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffe70u, 1u, 0x50ull, 0x0ull);
    {   /* 004ffe70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffe71u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 004ffe71 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004ffe74u, 5u, 0xfff11166e8ull, 0x0ull);
    {   /* 004ffe74 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffe79u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x004ffe79u);
    s3_instruction(c, 0x004ffe79u, 3u, 0x3b83ull, 0x0ull);
    {   /* 004ffe79 CMP dword ptr [EBX],0x0 */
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
    s3_instruction(c, 0x004ffe7cu, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 004ffe7c MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004ffe83u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ffe8f; }  /* 004ffe83 JNE 0x4ffe8f */
    s3_instruction(c, 0x004ffe85u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004ffe85 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffe8au, 5u, 0x55ff55e8ull, 0x0ull);
    {   /* 004ffe8a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffe8fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ffe8fu);
L_004ffe8f: ;
    s3_instruction(c, 0x004ffe8fu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004ffe8f MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004ffe91u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004ffe91 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004ffe93u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004ffe93 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004ffe96u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004ffe96 MOV EDI,ESP */
    s3_instruction(c, 0x004ffe98u, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 004ffe98 LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004ffe9bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ffe9b MOVSD */
    s3_instruction(c, 0x004ffe9cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ffe9c MOVSD */
    s3_instruction(c, 0x004ffe9du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ffe9d MOVSD */
    s3_instruction(c, 0x004ffe9eu, 1u, 0x50ull, 0x0ull);
    {   /* 004ffe9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffe9fu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004ffe9f MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004ffea2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004ffea2 MOVSD */
    s3_instruction(c, 0x004ffea3u, 3u, 0x6451ffull, 0x0ull);
    {   /* 004ffea3 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ffea6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ffea6u);
    s3_instruction(c, 0x004ffea6u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ffea6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ffea8u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004ffeb8; }  /* 004ffea8 JGE 0x4ffeb8 */
    s3_instruction(c, 0x004ffeaau, 5u, 0xbd834868ull, 0x0ull);
    {   /* 004ffeaa PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffeafu, 3u, 0xec75ffull, 0x0ull);
    {   /* 004ffeaf PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffeb2u, 1u, 0x50ull, 0x0ull);
    {   /* 004ffeb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffeb3u, 5u, 0x55ff3ae8ull, 0x0ull);
    {   /* 004ffeb3 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffeb8u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004ffeb8u);
L_004ffeb8: ;
    s3_instruction(c, 0x004ffeb8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004ffeb8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ffebcu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 004ffebc LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004ffebfu, 1u, 0x50ull, 0x0ull);
    {   /* 004ffebf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffec0u, 5u, 0xfff02a58e8ull, 0x0ull);
    {   /* 004ffec0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffec5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004ffec5u);
    s3_instruction(c, 0x004ffec5u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ffec5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ffec7u, 1u, 0x59ull, 0x0ull);
    {   /* 004ffec7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ffec8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004ffed0; }  /* 004ffec8 JGE 0x4ffed0 */
    s3_instruction(c, 0x004ffecau, 1u, 0x50ull, 0x0ull);
    {   /* 004ffeca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffecbu, 5u, 0x55ff14e8ull, 0x0ull);
    {   /* 004ffecb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffed0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ffed0u);
L_004ffed0: ;
    s3_instruction(c, 0x004ffed0u, 3u, 0x3b83ull, 0x0ull);
    {   /* 004ffed0 CMP dword ptr [EBX],0x0 */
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
    s3_instruction(c, 0x004ffed3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ffedf; }  /* 004ffed3 JNE 0x4ffedf */
    s3_instruction(c, 0x004ffed5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004ffed5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffedau, 5u, 0x55ff05e8ull, 0x0ull);
    {   /* 004ffeda CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffedfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ffedfu);
L_004ffedf: ;
    s3_instruction(c, 0x004ffedfu, 2u, 0x338bull, 0x0ull);
    c->r[6] = rd32(c->r[3]);  /* 004ffedf MOV ESI,dword ptr [EBX] */
    s3_instruction(c, 0x004ffee1u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004ffee1 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004ffee3u, 2u, 0xff6aull, 0x0ull);
    {   /* 004ffee3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffee5u, 1u, 0x56ull, 0x0ull);
    {   /* 004ffee5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffee6u, 6u, 0xe090ffull, 0x0ull);
    {   /* 004ffee6 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ffeecu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ffeecu);
    s3_instruction(c, 0x004ffeecu, 2u, 0xc085ull, 0x0ull);
    {   /* 004ffeec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ffeeeu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004ffefc; }  /* 004ffeee JGE 0x4ffefc */
    s3_instruction(c, 0x004ffef0u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 004ffef0 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffef5u, 1u, 0x56ull, 0x0ull);
    {   /* 004ffef5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffef6u, 1u, 0x50ull, 0x0ull);
    {   /* 004ffef6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffef7u, 5u, 0x55fef6e8ull, 0x0ull);
    {   /* 004ffef7 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ffefcu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004ffefcu);
L_004ffefc: ;
    s3_instruction(c, 0x004ffefcu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 004ffefc MOV ESI,0xbf6300 */
    s3_instruction(c, 0x004fff01u, 1u, 0x56ull, 0x0ull);
    {   /* 004fff01 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fff02u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 004fff02 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x004fff05u, 5u, 0xfff0307be8ull, 0x0ull);
    {   /* 004fff05 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fff0au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004fff0au);
    s3_instruction(c, 0x004fff0au, 1u, 0x56ull, 0x0ull);
    {   /* 004fff0a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fff0bu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 004fff0b LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x004fff0eu, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 004fff0e MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004fff15u, 5u, 0xfff0306be8ull, 0x0ull);
    {   /* 004fff15 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fff1au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004fff1au);
    s3_instruction(c, 0x004fff1au, 3u, 0x3b83ull, 0x0ull);
    {   /* 004fff1a CMP dword ptr [EBX],0x0 */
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
    s3_instruction(c, 0x004fff1du, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004fff1d MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004fff21u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004fff2d; }  /* 004fff21 JNE 0x4fff2d */
    s3_instruction(c, 0x004fff23u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004fff23 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fff28u, 5u, 0x55feb7e8ull, 0x0ull);
    {   /* 004fff28 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fff2du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004fff2du);
L_004fff2d: ;
    s3_instruction(c, 0x004fff2du, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 004fff2d MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x004fff30u, 3u, 0xc8452bull, 0x0ull);
    {   /* 004fff30 SUB EAX,dword ptr [EBP + -0x38] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffc8u));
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
    s3_instruction(c, 0x004fff33u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004fff33 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004fff36u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004fff36 MOV EDI,ESP */
    s3_instruction(c, 0x004fff38u, 2u, 0x1b8bull, 0x0ull);
    c->r[3] = rd32(c->r[3]);  /* 004fff38 MOV EBX,dword ptr [EBX] */
    s3_instruction(c, 0x004fff3au, 3u, 0x9c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff9cu);  /* 004fff3a LEA ESI,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x004fff3du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004fff3d MOVSD */
    s3_instruction(c, 0x004fff3eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004fff3e MOVSD */
    s3_instruction(c, 0x004fff3fu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 004fff3f MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x004fff41u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004fff41 MOVSD */
    s3_instruction(c, 0x004fff42u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004fff42 MOVSD */
    s3_instruction(c, 0x004fff43u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004fff43 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004fff46u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004fff46 MOV EDI,ESP */
    s3_instruction(c, 0x004fff48u, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 004fff48 LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x004fff4bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004fff4b MOVSD */
    s3_instruction(c, 0x004fff4cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004fff4c MOVSD */
    s3_instruction(c, 0x004fff4du, 3u, 0x1ee883ull, 0x0ull);
    {   /* 004fff4d SUB EAX,0x1e */
        uint32_t a_ = c->r[0], b_ = 0x1eu;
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
    s3_instruction(c, 0x004fff50u, 1u, 0x50ull, 0x0ull);
    {   /* 004fff50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fff51u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004fff51 MOVSD */
    s3_instruction(c, 0x004fff52u, 2u, 0xdc6aull, 0x0ull);
    {   /* 004fff52 PUSH -0x24 */
        uint32_t v_ = 0xffffffdcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fff54u, 1u, 0x53ull, 0x0ull);
    {   /* 004fff54 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fff55u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004fff55 MOVSD */
    s3_instruction(c, 0x004fff56u, 6u, 0x9091ffull, 0x0ull);
    {   /* 004fff56 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x4fff5cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004fff5cu);
    s3_instruction(c, 0x004fff5cu, 2u, 0xc085ull, 0x0ull);
    {   /* 004fff5c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fff5eu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004fff6c; }  /* 004fff5e JGE 0x4fff6c */
    s3_instruction(c, 0x004fff60u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 004fff60 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fff65u, 1u, 0x53ull, 0x0ull);
    {   /* 004fff65 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fff66u, 1u, 0x50ull, 0x0ull);
    {   /* 004fff66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fff67u, 5u, 0x55fe86e8ull, 0x0ull);
    {   /* 004fff67 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fff6cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004fff6cu);
L_004fff6c: ;
    s3_instruction(c, 0x004fff6cu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 004fff6c LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x004fff6fu, 1u, 0x50ull, 0x0ull);
    {   /* 004fff6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fff70u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004fff70 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004fff74u, 5u, 0xfff029a4e8ull, 0x0ull);
    {   /* 004fff74 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4fff79u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004fff79u);
    s3_instruction(c, 0x004fff79u, 2u, 0xc085ull, 0x0ull);
    {   /* 004fff79 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fff7bu, 1u, 0x59ull, 0x0ull);
    {   /* 004fff7b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004fff7cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004fff84; }  /* 004fff7c JGE 0x4fff84 */
    s3_instruction(c, 0x004fff7eu, 1u, 0x50ull, 0x0ull);
    {   /* 004fff7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fff7fu, 5u, 0x55fe60e8ull, 0x0ull);
    {   /* 004fff7f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fff84u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004fff84u);
L_004fff84: ;
    s3_instruction(c, 0x004fff84u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004fff84 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fff88u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 004fff88 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x004fff8bu, 1u, 0x50ull, 0x0ull);
    {   /* 004fff8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fff8cu, 5u, 0xfff0298ce8ull, 0x0ull);
    {   /* 004fff8c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4fff91u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004fff91u);
    s3_instruction(c, 0x004fff91u, 2u, 0xc085ull, 0x0ull);
    {   /* 004fff91 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fff93u, 1u, 0x59ull, 0x0ull);
    {   /* 004fff93 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004fff94u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004fff9c; }  /* 004fff94 JGE 0x4fff9c */
    s3_instruction(c, 0x004fff96u, 1u, 0x50ull, 0x0ull);
    {   /* 004fff96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fff97u, 5u, 0x55fe48e8ull, 0x0ull);
    {   /* 004fff97 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fff9cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004fff9cu);
L_004fff9c: ;
    s3_instruction(c, 0x004fff9cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004fff9c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004fff9fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004fff9f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004fffa2u, 10u, 0x2000000d481c7ull, 0x0ull);
    wr32((c->r[1] + 0xd4u), (uint32_t)(0x2u));  /* 004fffa2 MOV dword ptr [ECX + 0xd4],0x2 */
    s3_instruction(c, 0x004fffacu, 6u, 0xd88189ull, 0x0ull);
    wr32((c->r[1] + 0xd8u), (uint32_t)(c->r[0]));  /* 004fffac MOV dword ptr [ECX + 0xd8],EAX */
    s3_instruction(c, 0x004fffb2u, 5u, 0x11e8ull, 0x0ull);
    {   /* 004fffb2 CALL 0x4fffc8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fffb7u);
        CALL_FN(004fffc8);
    }
    s3_verify_return(c, 0x004fffb7u);
    s3_instruction(c, 0x004fffb7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004fffb7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004fffbau, 1u, 0x5full, 0x0ull);
    {   /* 004fffba POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004fffbbu, 1u, 0x5eull, 0x0ull);
    {   /* 004fffbb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004fffbcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004fffbc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004fffc3u, 1u, 0x5bull, 0x0ull);
    {   /* 004fffc3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004fffc4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004fffc4 LEAVE */
    s3_instruction(c, 0x004fffc5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004fffc5 RET 0x4 */
}
void fn_004fffc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004fffc8u, 5u, 0xa87ac1b8ull, 0x0ull);
    c->r[0] = 0xa87ac1u;  /* 004fffc8 MOV EAX,0xa87ac1 */
    s3_instruction(c, 0x004fffcdu, 5u, 0x560bc6e8ull, 0x0ull);
    {   /* 004fffcd CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fffd2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004fffd2u);
    s3_instruction(c, 0x004fffd2u, 6u, 0x150ec81ull, 0x0ull);
    {   /* 004fffd2 SUB ESP,0x150 */
        uint32_t a_ = c->r[4], b_ = 0x150u;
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
    s3_instruction(c, 0x004fffd8u, 1u, 0x53ull, 0x0ull);
    {   /* 004fffd8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fffd9u, 1u, 0x56ull, 0x0ull);
    {   /* 004fffd9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fffdau, 1u, 0x57ull, 0x0ull);
    {   /* 004fffda PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fffdbu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004fffdb MOV EDI,ECX */
    s3_instruction(c, 0x004fffddu, 2u, 0xf633ull, 0x0ull);
    {   /* 004fffdd XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fffdfu, 6u, 0xd0b739ull, 0x0ull);
    {   /* 004fffdf CMP dword ptr [EDI + 0xd0],ESI */
        uint32_t ad_ = (c->r[7] + 0xd0u);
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
    s3_instruction(c, 0x004fffe5u, 3u, 0xc47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[7]));  /* 004fffe5 MOV dword ptr [EBP + -0x3c],EDI */
    s3_instruction(c, 0x004fffe8u, 6u, 0x910840full, 0x0ull);
    if (c->eflags_zf) { goto L_005008fe; }  /* 004fffe8 JE 0x5008fe */
    s3_instruction(c, 0x004fffeeu, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 004fffee MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x004ffff1u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 004ffff1 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004ffff4u, 5u, 0x3bc68ull, 0x0ull);
    {   /* 004ffff4 PUSH 0x3bc */
        uint32_t v_ = 0x3bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffff9u, 1u, 0x50ull, 0x0ull);
    {   /* 004ffff9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ffffau, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 004ffffa MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x004ffffdu, 5u, 0x29e803e8ull, 0x0ull);
    {   /* 004ffffd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x500002u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00500002u);
    s3_instruction(c, 0x00500002u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00500002 MOV ECX,EAX */
    s3_instruction(c, 0x00500004u, 5u, 0xfff0626de8ull, 0x0ull);
    {   /* 00500004 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x500009u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00500009u);
    s3_instruction(c, 0x00500009u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00500009 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0050000bu, 1u, 0x56ull, 0x0ull);
    {   /* 0050000b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050000cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0050000c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0050000fu, 1u, 0x51ull, 0x0ull);
    {   /* 0050000f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500010u, 1u, 0x50ull, 0x0ull);
    {   /* 00500010 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500011u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00500011 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00500015u, 5u, 0xfff037ffe8ull, 0x0ull);
    {   /* 00500015 CALL 0x403819 */
        c->r[4] -= 4; wr32(c->r[4], 0x50001au);
        recomp_call(c, 0x403819u);
    }
    s3_verify_return(c, 0x0050001au);
    s3_instruction(c, 0x0050001au, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0050001a MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0050001du, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0050001d AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500021u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00500021 ADD ESP,0xc */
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
    s3_instruction(c, 0x00500024u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500024 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500026u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00500032; }  /* 00500026 JE 0x500032 */
    s3_instruction(c, 0x00500028u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00500028 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0050002bu, 1u, 0x50ull, 0x0ull);
    {   /* 0050002b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050002cu, 5u, 0xfff03376e8ull, 0x0ull);
    {   /* 0050002c CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x500031u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00500031u);
    s3_instruction(c, 0x00500031u, 1u, 0x59ull, 0x0ull);
    {   /* 00500031 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00500032: ;
    s3_instruction(c, 0x00500032u, 3u, 0xd07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[6]));  /* 00500032 MOV dword ptr [EBP + -0x30],ESI */
    s3_instruction(c, 0x00500035u, 3u, 0xc87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[6]));  /* 00500035 MOV dword ptr [EBP + -0x38],ESI */
    s3_instruction(c, 0x00500038u, 3u, 0xcc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[6]));  /* 00500038 MOV dword ptr [EBP + -0x34],ESI */
    s3_instruction(c, 0x0050003bu, 10u, 0x8a28000000d8bf81ull, 0x151ull);
    {   /* 0050003b CMP dword ptr [EDI + 0xd8],0x1518a28 */
        uint32_t ad_ = (c->r[7] + 0xd8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1518a28u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500045u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 00500045 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x0050004au, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0050004a MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0050004eu, 1u, 0x53ull, 0x0ull);
    {   /* 0050004e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050004fu, 6u, 0x27d840full, 0x0ull);
    if (c->eflags_zf) { goto L_005002d2; }  /* 0050004f JE 0x5002d2 */
    s3_instruction(c, 0x00500055u, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 00500055 LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x0050005bu, 5u, 0xfff02f25e8ull, 0x0ull);
    {   /* 0050005b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x500060u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00500060u);
    s3_instruction(c, 0x00500060u, 1u, 0x53ull, 0x0ull);
    {   /* 00500060 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500061u, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00500061 LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00500067u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00500067 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0050006bu, 5u, 0xfff02f15e8ull, 0x0ull);
    {   /* 0050006b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x500070u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00500070u);
    s3_instruction(c, 0x00500070u, 1u, 0x56ull, 0x0ull);
    {   /* 00500070 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500071u, 1u, 0x56ull, 0x0ull);
    {   /* 00500071 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500072u, 6u, 0xfffffef4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef4u);  /* 00500072 LEA EAX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00500078u, 1u, 0x50ull, 0x0ull);
    {   /* 00500078 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500079u, 6u, 0xffffff24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff24u);  /* 00500079 LEA EAX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x0050007fu, 1u, 0x50ull, 0x0ull);
    {   /* 0050007f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500080u, 1u, 0x51ull, 0x0ull);
    {   /* 00500080 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500081u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00500081 MOV ECX,ESP */
    s3_instruction(c, 0x00500083u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00500083 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00500086u, 5u, 0xaf36bc68ull, 0x0ull);
    {   /* 00500086 PUSH 0xaf36bc */
        uint32_t v_ = 0xaf36bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050008bu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0050008b MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0050008fu, 5u, 0xfff032eee8ull, 0x0ull);
    {   /* 0050008f CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x500094u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00500094u);
    s3_instruction(c, 0x00500094u, 6u, 0xfffffee4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee4u);  /* 00500094 LEA EAX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x0050009au, 1u, 0x50ull, 0x0ull);
    {   /* 0050009a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050009bu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0050009b MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0050009fu, 5u, 0xfff063cee8ull, 0x0ull);
    {   /* 0050009f CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x5000a4u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x005000a4u);
    s3_instruction(c, 0x005000a4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005000a4 MOV ECX,EAX */
    s3_instruction(c, 0x005000a6u, 5u, 0xfff025d5e8ull, 0x0ull);
    {   /* 005000a6 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x5000abu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x005000abu);
    s3_instruction(c, 0x005000abu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005000ab MOV ECX,EAX */
    s3_instruction(c, 0x005000adu, 5u, 0xfff039e1e8ull, 0x0ull);
    {   /* 005000ad CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x5000b2u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x005000b2u);
    s3_instruction(c, 0x005000b2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005000b2 MOV ECX,EAX */
    s3_instruction(c, 0x005000b4u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 005000b4 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x005000b8u, 5u, 0xfff031f5e8ull, 0x0ull);
    {   /* 005000b8 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5000bdu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x005000bdu);
    s3_instruction(c, 0x005000bdu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 005000bd MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x005000c0u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 005000c0 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005000c3u, 1u, 0x50ull, 0x0ull);
    {   /* 005000c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005000c4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 005000c4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005000c7u, 5u, 0xfff1e45be8ull, 0x0ull);
    {   /* 005000c7 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x5000ccu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x005000ccu);
    s3_instruction(c, 0x005000ccu, 2u, 0xc63bull, 0x0ull);
    {   /* 005000cc CMP EAX,ESI */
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
    s3_instruction(c, 0x005000ceu, 5u, 0x80004002bfull, 0x0ull);
    c->r[7] = 0x80004002u;  /* 005000ce MOV EDI,0x80004002 */
    s3_instruction(c, 0x005000d3u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005000df; }  /* 005000d3 JGE 0x5000df */
    s3_instruction(c, 0x005000d5u, 2u, 0xc73bull, 0x0ull);
    {   /* 005000d5 CMP EAX,EDI */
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
    s3_instruction(c, 0x005000d7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005000df; }  /* 005000d7 JE 0x5000df */
    s3_instruction(c, 0x005000d9u, 1u, 0x50ull, 0x0ull);
    {   /* 005000d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005000dau, 5u, 0x55fd05e8ull, 0x0ull);
    {   /* 005000da CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5000dfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005000dfu);
L_005000df: ;
    s3_instruction(c, 0x005000dfu, 6u, 0xfffffee4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee4u);  /* 005000df LEA EAX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x005000e5u, 1u, 0x50ull, 0x0ull);
    {   /* 005000e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005000e6u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 005000e6 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x005000eau, 5u, 0xfff0282ee8ull, 0x0ull);
    {   /* 005000ea CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5000efu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005000efu);
    s3_instruction(c, 0x005000efu, 2u, 0xc63bull, 0x0ull);
    {   /* 005000ef CMP EAX,ESI */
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
    s3_instruction(c, 0x005000f1u, 1u, 0x59ull, 0x0ull);
    {   /* 005000f1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005000f2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005000fa; }  /* 005000f2 JGE 0x5000fa */
    s3_instruction(c, 0x005000f4u, 1u, 0x50ull, 0x0ull);
    {   /* 005000f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005000f5u, 5u, 0x55fceae8ull, 0x0ull);
    {   /* 005000f5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5000fau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005000fau);
L_005000fa: ;
    s3_instruction(c, 0x005000fau, 6u, 0xffffff24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff24u);  /* 005000fa LEA EAX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00500100u, 1u, 0x50ull, 0x0ull);
    {   /* 00500100 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500101u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00500101 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00500105u, 5u, 0xfff02813e8ull, 0x0ull);
    {   /* 00500105 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50010au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050010au);
    s3_instruction(c, 0x0050010au, 2u, 0xc63bull, 0x0ull);
    {   /* 0050010a CMP EAX,ESI */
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
    s3_instruction(c, 0x0050010cu, 1u, 0x59ull, 0x0ull);
    {   /* 0050010c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050010du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500115; }  /* 0050010d JGE 0x500115 */
    s3_instruction(c, 0x0050010fu, 1u, 0x50ull, 0x0ull);
    {   /* 0050010f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500110u, 5u, 0x55fccfe8ull, 0x0ull);
    {   /* 00500110 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500115u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500115u);
L_00500115: ;
    s3_instruction(c, 0x00500115u, 6u, 0xfffffef4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef4u);  /* 00500115 LEA EAX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x0050011bu, 1u, 0x50ull, 0x0ull);
    {   /* 0050011b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050011cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0050011c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00500120u, 5u, 0xfff027f8e8ull, 0x0ull);
    {   /* 00500120 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500125u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500125u);
    s3_instruction(c, 0x00500125u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500125 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500127u, 1u, 0x59ull, 0x0ull);
    {   /* 00500127 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500128u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500130; }  /* 00500128 JGE 0x500130 */
    s3_instruction(c, 0x0050012au, 1u, 0x50ull, 0x0ull);
    {   /* 0050012a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050012bu, 5u, 0x55fcb4e8ull, 0x0ull);
    {   /* 0050012b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500130u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500130u);
L_00500130: ;
    s3_instruction(c, 0x00500130u, 1u, 0x53ull, 0x0ull);
    {   /* 00500130 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500131u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00500131 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00500137u, 5u, 0xfff02e49e8ull, 0x0ull);
    {   /* 00500137 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x50013cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0050013cu);
    s3_instruction(c, 0x0050013cu, 1u, 0x53ull, 0x0ull);
    {   /* 0050013c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050013du, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 0050013d LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00500143u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00500143 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00500147u, 5u, 0xfff02e39e8ull, 0x0ull);
    {   /* 00500147 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x50014cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0050014cu);
    s3_instruction(c, 0x0050014cu, 1u, 0x56ull, 0x0ull);
    {   /* 0050014c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050014du, 1u, 0x56ull, 0x0ull);
    {   /* 0050014d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050014eu, 6u, 0xffffff44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff44u);  /* 0050014e LEA EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00500154u, 1u, 0x50ull, 0x0ull);
    {   /* 00500154 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500155u, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 00500155 LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x0050015bu, 1u, 0x50ull, 0x0ull);
    {   /* 0050015b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050015cu, 1u, 0x51ull, 0x0ull);
    {   /* 0050015c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050015du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0050015d MOV ECX,ESP */
    s3_instruction(c, 0x0050015fu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0050015f MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00500162u, 5u, 0xaf367c68ull, 0x0ull);
    {   /* 00500162 PUSH 0xaf367c */
        uint32_t v_ = 0xaf367cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500167u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00500167 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0050016bu, 5u, 0xfff03212e8ull, 0x0ull);
    {   /* 0050016b CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x500170u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00500170u);
    s3_instruction(c, 0x00500170u, 6u, 0xfffffea4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffea4u);  /* 00500170 LEA EAX,dword ptr [EBP + -0x15c] */
    s3_instruction(c, 0x00500176u, 1u, 0x50ull, 0x0ull);
    {   /* 00500176 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500177u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00500177 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0050017bu, 5u, 0xfff062f2e8ull, 0x0ull);
    {   /* 0050017b CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x500180u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00500180u);
    s3_instruction(c, 0x00500180u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00500180 MOV ECX,EAX */
    s3_instruction(c, 0x00500182u, 5u, 0xfff024f9e8ull, 0x0ull);
    {   /* 00500182 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x500187u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00500187u);
    s3_instruction(c, 0x00500187u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00500187 MOV ECX,EAX */
    s3_instruction(c, 0x00500189u, 5u, 0xfff03905e8ull, 0x0ull);
    {   /* 00500189 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x50018eu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0050018eu);
    s3_instruction(c, 0x0050018eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0050018e MOV ECX,EAX */
    s3_instruction(c, 0x00500190u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00500190 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00500194u, 5u, 0xfff03119e8ull, 0x0ull);
    {   /* 00500194 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x500199u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00500199u);
    s3_instruction(c, 0x00500199u, 3u, 0xa84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 00500199 MOV dword ptr [EBP + -0x58],EAX */
    s3_instruction(c, 0x0050019cu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0050019c LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0050019fu, 1u, 0x50ull, 0x0ull);
    {   /* 0050019f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005001a0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 005001a0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005001a3u, 5u, 0xfff1e37fe8ull, 0x0ull);
    {   /* 005001a3 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x5001a8u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x005001a8u);
    s3_instruction(c, 0x005001a8u, 2u, 0xc63bull, 0x0ull);
    {   /* 005001a8 CMP EAX,ESI */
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
    s3_instruction(c, 0x005001aau, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005001b6; }  /* 005001aa JGE 0x5001b6 */
    s3_instruction(c, 0x005001acu, 2u, 0xc73bull, 0x0ull);
    {   /* 005001ac CMP EAX,EDI */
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
    s3_instruction(c, 0x005001aeu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005001b6; }  /* 005001ae JE 0x5001b6 */
    s3_instruction(c, 0x005001b0u, 1u, 0x50ull, 0x0ull);
    {   /* 005001b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005001b1u, 5u, 0x55fc2ee8ull, 0x0ull);
    {   /* 005001b1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5001b6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005001b6u);
L_005001b6: ;
    s3_instruction(c, 0x005001b6u, 6u, 0xfffffea4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffea4u);  /* 005001b6 LEA EAX,dword ptr [EBP + -0x15c] */
    s3_instruction(c, 0x005001bcu, 1u, 0x50ull, 0x0ull);
    {   /* 005001bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005001bdu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 005001bd MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x005001c1u, 5u, 0xfff02757e8ull, 0x0ull);
    {   /* 005001c1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5001c6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005001c6u);
    s3_instruction(c, 0x005001c6u, 2u, 0xc63bull, 0x0ull);
    {   /* 005001c6 CMP EAX,ESI */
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
    s3_instruction(c, 0x005001c8u, 1u, 0x59ull, 0x0ull);
    {   /* 005001c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005001c9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005001d1; }  /* 005001c9 JGE 0x5001d1 */
    s3_instruction(c, 0x005001cbu, 1u, 0x50ull, 0x0ull);
    {   /* 005001cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005001ccu, 5u, 0x55fc13e8ull, 0x0ull);
    {   /* 005001cc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5001d1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005001d1u);
L_005001d1: ;
    s3_instruction(c, 0x005001d1u, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 005001d1 LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x005001d7u, 1u, 0x50ull, 0x0ull);
    {   /* 005001d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005001d8u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 005001d8 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x005001dcu, 5u, 0xfff0273ce8ull, 0x0ull);
    {   /* 005001dc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5001e1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005001e1u);
    s3_instruction(c, 0x005001e1u, 2u, 0xc63bull, 0x0ull);
    {   /* 005001e1 CMP EAX,ESI */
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
    s3_instruction(c, 0x005001e3u, 1u, 0x59ull, 0x0ull);
    {   /* 005001e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005001e4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005001ec; }  /* 005001e4 JGE 0x5001ec */
    s3_instruction(c, 0x005001e6u, 1u, 0x50ull, 0x0ull);
    {   /* 005001e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005001e7u, 5u, 0x55fbf8e8ull, 0x0ull);
    {   /* 005001e7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5001ecu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005001ecu);
L_005001ec: ;
    s3_instruction(c, 0x005001ecu, 6u, 0xffffff44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff44u);  /* 005001ec LEA EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x005001f2u, 1u, 0x50ull, 0x0ull);
    {   /* 005001f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005001f3u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005001f3 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005001f7u, 5u, 0xfff02721e8ull, 0x0ull);
    {   /* 005001f7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5001fcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005001fcu);
    s3_instruction(c, 0x005001fcu, 2u, 0xc63bull, 0x0ull);
    {   /* 005001fc CMP EAX,ESI */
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
    s3_instruction(c, 0x005001feu, 1u, 0x59ull, 0x0ull);
    {   /* 005001fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005001ffu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500207; }  /* 005001ff JGE 0x500207 */
    s3_instruction(c, 0x00500201u, 1u, 0x50ull, 0x0ull);
    {   /* 00500201 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500202u, 5u, 0x55fbdde8ull, 0x0ull);
    {   /* 00500202 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500207u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500207u);
L_00500207: ;
    s3_instruction(c, 0x00500207u, 1u, 0x53ull, 0x0ull);
    {   /* 00500207 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500208u, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00500208 LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x0050020eu, 5u, 0xfff02d72e8ull, 0x0ull);
    {   /* 0050020e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x500213u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00500213u);
    s3_instruction(c, 0x00500213u, 1u, 0x53ull, 0x0ull);
    {   /* 00500213 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500214u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00500214 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x0050021au, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0050021a MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0050021eu, 5u, 0xfff02d62e8ull, 0x0ull);
    {   /* 0050021e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x500223u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00500223u);
    s3_instruction(c, 0x00500223u, 1u, 0x56ull, 0x0ull);
    {   /* 00500223 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500224u, 1u, 0x56ull, 0x0ull);
    {   /* 00500224 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500225u, 6u, 0xffffff14858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff14u);  /* 00500225 LEA EAX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x0050022bu, 1u, 0x50ull, 0x0ull);
    {   /* 0050022b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050022cu, 6u, 0xffffff34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff34u);  /* 0050022c LEA EAX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00500232u, 1u, 0x50ull, 0x0ull);
    {   /* 00500232 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500233u, 1u, 0x51ull, 0x0ull);
    {   /* 00500233 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500234u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00500234 MOV ECX,ESP */
    s3_instruction(c, 0x00500236u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00500236 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00500239u, 5u, 0xaf363468ull, 0x0ull);
    {   /* 00500239 PUSH 0xaf3634 */
        uint32_t v_ = 0xaf3634u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050023eu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0050023e MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00500242u, 5u, 0xfff0313be8ull, 0x0ull);
    {   /* 00500242 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x500247u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00500247u);
    s3_instruction(c, 0x00500247u, 6u, 0xfffffeb4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb4u);  /* 00500247 LEA EAX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x0050024du, 1u, 0x50ull, 0x0ull);
    {   /* 0050024d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050024eu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0050024e MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00500252u, 5u, 0xfff0621be8ull, 0x0ull);
    {   /* 00500252 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x500257u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00500257u);
    s3_instruction(c, 0x00500257u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00500257 MOV ECX,EAX */
    s3_instruction(c, 0x00500259u, 5u, 0xfff02422e8ull, 0x0ull);
    {   /* 00500259 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x50025eu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0050025eu);
    s3_instruction(c, 0x0050025eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0050025e MOV ECX,EAX */
    s3_instruction(c, 0x00500260u, 5u, 0xfff0382ee8ull, 0x0ull);
    {   /* 00500260 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x500265u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00500265u);
    s3_instruction(c, 0x00500265u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00500265 MOV ECX,EAX */
    s3_instruction(c, 0x00500267u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00500267 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0050026bu, 5u, 0xfff03042e8ull, 0x0ull);
    {   /* 0050026b CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x500270u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00500270u);
    s3_instruction(c, 0x00500270u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 00500270 MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x00500273u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00500273 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00500276u, 1u, 0x50ull, 0x0ull);
    {   /* 00500276 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500277u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00500277 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0050027au, 5u, 0xfff1e2a8e8ull, 0x0ull);
    {   /* 0050027a CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x50027fu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0050027fu);
    s3_instruction(c, 0x0050027fu, 2u, 0xc63bull, 0x0ull);
    {   /* 0050027f CMP EAX,ESI */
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
    s3_instruction(c, 0x00500281u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050028d; }  /* 00500281 JGE 0x50028d */
    s3_instruction(c, 0x00500283u, 2u, 0xc73bull, 0x0ull);
    {   /* 00500283 CMP EAX,EDI */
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
    s3_instruction(c, 0x00500285u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050028d; }  /* 00500285 JE 0x50028d */
    s3_instruction(c, 0x00500287u, 1u, 0x50ull, 0x0ull);
    {   /* 00500287 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500288u, 5u, 0x55fb57e8ull, 0x0ull);
    {   /* 00500288 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50028du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050028du);
L_0050028d: ;
    s3_instruction(c, 0x0050028du, 6u, 0xfffffeb4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb4u);  /* 0050028d LEA EAX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x00500293u, 1u, 0x50ull, 0x0ull);
    {   /* 00500293 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500294u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00500294 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00500298u, 5u, 0xfff02680e8ull, 0x0ull);
    {   /* 00500298 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50029du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050029du);
    s3_instruction(c, 0x0050029du, 2u, 0xc63bull, 0x0ull);
    {   /* 0050029d CMP EAX,ESI */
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
    s3_instruction(c, 0x0050029fu, 1u, 0x59ull, 0x0ull);
    {   /* 0050029f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005002a0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005002a8; }  /* 005002a0 JGE 0x5002a8 */
    s3_instruction(c, 0x005002a2u, 1u, 0x50ull, 0x0ull);
    {   /* 005002a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002a3u, 5u, 0x55fb3ce8ull, 0x0ull);
    {   /* 005002a3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5002a8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005002a8u);
L_005002a8: ;
    s3_instruction(c, 0x005002a8u, 6u, 0xffffff34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff34u);  /* 005002a8 LEA EAX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x005002aeu, 1u, 0x50ull, 0x0ull);
    {   /* 005002ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002afu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 005002af MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x005002b3u, 5u, 0xfff02665e8ull, 0x0ull);
    {   /* 005002b3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5002b8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005002b8u);
    s3_instruction(c, 0x005002b8u, 2u, 0xc63bull, 0x0ull);
    {   /* 005002b8 CMP EAX,ESI */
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
    s3_instruction(c, 0x005002bau, 1u, 0x59ull, 0x0ull);
    {   /* 005002ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005002bbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005002c3; }  /* 005002bb JGE 0x5002c3 */
    s3_instruction(c, 0x005002bdu, 1u, 0x50ull, 0x0ull);
    {   /* 005002bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002beu, 5u, 0x55fb21e8ull, 0x0ull);
    {   /* 005002be CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5002c3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005002c3u);
L_005002c3: ;
    s3_instruction(c, 0x005002c3u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005002c3 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005002c7u, 6u, 0xffffff14858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff14u);  /* 005002c7 LEA EAX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x005002cdu, 5u, 0x254e9ull, 0x0ull);
    goto L_00500526;  /* 005002cd JMP 0x500526 */
L_005002d2: ;
    s3_instruction(c, 0x005002d2u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 005002d2 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005002d5u, 5u, 0xfff02cabe8ull, 0x0ull);
    {   /* 005002d5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5002dau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005002dau);
    s3_instruction(c, 0x005002dau, 1u, 0x53ull, 0x0ull);
    {   /* 005002da PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002dbu, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 005002db LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x005002e1u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005002e1 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005002e5u, 5u, 0xfff02c9be8ull, 0x0ull);
    {   /* 005002e5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5002eau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005002eau);
    s3_instruction(c, 0x005002eau, 1u, 0x56ull, 0x0ull);
    {   /* 005002ea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002ebu, 1u, 0x56ull, 0x0ull);
    {   /* 005002eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002ecu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 005002ec LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005002efu, 1u, 0x50ull, 0x0ull);
    {   /* 005002ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002f0u, 6u, 0xffffff04858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff04u);  /* 005002f0 LEA EAX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x005002f6u, 1u, 0x50ull, 0x0ull);
    {   /* 005002f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002f7u, 1u, 0x51ull, 0x0ull);
    {   /* 005002f7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002f8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005002f8 MOV ECX,ESP */
    s3_instruction(c, 0x005002fau, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 005002fa MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x005002fdu, 5u, 0xaf35f868ull, 0x0ull);
    {   /* 005002fd PUSH 0xaf35f8 */
        uint32_t v_ = 0xaf35f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500302u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00500302 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00500306u, 5u, 0xfff03077e8ull, 0x0ull);
    {   /* 00500306 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x50030bu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0050030bu);
    s3_instruction(c, 0x0050030bu, 6u, 0xfffffed4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed4u);  /* 0050030b LEA EAX,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x00500311u, 1u, 0x50ull, 0x0ull);
    {   /* 00500311 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500312u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00500312 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00500316u, 5u, 0xfff06157e8ull, 0x0ull);
    {   /* 00500316 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x50031bu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0050031bu);
    s3_instruction(c, 0x0050031bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0050031b MOV ECX,EAX */
    s3_instruction(c, 0x0050031du, 5u, 0xfff0235ee8ull, 0x0ull);
    {   /* 0050031d CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x500322u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00500322u);
    s3_instruction(c, 0x00500322u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00500322 MOV ECX,EAX */
    s3_instruction(c, 0x00500324u, 5u, 0xfff0376ae8ull, 0x0ull);
    {   /* 00500324 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x500329u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00500329u);
    s3_instruction(c, 0x00500329u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00500329 MOV ECX,EAX */
    s3_instruction(c, 0x0050032bu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0050032b MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0050032fu, 5u, 0xfff02f7ee8ull, 0x0ull);
    {   /* 0050032f CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x500334u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00500334u);
    s3_instruction(c, 0x00500334u, 3u, 0xb04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[0]));  /* 00500334 MOV dword ptr [EBP + -0x50],EAX */
    s3_instruction(c, 0x00500337u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00500337 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0050033au, 1u, 0x50ull, 0x0ull);
    {   /* 0050033a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050033bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0050033b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0050033eu, 5u, 0xfff1e1e4e8ull, 0x0ull);
    {   /* 0050033e CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x500343u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00500343u);
    s3_instruction(c, 0x00500343u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500343 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500345u, 5u, 0x80004002bfull, 0x0ull);
    c->r[7] = 0x80004002u;  /* 00500345 MOV EDI,0x80004002 */
    s3_instruction(c, 0x0050034au, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500356; }  /* 0050034a JGE 0x500356 */
    s3_instruction(c, 0x0050034cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0050034c CMP EAX,EDI */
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
    s3_instruction(c, 0x0050034eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00500356; }  /* 0050034e JE 0x500356 */
    s3_instruction(c, 0x00500350u, 1u, 0x50ull, 0x0ull);
    {   /* 00500350 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500351u, 5u, 0x55fa8ee8ull, 0x0ull);
    {   /* 00500351 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500356u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500356u);
L_00500356: ;
    s3_instruction(c, 0x00500356u, 6u, 0xfffffed4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed4u);  /* 00500356 LEA EAX,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x0050035cu, 1u, 0x50ull, 0x0ull);
    {   /* 0050035c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050035du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0050035d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00500361u, 5u, 0xfff025b7e8ull, 0x0ull);
    {   /* 00500361 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500366u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500366u);
    s3_instruction(c, 0x00500366u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500366 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500368u, 1u, 0x59ull, 0x0ull);
    {   /* 00500368 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500369u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500371; }  /* 00500369 JGE 0x500371 */
    s3_instruction(c, 0x0050036bu, 1u, 0x50ull, 0x0ull);
    {   /* 0050036b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050036cu, 5u, 0x55fa73e8ull, 0x0ull);
    {   /* 0050036c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500371u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500371u);
L_00500371: ;
    s3_instruction(c, 0x00500371u, 6u, 0xffffff04858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff04u);  /* 00500371 LEA EAX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00500377u, 1u, 0x50ull, 0x0ull);
    {   /* 00500377 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500378u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00500378 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0050037cu, 5u, 0xfff0259ce8ull, 0x0ull);
    {   /* 0050037c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500381u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500381u);
    s3_instruction(c, 0x00500381u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500381 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500383u, 1u, 0x59ull, 0x0ull);
    {   /* 00500383 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500384u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050038c; }  /* 00500384 JGE 0x50038c */
    s3_instruction(c, 0x00500386u, 1u, 0x50ull, 0x0ull);
    {   /* 00500386 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500387u, 5u, 0x55fa58e8ull, 0x0ull);
    {   /* 00500387 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50038cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050038cu);
L_0050038c: ;
    s3_instruction(c, 0x0050038cu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0050038c LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0050038fu, 1u, 0x50ull, 0x0ull);
    {   /* 0050038f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500390u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00500390 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00500394u, 5u, 0xfff02584e8ull, 0x0ull);
    {   /* 00500394 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500399u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500399u);
    s3_instruction(c, 0x00500399u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500399 CMP EAX,ESI */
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
    s3_instruction(c, 0x0050039bu, 1u, 0x59ull, 0x0ull);
    {   /* 0050039b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050039cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005003a4; }  /* 0050039c JGE 0x5003a4 */
    s3_instruction(c, 0x0050039eu, 1u, 0x50ull, 0x0ull);
    {   /* 0050039e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050039fu, 5u, 0x55fa40e8ull, 0x0ull);
    {   /* 0050039f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5003a4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005003a4u);
L_005003a4: ;
    s3_instruction(c, 0x005003a4u, 1u, 0x53ull, 0x0ull);
    {   /* 005003a4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003a5u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 005003a5 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x005003abu, 5u, 0xfff02bd5e8ull, 0x0ull);
    {   /* 005003ab CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5003b0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005003b0u);
    s3_instruction(c, 0x005003b0u, 1u, 0x53ull, 0x0ull);
    {   /* 005003b0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003b1u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 005003b1 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x005003b4u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 005003b4 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x005003b8u, 5u, 0xfff02bc8e8ull, 0x0ull);
    {   /* 005003b8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5003bdu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005003bdu);
    s3_instruction(c, 0x005003bdu, 1u, 0x56ull, 0x0ull);
    {   /* 005003bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003beu, 1u, 0x56ull, 0x0ull);
    {   /* 005003be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003bfu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 005003bf LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x005003c5u, 1u, 0x50ull, 0x0ull);
    {   /* 005003c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003c6u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 005003c6 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x005003c9u, 1u, 0x50ull, 0x0ull);
    {   /* 005003c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003cau, 1u, 0x51ull, 0x0ull);
    {   /* 005003ca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003cbu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005003cb MOV ECX,ESP */
    s3_instruction(c, 0x005003cdu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 005003cd MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x005003d0u, 5u, 0xaf35b868ull, 0x0ull);
    {   /* 005003d0 PUSH 0xaf35b8 */
        uint32_t v_ = 0xaf35b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003d5u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 005003d5 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x005003d9u, 5u, 0xfff02fa4e8ull, 0x0ull);
    {   /* 005003d9 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x5003deu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x005003deu);
    s3_instruction(c, 0x005003deu, 6u, 0xfffffec4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec4u);  /* 005003de LEA EAX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x005003e4u, 1u, 0x50ull, 0x0ull);
    {   /* 005003e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003e5u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 005003e5 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x005003e9u, 5u, 0xfff06084e8ull, 0x0ull);
    {   /* 005003e9 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x5003eeu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x005003eeu);
    s3_instruction(c, 0x005003eeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005003ee MOV ECX,EAX */
    s3_instruction(c, 0x005003f0u, 5u, 0xfff0228be8ull, 0x0ull);
    {   /* 005003f0 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x5003f5u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x005003f5u);
    s3_instruction(c, 0x005003f5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005003f5 MOV ECX,EAX */
    s3_instruction(c, 0x005003f7u, 5u, 0xfff03697e8ull, 0x0ull);
    {   /* 005003f7 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x5003fcu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x005003fcu);
    s3_instruction(c, 0x005003fcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005003fc MOV ECX,EAX */
    s3_instruction(c, 0x005003feu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 005003fe MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00500402u, 5u, 0xfff02eabe8ull, 0x0ull);
    {   /* 00500402 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x500407u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00500407u);
    s3_instruction(c, 0x00500407u, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 00500407 MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x0050040au, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0050040a LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0050040du, 1u, 0x50ull, 0x0ull);
    {   /* 0050040d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050040eu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0050040e LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00500411u, 5u, 0xfff1e111e8ull, 0x0ull);
    {   /* 00500411 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x500416u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00500416u);
    s3_instruction(c, 0x00500416u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500416 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500418u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500424; }  /* 00500418 JGE 0x500424 */
    s3_instruction(c, 0x0050041au, 2u, 0xc73bull, 0x0ull);
    {   /* 0050041a CMP EAX,EDI */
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
    s3_instruction(c, 0x0050041cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00500424; }  /* 0050041c JE 0x500424 */
    s3_instruction(c, 0x0050041eu, 1u, 0x50ull, 0x0ull);
    {   /* 0050041e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050041fu, 5u, 0x55f9c0e8ull, 0x0ull);
    {   /* 0050041f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500424u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500424u);
L_00500424: ;
    s3_instruction(c, 0x00500424u, 6u, 0xfffffec4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec4u);  /* 00500424 LEA EAX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x0050042au, 1u, 0x50ull, 0x0ull);
    {   /* 0050042a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050042bu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0050042b MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0050042fu, 5u, 0xfff024e9e8ull, 0x0ull);
    {   /* 0050042f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500434u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500434u);
    s3_instruction(c, 0x00500434u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500434 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500436u, 1u, 0x59ull, 0x0ull);
    {   /* 00500436 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500437u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050043f; }  /* 00500437 JGE 0x50043f */
    s3_instruction(c, 0x00500439u, 1u, 0x50ull, 0x0ull);
    {   /* 00500439 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050043au, 5u, 0x55f9a5e8ull, 0x0ull);
    {   /* 0050043a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50043fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050043fu);
L_0050043f: ;
    s3_instruction(c, 0x0050043fu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0050043f LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00500442u, 1u, 0x50ull, 0x0ull);
    {   /* 00500442 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500443u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00500443 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00500447u, 5u, 0xfff024d1e8ull, 0x0ull);
    {   /* 00500447 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50044cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050044cu);
    s3_instruction(c, 0x0050044cu, 2u, 0xc63bull, 0x0ull);
    {   /* 0050044c CMP EAX,ESI */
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
    s3_instruction(c, 0x0050044eu, 1u, 0x59ull, 0x0ull);
    {   /* 0050044e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050044fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500457; }  /* 0050044f JGE 0x500457 */
    s3_instruction(c, 0x00500451u, 1u, 0x50ull, 0x0ull);
    {   /* 00500451 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500452u, 5u, 0x55f98de8ull, 0x0ull);
    {   /* 00500452 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500457u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500457u);
L_00500457: ;
    s3_instruction(c, 0x00500457u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00500457 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0050045du, 1u, 0x50ull, 0x0ull);
    {   /* 0050045d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050045eu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0050045e MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00500462u, 5u, 0xfff024b6e8ull, 0x0ull);
    {   /* 00500462 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500467u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500467u);
    s3_instruction(c, 0x00500467u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500467 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500469u, 1u, 0x59ull, 0x0ull);
    {   /* 00500469 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050046au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500472; }  /* 0050046a JGE 0x500472 */
    s3_instruction(c, 0x0050046cu, 1u, 0x50ull, 0x0ull);
    {   /* 0050046c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050046du, 5u, 0x55f972e8ull, 0x0ull);
    {   /* 0050046d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500472u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500472u);
L_00500472: ;
    s3_instruction(c, 0x00500472u, 1u, 0x53ull, 0x0ull);
    {   /* 00500472 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500473u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00500473 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500476u, 5u, 0xfff02b0ae8ull, 0x0ull);
    {   /* 00500476 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x50047bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0050047bu);
    s3_instruction(c, 0x0050047bu, 1u, 0x53ull, 0x0ull);
    {   /* 0050047b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050047cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0050047c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0050047fu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0050047f MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00500483u, 5u, 0xfff02afde8ull, 0x0ull);
    {   /* 00500483 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x500488u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00500488u);
    s3_instruction(c, 0x00500488u, 1u, 0x56ull, 0x0ull);
    {   /* 00500488 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500489u, 1u, 0x56ull, 0x0ull);
    {   /* 00500489 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050048au, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0050048a LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0050048du, 1u, 0x50ull, 0x0ull);
    {   /* 0050048d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050048eu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0050048e LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00500491u, 1u, 0x50ull, 0x0ull);
    {   /* 00500491 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500492u, 1u, 0x51ull, 0x0ull);
    {   /* 00500492 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500493u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00500493 MOV ECX,ESP */
    s3_instruction(c, 0x00500495u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00500495 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00500498u, 5u, 0xaf357068ull, 0x0ull);
    {   /* 00500498 PUSH 0xaf3570 */
        uint32_t v_ = 0xaf3570u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050049du, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0050049d MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x005004a1u, 5u, 0xfff02edce8ull, 0x0ull);
    {   /* 005004a1 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x5004a6u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x005004a6u);
    s3_instruction(c, 0x005004a6u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 005004a6 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x005004acu, 1u, 0x50ull, 0x0ull);
    {   /* 005004ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005004adu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 005004ad MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x005004b1u, 5u, 0xfff05fbce8ull, 0x0ull);
    {   /* 005004b1 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x5004b6u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x005004b6u);
    s3_instruction(c, 0x005004b6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005004b6 MOV ECX,EAX */
    s3_instruction(c, 0x005004b8u, 5u, 0xfff021c3e8ull, 0x0ull);
    {   /* 005004b8 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x5004bdu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x005004bdu);
    s3_instruction(c, 0x005004bdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005004bd MOV ECX,EAX */
    s3_instruction(c, 0x005004bfu, 5u, 0xfff035cfe8ull, 0x0ull);
    {   /* 005004bf CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x5004c4u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x005004c4u);
    s3_instruction(c, 0x005004c4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005004c4 MOV ECX,EAX */
    s3_instruction(c, 0x005004c6u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 005004c6 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x005004cau, 5u, 0xfff02de3e8ull, 0x0ull);
    {   /* 005004ca CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5004cfu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x005004cfu);
    s3_instruction(c, 0x005004cfu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 005004cf MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x005004d2u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005004d2 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005004d5u, 1u, 0x50ull, 0x0ull);
    {   /* 005004d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005004d6u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 005004d6 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005004d9u, 5u, 0xfff1e049e8ull, 0x0ull);
    {   /* 005004d9 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x5004deu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x005004deu);
    s3_instruction(c, 0x005004deu, 2u, 0xc63bull, 0x0ull);
    {   /* 005004de CMP EAX,ESI */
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
    s3_instruction(c, 0x005004e0u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005004ec; }  /* 005004e0 JGE 0x5004ec */
    s3_instruction(c, 0x005004e2u, 2u, 0xc73bull, 0x0ull);
    {   /* 005004e2 CMP EAX,EDI */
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
    s3_instruction(c, 0x005004e4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005004ec; }  /* 005004e4 JE 0x5004ec */
    s3_instruction(c, 0x005004e6u, 1u, 0x50ull, 0x0ull);
    {   /* 005004e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005004e7u, 5u, 0x55f8f8e8ull, 0x0ull);
    {   /* 005004e7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5004ecu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005004ecu);
L_005004ec: ;
    s3_instruction(c, 0x005004ecu, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 005004ec LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x005004f2u, 1u, 0x50ull, 0x0ull);
    {   /* 005004f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005004f3u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 005004f3 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x005004f7u, 5u, 0xfff02421e8ull, 0x0ull);
    {   /* 005004f7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5004fcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005004fcu);
    s3_instruction(c, 0x005004fcu, 2u, 0xc63bull, 0x0ull);
    {   /* 005004fc CMP EAX,ESI */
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
    s3_instruction(c, 0x005004feu, 1u, 0x59ull, 0x0ull);
    {   /* 005004fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005004ffu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500507; }  /* 005004ff JGE 0x500507 */
    s3_instruction(c, 0x00500501u, 1u, 0x50ull, 0x0ull);
    {   /* 00500501 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500502u, 5u, 0x55f8dde8ull, 0x0ull);
    {   /* 00500502 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500507u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500507u);
L_00500507: ;
    s3_instruction(c, 0x00500507u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00500507 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0050050au, 1u, 0x50ull, 0x0ull);
    {   /* 0050050a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050050bu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0050050b MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0050050fu, 5u, 0xfff02409e8ull, 0x0ull);
    {   /* 0050050f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500514u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500514u);
    s3_instruction(c, 0x00500514u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500514 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500516u, 1u, 0x59ull, 0x0ull);
    {   /* 00500516 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500517u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050051f; }  /* 00500517 JGE 0x50051f */
    s3_instruction(c, 0x00500519u, 1u, 0x50ull, 0x0ull);
    {   /* 00500519 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050051au, 5u, 0x55f8c5e8ull, 0x0ull);
    {   /* 0050051a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50051fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050051fu);
L_0050051f: ;
    s3_instruction(c, 0x0050051fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0050051f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00500523u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00500523 LEA EAX,dword ptr [EBP + -0x2c] */
L_00500526: ;
    s3_instruction(c, 0x00500526u, 1u, 0x50ull, 0x0ull);
    {   /* 00500526 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500527u, 5u, 0xfff023f1e8ull, 0x0ull);
    {   /* 00500527 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50052cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050052cu);
    s3_instruction(c, 0x0050052cu, 2u, 0xc63bull, 0x0ull);
    {   /* 0050052c CMP EAX,ESI */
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
    s3_instruction(c, 0x0050052eu, 1u, 0x59ull, 0x0ull);
    {   /* 0050052e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050052fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500537; }  /* 0050052f JGE 0x500537 */
    s3_instruction(c, 0x00500531u, 1u, 0x50ull, 0x0ull);
    {   /* 00500531 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500532u, 5u, 0x55f8ade8ull, 0x0ull);
    {   /* 00500532 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500537u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500537u);
L_00500537: ;
    s3_instruction(c, 0x00500537u, 1u, 0x53ull, 0x0ull);
    {   /* 00500537 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500538u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00500538 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0050053bu, 5u, 0xfff02a45e8ull, 0x0ull);
    {   /* 0050053b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x500540u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00500540u);
    s3_instruction(c, 0x00500540u, 1u, 0x53ull, 0x0ull);
    {   /* 00500540 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500541u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00500541 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500544u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 00500544 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00500548u, 5u, 0xfff02a38e8ull, 0x0ull);
    {   /* 00500548 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x50054du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0050054du);
    s3_instruction(c, 0x0050054du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0050054d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00500550u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500550 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500552u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00500552 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00500556u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00500565; }  /* 00500556 JNE 0x500565 */
    s3_instruction(c, 0x00500558u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00500558 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050055du, 5u, 0x55f882e8ull, 0x0ull);
    {   /* 0050055d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500562u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500562u);
    s3_instruction(c, 0x00500562u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00500562 MOV EAX,dword ptr [EBP + -0x14] */
L_00500565: ;
    s3_instruction(c, 0x00500565u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00500565 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00500568u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00500568 MOV EDI,ESP */
    s3_instruction(c, 0x0050056au, 3u, 0xb4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb4u);  /* 0050056a LEA ESI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0050056du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050056d MOVSD */
    s3_instruction(c, 0x0050056eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050056e MOVSD */
    s3_instruction(c, 0x0050056fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0050056f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00500571u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500571 MOVSD */
    s3_instruction(c, 0x00500572u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500572 MOVSD */
    s3_instruction(c, 0x00500573u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00500573 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00500576u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00500576 MOV EDI,ESP */
    s3_instruction(c, 0x00500578u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 00500578 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0050057bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050057b MOVSD */
    s3_instruction(c, 0x0050057cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050057c MOVSD */
    s3_instruction(c, 0x0050057du, 2u, 0xc6aull, 0x0ull);
    {   /* 0050057d PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050057fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050057f MOVSD */
    s3_instruction(c, 0x00500580u, 2u, 0x486aull, 0x0ull);
    {   /* 00500580 PUSH 0x48 */
        uint32_t v_ = 0x48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500582u, 1u, 0x50ull, 0x0ull);
    {   /* 00500582 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500583u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00500583 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00500586u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500586 MOVSD */
    s3_instruction(c, 0x00500587u, 3u, 0x2c51ffull, 0x0ull);
    {   /* 00500587 CALL dword ptr [ECX + 0x2c] */
        uint32_t t_ = rd32((c->r[1] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x50058au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0050058au);
    s3_instruction(c, 0x0050058au, 2u, 0xc085ull, 0x0ull);
    {   /* 0050058a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050058cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050059c; }  /* 0050058c JGE 0x50059c */
    s3_instruction(c, 0x0050058eu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0050058e PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500593u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00500593 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500596u, 1u, 0x50ull, 0x0ull);
    {   /* 00500596 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500597u, 5u, 0x55f856e8ull, 0x0ull);
    {   /* 00500597 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x50059cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0050059cu);
L_0050059c: ;
    s3_instruction(c, 0x0050059cu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0050059c LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0050059fu, 1u, 0x50ull, 0x0ull);
    {   /* 0050059f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005a0u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 005005a0 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x005005a4u, 5u, 0xfff02374e8ull, 0x0ull);
    {   /* 005005a4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5005a9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005005a9u);
    s3_instruction(c, 0x005005a9u, 2u, 0xc085ull, 0x0ull);
    {   /* 005005a9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005005abu, 1u, 0x59ull, 0x0ull);
    {   /* 005005ab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005005acu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005005b4; }  /* 005005ac JGE 0x5005b4 */
    s3_instruction(c, 0x005005aeu, 1u, 0x50ull, 0x0ull);
    {   /* 005005ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005afu, 5u, 0x55f830e8ull, 0x0ull);
    {   /* 005005af CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5005b4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005005b4u);
L_005005b4: ;
    s3_instruction(c, 0x005005b4u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 005005b4 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x005005b7u, 1u, 0x50ull, 0x0ull);
    {   /* 005005b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005b8u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005005b8 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005005bcu, 5u, 0xfff0235ce8ull, 0x0ull);
    {   /* 005005bc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5005c1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005005c1u);
    s3_instruction(c, 0x005005c1u, 2u, 0xc085ull, 0x0ull);
    {   /* 005005c1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005005c3u, 1u, 0x59ull, 0x0ull);
    {   /* 005005c3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005005c4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005005cc; }  /* 005005c4 JGE 0x5005cc */
    s3_instruction(c, 0x005005c6u, 1u, 0x50ull, 0x0ull);
    {   /* 005005c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005c7u, 5u, 0x55f818e8ull, 0x0ull);
    {   /* 005005c7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5005ccu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005005ccu);
L_005005cc: ;
    s3_instruction(c, 0x005005ccu, 2u, 0x36aull, 0x0ull);
    {   /* 005005cc PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005ceu, 5u, 0xff68ull, 0x0ull);
    {   /* 005005ce PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005d3u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 005005d3 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005005d6u, 5u, 0xfff029d0e8ull, 0x0ull);
    {   /* 005005d6 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x5005dbu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x005005dbu);
    s3_instruction(c, 0x005005dbu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005005db MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005005deu, 2u, 0xc085ull, 0x0ull);
    {   /* 005005de TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005005e0u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 005005e0 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x005005e4u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005005f3; }  /* 005005e4 JNE 0x5005f3 */
    s3_instruction(c, 0x005005e6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005005e6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005ebu, 5u, 0x55f7f4e8ull, 0x0ull);
    {   /* 005005eb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5005f0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005005f0u);
    s3_instruction(c, 0x005005f0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005005f0 MOV EAX,dword ptr [EBP + -0x14] */
L_005005f3: ;
    s3_instruction(c, 0x005005f3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005005f3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005005f5u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005005f5 SUB ESP,0x10 */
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
    s3_instruction(c, 0x005005f8u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005005f8 MOV EDI,ESP */
    s3_instruction(c, 0x005005fau, 3u, 0xd075ffull, 0x0ull);
    {   /* 005005fa PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005fdu, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 005005fd LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500600u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500600 MOVSD */
    s3_instruction(c, 0x00500601u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500601 MOVSD */
    s3_instruction(c, 0x00500602u, 2u, 0x6aull, 0x0ull);
    {   /* 00500602 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500604u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500604 MOVSD */
    s3_instruction(c, 0x00500605u, 2u, 0x6aull, 0x0ull);
    {   /* 00500605 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500607u, 1u, 0x50ull, 0x0ull);
    {   /* 00500607 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500608u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00500608 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0050060bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050060b MOVSD */
    s3_instruction(c, 0x0050060cu, 6u, 0x8091ffull, 0x0ull);
    {   /* 0050060c CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x500612u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00500612u);
    s3_instruction(c, 0x00500612u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500612 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500614u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500624; }  /* 00500614 JGE 0x500624 */
    s3_instruction(c, 0x00500616u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00500616 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050061bu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0050061b PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050061eu, 1u, 0x50ull, 0x0ull);
    {   /* 0050061e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050061fu, 5u, 0x55f7cee8ull, 0x0ull);
    {   /* 0050061f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x500624u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00500624u);
L_00500624: ;
    s3_instruction(c, 0x00500624u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00500624 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500627u, 1u, 0x50ull, 0x0ull);
    {   /* 00500627 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500628u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00500628 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0050062cu, 5u, 0xfff022ece8ull, 0x0ull);
    {   /* 0050062c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500631u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500631u);
    s3_instruction(c, 0x00500631u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500631 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500633u, 1u, 0x59ull, 0x0ull);
    {   /* 00500633 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500634u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050063c; }  /* 00500634 JGE 0x50063c */
    s3_instruction(c, 0x00500636u, 1u, 0x50ull, 0x0ull);
    {   /* 00500636 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500637u, 5u, 0x55f7a8e8ull, 0x0ull);
    {   /* 00500637 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50063cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050063cu);
L_0050063c: ;
    s3_instruction(c, 0x0050063cu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 0050063c MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0050063fu, 2u, 0x26aull, 0x0ull);
    {   /* 0050063f PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500641u, 1u, 0x58ull, 0x0ull);
    {   /* 00500641 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00500642u, 6u, 0xd48139ull, 0x0ull);
    {   /* 00500642 CMP dword ptr [ECX + 0xd4],EAX */
        uint32_t ad_ = (c->r[1] + 0xd4u);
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
    s3_instruction(c, 0x00500648u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00500648 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0050064bu, 6u, 0x868c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_005006d7; }  /* 0050064b JL 0x5006d7 */
L_00500651: ;
    s3_instruction(c, 0x00500651u, 2u, 0x36aull, 0x0ull);
    {   /* 00500651 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500653u, 5u, 0xff68ull, 0x0ull);
    {   /* 00500653 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500658u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00500658 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0050065bu, 5u, 0xfff0294be8ull, 0x0ull);
    {   /* 0050065b CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x500660u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00500660u);
    s3_instruction(c, 0x00500660u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00500660 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00500663u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500663 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500665u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00500665 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00500669u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00500678; }  /* 00500669 JNE 0x500678 */
    s3_instruction(c, 0x0050066bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0050066b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500670u, 5u, 0x55f76fe8ull, 0x0ull);
    {   /* 00500670 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500675u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500675u);
    s3_instruction(c, 0x00500675u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00500675 MOV EAX,dword ptr [EBP + -0x14] */
L_00500678: ;
    s3_instruction(c, 0x00500678u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00500678 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0050067au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0050067a SUB ESP,0x10 */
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
    s3_instruction(c, 0x0050067du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0050067d MOV EDI,ESP */
    s3_instruction(c, 0x0050067fu, 3u, 0xc875ffull, 0x0ull);
    {   /* 0050067f PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500682u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 00500682 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500685u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500685 MOVSD */
    s3_instruction(c, 0x00500686u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500686 MOVSD */
    s3_instruction(c, 0x00500687u, 2u, 0x26aull, 0x0ull);
    {   /* 00500687 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500689u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00500689 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050068cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050068c MOVSD */
    s3_instruction(c, 0x0050068du, 1u, 0x50ull, 0x0ull);
    {   /* 0050068d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050068eu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0050068e MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00500691u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500691 MOVSD */
    s3_instruction(c, 0x00500692u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00500692 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x500698u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00500698u);
    s3_instruction(c, 0x00500698u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500698 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050069au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005006aa; }  /* 0050069a JGE 0x5006aa */
    s3_instruction(c, 0x0050069cu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0050069c PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006a1u, 3u, 0xf075ffull, 0x0ull);
    {   /* 005006a1 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006a4u, 1u, 0x50ull, 0x0ull);
    {   /* 005006a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006a5u, 5u, 0x55f748e8ull, 0x0ull);
    {   /* 005006a5 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5006aau);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005006aau);
L_005006aa: ;
    s3_instruction(c, 0x005006aau, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 005006aa LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005006adu, 1u, 0x50ull, 0x0ull);
    {   /* 005006ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006aeu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005006ae MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005006b2u, 5u, 0xfff02266e8ull, 0x0ull);
    {   /* 005006b2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5006b7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005006b7u);
    s3_instruction(c, 0x005006b7u, 2u, 0xc085ull, 0x0ull);
    {   /* 005006b7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005006b9u, 1u, 0x59ull, 0x0ull);
    {   /* 005006b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005006bau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005006c2; }  /* 005006ba JGE 0x5006c2 */
    s3_instruction(c, 0x005006bcu, 1u, 0x50ull, 0x0ull);
    {   /* 005006bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006bdu, 5u, 0x55f722e8ull, 0x0ull);
    {   /* 005006bd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5006c2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005006c2u);
L_005006c2: ;
    s3_instruction(c, 0x005006c2u, 3u, 0xe845ffull, 0x0ull);
    {   /* 005006c2 INC dword ptr [EBP + -0x18] */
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
    s3_instruction(c, 0x005006c5u, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 005006c5 MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005006c8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 005006c8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005006cbu, 6u, 0xd4883bull, 0x0ull);
    {   /* 005006cb CMP ECX,dword ptr [EAX + 0xd4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xd4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005006d1u, 6u, 0xffffff7a8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00500651; }  /* 005006d1 JLE 0x500651 */
L_005006d7: ;
    s3_instruction(c, 0x005006d7u, 2u, 0x36aull, 0x0ull);
    {   /* 005006d7 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006d9u, 5u, 0xff68ull, 0x0ull);
    {   /* 005006d9 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006deu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 005006de LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005006e1u, 5u, 0xfff028c5e8ull, 0x0ull);
    {   /* 005006e1 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x5006e6u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x005006e6u);
    s3_instruction(c, 0x005006e6u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005006e6 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005006e9u, 2u, 0xc085ull, 0x0ull);
    {   /* 005006e9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005006ebu, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 005006eb MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x005006efu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005006fe; }  /* 005006ef JNE 0x5006fe */
    s3_instruction(c, 0x005006f1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005006f1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006f6u, 5u, 0x55f6e9e8ull, 0x0ull);
    {   /* 005006f6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5006fbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005006fbu);
    s3_instruction(c, 0x005006fbu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005006fb MOV EAX,dword ptr [EBP + -0x14] */
L_005006fe: ;
    s3_instruction(c, 0x005006feu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005006fe MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00500700u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00500700 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00500703u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00500703 MOV EDI,ESP */
    s3_instruction(c, 0x00500705u, 3u, 0xcc75ffull, 0x0ull);
    {   /* 00500705 PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500708u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 00500708 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0050070bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050070b MOVSD */
    s3_instruction(c, 0x0050070cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050070c MOVSD */
    s3_instruction(c, 0x0050070du, 2u, 0x6aull, 0x0ull);
    {   /* 0050070d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050070fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050070f MOVSD */
    s3_instruction(c, 0x00500710u, 2u, 0x6aull, 0x0ull);
    {   /* 00500710 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500712u, 1u, 0x50ull, 0x0ull);
    {   /* 00500712 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500713u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00500713 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00500716u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500716 MOVSD */
    s3_instruction(c, 0x00500717u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00500717 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x50071du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0050071du);
    s3_instruction(c, 0x0050071du, 2u, 0xc085ull, 0x0ull);
    {   /* 0050071d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050071fu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050072f; }  /* 0050071f JGE 0x50072f */
    s3_instruction(c, 0x00500721u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00500721 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500726u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00500726 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500729u, 1u, 0x50ull, 0x0ull);
    {   /* 00500729 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050072au, 5u, 0x55f6c3e8ull, 0x0ull);
    {   /* 0050072a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x50072fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0050072fu);
L_0050072f: ;
    s3_instruction(c, 0x0050072fu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0050072f LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500732u, 1u, 0x50ull, 0x0ull);
    {   /* 00500732 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500733u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00500733 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00500737u, 5u, 0xfff021e1e8ull, 0x0ull);
    {   /* 00500737 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50073cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050073cu);
    s3_instruction(c, 0x0050073cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0050073c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050073eu, 1u, 0x59ull, 0x0ull);
    {   /* 0050073e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050073fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500747; }  /* 0050073f JGE 0x500747 */
    s3_instruction(c, 0x00500741u, 1u, 0x50ull, 0x0ull);
    {   /* 00500741 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500742u, 5u, 0x55f69de8ull, 0x0ull);
    {   /* 00500742 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500747u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500747u);
L_00500747: ;
    s3_instruction(c, 0x00500747u, 2u, 0x36aull, 0x0ull);
    {   /* 00500747 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500749u, 2u, 0xfe6aull, 0x0ull);
    {   /* 00500749 PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050074bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0050074b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0050074eu, 5u, 0xfff02858e8ull, 0x0ull);
    {   /* 0050074e CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x500753u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00500753u);
    s3_instruction(c, 0x00500753u, 3u, 0xc4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffc4u));  /* 00500753 MOV ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00500756u, 7u, 0xd0be83ull, 0x0ull);
    {   /* 00500756 CMP dword ptr [ESI + 0xd0],0x0 */
        uint32_t ad_ = (c->r[6] + 0xd0u);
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
    s3_instruction(c, 0x0050075du, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0050075d MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00500761u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0050076d; }  /* 00500761 JNE 0x50076d */
    s3_instruction(c, 0x00500763u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00500763 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500768u, 5u, 0x55f677e8ull, 0x0ull);
    {   /* 00500768 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50076du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050076du);
L_0050076d: ;
    s3_instruction(c, 0x0050076du, 6u, 0xd08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xd0u));  /* 0050076d MOV ECX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x00500773u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00500773 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500776u, 1u, 0x50ull, 0x0ull);
    {   /* 00500776 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500777u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00500777 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0050077au, 1u, 0x50ull, 0x0ull);
    {   /* 0050077a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050077bu, 5u, 0xfff13c7be8ull, 0x0ull);
    {   /* 0050077b CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x500780u);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x00500780u);
    s3_instruction(c, 0x00500780u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00500780 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00500783u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500783 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500785u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050078d; }  /* 00500785 JE 0x50078d */
    s3_instruction(c, 0x00500787u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00500787 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00500789u, 1u, 0x50ull, 0x0ull);
    {   /* 00500789 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050078au, 3u, 0x851ffull, 0x0ull);
    {   /* 0050078a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x50078du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0050078du);
L_0050078d: ;
    s3_instruction(c, 0x0050078du, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0050078d LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500790u, 1u, 0x50ull, 0x0ull);
    {   /* 00500790 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500791u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00500791 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00500795u, 5u, 0xfff02183e8ull, 0x0ull);
    {   /* 00500795 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50079au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050079au);
    s3_instruction(c, 0x0050079au, 2u, 0xc085ull, 0x0ull);
    {   /* 0050079a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050079cu, 1u, 0x59ull, 0x0ull);
    {   /* 0050079c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050079du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005007a5; }  /* 0050079d JGE 0x5007a5 */
    s3_instruction(c, 0x0050079fu, 1u, 0x50ull, 0x0ull);
    {   /* 0050079f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005007a0u, 5u, 0x55f63fe8ull, 0x0ull);
    {   /* 005007a0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5007a5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005007a5u);
L_005007a5: ;
    s3_instruction(c, 0x005007a5u, 1u, 0x53ull, 0x0ull);
    {   /* 005007a5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005007a6u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 005007a6 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005007a9u, 5u, 0xfff027d7e8ull, 0x0ull);
    {   /* 005007a9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5007aeu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005007aeu);
    s3_instruction(c, 0x005007aeu, 1u, 0x53ull, 0x0ull);
    {   /* 005007ae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005007afu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 005007af LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x005007b2u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 005007b2 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x005007b6u, 5u, 0xfff027cae8ull, 0x0ull);
    {   /* 005007b6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5007bbu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005007bbu);
    s3_instruction(c, 0x005007bbu, 1u, 0x53ull, 0x0ull);
    {   /* 005007bb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005007bcu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 005007bc LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x005007c2u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 005007c2 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x005007c6u, 5u, 0xfff027bae8ull, 0x0ull);
    {   /* 005007c6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5007cbu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005007cbu);
    s3_instruction(c, 0x005007cbu, 1u, 0x53ull, 0x0ull);
    {   /* 005007cb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005007ccu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 005007cc LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x005007cfu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 005007cf MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x005007d3u, 5u, 0xfff027ade8ull, 0x0ull);
    {   /* 005007d3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5007d8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005007d8u);
    s3_instruction(c, 0x005007d8u, 1u, 0x53ull, 0x0ull);
    {   /* 005007d8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005007d9u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 005007d9 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005007dcu, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 005007dc MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x005007e0u, 5u, 0xfff027a0e8ull, 0x0ull);
    {   /* 005007e0 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5007e5u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005007e5u);
    s3_instruction(c, 0x005007e5u, 7u, 0xd0be83ull, 0x0ull);
    {   /* 005007e5 CMP dword ptr [ESI + 0xd0],0x0 */
        uint32_t ad_ = (c->r[6] + 0xd0u);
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
    s3_instruction(c, 0x005007ecu, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 005007ec MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x005007f0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005007fc; }  /* 005007f0 JNE 0x5007fc */
    s3_instruction(c, 0x005007f2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005007f2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005007f7u, 5u, 0x55f5e8e8ull, 0x0ull);
    {   /* 005007f7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5007fcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005007fcu);
L_005007fc: ;
    s3_instruction(c, 0x005007fcu, 6u, 0xd08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xd0u));  /* 005007fc MOV ECX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x00500802u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00500802 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00500805u, 1u, 0x50ull, 0x0ull);
    {   /* 00500805 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500806u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00500806 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00500809u, 1u, 0x50ull, 0x0ull);
    {   /* 00500809 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050080au, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 0050080a LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00500810u, 1u, 0x50ull, 0x0ull);
    {   /* 00500810 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500811u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00500811 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00500814u, 1u, 0x50ull, 0x0ull);
    {   /* 00500814 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500815u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00500815 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500818u, 1u, 0x50ull, 0x0ull);
    {   /* 00500818 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500819u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00500819 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050081cu, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 0050081c LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00500822u, 1u, 0x50ull, 0x0ull);
    {   /* 00500822 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500823u, 5u, 0xfff26383e8ull, 0x0ull);
    {   /* 00500823 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x500828u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x00500828u);
    s3_instruction(c, 0x00500828u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 00500828 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x0050082eu, 1u, 0x50ull, 0x0ull);
    {   /* 0050082e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050082fu, 5u, 0xfff020e9e8ull, 0x0ull);
    {   /* 0050082f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500834u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500834u);
    s3_instruction(c, 0x00500834u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500834 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500836u, 1u, 0x59ull, 0x0ull);
    {   /* 00500836 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500837u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050083f; }  /* 00500837 JGE 0x50083f */
    s3_instruction(c, 0x00500839u, 1u, 0x50ull, 0x0ull);
    {   /* 00500839 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050083au, 5u, 0x55f5a5e8ull, 0x0ull);
    {   /* 0050083a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50083fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050083fu);
L_0050083f: ;
    s3_instruction(c, 0x0050083fu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0050083f LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500842u, 1u, 0x50ull, 0x0ull);
    {   /* 00500842 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500843u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00500843 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00500847u, 5u, 0xfff020d1e8ull, 0x0ull);
    {   /* 00500847 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50084cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050084cu);
    s3_instruction(c, 0x0050084cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0050084c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050084eu, 1u, 0x59ull, 0x0ull);
    {   /* 0050084e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050084fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500857; }  /* 0050084f JGE 0x500857 */
    s3_instruction(c, 0x00500851u, 1u, 0x50ull, 0x0ull);
    {   /* 00500851 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500852u, 5u, 0x55f58de8ull, 0x0ull);
    {   /* 00500852 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500857u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500857u);
L_00500857: ;
    s3_instruction(c, 0x00500857u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00500857 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0050085au, 1u, 0x50ull, 0x0ull);
    {   /* 0050085a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050085bu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 0050085b MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x0050085fu, 5u, 0xfff020b9e8ull, 0x0ull);
    {   /* 0050085f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500864u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500864u);
    s3_instruction(c, 0x00500864u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500864 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500866u, 1u, 0x59ull, 0x0ull);
    {   /* 00500866 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500867u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050086f; }  /* 00500867 JGE 0x50086f */
    s3_instruction(c, 0x00500869u, 1u, 0x50ull, 0x0ull);
    {   /* 00500869 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050086au, 5u, 0x55f575e8ull, 0x0ull);
    {   /* 0050086a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50086fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050086fu);
L_0050086f: ;
    s3_instruction(c, 0x0050086fu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 0050086f LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00500875u, 1u, 0x50ull, 0x0ull);
    {   /* 00500875 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500876u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00500876 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x0050087au, 5u, 0xfff0209ee8ull, 0x0ull);
    {   /* 0050087a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50087fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050087fu);
    s3_instruction(c, 0x0050087fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0050087f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500881u, 1u, 0x59ull, 0x0ull);
    {   /* 00500881 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500882u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050088a; }  /* 00500882 JGE 0x50088a */
    s3_instruction(c, 0x00500884u, 1u, 0x50ull, 0x0ull);
    {   /* 00500884 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500885u, 5u, 0x55f55ae8ull, 0x0ull);
    {   /* 00500885 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50088au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050088au);
L_0050088a: ;
    s3_instruction(c, 0x0050088au, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0050088a LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0050088du, 1u, 0x50ull, 0x0ull);
    {   /* 0050088d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050088eu, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 0050088e MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x00500892u, 5u, 0xfff02086e8ull, 0x0ull);
    {   /* 00500892 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500897u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500897u);
    s3_instruction(c, 0x00500897u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500897 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500899u, 1u, 0x59ull, 0x0ull);
    {   /* 00500899 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050089au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005008a2; }  /* 0050089a JGE 0x5008a2 */
    s3_instruction(c, 0x0050089cu, 1u, 0x50ull, 0x0ull);
    {   /* 0050089c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050089du, 5u, 0x55f542e8ull, 0x0ull);
    {   /* 0050089d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5008a2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005008a2u);
L_005008a2: ;
    s3_instruction(c, 0x005008a2u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 005008a2 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005008a5u, 1u, 0x50ull, 0x0ull);
    {   /* 005008a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005008a6u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005008a6 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005008aau, 5u, 0xfff0206ee8ull, 0x0ull);
    {   /* 005008aa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5008afu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005008afu);
    s3_instruction(c, 0x005008afu, 2u, 0xc085ull, 0x0ull);
    {   /* 005008af TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005008b1u, 1u, 0x59ull, 0x0ull);
    {   /* 005008b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005008b2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005008ba; }  /* 005008b2 JGE 0x5008ba */
    s3_instruction(c, 0x005008b4u, 1u, 0x50ull, 0x0ull);
    {   /* 005008b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005008b5u, 5u, 0x55f52ae8ull, 0x0ull);
    {   /* 005008b5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5008bau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005008bau);
L_005008ba: ;
    s3_instruction(c, 0x005008bau, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 005008ba MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005008bdu, 2u, 0xc085ull, 0x0ull);
    {   /* 005008bd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005008bfu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005008bf MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005008c3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005008cb; }  /* 005008c3 JE 0x5008cb */
    s3_instruction(c, 0x005008c5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005008c5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005008c7u, 1u, 0x50ull, 0x0ull);
    {   /* 005008c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005008c8u, 3u, 0x851ffull, 0x0ull);
    {   /* 005008c8 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5008cbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005008cbu);
L_005008cb: ;
    s3_instruction(c, 0x005008cbu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 005008cb MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005008ceu, 2u, 0xc085ull, 0x0ull);
    {   /* 005008ce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005008d0u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005008d0 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005008d4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005008dc; }  /* 005008d4 JE 0x5008dc */
    s3_instruction(c, 0x005008d6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005008d6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005008d8u, 1u, 0x50ull, 0x0ull);
    {   /* 005008d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005008d9u, 3u, 0x851ffull, 0x0ull);
    {   /* 005008d9 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5008dcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005008dcu);
L_005008dc: ;
    s3_instruction(c, 0x005008dcu, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 005008dc MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005008dfu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005008df AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005008e3u, 2u, 0xc085ull, 0x0ull);
    {   /* 005008e3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005008e5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005008ed; }  /* 005008e5 JE 0x5008ed */
    s3_instruction(c, 0x005008e7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005008e7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005008e9u, 1u, 0x50ull, 0x0ull);
    {   /* 005008e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005008eau, 3u, 0x851ffull, 0x0ull);
    {   /* 005008ea CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5008edu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005008edu);
L_005008ed: ;
    s3_instruction(c, 0x005008edu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005008ed MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005008f0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005008f0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005008f4u, 2u, 0xc085ull, 0x0ull);
    {   /* 005008f4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005008f6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005008fe; }  /* 005008f6 JE 0x5008fe */
    s3_instruction(c, 0x005008f8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005008f8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005008fau, 1u, 0x50ull, 0x0ull);
    {   /* 005008fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005008fbu, 3u, 0x851ffull, 0x0ull);
    {   /* 005008fb CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5008feu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005008feu);
L_005008fe: ;
    s3_instruction(c, 0x005008feu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005008fe MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00500901u, 1u, 0x5full, 0x0ull);
    {   /* 00500901 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00500902u, 1u, 0x5eull, 0x0ull);
    {   /* 00500902 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00500903u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00500903 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0050090au, 1u, 0x5bull, 0x0ull);
    {   /* 0050090a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0050090bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0050090b LEAVE */
    s3_instruction(c, 0x0050090cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050090c RET */
}
