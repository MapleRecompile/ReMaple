#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007b8e69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b8e69u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 007b8e69 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x007b8e6du, 1u, 0x53ull, 0x0ull);
    {   /* 007b8e6d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b8e6eu, 6u, 0x15180c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x15180u);  /* 007b8e6e IMUL EAX,EAX,0x15180 */
    s3_instruction(c, 0x007b8e74u, 1u, 0x56ull, 0x0ull);
    {   /* 007b8e74 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b8e75u, 1u, 0x57ull, 0x0ull);
    {   /* 007b8e75 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b8e76u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007b8e76 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b8e78u, 1u, 0x53ull, 0x0ull);
    {   /* 007b8e78 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b8e79u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007b8e79 CDQ */
    s3_instruction(c, 0x007b8e7au, 5u, 0x98968068ull, 0x0ull);
    {   /* 007b8e7a PUSH 0x989680 */
        uint32_t v_ = 0x989680u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b8e7fu, 1u, 0x52ull, 0x0ull);
    {   /* 007b8e7f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b8e80u, 1u, 0x50ull, 0x0ull);
    {   /* 007b8e80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b8e81u, 5u, 0x2a9aaae8ull, 0x0ull);
    {   /* 007b8e81 CALL 0xa62930 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b8e86u);
        recomp_call(c, 0xa62930u);
    }
    s3_verify_return(c, 0x007b8e86u);
    s3_instruction(c, 0x007b8e86u, 2u, 0x16aull, 0x0ull);
    {   /* 007b8e86 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b8e88u, 1u, 0x53ull, 0x0ull);
    {   /* 007b8e88 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b8e89u, 1u, 0x53ull, 0x0ull);
    {   /* 007b8e89 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b8e8au, 4u, 0x1c245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x1cu));  /* 007b8e8a MOV EBX,dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x007b8e8eu, 3u, 0x473ffull, 0x0ull);
    {   /* 007b8e8e PUSH dword ptr [EBX + 0x4] */
        uint32_t v_ = rd32((c->r[3] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b8e91u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007b8e91 MOV ESI,EAX */
    s3_instruction(c, 0x007b8e93u, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 007b8e93 MOV EDI,EDX */
    s3_instruction(c, 0x007b8e95u, 5u, 0x2a9a96e8ull, 0x0ull);
    {   /* 007b8e95 CALL 0xa62930 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b8e9au);
        recomp_call(c, 0xa62930u);
    }
    s3_verify_return(c, 0x007b8e9au);
    s3_instruction(c, 0x007b8e9au, 2u, 0xf003ull, 0x0ull);
    {   /* 007b8e9a ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x007b8e9cu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 007b8e9c MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x007b8e9eu, 2u, 0xfa13ull, 0x0ull);
    {   /* 007b8e9e ADC EDI,EDX */
        uint32_t a_ = c->r[7], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b8ea0u, 2u, 0xc933ull, 0x0ull);
    {   /* 007b8ea0 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b8ea2u, 2u, 0xf003ull, 0x0ull);
    {   /* 007b8ea2 ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x007b8ea4u, 2u, 0xf913ull, 0x0ull);
    {   /* 007b8ea4 ADC EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b8ea6u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 007b8ea6 MOV EDX,EDI */
    s3_instruction(c, 0x007b8ea8u, 1u, 0x5full, 0x0ull);
    {   /* 007b8ea8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007b8ea9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007b8ea9 MOV EAX,ESI */
    s3_instruction(c, 0x007b8eabu, 1u, 0x5eull, 0x0ull);
    {   /* 007b8eab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007b8eacu, 1u, 0x5bull, 0x0ull);
    {   /* 007b8eac POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007b8eadu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007b8ead RET */
}
