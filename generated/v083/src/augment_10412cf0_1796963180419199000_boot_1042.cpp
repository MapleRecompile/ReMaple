#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_10420190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10420190u, 1u, 0x55ull, 0x0ull);
    {   /* 10420190 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10420191u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10420191 MOV EBP,ESP */
    s3_instruction(c, 0x10420193u, 1u, 0x51ull, 0x0ull);
    {   /* 10420193 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10420194u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10420194 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10420197u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10420197 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042019au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042019a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042019du, 3u, 0x8518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x8u));  /* 1042019d MOV EDX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x104201a0u, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 104201a0 MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x104201a3u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104201a3 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104201a6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104201a6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104201a9u, 3u, 0xc518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0xcu));  /* 104201a9 MOV EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x104201acu, 3u, 0xc5089ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[2]));  /* 104201ac MOV dword ptr [EAX + 0xc],EDX */
    s3_instruction(c, 0x104201afu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104201af MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104201b2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104201b2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104201b5u, 3u, 0x10518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 104201b5 MOV EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x104201b8u, 3u, 0x105089ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[2]));  /* 104201b8 MOV dword ptr [EAX + 0x10],EDX */
    s3_instruction(c, 0x104201bbu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104201bb MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104201beu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104201be MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104201c1u, 3u, 0x14518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x14u));  /* 104201c1 MOV EDX,dword ptr [ECX + 0x14] */
    s3_instruction(c, 0x104201c4u, 3u, 0x145089ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[2]));  /* 104201c4 MOV dword ptr [EAX + 0x14],EDX */
    s3_instruction(c, 0x104201c7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104201c7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104201cau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104201ca MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104201cdu, 3u, 0x18518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x18u));  /* 104201cd MOV EDX,dword ptr [ECX + 0x18] */
    s3_instruction(c, 0x104201d0u, 3u, 0x185089ull, 0x0ull);
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[2]));  /* 104201d0 MOV dword ptr [EAX + 0x18],EDX */
    s3_instruction(c, 0x104201d3u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104201d3 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104201d6u, 3u, 0x1cc083ull, 0x0ull);
    {   /* 104201d6 ADD EAX,0x1c */
        uint32_t a_ = c->r[0], b_ = 0x1cu;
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
    s3_instruction(c, 0x104201d9u, 1u, 0x50ull, 0x0ull);
    {   /* 104201d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104201dau, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104201da MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104201ddu, 3u, 0x1cc183ull, 0x0ull);
    {   /* 104201dd ADD ECX,0x1c */
        uint32_t a_ = c->r[1], b_ = 0x1cu;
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
    s3_instruction(c, 0x104201e0u, 5u, 0x2dbbe8ull, 0x0ull);
    {   /* 104201e0 CALL 0x10422fa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104201e5u);
        recomp_call(c, 0x10422fa0u);
    }
    s3_verify_return(c, 0x104201e5u);
    s3_instruction(c, 0x104201e5u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104201e5 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104201e8u, 3u, 0x20c183ull, 0x0ull);
    {   /* 104201e8 ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    s3_instruction(c, 0x104201ebu, 1u, 0x51ull, 0x0ull);
    {   /* 104201eb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104201ecu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104201ec MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104201efu, 3u, 0x20c183ull, 0x0ull);
    {   /* 104201ef ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    s3_instruction(c, 0x104201f2u, 5u, 0x2eb9e8ull, 0x0ull);
    {   /* 104201f2 CALL 0x104230b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104201f7u);
        CALL_FN(104230b0);
    }
    s3_verify_return(c, 0x104201f7u);
    s3_instruction(c, 0x104201f7u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104201f7 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104201fau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104201fa MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104201fdu, 3u, 0x24488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x24u));  /* 104201fd MOV ECX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x10420200u, 3u, 0x244a89ull, 0x0ull);
    wr32((c->r[2] + 0x24u), (uint32_t)(c->r[1]));  /* 10420200 MOV dword ptr [EDX + 0x24],ECX */
    s3_instruction(c, 0x10420203u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10420203 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10420206u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10420206 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10420209u, 3u, 0x28488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x28u));  /* 10420209 MOV ECX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x1042020cu, 3u, 0x284a89ull, 0x0ull);
    wr32((c->r[2] + 0x28u), (uint32_t)(c->r[1]));  /* 1042020c MOV dword ptr [EDX + 0x28],ECX */
    s3_instruction(c, 0x1042020fu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1042020f MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10420212u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10420212 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10420215u, 3u, 0x2c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x2cu));  /* 10420215 MOV ECX,dword ptr [EAX + 0x2c] */
    s3_instruction(c, 0x10420218u, 3u, 0x2c4a89ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(c->r[1]));  /* 10420218 MOV dword ptr [EDX + 0x2c],ECX */
    s3_instruction(c, 0x1042021bu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1042021b MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042021eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1042021e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10420221u, 3u, 0x30488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x30u));  /* 10420221 MOV ECX,dword ptr [EAX + 0x30] */
    s3_instruction(c, 0x10420224u, 3u, 0x304a89ull, 0x0ull);
    wr32((c->r[2] + 0x30u), (uint32_t)(c->r[1]));  /* 10420224 MOV dword ptr [EDX + 0x30],ECX */
    s3_instruction(c, 0x10420227u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10420227 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042022au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1042022a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042022du, 3u, 0x34488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x34u));  /* 1042022d MOV ECX,dword ptr [EAX + 0x34] */
    s3_instruction(c, 0x10420230u, 3u, 0x344a89ull, 0x0ull);
    wr32((c->r[2] + 0x34u), (uint32_t)(c->r[1]));  /* 10420230 MOV dword ptr [EDX + 0x34],ECX */
    s3_instruction(c, 0x10420233u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10420233 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10420236u, 3u, 0x38c283ull, 0x0ull);
    {   /* 10420236 ADD EDX,0x38 */
        uint32_t a_ = c->r[2], b_ = 0x38u;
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
    s3_instruction(c, 0x10420239u, 1u, 0x52ull, 0x0ull);
    {   /* 10420239 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042023au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1042023a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042023du, 3u, 0x38c183ull, 0x0ull);
    {   /* 1042023d ADD ECX,0x38 */
        uint32_t a_ = c->r[1], b_ = 0x38u;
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
    s3_instruction(c, 0x10420240u, 5u, 0x2e6be8ull, 0x0ull);
    {   /* 10420240 CALL 0x104230b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10420245u);
        CALL_FN(104230b0);
    }
    s3_verify_return(c, 0x10420245u);
    s3_instruction(c, 0x10420245u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10420245 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10420248u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10420248 MOV ESP,EBP */
    s3_instruction(c, 0x1042024au, 1u, 0x5dull, 0x0ull);
    {   /* 1042024a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042024bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1042024b RET 0x4 */
}
void fn_104206f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104206f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104206f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104206f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104206f1 MOV EBP,ESP */
    s3_instruction(c, 0x104206f3u, 1u, 0x51ull, 0x0ull);
    {   /* 104206f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104206f4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104206f4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104206f7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104206f7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104206fau, 1u, 0x50ull, 0x0ull);
    {   /* 104206fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104206fbu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104206fb MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104206feu, 5u, 0xfffffa8de8ull, 0x0ull);
    {   /* 104206fe CALL 0x10420190 */
        c->r[4] -= 4; wr32(c->r[4], 0x10420703u);
        CALL_FN(10420190);
    }
    s3_verify_return(c, 0x10420703u);
    s3_instruction(c, 0x10420703u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10420703 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10420706u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10420706 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10420709u, 3u, 0x3c428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x3cu));  /* 10420709 MOV EAX,dword ptr [EDX + 0x3c] */
    s3_instruction(c, 0x1042070cu, 3u, 0x3c4189ull, 0x0ull);
    wr32((c->r[1] + 0x3cu), (uint32_t)(c->r[0]));  /* 1042070c MOV dword ptr [ECX + 0x3c],EAX */
    s3_instruction(c, 0x1042070fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1042070f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10420712u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10420712 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10420715u, 3u, 0x40428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x40u));  /* 10420715 MOV EAX,dword ptr [EDX + 0x40] */
    s3_instruction(c, 0x10420718u, 3u, 0x404189ull, 0x0ull);
    wr32((c->r[1] + 0x40u), (uint32_t)(c->r[0]));  /* 10420718 MOV dword ptr [ECX + 0x40],EAX */
    s3_instruction(c, 0x1042071bu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1042071b MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042071eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042071e MOV ESP,EBP */
    s3_instruction(c, 0x10420720u, 1u, 0x5dull, 0x0ull);
    {   /* 10420720 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10420721u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10420721 RET 0x4 */
}
void fn_10421670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10421670u, 1u, 0x55ull, 0x0ull);
    {   /* 10421670 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10421671u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10421671 MOV EBP,ESP */
    s3_instruction(c, 0x10421673u, 2u, 0xff6aull, 0x0ull);
    {   /* 10421673 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10421675u, 5u, 0x1052c87e68ull, 0x0ull);
    {   /* 10421675 PUSH 0x1052c87e */
        uint32_t v_ = 0x1052c87eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042167au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1042167a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10421680u, 1u, 0x50ull, 0x0ull);
    {   /* 10421680 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10421681u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10421681 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10421688u, 1u, 0x51ull, 0x0ull);
    {   /* 10421688 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10421689u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10421689 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1042168cu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 1042168c MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x10421693u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10421693 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10421696u, 3u, 0x24c183ull, 0x0ull);
    {   /* 10421696 ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    s3_instruction(c, 0x10421699u, 5u, 0x1952e8ull, 0x0ull);
    {   /* 10421699 CALL 0x10422ff0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042169eu);
        recomp_call(c, 0x10422ff0u);
    }
    s3_verify_return(c, 0x1042169eu);
    s3_instruction(c, 0x1042169eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1042169e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x104216a2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104216a2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104216a5u, 3u, 0x20c183ull, 0x0ull);
    {   /* 104216a5 ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    s3_instruction(c, 0x104216a8u, 5u, 0x1d43e8ull, 0x0ull);
    {   /* 104216a8 CALL 0x104233f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104216adu);
        recomp_call(c, 0x104233f0u);
    }
    s3_verify_return(c, 0x104216adu);
    s3_instruction(c, 0x104216adu, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 104216ad MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104216b1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104216b1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104216b4u, 3u, 0x14c183ull, 0x0ull);
    {   /* 104216b4 ADD ECX,0x14 */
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
    s3_instruction(c, 0x104216b7u, 5u, 0xba84e8ull, 0x0ull);
    {   /* 104216b7 CALL 0x1042d140 */
        c->r[4] -= 4; wr32(c->r[4], 0x104216bcu);
        recomp_call(c, 0x1042d140u);
    }
    s3_verify_return(c, 0x104216bcu);
    s3_instruction(c, 0x104216bcu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104216bc MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104216c3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104216c3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104216c6u, 5u, 0xffff0ea5e8ull, 0x0ull);
    {   /* 104216c6 CALL 0x10412570 */
        c->r[4] -= 4; wr32(c->r[4], 0x104216cbu);
        recomp_call(c, 0x10412570u);
    }
    s3_verify_return(c, 0x104216cbu);
    s3_instruction(c, 0x104216cbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104216cb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104216ceu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104216ce MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104216d5u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104216d5 MOV ESP,EBP */
    s3_instruction(c, 0x104216d7u, 1u, 0x5dull, 0x0ull);
    {   /* 104216d7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104216d8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104216d8 RET */
}
void fn_104217c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104217c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104217c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104217c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104217c1 MOV EBP,ESP */
    s3_instruction(c, 0x104217c3u, 1u, 0x51ull, 0x0ull);
    {   /* 104217c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104217c4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104217c4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104217c7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104217c7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104217cau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104217ca MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104217cdu, 3u, 0x8518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x8u));  /* 104217cd MOV EDX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x104217d0u, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 104217d0 MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x104217d3u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104217d3 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104217d6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104217d6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104217d9u, 3u, 0xc518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0xcu));  /* 104217d9 MOV EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x104217dcu, 3u, 0xc5089ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[2]));  /* 104217dc MOV dword ptr [EAX + 0xc],EDX */
    s3_instruction(c, 0x104217dfu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104217df MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104217e2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104217e2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104217e5u, 3u, 0x10518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 104217e5 MOV EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x104217e8u, 3u, 0x105089ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[2]));  /* 104217e8 MOV dword ptr [EAX + 0x10],EDX */
    s3_instruction(c, 0x104217ebu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104217eb MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104217eeu, 3u, 0x14c083ull, 0x0ull);
    {   /* 104217ee ADD EAX,0x14 */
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
    s3_instruction(c, 0x104217f1u, 1u, 0x50ull, 0x0ull);
    {   /* 104217f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104217f2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104217f2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104217f5u, 3u, 0x14c183ull, 0x0ull);
    {   /* 104217f5 ADD ECX,0x14 */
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
    s3_instruction(c, 0x104217f8u, 5u, 0xb803e8ull, 0x0ull);
    {   /* 104217f8 CALL 0x1042d000 */
        c->r[4] -= 4; wr32(c->r[4], 0x104217fdu);
        recomp_call(c, 0x1042d000u);
    }
    s3_verify_return(c, 0x104217fdu);
    s3_instruction(c, 0x104217fdu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104217fd MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10421800u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10421800 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10421803u, 3u, 0x18428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x18u));  /* 10421803 MOV EAX,dword ptr [EDX + 0x18] */
    s3_instruction(c, 0x10421806u, 3u, 0x184189ull, 0x0ull);
    wr32((c->r[1] + 0x18u), (uint32_t)(c->r[0]));  /* 10421806 MOV dword ptr [ECX + 0x18],EAX */
    s3_instruction(c, 0x10421809u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10421809 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042180cu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1042180c MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042180fu, 3u, 0x1c428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x1cu));  /* 1042180f MOV EAX,dword ptr [EDX + 0x1c] */
    s3_instruction(c, 0x10421812u, 3u, 0x1c4189ull, 0x0ull);
    wr32((c->r[1] + 0x1cu), (uint32_t)(c->r[0]));  /* 10421812 MOV dword ptr [ECX + 0x1c],EAX */
    s3_instruction(c, 0x10421815u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10421815 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10421818u, 3u, 0x20c183ull, 0x0ull);
    {   /* 10421818 ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    s3_instruction(c, 0x1042181bu, 1u, 0x51ull, 0x0ull);
    {   /* 1042181b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042181cu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1042181c MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042181fu, 3u, 0x20c183ull, 0x0ull);
    {   /* 1042181f ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    s3_instruction(c, 0x10421822u, 5u, 0x1b99e8ull, 0x0ull);
    {   /* 10421822 CALL 0x104233c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10421827u);
        recomp_call(c, 0x104233c0u);
    }
    s3_verify_return(c, 0x10421827u);
    s3_instruction(c, 0x10421827u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10421827 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042182au, 3u, 0x24c283ull, 0x0ull);
    {   /* 1042182a ADD EDX,0x24 */
        uint32_t a_ = c->r[2], b_ = 0x24u;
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
    s3_instruction(c, 0x1042182du, 1u, 0x52ull, 0x0ull);
    {   /* 1042182d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042182eu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1042182e MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10421831u, 3u, 0x24c183ull, 0x0ull);
    {   /* 10421831 ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    s3_instruction(c, 0x10421834u, 5u, 0x1767e8ull, 0x0ull);
    {   /* 10421834 CALL 0x10422fa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10421839u);
        recomp_call(c, 0x10422fa0u);
    }
    s3_verify_return(c, 0x10421839u);
    s3_instruction(c, 0x10421839u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10421839 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042183cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042183c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042183fu, 3u, 0x28518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x28u));  /* 1042183f MOV EDX,dword ptr [ECX + 0x28] */
    s3_instruction(c, 0x10421842u, 3u, 0x285089ull, 0x0ull);
    wr32((c->r[0] + 0x28u), (uint32_t)(c->r[2]));  /* 10421842 MOV dword ptr [EAX + 0x28],EDX */
    s3_instruction(c, 0x10421845u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10421845 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10421848u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10421848 MOV ESP,EBP */
    s3_instruction(c, 0x1042184au, 1u, 0x5dull, 0x0ull);
    {   /* 1042184a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042184bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1042184b RET 0x4 */
}
void fn_10421850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10421850u, 1u, 0x55ull, 0x0ull);
    {   /* 10421850 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10421851u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10421851 MOV EBP,ESP */
    s3_instruction(c, 0x10421853u, 2u, 0xff6aull, 0x0ull);
    {   /* 10421853 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10421855u, 5u, 0x1052c8de68ull, 0x0ull);
    {   /* 10421855 PUSH 0x1052c8de */
        uint32_t v_ = 0x1052c8deu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042185au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1042185a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10421860u, 1u, 0x50ull, 0x0ull);
    {   /* 10421860 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10421861u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10421861 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10421868u, 1u, 0x51ull, 0x0ull);
    {   /* 10421868 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10421869u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10421869 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1042186cu, 2u, 0x16aull, 0x0ull);
    {   /* 1042186c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042186eu, 2u, 0x16aull, 0x0ull);
    {   /* 1042186e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10421870u, 5u, 0x687368ull, 0x0ull);
    {   /* 10421870 PUSH 0x6873 */
        uint32_t v_ = 0x6873u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10421875u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10421875 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10421878u, 5u, 0x19953e8ull, 0x0ull);
    {   /* 10421878 CALL 0x1043b1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042187du);
        recomp_call(c, 0x1043b1d0u);
    }
    s3_verify_return(c, 0x1042187du);
    s3_instruction(c, 0x1042187du, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1042187d MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10421884u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10421884 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10421887u, 6u, 0x10542c9c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10542c9cu));  /* 10421887 MOV dword ptr [EAX],0x10542c9c */
    s3_instruction(c, 0x1042188du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1042188d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10421890u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10421890 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10421893u, 3u, 0xc5189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 10421893 MOV dword ptr [ECX + 0xc],EDX */
    s3_instruction(c, 0x10421896u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10421896 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10421899u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10421899 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042189cu, 3u, 0xc518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0xcu));  /* 1042189c MOV EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x1042189fu, 3u, 0x105089ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[2]));  /* 1042189f MOV dword ptr [EAX + 0x10],EDX */
    s3_instruction(c, 0x104218a2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104218a2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104218a5u, 3u, 0x18c083ull, 0x0ull);
    {   /* 104218a5 ADD EAX,0x18 */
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
    s3_instruction(c, 0x104218a8u, 1u, 0x50ull, 0x0ull);
    {   /* 104218a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104218a9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104218a9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104218acu, 3u, 0x14c183ull, 0x0ull);
    {   /* 104218ac ADD ECX,0x14 */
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
    s3_instruction(c, 0x104218afu, 5u, 0xb71ce8ull, 0x0ull);
    {   /* 104218af CALL 0x1042cfd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104218b4u);
        recomp_call(c, 0x1042cfd0u);
    }
    s3_verify_return(c, 0x104218b4u);
    s3_instruction(c, 0x104218b4u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 104218b4 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x104218b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104218b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104218bbu, 7u, 0x1841c7ull, 0x0ull);
    wr32((c->r[1] + 0x18u), (uint32_t)(0x0u));  /* 104218bb MOV dword ptr [ECX + 0x18],0x0 */
    s3_instruction(c, 0x104218c2u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 104218c2 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104218c5u, 7u, 0x1c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x1cu), (uint32_t)(0x0u));  /* 104218c5 MOV dword ptr [EDX + 0x1c],0x0 */
    s3_instruction(c, 0x104218ccu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104218cc MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104218cfu, 5u, 0x49805ull, 0x0ull);
    {   /* 104218cf ADD EAX,0x498 */
        uint32_t a_ = c->r[0], b_ = 0x498u;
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
    s3_instruction(c, 0x104218d4u, 1u, 0x50ull, 0x0ull);
    {   /* 104218d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104218d5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104218d5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104218d8u, 3u, 0x20c183ull, 0x0ull);
    {   /* 104218d8 ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    s3_instruction(c, 0x104218dbu, 5u, 0x1ab0e8ull, 0x0ull);
    {   /* 104218db CALL 0x10423390 */
        c->r[4] -= 4; wr32(c->r[4], 0x104218e0u);
        CALL_FN(10423390);
    }
    s3_verify_return(c, 0x104218e0u);
    s3_instruction(c, 0x104218e0u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 104218e0 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x104218e4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104218e4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104218e7u, 3u, 0x24c183ull, 0x0ull);
    {   /* 104218e7 ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    s3_instruction(c, 0x104218eau, 5u, 0x1661e8ull, 0x0ull);
    {   /* 104218ea CALL 0x10422f50 */
        c->r[4] -= 4; wr32(c->r[4], 0x104218efu);
        recomp_call(c, 0x10422f50u);
    }
    s3_verify_return(c, 0x104218efu);
    s3_instruction(c, 0x104218efu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104218ef MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104218f2u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104218f2 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104218f5u, 6u, 0xc98828bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0xc98u));  /* 104218f5 MOV EAX,dword ptr [EDX + 0xc98] */
    s3_instruction(c, 0x104218fbu, 3u, 0x284189ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(c->r[0]));  /* 104218fb MOV dword ptr [ECX + 0x28],EAX */
    s3_instruction(c, 0x104218feu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104218fe MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10421901u, 7u, 0x841c7ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(0x0u));  /* 10421901 MOV dword ptr [ECX + 0x8],0x0 */
    s3_instruction(c, 0x10421908u, 2u, 0xff6aull, 0x0ull);
    {   /* 10421908 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042190au, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1042190a MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042190du, 3u, 0x18c283ull, 0x0ull);
    {   /* 1042190d ADD EDX,0x18 */
        uint32_t a_ = c->r[2], b_ = 0x18u;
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
    s3_instruction(c, 0x10421910u, 1u, 0x52ull, 0x0ull);
    {   /* 10421910 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10421911u, 2u, 0xff6aull, 0x0ull);
    {   /* 10421911 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10421913u, 5u, 0x105426c468ull, 0x0ull);
    {   /* 10421913 PUSH 0x105426c4 */
        uint32_t v_ = 0x105426c4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10421918u, 2u, 0x6aull, 0x0ull);
    {   /* 10421918 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042191au, 5u, 0x40068ull, 0x0ull);
    {   /* 1042191a PUSH 0x400 */
        uint32_t v_ = 0x400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042191fu, 6u, 0x105421b415ffull, 0x0ull);
    {   /* 1042191f CALL dword ptr [0x105421b4] */
        uint32_t t_ = rd32(0x105421b4u);
        c->r[4] -= 4; wr32(c->r[4], 0x10421925u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x10421925u);
    s3_instruction(c, 0x10421925u, 3u, 0x2f883ull, 0x0ull);
    {   /* 10421925 CMP EAX,0x2 */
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
    s3_instruction(c, 0x10421928u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10421936; }  /* 10421928 JNE 0x10421936 */
    s3_instruction(c, 0x1042192au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1042192a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1042192du, 7u, 0x20840c7ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(0x2u));  /* 1042192d MOV dword ptr [EAX + 0x8],0x2 */
    s3_instruction(c, 0x10421934u, 2u, 0x4eebull, 0x0ull);
    goto L_10421984;  /* 10421934 JMP 0x10421984 */
L_10421936: ;
    s3_instruction(c, 0x10421936u, 2u, 0xff6aull, 0x0ull);
    {   /* 10421936 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10421938u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10421938 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042193bu, 3u, 0x18c183ull, 0x0ull);
    {   /* 1042193b ADD ECX,0x18 */
        uint32_t a_ = c->r[1], b_ = 0x18u;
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
    s3_instruction(c, 0x1042193eu, 1u, 0x51ull, 0x0ull);
    {   /* 1042193e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042193fu, 2u, 0xff6aull, 0x0ull);
    {   /* 1042193f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10421941u, 5u, 0x105426d868ull, 0x0ull);
    {   /* 10421941 PUSH 0x105426d8 */
        uint32_t v_ = 0x105426d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10421946u, 2u, 0x6aull, 0x0ull);
    {   /* 10421946 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10421948u, 5u, 0x40068ull, 0x0ull);
    {   /* 10421948 PUSH 0x400 */
        uint32_t v_ = 0x400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042194du, 6u, 0x105421b415ffull, 0x0ull);
    {   /* 1042194d CALL dword ptr [0x105421b4] */
        uint32_t t_ = rd32(0x105421b4u);
        c->r[4] -= 4; wr32(c->r[4], 0x10421953u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x10421953u);
    s3_instruction(c, 0x10421953u, 3u, 0x2f883ull, 0x0ull);
    {   /* 10421953 CMP EAX,0x2 */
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
    s3_instruction(c, 0x10421956u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_1042197a; }  /* 10421956 JE 0x1042197a */
    s3_instruction(c, 0x10421958u, 2u, 0xff6aull, 0x0ull);
    {   /* 10421958 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042195au, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1042195a MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042195du, 3u, 0x18c283ull, 0x0ull);
    {   /* 1042195d ADD EDX,0x18 */
        uint32_t a_ = c->r[2], b_ = 0x18u;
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
    s3_instruction(c, 0x10421960u, 1u, 0x52ull, 0x0ull);
    {   /* 10421960 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10421961u, 2u, 0xff6aull, 0x0ull);
    {   /* 10421961 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10421963u, 5u, 0x105426ec68ull, 0x0ull);
    {   /* 10421963 PUSH 0x105426ec */
        uint32_t v_ = 0x105426ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10421968u, 2u, 0x6aull, 0x0ull);
    {   /* 10421968 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042196au, 5u, 0x40068ull, 0x0ull);
    {   /* 1042196a PUSH 0x400 */
        uint32_t v_ = 0x400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042196fu, 6u, 0x105421b415ffull, 0x0ull);
    {   /* 1042196f CALL dword ptr [0x105421b4] */
        uint32_t t_ = rd32(0x105421b4u);
        c->r[4] -= 4; wr32(c->r[4], 0x10421975u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x10421975u);
    s3_instruction(c, 0x10421975u, 3u, 0x2f883ull, 0x0ull);
    {   /* 10421975 CMP EAX,0x2 */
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
    s3_instruction(c, 0x10421978u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10421984; }  /* 10421978 JNE 0x10421984 */
L_1042197a: ;
    s3_instruction(c, 0x1042197au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1042197a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1042197du, 7u, 0x10840c7ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(0x1u));  /* 1042197d MOV dword ptr [EAX + 0x8],0x1 */
L_10421984: ;
    s3_instruction(c, 0x10421984u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10421984 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1042198bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1042198b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1042198eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1042198e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10421991u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10421991 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10421998u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10421998 MOV ESP,EBP */
    s3_instruction(c, 0x1042199au, 1u, 0x5dull, 0x0ull);
    {   /* 1042199a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042199bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1042199b RET 0x8 */
}
void fn_104224b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104224b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104224b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104224b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104224b1 MOV EBP,ESP */
    s3_instruction(c, 0x104224b3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104224b3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104224b5u, 5u, 0x1052c9b868ull, 0x0ull);
    {   /* 104224b5 PUSH 0x1052c9b8 */
        uint32_t v_ = 0x1052c9b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104224bau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104224ba MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104224c0u, 1u, 0x50ull, 0x0ull);
    {   /* 104224c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104224c1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104224c1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104224c8u, 3u, 0xcec83ull, 0x0ull);
    {   /* 104224c8 SUB ESP,0xc */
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
    s3_instruction(c, 0x104224cbu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 104224cb MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x104224ceu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104224ce MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104224d5u, 1u, 0x51ull, 0x0ull);
    {   /* 104224d5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104224d6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 104224d6 MOV EAX,ESP */
    s3_instruction(c, 0x104224d8u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 104224d8 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x104224dbu, 1u, 0x50ull, 0x0ull);
    {   /* 104224db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104224dcu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104224dc MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104224dfu, 5u, 0x164ce8ull, 0x0ull);
    {   /* 104224df CALL 0x10423b30 */
        c->r[4] -= 4; wr32(c->r[4], 0x104224e4u);
        recomp_call(c, 0x10423b30u);
    }
    s3_verify_return(c, 0x104224e4u);
    s3_instruction(c, 0x104224e4u, 1u, 0x51ull, 0x0ull);
    {   /* 104224e4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104224e5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104224e5 MOV ECX,ESP */
    s3_instruction(c, 0x104224e7u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 104224e7 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x104224eau, 1u, 0x51ull, 0x0ull);
    {   /* 104224ea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104224ebu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104224eb MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104224eeu, 5u, 0x160de8ull, 0x0ull);
    {   /* 104224ee CALL 0x10423b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x104224f3u);
        recomp_call(c, 0x10423b00u);
    }
    s3_verify_return(c, 0x104224f3u);
    s3_instruction(c, 0x104224f3u, 5u, 0x4fc8e8ull, 0x0ull);
    {   /* 104224f3 CALL 0x104274c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104224f8u);
        recomp_call(c, 0x104274c0u);
    }
    s3_verify_return(c, 0x104224f8u);
    s3_instruction(c, 0x104224f8u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104224f8 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x104224fbu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104224fb MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10422502u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10422502 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10422505u, 5u, 0x16d6e8ull, 0x0ull);
    {   /* 10422505 CALL 0x10423be0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042250au);
        CALL_FN(10423be0);
    }
    s3_verify_return(c, 0x1042250au);
    s3_instruction(c, 0x1042250au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1042250a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042250du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1042250d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10422514u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10422514 MOV ESP,EBP */
    s3_instruction(c, 0x10422516u, 1u, 0x5dull, 0x0ull);
    {   /* 10422516 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10422517u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10422517 RET */
}
void fn_10422520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10422520u, 1u, 0x55ull, 0x0ull);
    {   /* 10422520 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422521u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10422521 MOV EBP,ESP */
    s3_instruction(c, 0x10422523u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10422523 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x10422526u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 10422526 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x10422529u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 10422529 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1042252cu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1042252c MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1042252fu, 3u, 0x4508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 1042252f MOV EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x10422532u, 3u, 0x8513bull, 0x0ull);
    {   /* 10422532 CMP EDX,dword ptr [ECX + 0x8] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[1] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10422535u, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_1042255e; }  /* 10422535 JE 0x1042255e */
    s3_instruction(c, 0x10422537u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10422537 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042253au, 1u, 0x50ull, 0x0ull);
    {   /* 1042253a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042253bu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1042253b MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1042253eu, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1042253e MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x10422541u, 1u, 0x52ull, 0x0ull);
    {   /* 10422541 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422542u, 5u, 0x4fa9e8ull, 0x0ull);
    {   /* 10422542 CALL 0x104274f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10422547u);
        CALL_FN(104274f0);
    }
    s3_verify_return(c, 0x10422547u);
    s3_instruction(c, 0x10422547u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10422547 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1042254au, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1042254a MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1042254du, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1042254d MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x10422550u, 6u, 0x2e8c181ull, 0x0ull);
    {   /* 10422550 ADD ECX,0x2e8 */
        uint32_t a_ = c->r[1], b_ = 0x2e8u;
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
    s3_instruction(c, 0x10422556u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 10422556 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10422559u, 3u, 0x44a89ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 10422559 MOV dword ptr [EDX + 0x4],ECX */
    s3_instruction(c, 0x1042255cu, 2u, 0x20ebull, 0x0ull);
    goto L_1042257e;  /* 1042255c JMP 0x1042257e */
L_1042255e: ;
    s3_instruction(c, 0x1042255eu, 2u, 0xc033ull, 0x0ull);
    {   /* 1042255e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10422560u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10422560 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10422563u, 2u, 0x16aull, 0x0ull);
    {   /* 10422563 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422565u, 2u, 0x16aull, 0x0ull);
    {   /* 10422565 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422567u, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 10422567 LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1042256au, 1u, 0x51ull, 0x0ull);
    {   /* 1042256a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042256bu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1042256b MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042256eu, 1u, 0x52ull, 0x0ull);
    {   /* 1042256e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042256fu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1042256f MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10422572u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 10422572 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x10422575u, 1u, 0x51ull, 0x0ull);
    {   /* 10422575 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422576u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10422576 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10422579u, 5u, 0x1552e8ull, 0x0ull);
    {   /* 10422579 CALL 0x10423ad0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042257eu);
        CALL_FN(10423ad0);
    }
    s3_verify_return(c, 0x1042257eu);
L_1042257e: ;
    s3_instruction(c, 0x1042257eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042257e MOV ESP,EBP */
    s3_instruction(c, 0x10422580u, 1u, 0x5dull, 0x0ull);
    {   /* 10422580 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10422581u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10422581 RET 0x4 */
}
void fn_10422610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10422610u, 1u, 0x55ull, 0x0ull);
    {   /* 10422610 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422611u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10422611 MOV EBP,ESP */
    s3_instruction(c, 0x10422613u, 1u, 0x51ull, 0x0ull);
    {   /* 10422613 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422614u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10422614 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10422617u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10422617 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042261au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1042261a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042261du, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 1042261d MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x10422620u, 2u, 0x12bull, 0x0ull);
    {   /* 10422620 SUB EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x10422622u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10422622 CDQ */
    s3_instruction(c, 0x10422623u, 5u, 0xa8b9ull, 0x0ull);
    c->r[1] = 0xa8u;  /* 10422623 MOV ECX,0xa8 */
    s3_instruction(c, 0x10422628u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x10422628u);  /* 10422628 IDIV ECX */
    s3_instruction(c, 0x1042262au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042262a MOV ESP,EBP */
    s3_instruction(c, 0x1042262cu, 1u, 0x5dull, 0x0ull);
    {   /* 1042262c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042262du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042262d RET */
}
void fn_10422630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10422630u, 1u, 0x55ull, 0x0ull);
    {   /* 10422630 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422631u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10422631 MOV EBP,ESP */
    s3_instruction(c, 0x10422633u, 1u, 0x51ull, 0x0ull);
    {   /* 10422633 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422634u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10422634 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10422637u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10422637 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042263au, 1u, 0x50ull, 0x0ull);
    {   /* 1042263a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042263bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1042263b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042263eu, 5u, 0x174de8ull, 0x0ull);
    {   /* 1042263e CALL 0x10423d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x10422643u);
        CALL_FN(10423d90);
    }
    s3_verify_return(c, 0x10422643u);
    s3_instruction(c, 0x10422643u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10422643 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10422646u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10422646 MOV ESP,EBP */
    s3_instruction(c, 0x10422648u, 1u, 0x5dull, 0x0ull);
    {   /* 10422648 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10422649u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10422649 RET 0x4 */
}
void fn_10422650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10422650u, 1u, 0x55ull, 0x0ull);
    {   /* 10422650 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422651u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10422651 MOV EBP,ESP */
    s3_instruction(c, 0x10422653u, 2u, 0xff6aull, 0x0ull);
    {   /* 10422653 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422655u, 5u, 0x1052c9e068ull, 0x0ull);
    {   /* 10422655 PUSH 0x1052c9e0 */
        uint32_t v_ = 0x1052c9e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042265au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1042265a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10422660u, 1u, 0x50ull, 0x0ull);
    {   /* 10422660 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422661u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10422661 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10422668u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 10422668 SUB ESP,0x10 */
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
    s3_instruction(c, 0x1042266bu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 1042266b MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x1042266eu, 3u, 0xf3458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff3u);  /* 1042266e LEA EAX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10422671u, 1u, 0x50ull, 0x0ull);
    {   /* 10422671 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422672u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10422672 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10422675u, 5u, 0x15d6e8ull, 0x0ull);
    {   /* 10422675 CALL 0x10423c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042267au);
        CALL_FN(10423c50);
    }
    s3_verify_return(c, 0x1042267au);
    s3_instruction(c, 0x1042267au, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 1042267a MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1042267du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1042267d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10422680u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 10422680 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x10422683u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10422683 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1042268au, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 1042268a MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1042268du, 1u, 0x52ull, 0x0ull);
    {   /* 1042268d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042268eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042268e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10422691u, 5u, 0xffffff7ae8ull, 0x0ull);
    {   /* 10422691 CALL 0x10422610 */
        c->r[4] -= 4; wr32(c->r[4], 0x10422696u);
        CALL_FN(10422610);
    }
    s3_verify_return(c, 0x10422696u);
    s3_instruction(c, 0x10422696u, 1u, 0x50ull, 0x0ull);
    {   /* 10422696 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422697u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10422697 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042269au, 5u, 0x1731e8ull, 0x0ull);
    {   /* 1042269a CALL 0x10423dd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042269fu);
        CALL_FN(10423dd0);
    }
    s3_verify_return(c, 0x1042269fu);
    s3_instruction(c, 0x1042269fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 1042269f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x104226a3u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 104226a3 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x104226a6u, 5u, 0x175e8ull, 0x0ull);
    {   /* 104226a6 CALL 0x10422820 */
        c->r[4] -= 4; wr32(c->r[4], 0x104226abu);
        recomp_call(c, 0x10422820u);
    }
    s3_verify_return(c, 0x104226abu);
    s3_instruction(c, 0x104226abu, 2u, 0xc033ull, 0x0ull);
    {   /* 104226ab XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104226adu, 3u, 0xf24588ull, 0x0ull);
    wr8((c->r[5] + 0xfffffff2u), (uint8_t)((uint8_t)c->r[0]));  /* 104226ad MOV byte ptr [EBP + -0xe],AL */
    s3_instruction(c, 0x104226b0u, 3u, 0xf24d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff2u);  /* 104226b0 LEA ECX,dword ptr [EBP + -0xe] */
    s3_instruction(c, 0x104226b3u, 1u, 0x51ull, 0x0ull);
    {   /* 104226b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104226b4u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 104226b4 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104226b7u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 104226b7 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x104226b9u, 1u, 0x50ull, 0x0ull);
    {   /* 104226b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104226bau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104226ba MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104226bdu, 5u, 0x160ee8ull, 0x0ull);
    {   /* 104226bd CALL 0x10423cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104226c2u);
        CALL_FN(10423cd0);
    }
    s3_verify_return(c, 0x104226c2u);
    s3_instruction(c, 0x104226c2u, 1u, 0x50ull, 0x0ull);
    {   /* 104226c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104226c3u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104226c3 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104226c6u, 5u, 0x15f5e8ull, 0x0ull);
    {   /* 104226c6 CALL 0x10423cc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104226cbu);
        CALL_FN(10423cc0);
    }
    s3_verify_return(c, 0x104226cbu);
    s3_instruction(c, 0x104226cbu, 1u, 0x50ull, 0x0ull);
    {   /* 104226cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104226ccu, 5u, 0x4e5fe8ull, 0x0ull);
    {   /* 104226cc CALL 0x10427530 */
        c->r[4] -= 4; wr32(c->r[4], 0x104226d1u);
        CALL_FN(10427530);
    }
    s3_verify_return(c, 0x104226d1u);
    s3_instruction(c, 0x104226d1u, 3u, 0x10c483ull, 0x0ull);
    {   /* 104226d1 ADD ESP,0x10 */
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
    s3_instruction(c, 0x104226d4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104226d4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104226d7u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 104226d7 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x104226dau, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104226da MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104226e1u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104226e1 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104226e4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104226e4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104226e7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104226e7 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104226eeu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104226ee MOV ESP,EBP */
    s3_instruction(c, 0x104226f0u, 1u, 0x5dull, 0x0ull);
    {   /* 104226f0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104226f1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104226f1 RET 0x4 */
}
void fn_10422810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10422810u, 1u, 0x55ull, 0x0ull);
    {   /* 10422810 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422811u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10422811 MOV EBP,ESP */
    s3_instruction(c, 0x10422813u, 1u, 0x51ull, 0x0ull);
    {   /* 10422813 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422814u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10422814 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10422817u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10422817 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042281au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042281a MOV ESP,EBP */
    s3_instruction(c, 0x1042281cu, 1u, 0x5dull, 0x0ull);
    {   /* 1042281c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042281du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042281d RET */
}
void fn_10422910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10422910u, 1u, 0x55ull, 0x0ull);
    {   /* 10422910 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422911u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10422911 MOV EBP,ESP */
    s3_instruction(c, 0x10422913u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10422913 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x10422916u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 10422916 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x10422919u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 10422919 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1042291cu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1042291c MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1042291fu, 3u, 0x4508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 1042291f MOV EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x10422922u, 3u, 0x8513bull, 0x0ull);
    {   /* 10422922 CMP EDX,dword ptr [ECX + 0x8] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[1] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10422925u, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_1042294e; }  /* 10422925 JE 0x1042294e */
    s3_instruction(c, 0x10422927u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10422927 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042292au, 1u, 0x50ull, 0x0ull);
    {   /* 1042292a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042292bu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1042292b MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1042292eu, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1042292e MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x10422931u, 1u, 0x52ull, 0x0ull);
    {   /* 10422931 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422932u, 5u, 0x4cc9e8ull, 0x0ull);
    {   /* 10422932 CALL 0x10427600 */
        c->r[4] -= 4; wr32(c->r[4], 0x10422937u);
        CALL_FN(10427600);
    }
    s3_verify_return(c, 0x10422937u);
    s3_instruction(c, 0x10422937u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10422937 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1042293au, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1042293a MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1042293du, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1042293d MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x10422940u, 6u, 0x128c181ull, 0x0ull);
    {   /* 10422940 ADD ECX,0x128 */
        uint32_t a_ = c->r[1], b_ = 0x128u;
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
    s3_instruction(c, 0x10422946u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 10422946 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10422949u, 3u, 0x44a89ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 10422949 MOV dword ptr [EDX + 0x4],ECX */
    s3_instruction(c, 0x1042294cu, 2u, 0x20ebull, 0x0ull);
    goto L_1042296e;  /* 1042294c JMP 0x1042296e */
L_1042294e: ;
    s3_instruction(c, 0x1042294eu, 2u, 0xc033ull, 0x0ull);
    {   /* 1042294e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10422950u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10422950 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10422953u, 2u, 0x16aull, 0x0ull);
    {   /* 10422953 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422955u, 2u, 0x16aull, 0x0ull);
    {   /* 10422955 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422957u, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 10422957 LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1042295au, 1u, 0x51ull, 0x0ull);
    {   /* 1042295a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042295bu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1042295b MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042295eu, 1u, 0x52ull, 0x0ull);
    {   /* 1042295e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042295fu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1042295f MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10422962u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 10422962 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x10422965u, 1u, 0x51ull, 0x0ull);
    {   /* 10422965 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422966u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10422966 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10422969u, 5u, 0x1572e8ull, 0x0ull);
    {   /* 10422969 CALL 0x10423ee0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042296eu);
        CALL_FN(10423ee0);
    }
    s3_verify_return(c, 0x1042296eu);
L_1042296e: ;
    s3_instruction(c, 0x1042296eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042296e MOV ESP,EBP */
    s3_instruction(c, 0x10422970u, 1u, 0x5dull, 0x0ull);
    {   /* 10422970 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10422971u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10422971 RET 0x4 */
}
void fn_10422980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10422980u, 1u, 0x55ull, 0x0ull);
    {   /* 10422980 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422981u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10422981 MOV EBP,ESP */
    s3_instruction(c, 0x10422983u, 1u, 0x51ull, 0x0ull);
    {   /* 10422983 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422984u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10422984 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10422987u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10422987 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042298au, 5u, 0xfffffeb1e8ull, 0x0ull);
    {   /* 1042298a CALL 0x10422840 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042298fu);
        recomp_call(c, 0x10422840u);
    }
    s3_verify_return(c, 0x1042298fu);
    s3_instruction(c, 0x1042298fu, 1u, 0x50ull, 0x0ull);
    {   /* 1042298f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422990u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10422990 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10422993u, 5u, 0xfffffe98e8ull, 0x0ull);
    {   /* 10422993 CALL 0x10422830 */
        c->r[4] -= 4; wr32(c->r[4], 0x10422998u);
        recomp_call(c, 0x10422830u);
    }
    s3_verify_return(c, 0x10422998u);
    s3_instruction(c, 0x10422998u, 1u, 0x50ull, 0x0ull);
    {   /* 10422998 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422999u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10422999 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042299cu, 5u, 0x15cfe8ull, 0x0ull);
    {   /* 1042299c CALL 0x10423f70 */
        c->r[4] -= 4; wr32(c->r[4], 0x104229a1u);
        CALL_FN(10423f70);
    }
    s3_verify_return(c, 0x104229a1u);
    s3_instruction(c, 0x104229a1u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104229a1 MOV ESP,EBP */
    s3_instruction(c, 0x104229a3u, 1u, 0x5dull, 0x0ull);
    {   /* 104229a3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104229a4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104229a4 RET */
}
void fn_104229d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104229d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104229d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104229d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104229d1 MOV EBP,ESP */
    s3_instruction(c, 0x104229d3u, 1u, 0x51ull, 0x0ull);
    {   /* 104229d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104229d4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104229d4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104229d7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104229d7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104229dau, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104229da MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104229ddu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 104229dd MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x104229e0u, 2u, 0x12bull, 0x0ull);
    {   /* 104229e0 SUB EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x104229e2u, 3u, 0xaf8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0xau);  /* 104229e2 SAR EAX,0xa */
    s3_instruction(c, 0x104229e5u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104229e5 MOV ESP,EBP */
    s3_instruction(c, 0x104229e7u, 1u, 0x5dull, 0x0ull);
    {   /* 104229e7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104229e8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104229e8 RET */
}
void fn_104229f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104229f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104229f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104229f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104229f1 MOV EBP,ESP */
    s3_instruction(c, 0x104229f3u, 1u, 0x51ull, 0x0ull);
    {   /* 104229f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104229f4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104229f4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104229f7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104229f7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104229fau, 5u, 0x1691e8ull, 0x0ull);
    {   /* 104229fa CALL 0x10424090 */
        c->r[4] -= 4; wr32(c->r[4], 0x104229ffu);
        CALL_FN(10424090);
    }
    s3_verify_return(c, 0x104229ffu);
    s3_instruction(c, 0x104229ffu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104229ff MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10422a02u, 3u, 0xae1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0xau);  /* 10422a02 SHL ECX,0xa */
    s3_instruction(c, 0x10422a05u, 2u, 0xc103ull, 0x0ull);
    {   /* 10422a05 ADD EAX,ECX */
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
    s3_instruction(c, 0x10422a07u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10422a07 MOV ESP,EBP */
    s3_instruction(c, 0x10422a09u, 1u, 0x5dull, 0x0ull);
    {   /* 10422a09 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10422a0au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10422a0a RET 0x4 */
}
void fn_10422a30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10422a30u, 1u, 0x55ull, 0x0ull);
    {   /* 10422a30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422a31u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10422a31 MOV EBP,ESP */
    s3_instruction(c, 0x10422a33u, 2u, 0xff6aull, 0x0ull);
    {   /* 10422a33 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422a35u, 5u, 0x1052ca3868ull, 0x0ull);
    {   /* 10422a35 PUSH 0x1052ca38 */
        uint32_t v_ = 0x1052ca38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422a3au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10422a3a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10422a40u, 1u, 0x50ull, 0x0ull);
    {   /* 10422a40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422a41u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10422a41 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10422a48u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10422a48 SUB ESP,0xc */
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
    s3_instruction(c, 0x10422a4bu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 10422a4b MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x10422a4eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10422a4e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10422a55u, 1u, 0x51ull, 0x0ull);
    {   /* 10422a55 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422a56u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 10422a56 MOV EAX,ESP */
    s3_instruction(c, 0x10422a58u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 10422a58 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x10422a5bu, 1u, 0x50ull, 0x0ull);
    {   /* 10422a5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422a5cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10422a5c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10422a5fu, 5u, 0x168ce8ull, 0x0ull);
    {   /* 10422a5f CALL 0x104240f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10422a64u);
        CALL_FN(104240f0);
    }
    s3_verify_return(c, 0x10422a64u);
    s3_instruction(c, 0x10422a64u, 1u, 0x51ull, 0x0ull);
    {   /* 10422a64 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422a65u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10422a65 MOV ECX,ESP */
    s3_instruction(c, 0x10422a67u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 10422a67 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x10422a6au, 1u, 0x51ull, 0x0ull);
    {   /* 10422a6a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422a6bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10422a6b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10422a6eu, 5u, 0x164de8ull, 0x0ull);
    {   /* 10422a6e CALL 0x104240c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10422a73u);
        CALL_FN(104240c0);
    }
    s3_verify_return(c, 0x10422a73u);
    s3_instruction(c, 0x10422a73u, 5u, 0x4bc8e8ull, 0x0ull);
    {   /* 10422a73 CALL 0x10427640 */
        c->r[4] -= 4; wr32(c->r[4], 0x10422a78u);
        CALL_FN(10427640);
    }
    s3_verify_return(c, 0x10422a78u);
    s3_instruction(c, 0x10422a78u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10422a78 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x10422a7bu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10422a7b MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10422a82u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10422a82 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10422a85u, 5u, 0x1716e8ull, 0x0ull);
    {   /* 10422a85 CALL 0x104241a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10422a8au);
        CALL_FN(104241a0);
    }
    s3_verify_return(c, 0x10422a8au);
    s3_instruction(c, 0x10422a8au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10422a8a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10422a8du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10422a8d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10422a94u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10422a94 MOV ESP,EBP */
    s3_instruction(c, 0x10422a96u, 1u, 0x5dull, 0x0ull);
    {   /* 10422a96 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10422a97u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10422a97 RET */
}
void fn_10422aa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10422aa0u, 1u, 0x55ull, 0x0ull);
    {   /* 10422aa0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422aa1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10422aa1 MOV EBP,ESP */
    s3_instruction(c, 0x10422aa3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10422aa3 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x10422aa6u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 10422aa6 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x10422aa9u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 10422aa9 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10422aacu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10422aac MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10422aafu, 3u, 0x4508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 10422aaf MOV EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x10422ab2u, 3u, 0x8513bull, 0x0ull);
    {   /* 10422ab2 CMP EDX,dword ptr [ECX + 0x8] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[1] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10422ab5u, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_10422ade; }  /* 10422ab5 JE 0x10422ade */
    s3_instruction(c, 0x10422ab7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10422ab7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10422abau, 1u, 0x50ull, 0x0ull);
    {   /* 10422aba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422abbu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10422abb MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10422abeu, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 10422abe MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x10422ac1u, 1u, 0x52ull, 0x0ull);
    {   /* 10422ac1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422ac2u, 5u, 0x4ba9e8ull, 0x0ull);
    {   /* 10422ac2 CALL 0x10427670 */
        c->r[4] -= 4; wr32(c->r[4], 0x10422ac7u);
        CALL_FN(10427670);
    }
    s3_verify_return(c, 0x10422ac7u);
    s3_instruction(c, 0x10422ac7u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10422ac7 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x10422acau, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 10422aca MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10422acdu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 10422acd MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x10422ad0u, 6u, 0x400c181ull, 0x0ull);
    {   /* 10422ad0 ADD ECX,0x400 */
        uint32_t a_ = c->r[1], b_ = 0x400u;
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
    s3_instruction(c, 0x10422ad6u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 10422ad6 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10422ad9u, 3u, 0x44a89ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 10422ad9 MOV dword ptr [EDX + 0x4],ECX */
    s3_instruction(c, 0x10422adcu, 2u, 0x20ebull, 0x0ull);
    goto L_10422afe;  /* 10422adc JMP 0x10422afe */
L_10422ade: ;
    s3_instruction(c, 0x10422adeu, 2u, 0xc033ull, 0x0ull);
    {   /* 10422ade XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10422ae0u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10422ae0 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10422ae3u, 2u, 0x16aull, 0x0ull);
    {   /* 10422ae3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422ae5u, 2u, 0x16aull, 0x0ull);
    {   /* 10422ae5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422ae7u, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 10422ae7 LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10422aeau, 1u, 0x51ull, 0x0ull);
    {   /* 10422aea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422aebu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10422aeb MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10422aeeu, 1u, 0x52ull, 0x0ull);
    {   /* 10422aee PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422aefu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 10422aef MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10422af2u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 10422af2 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x10422af5u, 1u, 0x51ull, 0x0ull);
    {   /* 10422af5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422af6u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10422af6 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10422af9u, 5u, 0x1562e8ull, 0x0ull);
    {   /* 10422af9 CALL 0x10424060 */
        c->r[4] -= 4; wr32(c->r[4], 0x10422afeu);
        CALL_FN(10424060);
    }
    s3_verify_return(c, 0x10422afeu);
L_10422afe: ;
    s3_instruction(c, 0x10422afeu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10422afe MOV ESP,EBP */
    s3_instruction(c, 0x10422b00u, 1u, 0x5dull, 0x0ull);
    {   /* 10422b00 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10422b01u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10422b01 RET 0x4 */
}
void fn_10422b10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10422b10u, 1u, 0x55ull, 0x0ull);
    {   /* 10422b10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422b11u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10422b11 MOV EBP,ESP */
    s3_instruction(c, 0x10422b13u, 1u, 0x51ull, 0x0ull);
    {   /* 10422b13 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422b14u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10422b14 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10422b17u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10422b17 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10422b1au, 5u, 0x1581e8ull, 0x0ull);
    {   /* 10422b1a CALL 0x104240a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10422b1fu);
        CALL_FN(104240a0);
    }
    s3_verify_return(c, 0x10422b1fu);
    s3_instruction(c, 0x10422b1fu, 1u, 0x50ull, 0x0ull);
    {   /* 10422b1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422b20u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10422b20 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10422b23u, 5u, 0x1568e8ull, 0x0ull);
    {   /* 10422b23 CALL 0x10424090 */
        c->r[4] -= 4; wr32(c->r[4], 0x10422b28u);
        CALL_FN(10424090);
    }
    s3_verify_return(c, 0x10422b28u);
    s3_instruction(c, 0x10422b28u, 1u, 0x50ull, 0x0ull);
    {   /* 10422b28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422b29u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10422b29 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10422b2cu, 5u, 0x15efe8ull, 0x0ull);
    {   /* 10422b2c CALL 0x10424120 */
        c->r[4] -= 4; wr32(c->r[4], 0x10422b31u);
        CALL_FN(10424120);
    }
    s3_verify_return(c, 0x10422b31u);
    s3_instruction(c, 0x10422b31u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10422b31 MOV ESP,EBP */
    s3_instruction(c, 0x10422b33u, 1u, 0x5dull, 0x0ull);
    {   /* 10422b33 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10422b34u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10422b34 RET */
}
void fn_104230b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104230b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104230b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104230b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104230b1 MOV EBP,ESP */
    s3_instruction(c, 0x104230b3u, 1u, 0x51ull, 0x0ull);
    {   /* 104230b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104230b4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104230b4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104230b7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104230b7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104230bau, 5u, 0x91e8ull, 0x0ull);
    {   /* 104230ba CALL 0x10423150 */
        c->r[4] -= 4; wr32(c->r[4], 0x104230bfu);
        CALL_FN(10423150);
    }
    s3_verify_return(c, 0x104230bfu);
    s3_instruction(c, 0x104230bfu, 1u, 0x50ull, 0x0ull);
    {   /* 104230bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104230c0u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104230c0 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104230c3u, 5u, 0x1858e8ull, 0x0ull);
    {   /* 104230c3 CALL 0x10424920 */
        c->r[4] -= 4; wr32(c->r[4], 0x104230c8u);
        recomp_call(c, 0x10424920u);
    }
    s3_verify_return(c, 0x104230c8u);
    s3_instruction(c, 0x104230c8u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104230c8 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104230cbu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104230cb MOV ESP,EBP */
    s3_instruction(c, 0x104230cdu, 1u, 0x5dull, 0x0ull);
    {   /* 104230cd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104230ceu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104230ce RET 0x4 */
}
void fn_10423150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10423150u, 1u, 0x55ull, 0x0ull);
    {   /* 10423150 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423151u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10423151 MOV EBP,ESP */
    s3_instruction(c, 0x10423153u, 1u, 0x51ull, 0x0ull);
    {   /* 10423153 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423154u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10423154 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10423157u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10423157 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042315au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 1042315a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x1042315cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042315c MOV ESP,EBP */
    s3_instruction(c, 0x1042315eu, 1u, 0x5dull, 0x0ull);
    {   /* 1042315e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042315fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042315f RET */
}
void fn_10423390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10423390u, 1u, 0x55ull, 0x0ull);
    {   /* 10423390 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423391u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10423391 MOV EBP,ESP */
    s3_instruction(c, 0x10423393u, 1u, 0x51ull, 0x0ull);
    {   /* 10423393 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423394u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10423394 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10423397u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10423397 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042339au, 6u, 0x1057e0f000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1057e0f0u));  /* 1042339a MOV dword ptr [EAX],0x1057e0f0 */
    s3_instruction(c, 0x104233a0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104233a0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104233a3u, 1u, 0x51ull, 0x0ull);
    {   /* 104233a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104233a4u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104233a4 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104233a7u, 5u, 0x1834e8ull, 0x0ull);
    {   /* 104233a7 CALL 0x10424be0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104233acu);
        recomp_call(c, 0x10424be0u);
    }
    s3_verify_return(c, 0x104233acu);
    s3_instruction(c, 0x104233acu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104233ac MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104233afu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104233af MOV ESP,EBP */
    s3_instruction(c, 0x104233b1u, 1u, 0x5dull, 0x0ull);
    {   /* 104233b1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104233b2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104233b2 RET 0x4 */
}
void fn_10423ad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10423ad0u, 1u, 0x55ull, 0x0ull);
    {   /* 10423ad0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423ad1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10423ad1 MOV EBP,ESP */
    s3_instruction(c, 0x10423ad3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10423ad3 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x10423ad6u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 10423ad6 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x10423ad9u, 2u, 0xc033ull, 0x0ull);
    {   /* 10423ad9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10423adbu, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10423adb MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10423adeu, 3u, 0x184d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[5] + 0x18u))) & 0xffu);  /* 10423ade MOV CL,byte ptr [EBP + 0x18] */
    s3_instruction(c, 0x10423ae1u, 1u, 0x51ull, 0x0ull);
    {   /* 10423ae1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423ae2u, 3u, 0x14558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x14u));  /* 10423ae2 MOV EDX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x10423ae5u, 1u, 0x52ull, 0x0ull);
    {   /* 10423ae5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423ae6u, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 10423ae6 LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10423ae9u, 1u, 0x50ull, 0x0ull);
    {   /* 10423ae9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423aeau, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10423aea MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10423aedu, 1u, 0x51ull, 0x0ull);
    {   /* 10423aed PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423aeeu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10423aee MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10423af1u, 1u, 0x52ull, 0x0ull);
    {   /* 10423af1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423af2u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10423af2 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10423af5u, 5u, 0x2bb6e8ull, 0x0ull);
    {   /* 10423af5 CALL 0x104266b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10423afau);
        CALL_FN(104266b0);
    }
    s3_verify_return(c, 0x10423afau);
    s3_instruction(c, 0x10423afau, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10423afa MOV ESP,EBP */
    s3_instruction(c, 0x10423afcu, 1u, 0x5dull, 0x0ull);
    {   /* 10423afc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10423afdu, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 10423afd RET 0x14 */
}
void fn_10423be0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10423be0u, 1u, 0x55ull, 0x0ull);
    {   /* 10423be0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423be1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10423be1 MOV EBP,ESP */
    s3_instruction(c, 0x10423be3u, 2u, 0xff6aull, 0x0ull);
    {   /* 10423be3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423be5u, 5u, 0x1052cb7b68ull, 0x0ull);
    {   /* 10423be5 PUSH 0x1052cb7b */
        uint32_t v_ = 0x1052cb7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423beau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10423bea MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10423bf0u, 1u, 0x50ull, 0x0ull);
    {   /* 10423bf0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423bf1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10423bf1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10423bf8u, 1u, 0x51ull, 0x0ull);
    {   /* 10423bf8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423bf9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10423bf9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10423bfcu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10423bfc MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10423c03u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10423c03 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10423c06u, 3u, 0x3883ull, 0x0ull);
    {   /* 10423c06 CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x10423c09u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10423c30; }  /* 10423c09 JE 0x10423c30 */
    s3_instruction(c, 0x10423c0bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10423c0b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10423c0eu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10423c0e MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10423c11u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 10423c11 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x10423c14u, 2u, 0x22bull, 0x0ull);
    {   /* 10423c14 SUB EAX,dword ptr [EDX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[2]);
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
    s3_instruction(c, 0x10423c16u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10423c16 CDQ */
    s3_instruction(c, 0x10423c17u, 5u, 0x2e8b9ull, 0x0ull);
    c->r[1] = 0x2e8u;  /* 10423c17 MOV ECX,0x2e8 */
    s3_instruction(c, 0x10423c1cu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x10423c1cu);  /* 10423c1c IDIV ECX */
    s3_instruction(c, 0x10423c1eu, 1u, 0x50ull, 0x0ull);
    {   /* 10423c1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423c1fu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10423c1f MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10423c22u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10423c22 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10423c24u, 1u, 0x50ull, 0x0ull);
    {   /* 10423c24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423c25u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10423c25 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10423c28u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10423c28 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x10423c2bu, 5u, 0x1740e8ull, 0x0ull);
    {   /* 10423c2b CALL 0x10425370 */
        c->r[4] -= 4; wr32(c->r[4], 0x10423c30u);
        recomp_call(c, 0x10425370u);
    }
    s3_verify_return(c, 0x10423c30u);
L_10423c30: ;
    s3_instruction(c, 0x10423c30u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10423c30 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10423c37u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10423c37 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10423c3au, 3u, 0x8c183ull, 0x0ull);
    {   /* 10423c3a ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x10423c3du, 5u, 0x14eee8ull, 0x0ull);
    {   /* 10423c3d CALL 0x10425130 */
        c->r[4] -= 4; wr32(c->r[4], 0x10423c42u);
        CALL_FN(10425130);
    }
    s3_verify_return(c, 0x10423c42u);
    s3_instruction(c, 0x10423c42u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10423c42 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10423c45u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10423c45 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10423c4cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10423c4c MOV ESP,EBP */
    s3_instruction(c, 0x10423c4eu, 1u, 0x5dull, 0x0ull);
    {   /* 10423c4e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10423c4fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10423c4f RET */
}
void fn_10423c50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10423c50u, 1u, 0x55ull, 0x0ull);
    {   /* 10423c50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423c51u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10423c51 MOV EBP,ESP */
    s3_instruction(c, 0x10423c53u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10423c53 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x10423c56u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 10423c56 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x10423c59u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10423c59 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10423c60u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 10423c60 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10423c63u, 3u, 0x8c083ull, 0x0ull);
    {   /* 10423c63 ADD EAX,0x8 */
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
    s3_instruction(c, 0x10423c66u, 1u, 0x50ull, 0x0ull);
    {   /* 10423c66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423c67u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10423c67 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10423c6au, 5u, 0x17c1e8ull, 0x0ull);
    {   /* 10423c6a CALL 0x10425430 */
        c->r[4] -= 4; wr32(c->r[4], 0x10423c6fu);
        CALL_FN(10425430);
    }
    s3_verify_return(c, 0x10423c6fu);
    s3_instruction(c, 0x10423c6fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10423c6f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10423c72u, 3u, 0x1c983ull, 0x0ull);
    {   /* 10423c72 OR ECX,0x1 */
        uint32_t r_ = (c->r[1] | 0x1u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10423c75u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10423c75 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10423c78u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10423c78 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10423c7bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10423c7b MOV ESP,EBP */
    s3_instruction(c, 0x10423c7du, 1u, 0x5dull, 0x0ull);
    {   /* 10423c7d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10423c7eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10423c7e RET 0x4 */
}
void fn_10423cc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10423cc0u, 1u, 0x55ull, 0x0ull);
    {   /* 10423cc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423cc1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10423cc1 MOV EBP,ESP */
    s3_instruction(c, 0x10423cc3u, 1u, 0x51ull, 0x0ull);
    {   /* 10423cc3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423cc4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10423cc4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10423cc7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10423cc7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10423ccau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 10423cca MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x10423cccu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10423ccc MOV ESP,EBP */
    s3_instruction(c, 0x10423cceu, 1u, 0x5dull, 0x0ull);
    {   /* 10423cce POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10423ccfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10423ccf RET */
}
void fn_10423cd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10423cd0u, 1u, 0x55ull, 0x0ull);
    {   /* 10423cd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423cd1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10423cd1 MOV EBP,ESP */
    s3_instruction(c, 0x10423cd3u, 1u, 0x51ull, 0x0ull);
    {   /* 10423cd3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423cd4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10423cd4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10423cd7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10423cd7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10423cdau, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 10423cda MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x10423cddu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10423cdd MOV ESP,EBP */
    s3_instruction(c, 0x10423cdfu, 1u, 0x5dull, 0x0ull);
    {   /* 10423cdf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10423ce0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10423ce0 RET */
}
void fn_10423d90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10423d90u, 1u, 0x55ull, 0x0ull);
    {   /* 10423d90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423d91u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10423d91 MOV EBP,ESP */
    s3_instruction(c, 0x10423d93u, 1u, 0x51ull, 0x0ull);
    {   /* 10423d93 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423d94u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10423d94 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10423d97u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10423d97 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10423d9au, 6u, 0xc7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x0u));  /* 10423d9a MOV dword ptr [EAX],0x0 */
    s3_instruction(c, 0x10423da0u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10423da0 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10423da3u, 7u, 0x441c7ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(0x0u));  /* 10423da3 MOV dword ptr [ECX + 0x4],0x0 */
    s3_instruction(c, 0x10423daau, 2u, 0x6aull, 0x0ull);
    {   /* 10423daa PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423dacu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10423dac MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10423dafu, 1u, 0x52ull, 0x0ull);
    {   /* 10423daf PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423db0u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10423db0 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10423db3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10423db3 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x10423db6u, 5u, 0x16b5e8ull, 0x0ull);
    {   /* 10423db6 CALL 0x10425470 */
        c->r[4] -= 4; wr32(c->r[4], 0x10423dbbu);
        CALL_FN(10425470);
    }
    s3_verify_return(c, 0x10423dbbu);
    s3_instruction(c, 0x10423dbbu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10423dbb MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10423dbeu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10423dbe MOV ESP,EBP */
    s3_instruction(c, 0x10423dc0u, 1u, 0x5dull, 0x0ull);
    {   /* 10423dc0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10423dc1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10423dc1 RET 0x4 */
}
void fn_10423dd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10423dd0u, 1u, 0x55ull, 0x0ull);
    {   /* 10423dd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423dd1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10423dd1 MOV EBP,ESP */
    s3_instruction(c, 0x10423dd3u, 2u, 0xff6aull, 0x0ull);
    {   /* 10423dd3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423dd5u, 5u, 0x1052cb9b68ull, 0x0ull);
    {   /* 10423dd5 PUSH 0x1052cb9b */
        uint32_t v_ = 0x1052cb9bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423ddau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10423dda MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10423de0u, 1u, 0x50ull, 0x0ull);
    {   /* 10423de0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423de1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10423de1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10423de8u, 1u, 0x51ull, 0x0ull);
    {   /* 10423de8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423de9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10423de9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10423decu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10423dec MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10423defu, 6u, 0xc7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x0u));  /* 10423def MOV dword ptr [EAX],0x0 */
    s3_instruction(c, 0x10423df5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10423df5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10423df8u, 7u, 0x441c7ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(0x0u));  /* 10423df8 MOV dword ptr [ECX + 0x4],0x0 */
    s3_instruction(c, 0x10423dffu, 2u, 0x6aull, 0x0ull);
    {   /* 10423dff PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423e01u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10423e01 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10423e04u, 1u, 0x52ull, 0x0ull);
    {   /* 10423e04 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423e05u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10423e05 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10423e08u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10423e08 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x10423e0bu, 5u, 0x1660e8ull, 0x0ull);
    {   /* 10423e0b CALL 0x10425470 */
        c->r[4] -= 4; wr32(c->r[4], 0x10423e10u);
        CALL_FN(10425470);
    }
    s3_verify_return(c, 0x10423e10u);
    s3_instruction(c, 0x10423e10u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10423e10 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10423e17u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 10423e17 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10423e1au, 1u, 0x50ull, 0x0ull);
    {   /* 10423e1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423e1bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10423e1b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10423e1eu, 1u, 0x51ull, 0x0ull);
    {   /* 10423e1e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423e1fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10423e1f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10423e22u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10423e22 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x10423e25u, 5u, 0x1676e8ull, 0x0ull);
    {   /* 10423e25 CALL 0x104254a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10423e2au);
        CALL_FN(104254a0);
    }
    s3_verify_return(c, 0x10423e2au);
    s3_instruction(c, 0x10423e2au, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10423e2a MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10423e2du, 2u, 0x289ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[0]));  /* 10423e2d MOV dword ptr [EDX],EAX */
    s3_instruction(c, 0x10423e2fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10423e2f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10423e32u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10423e32 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10423e35u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 10423e35 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x10423e37u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 10423e37 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x10423e3au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10423e3a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10423e3du, 6u, 0xa8c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0xa8u);  /* 10423e3d IMUL EAX,EAX,0xa8 */
    s3_instruction(c, 0x10423e43u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10423e43 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10423e46u, 2u, 0x103ull, 0x0ull);
    {   /* 10423e46 ADD EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x10423e48u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10423e48 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10423e4bu, 3u, 0x84289ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[0]));  /* 10423e4b MOV dword ptr [EDX + 0x8],EAX */
    s3_instruction(c, 0x10423e4eu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10423e4e MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10423e55u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10423e55 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10423e58u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10423e58 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10423e5bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10423e5b MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10423e62u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10423e62 MOV ESP,EBP */
    s3_instruction(c, 0x10423e64u, 1u, 0x5dull, 0x0ull);
    {   /* 10423e64 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10423e65u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10423e65 RET 0x8 */
}
void fn_10423ee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10423ee0u, 1u, 0x55ull, 0x0ull);
    {   /* 10423ee0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423ee1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10423ee1 MOV EBP,ESP */
    s3_instruction(c, 0x10423ee3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10423ee3 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x10423ee6u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 10423ee6 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x10423ee9u, 2u, 0xc033ull, 0x0ull);
    {   /* 10423ee9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10423eebu, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10423eeb MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10423eeeu, 3u, 0x184d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[5] + 0x18u))) & 0xffu);  /* 10423eee MOV CL,byte ptr [EBP + 0x18] */
    s3_instruction(c, 0x10423ef1u, 1u, 0x51ull, 0x0ull);
    {   /* 10423ef1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423ef2u, 3u, 0x14558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x14u));  /* 10423ef2 MOV EDX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x10423ef5u, 1u, 0x52ull, 0x0ull);
    {   /* 10423ef5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423ef6u, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 10423ef6 LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10423ef9u, 1u, 0x50ull, 0x0ull);
    {   /* 10423ef9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423efau, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10423efa MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10423efdu, 1u, 0x51ull, 0x0ull);
    {   /* 10423efd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423efeu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10423efe MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10423f01u, 1u, 0x52ull, 0x0ull);
    {   /* 10423f01 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423f02u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10423f02 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10423f05u, 5u, 0x2f06e8ull, 0x0ull);
    {   /* 10423f05 CALL 0x10426e10 */
        c->r[4] -= 4; wr32(c->r[4], 0x10423f0au);
        CALL_FN(10426e10);
    }
    s3_verify_return(c, 0x10423f0au);
    s3_instruction(c, 0x10423f0au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10423f0a MOV ESP,EBP */
    s3_instruction(c, 0x10423f0cu, 1u, 0x5dull, 0x0ull);
    {   /* 10423f0c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10423f0du, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 10423f0d RET 0x14 */
}
void fn_10423f70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10423f70u, 1u, 0x55ull, 0x0ull);
    {   /* 10423f70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423f71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10423f71 MOV EBP,ESP */
    s3_instruction(c, 0x10423f73u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10423f73 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x10423f76u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 10423f76 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x10423f79u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10423f79 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10423f7cu, 3u, 0xc453bull, 0x0ull);
    {   /* 10423f7c CMP EAX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10423f7fu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10423f86; }  /* 10423f7f JNE 0x10423f86 */
    s3_instruction(c, 0x10423f81u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10423f81 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10423f84u, 2u, 0x19ebull, 0x0ull);
    goto L_10423f9f;  /* 10423f84 JMP 0x10423f9f */
L_10423f86: ;
    s3_instruction(c, 0x10423f86u, 2u, 0xc933ull, 0x0ull);
    {   /* 10423f86 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10423f88u, 3u, 0xff4d88ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[1]));  /* 10423f88 MOV byte ptr [EBP + -0x1],CL */
    s3_instruction(c, 0x10423f8bu, 3u, 0xff558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffffu);  /* 10423f8b LEA EDX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10423f8eu, 1u, 0x52ull, 0x0ull);
    {   /* 10423f8e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423f8fu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10423f8f MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10423f92u, 1u, 0x50ull, 0x0ull);
    {   /* 10423f92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423f93u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10423f93 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10423f96u, 1u, 0x51ull, 0x0ull);
    {   /* 10423f96 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10423f97u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10423f97 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10423f9au, 5u, 0x1531e8ull, 0x0ull);
    {   /* 10423f9a CALL 0x104254d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10423f9fu);
        CALL_FN(104254d0);
    }
    s3_verify_return(c, 0x10423f9fu);
L_10423f9f: ;
    s3_instruction(c, 0x10423f9fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10423f9f MOV ESP,EBP */
    s3_instruction(c, 0x10423fa1u, 1u, 0x5dull, 0x0ull);
    {   /* 10423fa1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10423fa2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10423fa2 RET 0x8 */
}
void fn_10424060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10424060u, 1u, 0x55ull, 0x0ull);
    {   /* 10424060 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10424061u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10424061 MOV EBP,ESP */
    s3_instruction(c, 0x10424063u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10424063 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x10424066u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 10424066 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x10424069u, 2u, 0xc033ull, 0x0ull);
    {   /* 10424069 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042406bu, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1042406b MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1042406eu, 3u, 0x184d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[5] + 0x18u))) & 0xffu);  /* 1042406e MOV CL,byte ptr [EBP + 0x18] */
    s3_instruction(c, 0x10424071u, 1u, 0x51ull, 0x0ull);
    {   /* 10424071 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10424072u, 3u, 0x14558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x14u));  /* 10424072 MOV EDX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x10424075u, 1u, 0x52ull, 0x0ull);
    {   /* 10424075 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10424076u, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 10424076 LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10424079u, 1u, 0x50ull, 0x0ull);
    {   /* 10424079 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042407au, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1042407a MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042407du, 1u, 0x51ull, 0x0ull);
    {   /* 1042407d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042407eu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1042407e MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10424081u, 1u, 0x52ull, 0x0ull);
    {   /* 10424081 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10424082u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10424082 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10424085u, 5u, 0x2f16e8ull, 0x0ull);
    {   /* 10424085 CALL 0x10426fa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042408au);
        CALL_FN(10426fa0);
    }
    s3_verify_return(c, 0x1042408au);
    s3_instruction(c, 0x1042408au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042408a MOV ESP,EBP */
    s3_instruction(c, 0x1042408cu, 1u, 0x5dull, 0x0ull);
    {   /* 1042408c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042408du, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 1042408d RET 0x14 */
}
void fn_10424090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10424090u, 1u, 0x55ull, 0x0ull);
    {   /* 10424090 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10424091u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10424091 MOV EBP,ESP */
    s3_instruction(c, 0x10424093u, 1u, 0x51ull, 0x0ull);
    {   /* 10424093 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10424094u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10424094 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10424097u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10424097 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042409au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 1042409a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x1042409cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042409c MOV ESP,EBP */
    s3_instruction(c, 0x1042409eu, 1u, 0x5dull, 0x0ull);
    {   /* 1042409e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042409fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042409f RET */
}
void fn_104240a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104240a0u, 1u, 0x55ull, 0x0ull);
    {   /* 104240a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104240a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104240a1 MOV EBP,ESP */
    s3_instruction(c, 0x104240a3u, 1u, 0x51ull, 0x0ull);
    {   /* 104240a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104240a4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104240a4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104240a7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104240a7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104240aau, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 104240aa MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x104240adu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104240ad MOV ESP,EBP */
    s3_instruction(c, 0x104240afu, 1u, 0x5dull, 0x0ull);
    {   /* 104240af POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104240b0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104240b0 RET */
}
void fn_104240c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104240c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104240c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104240c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104240c1 MOV EBP,ESP */
    s3_instruction(c, 0x104240c3u, 1u, 0x51ull, 0x0ull);
    {   /* 104240c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104240c4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104240c4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104240c7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104240c7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104240cau, 5u, 0xffffffd1e8ull, 0x0ull);
    {   /* 104240ca CALL 0x104240a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104240cfu);
        CALL_FN(104240a0);
    }
    s3_verify_return(c, 0x104240cfu);
    s3_instruction(c, 0x104240cfu, 1u, 0x50ull, 0x0ull);
    {   /* 104240cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104240d0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104240d0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104240d3u, 5u, 0x1b08e8ull, 0x0ull);
    {   /* 104240d3 CALL 0x10425be0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104240d8u);
        CALL_FN(10425be0);
    }
    s3_verify_return(c, 0x104240d8u);
    s3_instruction(c, 0x104240d8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104240d8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104240dbu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104240db MOV ESP,EBP */
    s3_instruction(c, 0x104240ddu, 1u, 0x5dull, 0x0ull);
    {   /* 104240dd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104240deu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104240de RET 0x4 */
}
void fn_104240f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104240f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104240f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104240f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104240f1 MOV EBP,ESP */
    s3_instruction(c, 0x104240f3u, 1u, 0x51ull, 0x0ull);
    {   /* 104240f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104240f4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104240f4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104240f7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104240f7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104240fau, 5u, 0xffffff91e8ull, 0x0ull);
    {   /* 104240fa CALL 0x10424090 */
        c->r[4] -= 4; wr32(c->r[4], 0x104240ffu);
        CALL_FN(10424090);
    }
    s3_verify_return(c, 0x104240ffu);
    s3_instruction(c, 0x104240ffu, 1u, 0x50ull, 0x0ull);
    {   /* 104240ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10424100u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10424100 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10424103u, 5u, 0x1ad8e8ull, 0x0ull);
    {   /* 10424103 CALL 0x10425be0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10424108u);
        CALL_FN(10425be0);
    }
    s3_verify_return(c, 0x10424108u);
    s3_instruction(c, 0x10424108u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10424108 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042410bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042410b MOV ESP,EBP */
    s3_instruction(c, 0x1042410du, 1u, 0x5dull, 0x0ull);
    {   /* 1042410d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042410eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1042410e RET 0x4 */
}
void fn_10424120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10424120u, 1u, 0x55ull, 0x0ull);
    {   /* 10424120 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10424121u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10424121 MOV EBP,ESP */
    s3_instruction(c, 0x10424123u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10424123 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x10424126u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 10424126 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x10424129u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10424129 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042412cu, 3u, 0xc453bull, 0x0ull);
    {   /* 1042412c CMP EAX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042412fu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10424136; }  /* 1042412f JNE 0x10424136 */
    s3_instruction(c, 0x10424131u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10424131 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10424134u, 2u, 0x19ebull, 0x0ull);
    goto L_1042414f;  /* 10424134 JMP 0x1042414f */
L_10424136: ;
    s3_instruction(c, 0x10424136u, 2u, 0xc933ull, 0x0ull);
    {   /* 10424136 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10424138u, 3u, 0xff4d88ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[1]));  /* 10424138 MOV byte ptr [EBP + -0x1],CL */
    s3_instruction(c, 0x1042413bu, 3u, 0xff558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffffu);  /* 1042413b LEA EDX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1042413eu, 1u, 0x52ull, 0x0ull);
    {   /* 1042413e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042413fu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1042413f MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10424142u, 1u, 0x50ull, 0x0ull);
    {   /* 10424142 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10424143u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10424143 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10424146u, 1u, 0x51ull, 0x0ull);
    {   /* 10424146 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10424147u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10424147 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1042414au, 5u, 0x1441e8ull, 0x0ull);
    {   /* 1042414a CALL 0x10425590 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042414fu);
        CALL_FN(10425590);
    }
    s3_verify_return(c, 0x1042414fu);
L_1042414f: ;
    s3_instruction(c, 0x1042414fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042414f MOV ESP,EBP */
    s3_instruction(c, 0x10424151u, 1u, 0x5dull, 0x0ull);
    {   /* 10424151 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10424152u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10424152 RET 0x8 */
}
void fn_104241a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104241a0u, 1u, 0x55ull, 0x0ull);
    {   /* 104241a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104241a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104241a1 MOV EBP,ESP */
    s3_instruction(c, 0x104241a3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104241a3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104241a5u, 5u, 0x1052cbfb68ull, 0x0ull);
    {   /* 104241a5 PUSH 0x1052cbfb */
        uint32_t v_ = 0x1052cbfbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104241aau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104241aa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104241b0u, 1u, 0x50ull, 0x0ull);
    {   /* 104241b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104241b1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104241b1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104241b8u, 1u, 0x51ull, 0x0ull);
    {   /* 104241b8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104241b9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104241b9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104241bcu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104241bc MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104241c3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104241c3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104241c6u, 3u, 0x3883ull, 0x0ull);
    {   /* 104241c6 CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x104241c9u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_104241eb; }  /* 104241c9 JE 0x104241eb */
    s3_instruction(c, 0x104241cbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104241cb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104241ceu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 104241ce MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104241d1u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 104241d1 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x104241d4u, 2u, 0x22bull, 0x0ull);
    {   /* 104241d4 SUB EAX,dword ptr [EDX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[2]);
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
    s3_instruction(c, 0x104241d6u, 3u, 0xaf8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0xau);  /* 104241d6 SAR EAX,0xa */
    s3_instruction(c, 0x104241d9u, 1u, 0x50ull, 0x0ull);
    {   /* 104241d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104241dau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104241da MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104241ddu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 104241dd MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x104241dfu, 1u, 0x52ull, 0x0ull);
    {   /* 104241df PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104241e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104241e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104241e3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104241e3 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x104241e6u, 5u, 0x1405e8ull, 0x0ull);
    {   /* 104241e6 CALL 0x104255f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104241ebu);
        CALL_FN(104255f0);
    }
    s3_verify_return(c, 0x104241ebu);
L_104241eb: ;
    s3_instruction(c, 0x104241ebu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104241eb MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104241f2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104241f2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104241f5u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104241f5 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x104241f8u, 5u, 0xf93e8ull, 0x0ull);
    {   /* 104241f8 CALL 0x10425190 */
        c->r[4] -= 4; wr32(c->r[4], 0x104241fdu);
        CALL_FN(10425190);
    }
    s3_verify_return(c, 0x104241fdu);
    s3_instruction(c, 0x104241fdu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104241fd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10424200u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10424200 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10424207u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10424207 MOV ESP,EBP */
    s3_instruction(c, 0x10424209u, 1u, 0x5dull, 0x0ull);
    {   /* 10424209 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042420au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042420a RET */
}
void fn_10425130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10425130u, 1u, 0x55ull, 0x0ull);
    {   /* 10425130 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425131u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10425131 MOV EBP,ESP */
    s3_instruction(c, 0x10425133u, 1u, 0x51ull, 0x0ull);
    {   /* 10425133 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425134u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10425134 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10425137u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10425137 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042513au, 5u, 0xffffd491e8ull, 0x0ull);
    {   /* 1042513a CALL 0x104225d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042513fu);
        recomp_call(c, 0x104225d0u);
    }
    s3_verify_return(c, 0x1042513fu);
    s3_instruction(c, 0x1042513fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042513f MOV ESP,EBP */
    s3_instruction(c, 0x10425141u, 1u, 0x5dull, 0x0ull);
    {   /* 10425141 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10425142u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10425142 RET */
}
void fn_10425190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10425190u, 1u, 0x55ull, 0x0ull);
    {   /* 10425190 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425191u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10425191 MOV EBP,ESP */
    s3_instruction(c, 0x10425193u, 1u, 0x51ull, 0x0ull);
    {   /* 10425193 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425194u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10425194 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10425197u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10425197 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042519au, 5u, 0xffffd9b1e8ull, 0x0ull);
    {   /* 1042519a CALL 0x10422b50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042519fu);
        recomp_call(c, 0x10422b50u);
    }
    s3_verify_return(c, 0x1042519fu);
    s3_instruction(c, 0x1042519fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042519f MOV ESP,EBP */
    s3_instruction(c, 0x104251a1u, 1u, 0x5dull, 0x0ull);
    {   /* 104251a1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104251a2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104251a2 RET */
}
void fn_10425430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10425430u, 1u, 0x55ull, 0x0ull);
    {   /* 10425430 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425431u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10425431 MOV EBP,ESP */
    s3_instruction(c, 0x10425433u, 1u, 0x51ull, 0x0ull);
    {   /* 10425433 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425434u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10425434 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10425437u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10425437 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042543au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042543a MOV ESP,EBP */
    s3_instruction(c, 0x1042543cu, 1u, 0x5dull, 0x0ull);
    {   /* 1042543c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042543du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1042543d RET 0x4 */
}
void fn_10425470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10425470u, 1u, 0x55ull, 0x0ull);
    {   /* 10425470 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425471u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10425471 MOV EBP,ESP */
    s3_instruction(c, 0x10425473u, 1u, 0x51ull, 0x0ull);
    {   /* 10425473 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425474u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10425474 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10425477u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10425477 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042547au, 1u, 0x50ull, 0x0ull);
    {   /* 1042547a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042547bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1042547b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042547eu, 5u, 0xffffffade8ull, 0x0ull);
    {   /* 1042547e CALL 0x10425430 */
        c->r[4] -= 4; wr32(c->r[4], 0x10425483u);
        CALL_FN(10425430);
    }
    s3_verify_return(c, 0x10425483u);
    s3_instruction(c, 0x10425483u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10425483 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10425486u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10425486 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10425489u, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 10425489 MOV dword ptr [ECX],EDX */
    s3_instruction(c, 0x1042548bu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1042548b MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042548eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042548e MOV ESP,EBP */
    s3_instruction(c, 0x10425490u, 1u, 0x5dull, 0x0ull);
    {   /* 10425490 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10425491u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10425491 RET 0x8 */
}
void fn_104254a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104254a0u, 1u, 0x55ull, 0x0ull);
    {   /* 104254a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104254a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104254a1 MOV EBP,ESP */
    s3_instruction(c, 0x104254a3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 104254a3 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x104254a6u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 104254a6 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x104254a9u, 2u, 0xc033ull, 0x0ull);
    {   /* 104254a9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104254abu, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 104254ab MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x104254aeu, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 104254ae LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x104254b1u, 1u, 0x51ull, 0x0ull);
    {   /* 104254b1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104254b2u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 104254b2 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104254b5u, 1u, 0x52ull, 0x0ull);
    {   /* 104254b5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104254b6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104254b6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104254b9u, 1u, 0x50ull, 0x0ull);
    {   /* 104254b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104254bau, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 104254ba MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104254bdu, 5u, 0x7dee8ull, 0x0ull);
    {   /* 104254bd CALL 0x10425ca0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104254c2u);
        CALL_FN(10425ca0);
    }
    s3_verify_return(c, 0x104254c2u);
    s3_instruction(c, 0x104254c2u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104254c2 MOV ESP,EBP */
    s3_instruction(c, 0x104254c4u, 1u, 0x5dull, 0x0ull);
    {   /* 104254c4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104254c5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 104254c5 RET 0x8 */
}
void fn_104254d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104254d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104254d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104254d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104254d1 MOV EBP,ESP */
    s3_instruction(c, 0x104254d3u, 3u, 0xcec83ull, 0x0ull);
    {   /* 104254d3 SUB ESP,0xc */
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
    s3_instruction(c, 0x104254d6u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 104254d6 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x104254d9u, 2u, 0xc033ull, 0x0ull);
    {   /* 104254d9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104254dbu, 3u, 0xfb4588ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffbu), (uint8_t)((uint8_t)c->r[0]));  /* 104254db MOV byte ptr [EBP + -0x5],AL */
    s3_instruction(c, 0x104254deu, 3u, 0xfb4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffbu);  /* 104254de LEA ECX,dword ptr [EBP + -0x5] */
    s3_instruction(c, 0x104254e1u, 1u, 0x51ull, 0x0ull);
    {   /* 104254e1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104254e2u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104254e2 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104254e5u, 1u, 0x52ull, 0x0ull);
    {   /* 104254e5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104254e6u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 104254e6 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104254e9u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 104254e9 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x104254ecu, 1u, 0x51ull, 0x0ull);
    {   /* 104254ec PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104254edu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 104254ed MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104254f0u, 1u, 0x52ull, 0x0ull);
    {   /* 104254f0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104254f1u, 5u, 0x252ae8ull, 0x0ull);
    {   /* 104254f1 CALL 0x10427a20 */
        c->r[4] -= 4; wr32(c->r[4], 0x104254f6u);
        CALL_FN(10427a20);
    }
    s3_verify_return(c, 0x104254f6u);
    s3_instruction(c, 0x104254f6u, 3u, 0x10c483ull, 0x0ull);
    {   /* 104254f6 ADD ESP,0x10 */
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
    s3_instruction(c, 0x104254f9u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 104254f9 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x104254fcu, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 104254fc MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104254ffu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 104254ff MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x10425502u, 1u, 0x51ull, 0x0ull);
    {   /* 10425502 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425503u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10425503 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10425506u, 1u, 0x52ull, 0x0ull);
    {   /* 10425506 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425507u, 5u, 0x2544e8ull, 0x0ull);
    {   /* 10425507 CALL 0x10427a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042550cu);
        recomp_call(c, 0x10427a50u);
    }
    s3_verify_return(c, 0x1042550cu);
    s3_instruction(c, 0x1042550cu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042550c ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1042550fu, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 1042550f MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10425512u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10425512 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10425515u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 10425515 MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x10425518u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10425518 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042551bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042551b MOV ESP,EBP */
    s3_instruction(c, 0x1042551du, 1u, 0x5dull, 0x0ull);
    {   /* 1042551d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042551eu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 1042551e RET 0xc */
}
void fn_10425590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10425590u, 1u, 0x55ull, 0x0ull);
    {   /* 10425590 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425591u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10425591 MOV EBP,ESP */
    s3_instruction(c, 0x10425593u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10425593 SUB ESP,0xc */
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
    s3_instruction(c, 0x10425596u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 10425596 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x10425599u, 2u, 0xc033ull, 0x0ull);
    {   /* 10425599 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042559bu, 3u, 0xfb4588ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffbu), (uint8_t)((uint8_t)c->r[0]));  /* 1042559b MOV byte ptr [EBP + -0x5],AL */
    s3_instruction(c, 0x1042559eu, 3u, 0xfb4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffbu);  /* 1042559e LEA ECX,dword ptr [EBP + -0x5] */
    s3_instruction(c, 0x104255a1u, 1u, 0x51ull, 0x0ull);
    {   /* 104255a1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104255a2u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104255a2 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104255a5u, 1u, 0x52ull, 0x0ull);
    {   /* 104255a5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104255a6u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 104255a6 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104255a9u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 104255a9 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x104255acu, 1u, 0x51ull, 0x0ull);
    {   /* 104255ac PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104255adu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 104255ad MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104255b0u, 1u, 0x52ull, 0x0ull);
    {   /* 104255b0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104255b1u, 5u, 0x24bae8ull, 0x0ull);
    {   /* 104255b1 CALL 0x10427a70 */
        c->r[4] -= 4; wr32(c->r[4], 0x104255b6u);
        CALL_FN(10427a70);
    }
    s3_verify_return(c, 0x104255b6u);
    s3_instruction(c, 0x104255b6u, 3u, 0x10c483ull, 0x0ull);
    {   /* 104255b6 ADD ESP,0x10 */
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
    s3_instruction(c, 0x104255b9u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 104255b9 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x104255bcu, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 104255bc MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104255bfu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 104255bf MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x104255c2u, 1u, 0x51ull, 0x0ull);
    {   /* 104255c2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104255c3u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104255c3 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104255c6u, 1u, 0x52ull, 0x0ull);
    {   /* 104255c6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104255c7u, 5u, 0x24d4e8ull, 0x0ull);
    {   /* 104255c7 CALL 0x10427aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104255ccu);
        CALL_FN(10427aa0);
    }
    s3_verify_return(c, 0x104255ccu);
    s3_instruction(c, 0x104255ccu, 3u, 0x8c483ull, 0x0ull);
    {   /* 104255cc ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x104255cfu, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 104255cf MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104255d2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104255d2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104255d5u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 104255d5 MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x104255d8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104255d8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104255dbu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104255db MOV ESP,EBP */
    s3_instruction(c, 0x104255ddu, 1u, 0x5dull, 0x0ull);
    {   /* 104255dd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104255deu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 104255de RET 0xc */
}
void fn_104255f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104255f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104255f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104255f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104255f1 MOV EBP,ESP */
    s3_instruction(c, 0x104255f3u, 1u, 0x51ull, 0x0ull);
    {   /* 104255f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104255f4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104255f4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104255f7u, 4u, 0x87d83ull, 0x0ull);
    {   /* 104255f7 CMP dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x104255fbu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10425610; }  /* 104255fb JE 0x10425610 */
    s3_instruction(c, 0x104255fdu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 104255fd MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10425600u, 3u, 0xae0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0xau);  /* 10425600 SHL EAX,0xa */
    s3_instruction(c, 0x10425603u, 1u, 0x50ull, 0x0ull);
    {   /* 10425603 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425604u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10425604 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10425607u, 1u, 0x51ull, 0x0ull);
    {   /* 10425607 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425608u, 5u, 0xfffdfb63e8ull, 0x0ull);
    {   /* 10425608 CALL 0x10405170 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042560du);
        recomp_call(c, 0x10405170u);
    }
    s3_verify_return(c, 0x1042560du);
    s3_instruction(c, 0x1042560du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042560d ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
L_10425610: ;
    s3_instruction(c, 0x10425610u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10425610 MOV ESP,EBP */
    s3_instruction(c, 0x10425612u, 1u, 0x5dull, 0x0ull);
    {   /* 10425612 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10425613u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10425613 RET 0x8 */
}
void fn_10425be0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10425be0u, 1u, 0x55ull, 0x0ull);
    {   /* 10425be0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425be1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10425be1 MOV EBP,ESP */
    s3_instruction(c, 0x10425be3u, 1u, 0x51ull, 0x0ull);
    {   /* 10425be3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425be4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10425be4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10425be7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10425be7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10425beau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10425bea MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10425bedu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 10425bed MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x10425befu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10425bef MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10425bf2u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10425bf2 MOV ESP,EBP */
    s3_instruction(c, 0x10425bf4u, 1u, 0x5dull, 0x0ull);
    {   /* 10425bf4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10425bf5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10425bf5 RET 0x4 */
}
void fn_10425ca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10425ca0u, 1u, 0x55ull, 0x0ull);
    {   /* 10425ca0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425ca1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10425ca1 MOV EBP,ESP */
    s3_instruction(c, 0x10425ca3u, 1u, 0x51ull, 0x0ull);
    {   /* 10425ca3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425ca4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10425ca4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10425ca7u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10425ca7 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10425caau, 1u, 0x50ull, 0x0ull);
    {   /* 10425caa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425cabu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10425cab MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10425caeu, 1u, 0x51ull, 0x0ull);
    {   /* 10425cae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425cafu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10425caf MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10425cb2u, 5u, 0x1c9e8ull, 0x0ull);
    {   /* 10425cb2 CALL 0x10425e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10425cb7u);
        CALL_FN(10425e80);
    }
    s3_verify_return(c, 0x10425cb7u);
    s3_instruction(c, 0x10425cb7u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10425cb7 MOV ESP,EBP */
    s3_instruction(c, 0x10425cb9u, 1u, 0x5dull, 0x0ull);
    {   /* 10425cb9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10425cbau, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 10425cba RET 0xc */
}
void fn_10425e80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10425e80u, 1u, 0x55ull, 0x0ull);
    {   /* 10425e80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425e81u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10425e81 MOV EBP,ESP */
    s3_instruction(c, 0x10425e83u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 10425e83 SUB ESP,0x18 */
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
    s3_instruction(c, 0x10425e86u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 10425e86 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x10425e89u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10425e89 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10425e8cu, 5u, 0x15fe8ull, 0x0ull);
    {   /* 10425e8c CALL 0x10425ff0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10425e91u);
        CALL_FN(10425ff0);
    }
    s3_verify_return(c, 0x10425e91u);
    s3_instruction(c, 0x10425e91u, 3u, 0x84539ull, 0x0ull);
    {   /* 10425e91 CMP dword ptr [EBP + 0x8],EAX */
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
    s3_instruction(c, 0x10425e94u, 2u, 0x1b76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_10425eb1; }  /* 10425e94 JBE 0x10425eb1 */
    s3_instruction(c, 0x10425e96u, 5u, 0x1054251868ull, 0x0ull);
    {   /* 10425e96 PUSH 0x10542518 */
        uint32_t v_ = 0x10542518u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425e9bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 10425e9b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10425e9eu, 5u, 0xfffdf1ede8ull, 0x0ull);
    {   /* 10425e9e CALL 0x10405090 */
        c->r[4] -= 4; wr32(c->r[4], 0x10425ea3u);
        recomp_call(c, 0x10405090u);
    }
    s3_verify_return(c, 0x10425ea3u);
    s3_instruction(c, 0x10425ea3u, 5u, 0x1055e15c68ull, 0x0ull);
    {   /* 10425ea3 PUSH 0x1055e15c */
        uint32_t v_ = 0x1055e15cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425ea8u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 10425ea8 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10425eabu, 1u, 0x50ull, 0x0ull);
    {   /* 10425eab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425eacu, 5u, 0xf15d0e8ull, 0x0ull);
    {   /* 10425eac CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10425eb1u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10425eb1u);
L_10425eb1: ;
    s3_instruction(c, 0x10425eb1u, 4u, 0x87d83ull, 0x0ull);
    {   /* 10425eb1 CMP dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x10425eb5u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_10425ee8; }  /* 10425eb5 JE 0x10425ee8 */
    s3_instruction(c, 0x10425eb7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10425eb7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10425ebau, 6u, 0xa8c969ull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0xa8u);  /* 10425eba IMUL ECX,ECX,0xa8 */
    s3_instruction(c, 0x10425ec0u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10425ec0 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10425ec3u, 3u, 0xfc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffffffcu);  /* 10425ec3 LEA EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10425ec6u, 1u, 0x52ull, 0x0ull);
    {   /* 10425ec6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425ec7u, 5u, 0xfffdf244e8ull, 0x0ull);
    {   /* 10425ec7 CALL 0x10405110 */
        c->r[4] -= 4; wr32(c->r[4], 0x10425eccu);
        recomp_call(c, 0x10405110u);
    }
    s3_verify_return(c, 0x10425eccu);
    s3_instruction(c, 0x10425eccu, 3u, 0x4c483ull, 0x0ull);
    {   /* 10425ecc ADD ESP,0x4 */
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
    s3_instruction(c, 0x10425ecfu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 10425ecf MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x10425ed2u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10425ed2 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10425ed5u, 2u, 0xd233ull, 0x0ull);
    {   /* 10425ed5 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10425ed7u, 5u, 0xa8b9ull, 0x0ull);
    c->r[1] = 0xa8u;  /* 10425ed7 MOV ECX,0xa8 */
    s3_instruction(c, 0x10425edcu, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x10425edcu);  /* 10425edc DIV ECX */
    s3_instruction(c, 0x10425edeu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10425ede MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10425ee1u, 2u, 0x289ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[0]));  /* 10425ee1 MOV dword ptr [EDX],EAX */
    s3_instruction(c, 0x10425ee3u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 10425ee3 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10425ee6u, 2u, 0x2ebull, 0x0ull);
    goto L_10425eea;  /* 10425ee6 JMP 0x10425eea */
L_10425ee8: ;
    s3_instruction(c, 0x10425ee8u, 2u, 0xc033ull, 0x0ull);
    {   /* 10425ee8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10425eea: ;
    s3_instruction(c, 0x10425eeau, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10425eea MOV ESP,EBP */
    s3_instruction(c, 0x10425eecu, 1u, 0x5dull, 0x0ull);
    {   /* 10425eec POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10425eedu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10425eed RET 0x8 */
}
void fn_10425ff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10425ff0u, 1u, 0x55ull, 0x0ull);
    {   /* 10425ff0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425ff1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10425ff1 MOV EBP,ESP */
    s3_instruction(c, 0x10425ff3u, 1u, 0x51ull, 0x0ull);
    {   /* 10425ff3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425ff4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10425ff4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10425ff7u, 5u, 0x1861861b8ull, 0x0ull);
    c->r[0] = 0x1861861u;  /* 10425ff7 MOV EAX,0x1861861 */
    s3_instruction(c, 0x10425ffcu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10425ffc MOV ESP,EBP */
    s3_instruction(c, 0x10425ffeu, 1u, 0x5dull, 0x0ull);
    {   /* 10425ffe POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10425fffu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10425fff RET */
}
void fn_104266b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104266b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104266b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104266b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104266b1 MOV EBP,ESP */
    s3_instruction(c, 0x104266b3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104266b3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104266b5u, 5u, 0x1052cdc068ull, 0x0ull);
    {   /* 104266b5 PUSH 0x1052cdc0 */
        uint32_t v_ = 0x1052cdc0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104266bau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104266ba MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104266c0u, 1u, 0x50ull, 0x0ull);
    {   /* 104266c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104266c1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104266c1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104266c8u, 1u, 0x51ull, 0x0ull);
    {   /* 104266c8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104266c9u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 104266c9 SUB ESP,0x24 */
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
    s3_instruction(c, 0x104266ccu, 1u, 0x53ull, 0x0ull);
    {   /* 104266cc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104266cdu, 1u, 0x56ull, 0x0ull);
    {   /* 104266cd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104266ceu, 1u, 0x57ull, 0x0ull);
    {   /* 104266ce PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104266cfu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 104266cf MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x104266d2u, 3u, 0xd84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 104266d2 MOV dword ptr [EBP + -0x28],ECX */
    s3_instruction(c, 0x104266d5u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104266d5 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104266d8u, 5u, 0xffffbd93e8ull, 0x0ull);
    {   /* 104266d8 CALL 0x10422470 */
        c->r[4] -= 4; wr32(c->r[4], 0x104266ddu);
        recomp_call(c, 0x10422470u);
    }
    s3_verify_return(c, 0x104266ddu);
    s3_instruction(c, 0x104266ddu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 104266dd MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x104266e0u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 104266e0 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x104266e3u, 1u, 0x50ull, 0x0ull);
    {   /* 104266e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104266e4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 104266e4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x104266e7u, 1u, 0x51ull, 0x0ull);
    {   /* 104266e7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104266e8u, 5u, 0xfffdd393e8ull, 0x0ull);
    {   /* 104266e8 CALL 0x10403a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104266edu);
        recomp_call(c, 0x10403a80u);
    }
    s3_verify_return(c, 0x104266edu);
    s3_instruction(c, 0x104266edu, 3u, 0x8c483ull, 0x0ull);
    {   /* 104266ed ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x104266f0u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 104266f0 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x104266f3u, 2u, 0x1003ull, 0x0ull);
    {   /* 104266f3 ADD EDX,dword ptr [EAX] */
        uint32_t a_ = c->r[2], b_ = rd32(c->r[0]);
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
    s3_instruction(c, 0x104266f5u, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 104266f5 MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x104266f8u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 104266f8 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104266fbu, 1u, 0x50ull, 0x0ull);
    {   /* 104266fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104266fcu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104266fc MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104266ffu, 1u, 0x51ull, 0x0ull);
    {   /* 104266ff PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426700u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10426700 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10426703u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10426703 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x10426706u, 5u, 0x1c95e8ull, 0x0ull);
    {   /* 10426706 CALL 0x104283a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042670bu);
        recomp_call(c, 0x104283a0u);
    }
    s3_verify_return(c, 0x1042670bu);
    s3_instruction(c, 0x1042670bu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 1042670b MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1042670eu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1042670e MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10426711u, 3u, 0xe05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[2]));  /* 10426711 MOV dword ptr [EBP + -0x20],EDX */
    s3_instruction(c, 0x10426714u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10426714 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1042671bu, 2u, 0xc033ull, 0x0ull);
    {   /* 1042671b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042671du, 3u, 0xdf4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffdfu), (uint8_t)((uint8_t)c->r[0]));  /* 1042671d MOV byte ptr [EBP + -0x21],AL */
    s3_instruction(c, 0x10426720u, 2u, 0xc933ull, 0x0ull);
    {   /* 10426720 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10426722u, 3u, 0xde4d88ull, 0x0ull);
    wr8((c->r[5] + 0xffffffdeu), (uint8_t)((uint8_t)c->r[1]));  /* 10426722 MOV byte ptr [EBP + -0x22],CL */
    s3_instruction(c, 0x10426725u, 3u, 0xdf558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdfu);  /* 10426725 LEA EDX,dword ptr [EBP + -0x21] */
    s3_instruction(c, 0x10426728u, 1u, 0x52ull, 0x0ull);
    {   /* 10426728 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426729u, 3u, 0xde458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffdeu))) & 0xffu);  /* 10426729 MOV AL,byte ptr [EBP + -0x22] */
    s3_instruction(c, 0x1042672cu, 1u, 0x50ull, 0x0ull);
    {   /* 1042672c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042672du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1042672d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10426730u, 1u, 0x51ull, 0x0ull);
    {   /* 10426730 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426731u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10426731 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10426734u, 1u, 0x52ull, 0x0ull);
    {   /* 10426734 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426735u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 10426735 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10426738u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10426738 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1042673au, 1u, 0x51ull, 0x0ull);
    {   /* 1042673a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042673bu, 5u, 0x2f40e8ull, 0x0ull);
    {   /* 1042673b CALL 0x10429680 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426740u);
        CALL_FN(10429680);
    }
    s3_verify_return(c, 0x10426740u);
    s3_instruction(c, 0x10426740u, 3u, 0x14c483ull, 0x0ull);
    {   /* 10426740 ADD ESP,0x14 */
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
    s3_instruction(c, 0x10426743u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 10426743 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x10426746u, 3u, 0xd4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffd4u));  /* 10426746 MOV EDX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10426749u, 3u, 0xe05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[2]));  /* 10426749 MOV dword ptr [EBP + -0x20],EDX */
    s3_instruction(c, 0x1042674cu, 4u, 0x1147d83ull, 0x0ull);
    {   /* 1042674c CMP dword ptr [EBP + 0x14],0x1 */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x10426750u, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10426770; }  /* 10426750 JNE 0x10426770 */
    s3_instruction(c, 0x10426752u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10426752 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10426755u, 1u, 0x50ull, 0x0ull);
    {   /* 10426755 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426756u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 10426756 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10426759u, 1u, 0x51ull, 0x0ull);
    {   /* 10426759 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042675au, 5u, 0xd91e8ull, 0x0ull);
    {   /* 1042675a CALL 0x104274f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042675fu);
        CALL_FN(104274f0);
    }
    s3_verify_return(c, 0x1042675fu);
    s3_instruction(c, 0x1042675fu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042675f ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x10426762u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 10426762 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10426765u, 6u, 0x2e8c281ull, 0x0ull);
    {   /* 10426765 ADD EDX,0x2e8 */
        uint32_t a_ = c->r[2], b_ = 0x2e8u;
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
    s3_instruction(c, 0x1042676bu, 3u, 0xe05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[2]));  /* 1042676b MOV dword ptr [EBP + -0x20],EDX */
    s3_instruction(c, 0x1042676eu, 2u, 0x1debull, 0x0ull);
    goto L_1042678d;  /* 1042676e JMP 0x1042678d */
L_10426770: ;
    s3_instruction(c, 0x10426770u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10426770 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10426773u, 1u, 0x50ull, 0x0ull);
    {   /* 10426773 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426774u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 10426774 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x10426777u, 1u, 0x51ull, 0x0ull);
    {   /* 10426777 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426778u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 10426778 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1042677bu, 1u, 0x52ull, 0x0ull);
    {   /* 1042677b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042677cu, 5u, 0x2f1fe8ull, 0x0ull);
    {   /* 1042677c CALL 0x104296a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426781u);
        CALL_FN(104296a0);
    }
    s3_verify_return(c, 0x10426781u);
    s3_instruction(c, 0x10426781u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10426781 ADD ESP,0xc */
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
    s3_instruction(c, 0x10426784u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 10426784 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x10426787u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 10426787 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1042678au, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 1042678a MOV dword ptr [EBP + -0x20],EAX */
L_1042678d: ;
    s3_instruction(c, 0x1042678du, 4u, 0x184db60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[5] + 0x18u)));  /* 1042678d MOVZX ECX,byte ptr [EBP + 0x18] */
    s3_instruction(c, 0x10426791u, 2u, 0xc985ull, 0x0ull);
    {   /* 10426791 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10426793u, 2u, 0x3275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104267c7; }  /* 10426793 JNE 0x104267c7 */
    s3_instruction(c, 0x10426795u, 2u, 0xd233ull, 0x0ull);
    {   /* 10426795 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10426797u, 3u, 0xdd5588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffddu), (uint8_t)((uint8_t)c->r[2]));  /* 10426797 MOV byte ptr [EBP + -0x23],DL */
    s3_instruction(c, 0x1042679au, 2u, 0xc033ull, 0x0ull);
    {   /* 1042679a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042679cu, 3u, 0xdc4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)((uint8_t)c->r[0]));  /* 1042679c MOV byte ptr [EBP + -0x24],AL */
    s3_instruction(c, 0x1042679fu, 3u, 0xdd4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffddu);  /* 1042679f LEA ECX,dword ptr [EBP + -0x23] */
    s3_instruction(c, 0x104267a2u, 1u, 0x51ull, 0x0ull);
    {   /* 104267a2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104267a3u, 3u, 0xdc558aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffdcu))) & 0xffu);  /* 104267a3 MOV DL,byte ptr [EBP + -0x24] */
    s3_instruction(c, 0x104267a6u, 1u, 0x52ull, 0x0ull);
    {   /* 104267a6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104267a7u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 104267a7 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x104267aau, 1u, 0x50ull, 0x0ull);
    {   /* 104267aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104267abu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104267ab MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104267aeu, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 104267ae MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x104267b1u, 1u, 0x52ull, 0x0ull);
    {   /* 104267b1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104267b2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104267b2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104267b5u, 1u, 0x50ull, 0x0ull);
    {   /* 104267b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104267b6u, 5u, 0x2ec5e8ull, 0x0ull);
    {   /* 104267b6 CALL 0x10429680 */
        c->r[4] -= 4; wr32(c->r[4], 0x104267bbu);
        CALL_FN(10429680);
    }
    s3_verify_return(c, 0x104267bbu);
    s3_instruction(c, 0x104267bbu, 3u, 0x14c483ull, 0x0ull);
    {   /* 104267bb ADD ESP,0x14 */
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
    s3_instruction(c, 0x104267beu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 104267be MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x104267c1u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 104267c1 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x104267c4u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 104267c4 MOV dword ptr [EBP + -0x20],ECX */
L_104267c7: ;
    s3_instruction(c, 0x104267c7u, 2u, 0x2cebull, 0x0ull);
    TAIL_FN(104267f5); return;  /* 104267c7 JMP 0x104267f5 */
}
void fn_104267f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104267f5u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104267f5 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104267fcu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104267fc MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104267ffu, 5u, 0x1b1ce8ull, 0x0ull);
    {   /* 104267ff CALL 0x10428320 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426804u);
        CALL_FN(10428320);
    }
    s3_verify_return(c, 0x10426804u);
    s3_instruction(c, 0x10426804u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10426804 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10426807u, 6u, 0x2e8c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x2e8u);  /* 10426807 IMUL EAX,EAX,0x2e8 */
    s3_instruction(c, 0x1042680du, 3u, 0xe84503ull, 0x0ull);
    {   /* 1042680d ADD EAX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe8u));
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
    s3_instruction(c, 0x10426810u, 1u, 0x50ull, 0x0ull);
    {   /* 10426810 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426811u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 10426811 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10426814u, 1u, 0x51ull, 0x0ull);
    {   /* 10426814 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426815u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10426815 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10426818u, 1u, 0x52ull, 0x0ull);
    {   /* 10426818 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426819u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10426819 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1042681cu, 5u, 0x1b4fe8ull, 0x0ull);
    {   /* 1042681c CALL 0x10428370 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426821u);
        CALL_FN(10428370);
    }
    s3_verify_return(c, 0x10426821u);
    s3_instruction(c, 0x10426821u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10426821 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10426824u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10426824 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1042682bu, 1u, 0x5full, 0x0ull);
    {   /* 1042682b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1042682cu, 1u, 0x5eull, 0x0ull);
    {   /* 1042682c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1042682du, 1u, 0x5bull, 0x0ull);
    {   /* 1042682d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1042682eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042682e MOV ESP,EBP */
    s3_instruction(c, 0x10426830u, 1u, 0x5dull, 0x0ull);
    {   /* 10426830 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10426831u, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 10426831 RET 0x14 */
}
void fn_104269d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104269d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104269d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104269d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104269d1 MOV EBP,ESP */
    s3_instruction(c, 0x104269d3u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 104269d3 SUB ESP,0x18 */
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
    s3_instruction(c, 0x104269d6u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 104269d6 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x104269d9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104269d9 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104269dcu, 3u, 0xe8453bull, 0x0ull);
    {   /* 104269dc CMP EAX,dword ptr [EBP + -0x18] */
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
    s3_instruction(c, 0x104269dfu, 6u, 0x124840full, 0x0ull);
    if (c->eflags_zf) { goto L_10426b09; }  /* 104269df JE 0x10426b09 */
    s3_instruction(c, 0x104269e5u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104269e5 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104269e8u, 5u, 0xffffbc23e8ull, 0x0ull);
    {   /* 104269e8 CALL 0x10422610 */
        c->r[4] -= 4; wr32(c->r[4], 0x104269edu);
        CALL_FN(10422610);
    }
    s3_verify_return(c, 0x104269edu);
    s3_instruction(c, 0x104269edu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 104269ed MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x104269f0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104269f0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104269f3u, 5u, 0x19d8e8ull, 0x0ull);
    {   /* 104269f3 CALL 0x104283d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104269f8u);
        CALL_FN(104283d0);
    }
    s3_verify_return(c, 0x104269f8u);
    s3_instruction(c, 0x104269f8u, 3u, 0xfc4539ull, 0x0ull);
    {   /* 104269f8 CMP dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x104269fbu, 2u, 0x4b76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_10426a48; }  /* 104269fb JBE 0x10426a48 */
    s3_instruction(c, 0x104269fdu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104269fd MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10426a00u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 10426a00 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x10426a03u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10426a03 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10426a06u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 10426a06 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x10426a09u, 1u, 0x50ull, 0x0ull);
    {   /* 10426a09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426a0au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10426a0a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10426a0du, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 10426a0d MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x10426a0fu, 1u, 0x52ull, 0x0ull);
    {   /* 10426a0f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426a10u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 10426a10 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10426a13u, 1u, 0x50ull, 0x0ull);
    {   /* 10426a13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426a14u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10426a14 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10426a17u, 5u, 0x2d24e8ull, 0x0ull);
    {   /* 10426a17 CALL 0x10429740 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426a1cu);
        CALL_FN(10429740);
    }
    s3_verify_return(c, 0x10426a1cu);
    s3_instruction(c, 0x10426a1cu, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 10426a1c MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x10426a1fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10426a1f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10426a22u, 5u, 0x19c9e8ull, 0x0ull);
    {   /* 10426a22 CALL 0x104283f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426a27u);
        CALL_FN(104283f0);
    }
    s3_verify_return(c, 0x10426a27u);
    s3_instruction(c, 0x10426a27u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10426a27 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10426a2au, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 10426a2a MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10426a2du, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 10426a2d MOV dword ptr [ECX],EDX */
    s3_instruction(c, 0x10426a2fu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 10426a2f MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10426a32u, 6u, 0xa8c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0xa8u);  /* 10426a32 IMUL EAX,EAX,0xa8 */
    s3_instruction(c, 0x10426a38u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10426a38 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10426a3bu, 2u, 0x103ull, 0x0ull);
    {   /* 10426a3b ADD EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x10426a3du, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10426a3d MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10426a40u, 3u, 0x84289ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[0]));  /* 10426a40 MOV dword ptr [EDX + 0x8],EAX */
    s3_instruction(c, 0x10426a43u, 5u, 0xade9ull, 0x0ull);
    goto L_10426af5;  /* 10426a43 JMP 0x10426af5 */
L_10426a48: ;
    s3_instruction(c, 0x10426a48u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10426a48 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10426a4bu, 5u, 0xffffbbc0e8ull, 0x0ull);
    {   /* 10426a4b CALL 0x10422610 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426a50u);
        CALL_FN(10422610);
    }
    s3_verify_return(c, 0x10426a50u);
    s3_instruction(c, 0x10426a50u, 3u, 0xfc453bull, 0x0ull);
    {   /* 10426a50 CMP EAX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10426a53u, 2u, 0x3c72ull, 0x0ull);
    if (c->eflags_cf) { goto L_10426a91; }  /* 10426a53 JB 0x10426a91 */
    s3_instruction(c, 0x10426a55u, 2u, 0xc033ull, 0x0ull);
    {   /* 10426a55 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10426a57u, 3u, 0xef4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffefu), (uint8_t)((uint8_t)c->r[0]));  /* 10426a57 MOV byte ptr [EBP + -0x11],AL */
    s3_instruction(c, 0x10426a5au, 3u, 0xef4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffefu);  /* 10426a5a LEA ECX,dword ptr [EBP + -0x11] */
    s3_instruction(c, 0x10426a5du, 1u, 0x51ull, 0x0ull);
    {   /* 10426a5d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426a5eu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10426a5e MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10426a61u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10426a61 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10426a63u, 1u, 0x50ull, 0x0ull);
    {   /* 10426a63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426a64u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10426a64 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10426a67u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 10426a67 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x10426a6au, 1u, 0x52ull, 0x0ull);
    {   /* 10426a6a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426a6bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10426a6b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10426a6eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10426a6e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10426a70u, 1u, 0x51ull, 0x0ull);
    {   /* 10426a70 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426a71u, 5u, 0x2d6ae8ull, 0x0ull);
    {   /* 10426a71 CALL 0x104297e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426a76u);
        CALL_FN(104297e0);
    }
    s3_verify_return(c, 0x10426a76u);
    s3_instruction(c, 0x10426a76u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10426a76 ADD ESP,0x10 */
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
    s3_instruction(c, 0x10426a79u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 10426a79 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x10426a7cu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10426a7c MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10426a7fu, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 10426a7f MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x10426a82u, 1u, 0x50ull, 0x0ull);
    {   /* 10426a82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426a83u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10426a83 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10426a86u, 1u, 0x51ull, 0x0ull);
    {   /* 10426a86 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426a87u, 5u, 0xf74e8ull, 0x0ull);
    {   /* 10426a87 CALL 0x10427a00 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426a8cu);
        CALL_FN(10427a00);
    }
    s3_verify_return(c, 0x10426a8cu);
    s3_instruction(c, 0x10426a8cu, 3u, 0x8c483ull, 0x0ull);
    {   /* 10426a8c ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x10426a8fu, 2u, 0x64ebull, 0x0ull);
    goto L_10426af5;  /* 10426a8f JMP 0x10426af5 */
L_10426a91: ;
    s3_instruction(c, 0x10426a91u, 2u, 0xd233ull, 0x0ull);
    {   /* 10426a91 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10426a93u, 3u, 0xee5588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffeeu), (uint8_t)((uint8_t)c->r[2]));  /* 10426a93 MOV byte ptr [EBP + -0x12],DL */
    s3_instruction(c, 0x10426a96u, 3u, 0xee458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffeeu);  /* 10426a96 LEA EAX,dword ptr [EBP + -0x12] */
    s3_instruction(c, 0x10426a99u, 1u, 0x50ull, 0x0ull);
    {   /* 10426a99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426a9au, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10426a9a MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10426a9du, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 10426a9d MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x10426a9fu, 1u, 0x52ull, 0x0ull);
    {   /* 10426a9f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426aa0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10426aa0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10426aa3u, 5u, 0xffffbb68e8ull, 0x0ull);
    {   /* 10426aa3 CALL 0x10422610 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426aa8u);
        CALL_FN(10422610);
    }
    s3_verify_return(c, 0x10426aa8u);
    s3_instruction(c, 0x10426aa8u, 6u, 0xa8c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0xa8u);  /* 10426aa8 IMUL EAX,EAX,0xa8 */
    s3_instruction(c, 0x10426aaeu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10426aae MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10426ab1u, 2u, 0x103ull, 0x0ull);
    {   /* 10426ab1 ADD EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x10426ab3u, 1u, 0x50ull, 0x0ull);
    {   /* 10426ab3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426ab4u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10426ab4 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10426ab7u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10426ab7 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10426ab9u, 1u, 0x50ull, 0x0ull);
    {   /* 10426ab9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426abau, 5u, 0x2d21e8ull, 0x0ull);
    {   /* 10426aba CALL 0x104297e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426abfu);
        CALL_FN(104297e0);
    }
    s3_verify_return(c, 0x10426abfu);
    s3_instruction(c, 0x10426abfu, 3u, 0x10c483ull, 0x0ull);
    {   /* 10426abf ADD ESP,0x10 */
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
    s3_instruction(c, 0x10426ac2u, 2u, 0xc933ull, 0x0ull);
    {   /* 10426ac2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10426ac4u, 3u, 0xed4d88ull, 0x0ull);
    wr8((c->r[5] + 0xffffffedu), (uint8_t)((uint8_t)c->r[1]));  /* 10426ac4 MOV byte ptr [EBP + -0x13],CL */
    s3_instruction(c, 0x10426ac7u, 3u, 0xed558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffedu);  /* 10426ac7 LEA EDX,dword ptr [EBP + -0x13] */
    s3_instruction(c, 0x10426acau, 1u, 0x52ull, 0x0ull);
    {   /* 10426aca PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426acbu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10426acb MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10426aceu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 10426ace MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x10426ad1u, 1u, 0x51ull, 0x0ull);
    {   /* 10426ad1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426ad2u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10426ad2 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10426ad5u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 10426ad5 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x10426ad8u, 1u, 0x50ull, 0x0ull);
    {   /* 10426ad8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426ad9u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10426ad9 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10426adcu, 5u, 0xffffbb2fe8ull, 0x0ull);
    {   /* 10426adc CALL 0x10422610 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426ae1u);
        CALL_FN(10422610);
    }
    s3_verify_return(c, 0x10426ae1u);
    s3_instruction(c, 0x10426ae1u, 6u, 0xa8c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0xa8u);  /* 10426ae1 IMUL EAX,EAX,0xa8 */
    s3_instruction(c, 0x10426ae7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10426ae7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10426aeau, 2u, 0x103ull, 0x0ull);
    {   /* 10426aea ADD EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x10426aecu, 1u, 0x50ull, 0x0ull);
    {   /* 10426aec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426aedu, 5u, 0xa3ee8ull, 0x0ull);
    {   /* 10426aed CALL 0x10427530 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426af2u);
        CALL_FN(10427530);
    }
    s3_verify_return(c, 0x10426af2u);
    s3_instruction(c, 0x10426af2u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10426af2 ADD ESP,0x10 */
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
L_10426af5: ;
    s3_instruction(c, 0x10426af5u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10426af5 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10426af8u, 6u, 0xa8d269ull, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], 0xa8u);  /* 10426af8 IMUL EDX,EDX,0xa8 */
    s3_instruction(c, 0x10426afeu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10426afe MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10426b01u, 2u, 0x1003ull, 0x0ull);
    {   /* 10426b01 ADD EDX,dword ptr [EAX] */
        uint32_t a_ = c->r[2], b_ = rd32(c->r[0]);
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
    s3_instruction(c, 0x10426b03u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10426b03 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10426b06u, 3u, 0x45189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 10426b06 MOV dword ptr [ECX + 0x4],EDX */
L_10426b09: ;
    s3_instruction(c, 0x10426b09u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10426b09 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10426b0cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10426b0c MOV ESP,EBP */
    s3_instruction(c, 0x10426b0eu, 1u, 0x5dull, 0x0ull);
    {   /* 10426b0e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10426b0fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10426b0f RET 0x4 */
}
void fn_10426e10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10426e10u, 1u, 0x55ull, 0x0ull);
    {   /* 10426e10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426e11u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10426e11 MOV EBP,ESP */
    s3_instruction(c, 0x10426e13u, 2u, 0xff6aull, 0x0ull);
    {   /* 10426e13 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426e15u, 5u, 0x1052cdf068ull, 0x0ull);
    {   /* 10426e15 PUSH 0x1052cdf0 */
        uint32_t v_ = 0x1052cdf0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426e1au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10426e1a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10426e20u, 1u, 0x50ull, 0x0ull);
    {   /* 10426e20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426e21u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10426e21 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10426e28u, 1u, 0x51ull, 0x0ull);
    {   /* 10426e28 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426e29u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 10426e29 SUB ESP,0x24 */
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
    s3_instruction(c, 0x10426e2cu, 1u, 0x53ull, 0x0ull);
    {   /* 10426e2c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426e2du, 1u, 0x56ull, 0x0ull);
    {   /* 10426e2d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426e2eu, 1u, 0x57ull, 0x0ull);
    {   /* 10426e2e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426e2fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 10426e2f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x10426e32u, 3u, 0xd84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 10426e32 MOV dword ptr [EBP + -0x28],ECX */
    s3_instruction(c, 0x10426e35u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10426e35 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10426e38u, 5u, 0xffffba23e8ull, 0x0ull);
    {   /* 10426e38 CALL 0x10422860 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426e3du);
        recomp_call(c, 0x10422860u);
    }
    s3_verify_return(c, 0x10426e3du);
    s3_instruction(c, 0x10426e3du, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 10426e3d MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x10426e40u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 10426e40 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x10426e43u, 1u, 0x50ull, 0x0ull);
    {   /* 10426e43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426e44u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 10426e44 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10426e47u, 1u, 0x51ull, 0x0ull);
    {   /* 10426e47 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426e48u, 5u, 0xfffdcc33e8ull, 0x0ull);
    {   /* 10426e48 CALL 0x10403a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426e4du);
        recomp_call(c, 0x10403a80u);
    }
    s3_verify_return(c, 0x10426e4du);
    s3_instruction(c, 0x10426e4du, 3u, 0x8c483ull, 0x0ull);
    {   /* 10426e4d ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x10426e50u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 10426e50 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10426e53u, 2u, 0x1003ull, 0x0ull);
    {   /* 10426e53 ADD EDX,dword ptr [EAX] */
        uint32_t a_ = c->r[2], b_ = rd32(c->r[0]);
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
    s3_instruction(c, 0x10426e55u, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 10426e55 MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x10426e58u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 10426e58 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10426e5bu, 1u, 0x50ull, 0x0ull);
    {   /* 10426e5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426e5cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10426e5c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10426e5fu, 1u, 0x51ull, 0x0ull);
    {   /* 10426e5f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426e60u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10426e60 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10426e63u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10426e63 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x10426e66u, 5u, 0x16d5e8ull, 0x0ull);
    {   /* 10426e66 CALL 0x10428540 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426e6bu);
        recomp_call(c, 0x10428540u);
    }
    s3_verify_return(c, 0x10426e6bu);
    s3_instruction(c, 0x10426e6bu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 10426e6b MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x10426e6eu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10426e6e MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10426e71u, 3u, 0xe05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[2]));  /* 10426e71 MOV dword ptr [EBP + -0x20],EDX */
    s3_instruction(c, 0x10426e74u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10426e74 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10426e7bu, 2u, 0xc033ull, 0x0ull);
    {   /* 10426e7b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10426e7du, 3u, 0xdf4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffdfu), (uint8_t)((uint8_t)c->r[0]));  /* 10426e7d MOV byte ptr [EBP + -0x21],AL */
    s3_instruction(c, 0x10426e80u, 2u, 0xc933ull, 0x0ull);
    {   /* 10426e80 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10426e82u, 3u, 0xde4d88ull, 0x0ull);
    wr8((c->r[5] + 0xffffffdeu), (uint8_t)((uint8_t)c->r[1]));  /* 10426e82 MOV byte ptr [EBP + -0x22],CL */
    s3_instruction(c, 0x10426e85u, 3u, 0xdf558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdfu);  /* 10426e85 LEA EDX,dword ptr [EBP + -0x21] */
    s3_instruction(c, 0x10426e88u, 1u, 0x52ull, 0x0ull);
    {   /* 10426e88 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426e89u, 3u, 0xde458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffdeu))) & 0xffu);  /* 10426e89 MOV AL,byte ptr [EBP + -0x22] */
    s3_instruction(c, 0x10426e8cu, 1u, 0x50ull, 0x0ull);
    {   /* 10426e8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426e8du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10426e8d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10426e90u, 1u, 0x51ull, 0x0ull);
    {   /* 10426e90 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426e91u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10426e91 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10426e94u, 1u, 0x52ull, 0x0ull);
    {   /* 10426e94 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426e95u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 10426e95 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10426e98u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10426e98 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10426e9au, 1u, 0x51ull, 0x0ull);
    {   /* 10426e9a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426e9bu, 5u, 0x2b30e8ull, 0x0ull);
    {   /* 10426e9b CALL 0x104299d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426ea0u);
        CALL_FN(104299d0);
    }
    s3_verify_return(c, 0x10426ea0u);
    s3_instruction(c, 0x10426ea0u, 3u, 0x14c483ull, 0x0ull);
    {   /* 10426ea0 ADD ESP,0x14 */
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
    s3_instruction(c, 0x10426ea3u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 10426ea3 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x10426ea6u, 3u, 0xd4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffd4u));  /* 10426ea6 MOV EDX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10426ea9u, 3u, 0xe05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[2]));  /* 10426ea9 MOV dword ptr [EBP + -0x20],EDX */
    s3_instruction(c, 0x10426eacu, 4u, 0x1147d83ull, 0x0ull);
    {   /* 10426eac CMP dword ptr [EBP + 0x14],0x1 */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x10426eb0u, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10426ed0; }  /* 10426eb0 JNE 0x10426ed0 */
    s3_instruction(c, 0x10426eb2u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10426eb2 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10426eb5u, 1u, 0x50ull, 0x0ull);
    {   /* 10426eb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426eb6u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 10426eb6 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10426eb9u, 1u, 0x51ull, 0x0ull);
    {   /* 10426eb9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426ebau, 5u, 0x741e8ull, 0x0ull);
    {   /* 10426eba CALL 0x10427600 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426ebfu);
        CALL_FN(10427600);
    }
    s3_verify_return(c, 0x10426ebfu);
    s3_instruction(c, 0x10426ebfu, 3u, 0x8c483ull, 0x0ull);
    {   /* 10426ebf ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x10426ec2u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 10426ec2 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10426ec5u, 6u, 0x128c281ull, 0x0ull);
    {   /* 10426ec5 ADD EDX,0x128 */
        uint32_t a_ = c->r[2], b_ = 0x128u;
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
    s3_instruction(c, 0x10426ecbu, 3u, 0xe05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[2]));  /* 10426ecb MOV dword ptr [EBP + -0x20],EDX */
    s3_instruction(c, 0x10426eceu, 2u, 0x1debull, 0x0ull);
    goto L_10426eed;  /* 10426ece JMP 0x10426eed */
L_10426ed0: ;
    s3_instruction(c, 0x10426ed0u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10426ed0 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10426ed3u, 1u, 0x50ull, 0x0ull);
    {   /* 10426ed3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426ed4u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 10426ed4 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x10426ed7u, 1u, 0x51ull, 0x0ull);
    {   /* 10426ed7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426ed8u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 10426ed8 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10426edbu, 1u, 0x52ull, 0x0ull);
    {   /* 10426edb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426edcu, 5u, 0x2b0fe8ull, 0x0ull);
    {   /* 10426edc CALL 0x104299f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426ee1u);
        CALL_FN(104299f0);
    }
    s3_verify_return(c, 0x10426ee1u);
    s3_instruction(c, 0x10426ee1u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10426ee1 ADD ESP,0xc */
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
    s3_instruction(c, 0x10426ee4u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 10426ee4 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x10426ee7u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 10426ee7 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x10426eeau, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 10426eea MOV dword ptr [EBP + -0x20],EAX */
L_10426eed: ;
    s3_instruction(c, 0x10426eedu, 4u, 0x184db60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[5] + 0x18u)));  /* 10426eed MOVZX ECX,byte ptr [EBP + 0x18] */
    s3_instruction(c, 0x10426ef1u, 2u, 0xc985ull, 0x0ull);
    {   /* 10426ef1 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10426ef3u, 2u, 0x3275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10426f27; }  /* 10426ef3 JNE 0x10426f27 */
    s3_instruction(c, 0x10426ef5u, 2u, 0xd233ull, 0x0ull);
    {   /* 10426ef5 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10426ef7u, 3u, 0xdd5588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffddu), (uint8_t)((uint8_t)c->r[2]));  /* 10426ef7 MOV byte ptr [EBP + -0x23],DL */
    s3_instruction(c, 0x10426efau, 2u, 0xc033ull, 0x0ull);
    {   /* 10426efa XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10426efcu, 3u, 0xdc4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)((uint8_t)c->r[0]));  /* 10426efc MOV byte ptr [EBP + -0x24],AL */
    s3_instruction(c, 0x10426effu, 3u, 0xdd4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffddu);  /* 10426eff LEA ECX,dword ptr [EBP + -0x23] */
    s3_instruction(c, 0x10426f02u, 1u, 0x51ull, 0x0ull);
    {   /* 10426f02 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426f03u, 3u, 0xdc558aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffdcu))) & 0xffu);  /* 10426f03 MOV DL,byte ptr [EBP + -0x24] */
    s3_instruction(c, 0x10426f06u, 1u, 0x52ull, 0x0ull);
    {   /* 10426f06 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426f07u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 10426f07 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10426f0au, 1u, 0x50ull, 0x0ull);
    {   /* 10426f0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426f0bu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10426f0b MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10426f0eu, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 10426f0e MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x10426f11u, 1u, 0x52ull, 0x0ull);
    {   /* 10426f11 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426f12u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10426f12 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10426f15u, 1u, 0x50ull, 0x0ull);
    {   /* 10426f15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426f16u, 5u, 0x2ab5e8ull, 0x0ull);
    {   /* 10426f16 CALL 0x104299d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426f1bu);
        CALL_FN(104299d0);
    }
    s3_verify_return(c, 0x10426f1bu);
    s3_instruction(c, 0x10426f1bu, 3u, 0x14c483ull, 0x0ull);
    {   /* 10426f1b ADD ESP,0x14 */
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
    s3_instruction(c, 0x10426f1eu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 10426f1e MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x10426f21u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 10426f21 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x10426f24u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 10426f24 MOV dword ptr [EBP + -0x20],ECX */
L_10426f27: ;
    s3_instruction(c, 0x10426f27u, 2u, 0x2cebull, 0x0ull);
    TAIL_FN(10426f55); return;  /* 10426f27 JMP 0x10426f55 */
}
void fn_10426f55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10426f55u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10426f55 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10426f5cu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10426f5c MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10426f5fu, 5u, 0x155ce8ull, 0x0ull);
    {   /* 10426f5f CALL 0x104284c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426f64u);
        CALL_FN(104284c0);
    }
    s3_verify_return(c, 0x10426f64u);
    s3_instruction(c, 0x10426f64u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10426f64 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10426f67u, 6u, 0x128c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x128u);  /* 10426f67 IMUL EAX,EAX,0x128 */
    s3_instruction(c, 0x10426f6du, 3u, 0xe84503ull, 0x0ull);
    {   /* 10426f6d ADD EAX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe8u));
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
    s3_instruction(c, 0x10426f70u, 1u, 0x50ull, 0x0ull);
    {   /* 10426f70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426f71u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 10426f71 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10426f74u, 1u, 0x51ull, 0x0ull);
    {   /* 10426f74 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426f75u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10426f75 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10426f78u, 1u, 0x52ull, 0x0ull);
    {   /* 10426f78 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426f79u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10426f79 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10426f7cu, 5u, 0x158fe8ull, 0x0ull);
    {   /* 10426f7c CALL 0x10428510 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426f81u);
        CALL_FN(10428510);
    }
    s3_verify_return(c, 0x10426f81u);
    s3_instruction(c, 0x10426f81u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10426f81 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10426f84u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10426f84 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10426f8bu, 1u, 0x5full, 0x0ull);
    {   /* 10426f8b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10426f8cu, 1u, 0x5eull, 0x0ull);
    {   /* 10426f8c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10426f8du, 1u, 0x5bull, 0x0ull);
    {   /* 10426f8d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x10426f8eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10426f8e MOV ESP,EBP */
    s3_instruction(c, 0x10426f90u, 1u, 0x5dull, 0x0ull);
    {   /* 10426f90 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10426f91u, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 10426f91 RET 0x14 */
}
void fn_10426fa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10426fa0u, 1u, 0x55ull, 0x0ull);
    {   /* 10426fa0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426fa1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10426fa1 MOV EBP,ESP */
    s3_instruction(c, 0x10426fa3u, 2u, 0xff6aull, 0x0ull);
    {   /* 10426fa3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426fa5u, 5u, 0x1052ce0068ull, 0x0ull);
    {   /* 10426fa5 PUSH 0x1052ce00 */
        uint32_t v_ = 0x1052ce00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426faau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10426faa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10426fb0u, 1u, 0x50ull, 0x0ull);
    {   /* 10426fb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426fb1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10426fb1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10426fb8u, 1u, 0x51ull, 0x0ull);
    {   /* 10426fb8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426fb9u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 10426fb9 SUB ESP,0x24 */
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
    s3_instruction(c, 0x10426fbcu, 1u, 0x53ull, 0x0ull);
    {   /* 10426fbc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426fbdu, 1u, 0x56ull, 0x0ull);
    {   /* 10426fbd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426fbeu, 1u, 0x57ull, 0x0ull);
    {   /* 10426fbe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426fbfu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 10426fbf MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x10426fc2u, 3u, 0xd84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 10426fc2 MOV dword ptr [EBP + -0x28],ECX */
    s3_instruction(c, 0x10426fc5u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10426fc5 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10426fc8u, 5u, 0xffffba03e8ull, 0x0ull);
    {   /* 10426fc8 CALL 0x104229d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426fcdu);
        CALL_FN(104229d0);
    }
    s3_verify_return(c, 0x10426fcdu);
    s3_instruction(c, 0x10426fcdu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 10426fcd MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x10426fd0u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 10426fd0 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x10426fd3u, 1u, 0x50ull, 0x0ull);
    {   /* 10426fd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426fd4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 10426fd4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10426fd7u, 1u, 0x51ull, 0x0ull);
    {   /* 10426fd7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426fd8u, 5u, 0xfffdcaa3e8ull, 0x0ull);
    {   /* 10426fd8 CALL 0x10403a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426fddu);
        recomp_call(c, 0x10403a80u);
    }
    s3_verify_return(c, 0x10426fddu);
    s3_instruction(c, 0x10426fddu, 3u, 0x8c483ull, 0x0ull);
    {   /* 10426fdd ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x10426fe0u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 10426fe0 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10426fe3u, 2u, 0x1003ull, 0x0ull);
    {   /* 10426fe3 ADD EDX,dword ptr [EAX] */
        uint32_t a_ = c->r[2], b_ = rd32(c->r[0]);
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
    s3_instruction(c, 0x10426fe5u, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 10426fe5 MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x10426fe8u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 10426fe8 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10426febu, 1u, 0x50ull, 0x0ull);
    {   /* 10426feb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426fecu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10426fec MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10426fefu, 1u, 0x51ull, 0x0ull);
    {   /* 10426fef PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426ff0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10426ff0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10426ff3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10426ff3 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x10426ff6u, 5u, 0x15f5e8ull, 0x0ull);
    {   /* 10426ff6 CALL 0x104285f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426ffbu);
        CALL_FN(104285f0);
    }
    s3_verify_return(c, 0x10426ffbu);
    s3_instruction(c, 0x10426ffbu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 10426ffb MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x10426ffeu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10426ffe MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10427001u, 3u, 0xe05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[2]));  /* 10427001 MOV dword ptr [EBP + -0x20],EDX */
    s3_instruction(c, 0x10427004u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10427004 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1042700bu, 2u, 0xc033ull, 0x0ull);
    {   /* 1042700b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042700du, 3u, 0xdf4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffdfu), (uint8_t)((uint8_t)c->r[0]));  /* 1042700d MOV byte ptr [EBP + -0x21],AL */
    s3_instruction(c, 0x10427010u, 2u, 0xc933ull, 0x0ull);
    {   /* 10427010 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10427012u, 3u, 0xde4d88ull, 0x0ull);
    wr8((c->r[5] + 0xffffffdeu), (uint8_t)((uint8_t)c->r[1]));  /* 10427012 MOV byte ptr [EBP + -0x22],CL */
    s3_instruction(c, 0x10427015u, 3u, 0xdf558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdfu);  /* 10427015 LEA EDX,dword ptr [EBP + -0x21] */
    s3_instruction(c, 0x10427018u, 1u, 0x52ull, 0x0ull);
    {   /* 10427018 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427019u, 3u, 0xde458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffdeu))) & 0xffu);  /* 10427019 MOV AL,byte ptr [EBP + -0x22] */
    s3_instruction(c, 0x1042701cu, 1u, 0x50ull, 0x0ull);
    {   /* 1042701c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042701du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1042701d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10427020u, 1u, 0x51ull, 0x0ull);
    {   /* 10427020 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427021u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10427021 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10427024u, 1u, 0x52ull, 0x0ull);
    {   /* 10427024 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427025u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 10427025 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10427028u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10427028 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1042702au, 1u, 0x51ull, 0x0ull);
    {   /* 1042702a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042702bu, 5u, 0x2a00e8ull, 0x0ull);
    {   /* 1042702b CALL 0x10429a30 */
        c->r[4] -= 4; wr32(c->r[4], 0x10427030u);
        CALL_FN(10429a30);
    }
    s3_verify_return(c, 0x10427030u);
    s3_instruction(c, 0x10427030u, 3u, 0x14c483ull, 0x0ull);
    {   /* 10427030 ADD ESP,0x14 */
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
    s3_instruction(c, 0x10427033u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 10427033 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x10427036u, 3u, 0xd4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffd4u));  /* 10427036 MOV EDX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10427039u, 3u, 0xe05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[2]));  /* 10427039 MOV dword ptr [EBP + -0x20],EDX */
    s3_instruction(c, 0x1042703cu, 4u, 0x1147d83ull, 0x0ull);
    {   /* 1042703c CMP dword ptr [EBP + 0x14],0x1 */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x10427040u, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10427060; }  /* 10427040 JNE 0x10427060 */
    s3_instruction(c, 0x10427042u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10427042 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10427045u, 1u, 0x50ull, 0x0ull);
    {   /* 10427045 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427046u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 10427046 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10427049u, 1u, 0x51ull, 0x0ull);
    {   /* 10427049 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042704au, 5u, 0x621e8ull, 0x0ull);
    {   /* 1042704a CALL 0x10427670 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042704fu);
        CALL_FN(10427670);
    }
    s3_verify_return(c, 0x1042704fu);
    s3_instruction(c, 0x1042704fu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042704f ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x10427052u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 10427052 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10427055u, 6u, 0x400c281ull, 0x0ull);
    {   /* 10427055 ADD EDX,0x400 */
        uint32_t a_ = c->r[2], b_ = 0x400u;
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
    s3_instruction(c, 0x1042705bu, 3u, 0xe05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[2]));  /* 1042705b MOV dword ptr [EBP + -0x20],EDX */
    s3_instruction(c, 0x1042705eu, 2u, 0x1debull, 0x0ull);
    goto L_1042707d;  /* 1042705e JMP 0x1042707d */
L_10427060: ;
    s3_instruction(c, 0x10427060u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10427060 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10427063u, 1u, 0x50ull, 0x0ull);
    {   /* 10427063 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427064u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 10427064 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x10427067u, 1u, 0x51ull, 0x0ull);
    {   /* 10427067 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427068u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 10427068 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1042706bu, 1u, 0x52ull, 0x0ull);
    {   /* 1042706b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042706cu, 5u, 0x29dfe8ull, 0x0ull);
    {   /* 1042706c CALL 0x10429a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x10427071u);
        CALL_FN(10429a50);
    }
    s3_verify_return(c, 0x10427071u);
    s3_instruction(c, 0x10427071u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10427071 ADD ESP,0xc */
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
    s3_instruction(c, 0x10427074u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 10427074 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x10427077u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 10427077 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1042707au, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 1042707a MOV dword ptr [EBP + -0x20],EAX */
L_1042707d: ;
    s3_instruction(c, 0x1042707du, 4u, 0x184db60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[5] + 0x18u)));  /* 1042707d MOVZX ECX,byte ptr [EBP + 0x18] */
    s3_instruction(c, 0x10427081u, 2u, 0xc985ull, 0x0ull);
    {   /* 10427081 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10427083u, 2u, 0x3275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104270b7; }  /* 10427083 JNE 0x104270b7 */
    s3_instruction(c, 0x10427085u, 2u, 0xd233ull, 0x0ull);
    {   /* 10427085 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10427087u, 3u, 0xdd5588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffddu), (uint8_t)((uint8_t)c->r[2]));  /* 10427087 MOV byte ptr [EBP + -0x23],DL */
    s3_instruction(c, 0x1042708au, 2u, 0xc033ull, 0x0ull);
    {   /* 1042708a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042708cu, 3u, 0xdc4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)((uint8_t)c->r[0]));  /* 1042708c MOV byte ptr [EBP + -0x24],AL */
    s3_instruction(c, 0x1042708fu, 3u, 0xdd4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffddu);  /* 1042708f LEA ECX,dword ptr [EBP + -0x23] */
    s3_instruction(c, 0x10427092u, 1u, 0x51ull, 0x0ull);
    {   /* 10427092 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427093u, 3u, 0xdc558aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffdcu))) & 0xffu);  /* 10427093 MOV DL,byte ptr [EBP + -0x24] */
    s3_instruction(c, 0x10427096u, 1u, 0x52ull, 0x0ull);
    {   /* 10427096 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427097u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 10427097 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1042709au, 1u, 0x50ull, 0x0ull);
    {   /* 1042709a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042709bu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 1042709b MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1042709eu, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1042709e MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x104270a1u, 1u, 0x52ull, 0x0ull);
    {   /* 104270a1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104270a2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104270a2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104270a5u, 1u, 0x50ull, 0x0ull);
    {   /* 104270a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104270a6u, 5u, 0x2985e8ull, 0x0ull);
    {   /* 104270a6 CALL 0x10429a30 */
        c->r[4] -= 4; wr32(c->r[4], 0x104270abu);
        CALL_FN(10429a30);
    }
    s3_verify_return(c, 0x104270abu);
    s3_instruction(c, 0x104270abu, 3u, 0x14c483ull, 0x0ull);
    {   /* 104270ab ADD ESP,0x14 */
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
    s3_instruction(c, 0x104270aeu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 104270ae MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x104270b1u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 104270b1 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x104270b4u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 104270b4 MOV dword ptr [EBP + -0x20],ECX */
L_104270b7: ;
    s3_instruction(c, 0x104270b7u, 2u, 0x2cebull, 0x0ull);
    TAIL_FN(104270e5); return;  /* 104270b7 JMP 0x104270e5 */
}
void fn_104270e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104270e5u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104270e5 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104270ecu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104270ec MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104270efu, 5u, 0x147ce8ull, 0x0ull);
    {   /* 104270ef CALL 0x10428570 */
        c->r[4] -= 4; wr32(c->r[4], 0x104270f4u);
        CALL_FN(10428570);
    }
    s3_verify_return(c, 0x104270f4u);
    s3_instruction(c, 0x104270f4u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104270f4 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104270f7u, 3u, 0xae0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0xau);  /* 104270f7 SHL EAX,0xa */
    s3_instruction(c, 0x104270fau, 3u, 0xe84503ull, 0x0ull);
    {   /* 104270fa ADD EAX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe8u));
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
    s3_instruction(c, 0x104270fdu, 1u, 0x50ull, 0x0ull);
    {   /* 104270fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104270feu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 104270fe MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10427101u, 1u, 0x51ull, 0x0ull);
    {   /* 10427101 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427102u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10427102 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10427105u, 1u, 0x52ull, 0x0ull);
    {   /* 10427105 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427106u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10427106 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10427109u, 5u, 0x14b2e8ull, 0x0ull);
    {   /* 10427109 CALL 0x104285c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042710eu);
        CALL_FN(104285c0);
    }
    s3_verify_return(c, 0x1042710eu);
    s3_instruction(c, 0x1042710eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1042710e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10427111u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10427111 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10427118u, 1u, 0x5full, 0x0ull);
    {   /* 10427118 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10427119u, 1u, 0x5eull, 0x0ull);
    {   /* 10427119 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1042711au, 1u, 0x5bull, 0x0ull);
    {   /* 1042711a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1042711bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042711b MOV ESP,EBP */
    s3_instruction(c, 0x1042711du, 1u, 0x5dull, 0x0ull);
    {   /* 1042711d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042711eu, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 1042711e RET 0x14 */
}
void fn_104274f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104274f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104274f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104274f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104274f1 MOV EBP,ESP */
    s3_instruction(c, 0x104274f3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 104274f3 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x104274f6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104274f6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104274f9u, 1u, 0x50ull, 0x0ull);
    {   /* 104274f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104274fau, 5u, 0x2e868ull, 0x0ull);
    {   /* 104274fa PUSH 0x2e8 */
        uint32_t v_ = 0x2e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104274ffu, 5u, 0xfffdd9ece8ull, 0x0ull);
    {   /* 104274ff CALL 0x10404ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10427504u);
        recomp_call(c, 0x10404ef0u);
    }
    s3_verify_return(c, 0x10427504u);
    s3_instruction(c, 0x10427504u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10427504 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x10427507u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 10427507 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x1042750au, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 1042750a CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x1042750eu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_10427521; }  /* 1042750e JE 0x10427521 */
    s3_instruction(c, 0x10427510u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10427510 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10427513u, 1u, 0x51ull, 0x0ull);
    {   /* 10427513 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427514u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10427514 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10427517u, 5u, 0x694e8ull, 0x0ull);
    {   /* 10427517 CALL 0x10427bb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042751cu);
        recomp_call(c, 0x10427bb0u);
    }
    s3_verify_return(c, 0x1042751cu);
    s3_instruction(c, 0x1042751cu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 1042751c MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x1042751fu, 2u, 0x7ebull, 0x0ull);
    goto L_10427528;  /* 1042751f JMP 0x10427528 */
L_10427521: ;
    s3_instruction(c, 0x10427521u, 7u, 0xf845c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x0u));  /* 10427521 MOV dword ptr [EBP + -0x8],0x0 */
L_10427528: ;
    s3_instruction(c, 0x10427528u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10427528 MOV ESP,EBP */
    s3_instruction(c, 0x1042752au, 1u, 0x5dull, 0x0ull);
    {   /* 1042752a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042752bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042752b RET */
}
void fn_10427530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10427530u, 1u, 0x55ull, 0x0ull);
    {   /* 10427530 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427531u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10427531 MOV EBP,ESP */
    s3_instruction(c, 0x10427533u, 1u, 0x51ull, 0x0ull);
    {   /* 10427533 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427534u, 2u, 0x6aull, 0x0ull);
    {   /* 10427534 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427536u, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 10427536 LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10427539u, 1u, 0x50ull, 0x0ull);
    {   /* 10427539 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042753au, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 1042753a MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042753du, 1u, 0x51ull, 0x0ull);
    {   /* 1042753d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042753eu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1042753e MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10427541u, 1u, 0x52ull, 0x0ull);
    {   /* 10427541 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427542u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10427542 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10427545u, 1u, 0x50ull, 0x0ull);
    {   /* 10427545 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427546u, 5u, 0x2685e8ull, 0x0ull);
    {   /* 10427546 CALL 0x10429bd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042754bu);
        CALL_FN(10429bd0);
    }
    s3_verify_return(c, 0x1042754bu);
    s3_instruction(c, 0x1042754bu, 3u, 0x14c483ull, 0x0ull);
    {   /* 1042754b ADD ESP,0x14 */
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
    s3_instruction(c, 0x1042754eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042754e MOV ESP,EBP */
    s3_instruction(c, 0x10427550u, 1u, 0x5dull, 0x0ull);
    {   /* 10427550 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10427551u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10427551 RET */
}
void fn_10427600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10427600u, 1u, 0x55ull, 0x0ull);
    {   /* 10427600 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427601u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10427601 MOV EBP,ESP */
    s3_instruction(c, 0x10427603u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10427603 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x10427606u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10427606 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10427609u, 1u, 0x50ull, 0x0ull);
    {   /* 10427609 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042760au, 5u, 0x12868ull, 0x0ull);
    {   /* 1042760a PUSH 0x128 */
        uint32_t v_ = 0x128u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042760fu, 5u, 0xfffdd8dce8ull, 0x0ull);
    {   /* 1042760f CALL 0x10404ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10427614u);
        recomp_call(c, 0x10404ef0u);
    }
    s3_verify_return(c, 0x10427614u);
    s3_instruction(c, 0x10427614u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10427614 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x10427617u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 10427617 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x1042761au, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 1042761a CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x1042761eu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_10427631; }  /* 1042761e JE 0x10427631 */
    s3_instruction(c, 0x10427620u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10427620 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10427623u, 1u, 0x51ull, 0x0ull);
    {   /* 10427623 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427624u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10427624 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10427627u, 5u, 0x734e8ull, 0x0ull);
    {   /* 10427627 CALL 0x10427d60 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042762cu);
        recomp_call(c, 0x10427d60u);
    }
    s3_verify_return(c, 0x1042762cu);
    s3_instruction(c, 0x1042762cu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 1042762c MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x1042762fu, 2u, 0x7ebull, 0x0ull);
    goto L_10427638;  /* 1042762f JMP 0x10427638 */
L_10427631: ;
    s3_instruction(c, 0x10427631u, 7u, 0xf845c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x0u));  /* 10427631 MOV dword ptr [EBP + -0x8],0x0 */
L_10427638: ;
    s3_instruction(c, 0x10427638u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10427638 MOV ESP,EBP */
    s3_instruction(c, 0x1042763au, 1u, 0x5dull, 0x0ull);
    {   /* 1042763a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042763bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042763b RET */
}
void fn_10427640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10427640u, 1u, 0x55ull, 0x0ull);
    {   /* 10427640 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427641u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10427641 MOV EBP,ESP */
    s3_instruction(c, 0x10427643u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10427643 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x10427646u, 2u, 0x6aull, 0x0ull);
    {   /* 10427646 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427648u, 1u, 0x51ull, 0x0ull);
    {   /* 10427648 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427649u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10427649 MOV ECX,ESP */
    s3_instruction(c, 0x1042764bu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 1042764b LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042764eu, 1u, 0x50ull, 0x0ull);
    {   /* 1042764e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042764fu, 5u, 0x141ce8ull, 0x0ull);
    {   /* 1042764f CALL 0x10428a70 */
        c->r[4] -= 4; wr32(c->r[4], 0x10427654u);
        CALL_FN(10428a70);
    }
    s3_verify_return(c, 0x10427654u);
    s3_instruction(c, 0x10427654u, 1u, 0x51ull, 0x0ull);
    {   /* 10427654 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427655u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10427655 MOV ECX,ESP */
    s3_instruction(c, 0x10427657u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 10427657 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042765au, 1u, 0x52ull, 0x0ull);
    {   /* 1042765a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042765bu, 5u, 0x1410e8ull, 0x0ull);
    {   /* 1042765b CALL 0x10428a70 */
        c->r[4] -= 4; wr32(c->r[4], 0x10427660u);
        CALL_FN(10428a70);
    }
    s3_verify_return(c, 0x10427660u);
    s3_instruction(c, 0x10427660u, 5u, 0x269be8ull, 0x0ull);
    {   /* 10427660 CALL 0x10429d00 */
        c->r[4] -= 4; wr32(c->r[4], 0x10427665u);
        CALL_FN(10429d00);
    }
    s3_verify_return(c, 0x10427665u);
    s3_instruction(c, 0x10427665u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10427665 ADD ESP,0xc */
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
    s3_instruction(c, 0x10427668u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10427668 MOV ESP,EBP */
    s3_instruction(c, 0x1042766au, 1u, 0x5dull, 0x0ull);
    {   /* 1042766a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042766bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042766b RET */
}
void fn_10427670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10427670u, 1u, 0x55ull, 0x0ull);
    {   /* 10427670 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427671u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10427671 MOV EBP,ESP */
    s3_instruction(c, 0x10427673u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10427673 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x10427676u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10427676 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10427679u, 1u, 0x50ull, 0x0ull);
    {   /* 10427679 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042767au, 5u, 0x40068ull, 0x0ull);
    {   /* 1042767a PUSH 0x400 */
        uint32_t v_ = 0x400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042767fu, 5u, 0xfffdd86ce8ull, 0x0ull);
    {   /* 1042767f CALL 0x10404ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10427684u);
        recomp_call(c, 0x10404ef0u);
    }
    s3_verify_return(c, 0x10427684u);
    s3_instruction(c, 0x10427684u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10427684 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x10427687u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 10427687 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x1042768au, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 1042768a CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x1042768eu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_104276a1; }  /* 1042768e JE 0x104276a1 */
    s3_instruction(c, 0x10427690u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10427690 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10427693u, 1u, 0x51ull, 0x0ull);
    {   /* 10427693 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427694u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10427694 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10427697u, 5u, 0x794e8ull, 0x0ull);
    {   /* 10427697 CALL 0x10427e30 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042769cu);
        CALL_FN(10427e30);
    }
    s3_verify_return(c, 0x1042769cu);
    s3_instruction(c, 0x1042769cu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 1042769c MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x1042769fu, 2u, 0x7ebull, 0x0ull);
    goto L_104276a8;  /* 1042769f JMP 0x104276a8 */
L_104276a1: ;
    s3_instruction(c, 0x104276a1u, 7u, 0xf845c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x0u));  /* 104276a1 MOV dword ptr [EBP + -0x8],0x0 */
L_104276a8: ;
    s3_instruction(c, 0x104276a8u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104276a8 MOV ESP,EBP */
    s3_instruction(c, 0x104276aau, 1u, 0x5dull, 0x0ull);
    {   /* 104276aa POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104276abu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104276ab RET */
}
void fn_10427a00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10427a00u, 1u, 0x55ull, 0x0ull);
    {   /* 10427a00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427a01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10427a01 MOV EBP,ESP */
    s3_instruction(c, 0x10427a03u, 2u, 0x6aull, 0x0ull);
    {   /* 10427a03 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427a05u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10427a05 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10427a08u, 1u, 0x50ull, 0x0ull);
    {   /* 10427a08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427a09u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10427a09 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10427a0cu, 1u, 0x51ull, 0x0ull);
    {   /* 10427a0c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427a0du, 5u, 0x270ee8ull, 0x0ull);
    {   /* 10427a0d CALL 0x1042a120 */
        c->r[4] -= 4; wr32(c->r[4], 0x10427a12u);
        CALL_FN(1042a120);
    }
    s3_verify_return(c, 0x10427a12u);
    s3_instruction(c, 0x10427a12u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10427a12 ADD ESP,0xc */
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
    s3_instruction(c, 0x10427a15u, 1u, 0x5dull, 0x0ull);
    {   /* 10427a15 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10427a16u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10427a16 RET */
}
void fn_10427a20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10427a20u, 1u, 0x55ull, 0x0ull);
    {   /* 10427a20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427a21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10427a21 MOV EBP,ESP */
    s3_instruction(c, 0x10427a23u, 1u, 0x51ull, 0x0ull);
    {   /* 10427a23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427a24u, 2u, 0x6aull, 0x0ull);
    {   /* 10427a24 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427a26u, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 10427a26 LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10427a29u, 1u, 0x50ull, 0x0ull);
    {   /* 10427a29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427a2au, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10427a2a MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10427a2du, 1u, 0x51ull, 0x0ull);
    {   /* 10427a2d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427a2eu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10427a2e MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10427a31u, 1u, 0x52ull, 0x0ull);
    {   /* 10427a31 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427a32u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10427a32 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10427a35u, 1u, 0x50ull, 0x0ull);
    {   /* 10427a35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427a36u, 5u, 0x2715e8ull, 0x0ull);
    {   /* 10427a36 CALL 0x1042a150 */
        c->r[4] -= 4; wr32(c->r[4], 0x10427a3bu);
        CALL_FN(1042a150);
    }
    s3_verify_return(c, 0x10427a3bu);
    s3_instruction(c, 0x10427a3bu, 3u, 0x14c483ull, 0x0ull);
    {   /* 10427a3b ADD ESP,0x14 */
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
    s3_instruction(c, 0x10427a3eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10427a3e MOV ESP,EBP */
    s3_instruction(c, 0x10427a40u, 1u, 0x5dull, 0x0ull);
    {   /* 10427a40 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10427a41u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10427a41 RET */
}
void fn_10427a70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10427a70u, 1u, 0x55ull, 0x0ull);
    {   /* 10427a70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427a71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10427a71 MOV EBP,ESP */
    s3_instruction(c, 0x10427a73u, 1u, 0x51ull, 0x0ull);
    {   /* 10427a73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427a74u, 2u, 0x6aull, 0x0ull);
    {   /* 10427a74 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427a76u, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 10427a76 LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10427a79u, 1u, 0x50ull, 0x0ull);
    {   /* 10427a79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427a7au, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10427a7a MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10427a7du, 1u, 0x51ull, 0x0ull);
    {   /* 10427a7d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427a7eu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10427a7e MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10427a81u, 1u, 0x52ull, 0x0ull);
    {   /* 10427a81 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427a82u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10427a82 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10427a85u, 1u, 0x50ull, 0x0ull);
    {   /* 10427a85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427a86u, 5u, 0x2755e8ull, 0x0ull);
    {   /* 10427a86 CALL 0x1042a1e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10427a8bu);
        CALL_FN(1042a1e0);
    }
    s3_verify_return(c, 0x10427a8bu);
    s3_instruction(c, 0x10427a8bu, 3u, 0x14c483ull, 0x0ull);
    {   /* 10427a8b ADD ESP,0x14 */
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
    s3_instruction(c, 0x10427a8eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10427a8e MOV ESP,EBP */
    s3_instruction(c, 0x10427a90u, 1u, 0x5dull, 0x0ull);
    {   /* 10427a90 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10427a91u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10427a91 RET */
}
void fn_10427aa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10427aa0u, 1u, 0x55ull, 0x0ull);
    {   /* 10427aa0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427aa1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10427aa1 MOV EBP,ESP */
    s3_instruction(c, 0x10427aa3u, 2u, 0x6aull, 0x0ull);
    {   /* 10427aa3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427aa5u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10427aa5 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10427aa8u, 1u, 0x50ull, 0x0ull);
    {   /* 10427aa8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427aa9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10427aa9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10427aacu, 1u, 0x51ull, 0x0ull);
    {   /* 10427aac PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427aadu, 5u, 0x277ee8ull, 0x0ull);
    {   /* 10427aad CALL 0x1042a230 */
        c->r[4] -= 4; wr32(c->r[4], 0x10427ab2u);
        CALL_FN(1042a230);
    }
    s3_verify_return(c, 0x10427ab2u);
    s3_instruction(c, 0x10427ab2u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10427ab2 ADD ESP,0xc */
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
    s3_instruction(c, 0x10427ab5u, 1u, 0x5dull, 0x0ull);
    {   /* 10427ab5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10427ab6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10427ab6 RET */
}
void fn_10427c90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10427c90u, 1u, 0x55ull, 0x0ull);
    {   /* 10427c90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427c91u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10427c91 MOV EBP,ESP */
    s3_instruction(c, 0x10427c93u, 1u, 0x51ull, 0x0ull);
    {   /* 10427c93 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427c94u, 1u, 0x56ull, 0x0ull);
    {   /* 10427c94 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427c95u, 1u, 0x57ull, 0x0ull);
    {   /* 10427c95 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427c96u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10427c96 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10427c99u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10427c99 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10427c9cu, 1u, 0x50ull, 0x0ull);
    {   /* 10427c9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427c9du, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10427c9d MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10427ca0u, 5u, 0xfffe1d1be8ull, 0x0ull);
    {   /* 10427ca0 CALL 0x104099c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10427ca5u);
        recomp_call(c, 0x104099c0u);
    }
    s3_verify_return(c, 0x10427ca5u);
    s3_instruction(c, 0x10427ca5u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10427ca5 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10427ca8u, 6u, 0x1054299c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x1054299cu));  /* 10427ca8 MOV dword ptr [ECX],0x1054299c */
    s3_instruction(c, 0x10427caeu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10427cae MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10427cb1u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10427cb1 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10427cb4u, 3u, 0x8488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 10427cb4 MOV ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x10427cb7u, 3u, 0x84a89ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 10427cb7 MOV dword ptr [EDX + 0x8],ECX */
    s3_instruction(c, 0x10427cbau, 3u, 0xc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 10427cba MOV EAX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x10427cbdu, 3u, 0xc4289ull, 0x0ull);
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[0]));  /* 10427cbd MOV dword ptr [EDX + 0xc],EAX */
    s3_instruction(c, 0x10427cc0u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 10427cc0 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10427cc3u, 3u, 0x10c683ull, 0x0ull);
    {   /* 10427cc3 ADD ESI,0x10 */
        uint32_t a_ = c->r[6], b_ = 0x10u;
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
    s3_instruction(c, 0x10427cc6u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 10427cc6 MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10427cc9u, 3u, 0x10c783ull, 0x0ull);
    {   /* 10427cc9 ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x10427cccu, 5u, 0x10b9ull, 0x0ull);
    c->r[1] = 0x10u;  /* 10427ccc MOV ECX,0x10 */
    s3_instruction(c, 0x10427cd1u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 10427cd1 MOVSD.REP */
    s3_instruction(c, 0x10427cd3u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 10427cd3 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10427cd6u, 3u, 0x50c683ull, 0x0ull);
    {   /* 10427cd6 ADD ESI,0x50 */
        uint32_t a_ = c->r[6], b_ = 0x50u;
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
    s3_instruction(c, 0x10427cd9u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 10427cd9 MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10427cdcu, 3u, 0x50c783ull, 0x0ull);
    {   /* 10427cdc ADD EDI,0x50 */
        uint32_t a_ = c->r[7], b_ = 0x50u;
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
    s3_instruction(c, 0x10427cdfu, 5u, 0x10b9ull, 0x0ull);
    c->r[1] = 0x10u;  /* 10427cdf MOV ECX,0x10 */
    s3_instruction(c, 0x10427ce4u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 10427ce4 MOVSD.REP */
    s3_instruction(c, 0x10427ce6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10427ce6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10427ce9u, 6u, 0x90c181ull, 0x0ull);
    {   /* 10427ce9 ADD ECX,0x90 */
        uint32_t a_ = c->r[1], b_ = 0x90u;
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
    s3_instruction(c, 0x10427cefu, 1u, 0x51ull, 0x0ull);
    {   /* 10427cef PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427cf0u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10427cf0 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10427cf3u, 6u, 0x90c181ull, 0x0ull);
    {   /* 10427cf3 ADD ECX,0x90 */
        uint32_t a_ = c->r[1], b_ = 0x90u;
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
    s3_instruction(c, 0x10427cf9u, 5u, 0xfffe2ba2e8ull, 0x0ull);
    {   /* 10427cf9 CALL 0x1040a8a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10427cfeu);
        recomp_call(c, 0x1040a8a0u);
    }
    s3_verify_return(c, 0x10427cfeu);
    s3_instruction(c, 0x10427cfeu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10427cfe MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10427d01u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10427d01 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10427d04u, 6u, 0x98888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x98u));  /* 10427d04 MOV ECX,dword ptr [EAX + 0x98] */
    s3_instruction(c, 0x10427d0au, 6u, 0x988a89ull, 0x0ull);
    wr32((c->r[2] + 0x98u), (uint32_t)(c->r[1]));  /* 10427d0a MOV dword ptr [EDX + 0x98],ECX */
    s3_instruction(c, 0x10427d10u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10427d10 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10427d13u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10427d13 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10427d16u, 6u, 0x9c888aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[0] + 0x9cu))) & 0xffu);  /* 10427d16 MOV CL,byte ptr [EAX + 0x9c] */
    s3_instruction(c, 0x10427d1cu, 6u, 0x9c8a88ull, 0x0ull);
    wr8((c->r[2] + 0x9cu), (uint8_t)((uint8_t)c->r[1]));  /* 10427d1c MOV byte ptr [EDX + 0x9c],CL */
    s3_instruction(c, 0x10427d22u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10427d22 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10427d25u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10427d25 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10427d28u, 6u, 0xa0888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xa0u));  /* 10427d28 MOV ECX,dword ptr [EAX + 0xa0] */
    s3_instruction(c, 0x10427d2eu, 6u, 0xa08a89ull, 0x0ull);
    wr32((c->r[2] + 0xa0u), (uint32_t)(c->r[1]));  /* 10427d2e MOV dword ptr [EDX + 0xa0],ECX */
    s3_instruction(c, 0x10427d34u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10427d34 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10427d37u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10427d37 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10427d3au, 6u, 0xa4888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xa4u));  /* 10427d3a MOV ECX,dword ptr [EAX + 0xa4] */
    s3_instruction(c, 0x10427d40u, 6u, 0xa48a89ull, 0x0ull);
    wr32((c->r[2] + 0xa4u), (uint32_t)(c->r[1]));  /* 10427d40 MOV dword ptr [EDX + 0xa4],ECX */
    s3_instruction(c, 0x10427d46u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10427d46 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10427d49u, 1u, 0x5full, 0x0ull);
    {   /* 10427d49 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10427d4au, 1u, 0x5eull, 0x0ull);
    {   /* 10427d4a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10427d4bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10427d4b MOV ESP,EBP */
    s3_instruction(c, 0x10427d4du, 1u, 0x5dull, 0x0ull);
    {   /* 10427d4d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10427d4eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10427d4e RET 0x4 */
}
void fn_10427e30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10427e30u, 1u, 0x55ull, 0x0ull);
    {   /* 10427e30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427e31u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10427e31 MOV EBP,ESP */
    s3_instruction(c, 0x10427e33u, 1u, 0x51ull, 0x0ull);
    {   /* 10427e33 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427e34u, 1u, 0x56ull, 0x0ull);
    {   /* 10427e34 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427e35u, 1u, 0x57ull, 0x0ull);
    {   /* 10427e35 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427e36u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10427e36 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10427e39u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10427e39 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10427e3cu, 1u, 0x50ull, 0x0ull);
    {   /* 10427e3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427e3du, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10427e3d MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10427e40u, 5u, 0x26be8ull, 0x0ull);
    {   /* 10427e40 CALL 0x104280b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10427e45u);
        CALL_FN(104280b0);
    }
    s3_verify_return(c, 0x10427e45u);
    s3_instruction(c, 0x10427e45u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10427e45 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10427e48u, 6u, 0x10542a5c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x10542a5cu));  /* 10427e48 MOV dword ptr [ECX],0x10542a5c */
    s3_instruction(c, 0x10427e4eu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 10427e4e MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10427e51u, 6u, 0x328c681ull, 0x0ull);
    {   /* 10427e51 ADD ESI,0x328 */
        uint32_t a_ = c->r[6], b_ = 0x328u;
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
    s3_instruction(c, 0x10427e57u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 10427e57 MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10427e5au, 6u, 0x328c781ull, 0x0ull);
    {   /* 10427e5a ADD EDI,0x328 */
        uint32_t a_ = c->r[7], b_ = 0x328u;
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
    s3_instruction(c, 0x10427e60u, 5u, 0x10b9ull, 0x0ull);
    c->r[1] = 0x10u;  /* 10427e60 MOV ECX,0x10 */
    s3_instruction(c, 0x10427e65u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 10427e65 MOVSD.REP */
    s3_instruction(c, 0x10427e67u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10427e67 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10427e6au, 6u, 0x368828bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x368u));  /* 10427e6a MOV EAX,dword ptr [EDX + 0x368] */
    s3_instruction(c, 0x10427e70u, 6u, 0x36c8a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x36cu));  /* 10427e70 MOV ECX,dword ptr [EDX + 0x36c] */
    s3_instruction(c, 0x10427e76u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10427e76 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10427e79u, 6u, 0x3688289ull, 0x0ull);
    wr32((c->r[2] + 0x368u), (uint32_t)(c->r[0]));  /* 10427e79 MOV dword ptr [EDX + 0x368],EAX */
    s3_instruction(c, 0x10427e7fu, 6u, 0x36c8a89ull, 0x0ull);
    wr32((c->r[2] + 0x36cu), (uint32_t)(c->r[1]));  /* 10427e7f MOV dword ptr [EDX + 0x36c],ECX */
    s3_instruction(c, 0x10427e85u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10427e85 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10427e88u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10427e88 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10427e8bu, 6u, 0x370918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x370u));  /* 10427e8b MOV EDX,dword ptr [ECX + 0x370] */
    s3_instruction(c, 0x10427e91u, 6u, 0x3709089ull, 0x0ull);
    wr32((c->r[0] + 0x370u), (uint32_t)(c->r[2]));  /* 10427e91 MOV dword ptr [EAX + 0x370],EDX */
    s3_instruction(c, 0x10427e97u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 10427e97 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10427e9au, 6u, 0x374c681ull, 0x0ull);
    {   /* 10427e9a ADD ESI,0x374 */
        uint32_t a_ = c->r[6], b_ = 0x374u;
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
    s3_instruction(c, 0x10427ea0u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 10427ea0 MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10427ea3u, 6u, 0x374c781ull, 0x0ull);
    {   /* 10427ea3 ADD EDI,0x374 */
        uint32_t a_ = c->r[7], b_ = 0x374u;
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
    s3_instruction(c, 0x10427ea9u, 5u, 0x20b9ull, 0x0ull);
    c->r[1] = 0x20u;  /* 10427ea9 MOV ECX,0x20 */
    s3_instruction(c, 0x10427eaeu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 10427eae MOVSD.REP */
    s3_instruction(c, 0x10427eb0u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10427eb0 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10427eb3u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10427eb3 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10427eb6u, 6u, 0x3f4918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x3f4u));  /* 10427eb6 MOV EDX,dword ptr [ECX + 0x3f4] */
    s3_instruction(c, 0x10427ebcu, 6u, 0x3f49089ull, 0x0ull);
    wr32((c->r[0] + 0x3f4u), (uint32_t)(c->r[2]));  /* 10427ebc MOV dword ptr [EAX + 0x3f4],EDX */
    s3_instruction(c, 0x10427ec2u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10427ec2 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10427ec5u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10427ec5 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10427ec8u, 6u, 0x3f8918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x3f8u));  /* 10427ec8 MOV EDX,dword ptr [ECX + 0x3f8] */
    s3_instruction(c, 0x10427eceu, 6u, 0x3f89089ull, 0x0ull);
    wr32((c->r[0] + 0x3f8u), (uint32_t)(c->r[2]));  /* 10427ece MOV dword ptr [EAX + 0x3f8],EDX */
    s3_instruction(c, 0x10427ed4u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10427ed4 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10427ed7u, 1u, 0x5full, 0x0ull);
    {   /* 10427ed7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10427ed8u, 1u, 0x5eull, 0x0ull);
    {   /* 10427ed8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10427ed9u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10427ed9 MOV ESP,EBP */
    s3_instruction(c, 0x10427edbu, 1u, 0x5dull, 0x0ull);
    {   /* 10427edb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10427edcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10427edc RET 0x4 */
}
void fn_104280b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104280b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104280b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104280b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104280b1 MOV EBP,ESP */
    s3_instruction(c, 0x104280b3u, 1u, 0x51ull, 0x0ull);
    {   /* 104280b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104280b4u, 1u, 0x56ull, 0x0ull);
    {   /* 104280b4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104280b5u, 1u, 0x57ull, 0x0ull);
    {   /* 104280b5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104280b6u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104280b6 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104280b9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104280b9 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104280bcu, 1u, 0x50ull, 0x0ull);
    {   /* 104280bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104280bdu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104280bd MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104280c0u, 5u, 0xfffe271be8ull, 0x0ull);
    {   /* 104280c0 CALL 0x1040a7e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104280c5u);
        recomp_call(c, 0x1040a7e0u);
    }
    s3_verify_return(c, 0x104280c5u);
    s3_instruction(c, 0x104280c5u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104280c5 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104280c8u, 6u, 0x1054272001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x10542720u));  /* 104280c8 MOV dword ptr [ECX],0x10542720 */
    s3_instruction(c, 0x104280ceu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 104280ce MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104280d1u, 6u, 0xe8c681ull, 0x0ull);
    {   /* 104280d1 ADD ESI,0xe8 */
        uint32_t a_ = c->r[6], b_ = 0xe8u;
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
    s3_instruction(c, 0x104280d7u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 104280d7 MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104280dau, 6u, 0xe8c781ull, 0x0ull);
    {   /* 104280da ADD EDI,0xe8 */
        uint32_t a_ = c->r[7], b_ = 0xe8u;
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
    s3_instruction(c, 0x104280e0u, 5u, 0x10b9ull, 0x0ull);
    c->r[1] = 0x10u;  /* 104280e0 MOV ECX,0x10 */
    s3_instruction(c, 0x104280e5u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 104280e5 MOVSD.REP */
    s3_instruction(c, 0x104280e7u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 104280e7 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104280eau, 6u, 0x128c681ull, 0x0ull);
    {   /* 104280ea ADD ESI,0x128 */
        uint32_t a_ = c->r[6], b_ = 0x128u;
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
    s3_instruction(c, 0x104280f0u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 104280f0 MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104280f3u, 6u, 0x128c781ull, 0x0ull);
    {   /* 104280f3 ADD EDI,0x128 */
        uint32_t a_ = c->r[7], b_ = 0x128u;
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
    s3_instruction(c, 0x104280f9u, 5u, 0x10b9ull, 0x0ull);
    c->r[1] = 0x10u;  /* 104280f9 MOV ECX,0x10 */
    s3_instruction(c, 0x104280feu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 104280fe MOVSD.REP */
    s3_instruction(c, 0x10428100u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10428100 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10428103u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10428103 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10428106u, 6u, 0x168888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x168u));  /* 10428106 MOV ECX,dword ptr [EAX + 0x168] */
    s3_instruction(c, 0x1042810cu, 6u, 0x1688a89ull, 0x0ull);
    wr32((c->r[2] + 0x168u), (uint32_t)(c->r[1]));  /* 1042810c MOV dword ptr [EDX + 0x168],ECX */
    s3_instruction(c, 0x10428112u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10428112 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10428115u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10428115 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10428118u, 6u, 0x16c888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x16cu));  /* 10428118 MOV ECX,dword ptr [EAX + 0x16c] */
    s3_instruction(c, 0x1042811eu, 6u, 0x16c8a89ull, 0x0ull);
    wr32((c->r[2] + 0x16cu), (uint32_t)(c->r[1]));  /* 1042811e MOV dword ptr [EDX + 0x16c],ECX */
    s3_instruction(c, 0x10428124u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10428124 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10428127u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10428127 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042812au, 6u, 0x170888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x170u));  /* 1042812a MOV ECX,dword ptr [EAX + 0x170] */
    s3_instruction(c, 0x10428130u, 6u, 0x1708a89ull, 0x0ull);
    wr32((c->r[2] + 0x170u), (uint32_t)(c->r[1]));  /* 10428130 MOV dword ptr [EDX + 0x170],ECX */
    s3_instruction(c, 0x10428136u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10428136 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10428139u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10428139 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042813cu, 6u, 0x174888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x174u));  /* 1042813c MOV ECX,dword ptr [EAX + 0x174] */
    s3_instruction(c, 0x10428142u, 6u, 0x1748a89ull, 0x0ull);
    wr32((c->r[2] + 0x174u), (uint32_t)(c->r[1]));  /* 10428142 MOV dword ptr [EDX + 0x174],ECX */
    s3_instruction(c, 0x10428148u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 10428148 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042814bu, 6u, 0x178c681ull, 0x0ull);
    {   /* 1042814b ADD ESI,0x178 */
        uint32_t a_ = c->r[6], b_ = 0x178u;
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
    s3_instruction(c, 0x10428151u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 10428151 MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10428154u, 6u, 0x178c781ull, 0x0ull);
    {   /* 10428154 ADD EDI,0x178 */
        uint32_t a_ = c->r[7], b_ = 0x178u;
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
    s3_instruction(c, 0x1042815au, 5u, 0x10b9ull, 0x0ull);
    c->r[1] = 0x10u;  /* 1042815a MOV ECX,0x10 */
    s3_instruction(c, 0x1042815fu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 1042815f MOVSD.REP */
    s3_instruction(c, 0x10428161u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10428161 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10428164u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10428164 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10428167u, 6u, 0x1b8888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x1b8u));  /* 10428167 MOV ECX,dword ptr [EAX + 0x1b8] */
    s3_instruction(c, 0x1042816du, 6u, 0x1b88a89ull, 0x0ull);
    wr32((c->r[2] + 0x1b8u), (uint32_t)(c->r[1]));  /* 1042816d MOV dword ptr [EDX + 0x1b8],ECX */
    s3_instruction(c, 0x10428173u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 10428173 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10428176u, 6u, 0x1bcc681ull, 0x0ull);
    {   /* 10428176 ADD ESI,0x1bc */
        uint32_t a_ = c->r[6], b_ = 0x1bcu;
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
    s3_instruction(c, 0x1042817cu, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 1042817c MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042817fu, 6u, 0x1bcc781ull, 0x0ull);
    {   /* 1042817f ADD EDI,0x1bc */
        uint32_t a_ = c->r[7], b_ = 0x1bcu;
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
    s3_instruction(c, 0x10428185u, 5u, 0x40b9ull, 0x0ull);
    c->r[1] = 0x40u;  /* 10428185 MOV ECX,0x40 */
    s3_instruction(c, 0x1042818au, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 1042818a MOVSD.REP */
    s3_instruction(c, 0x1042818cu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1042818c MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042818fu, 6u, 0x2bcc281ull, 0x0ull);
    {   /* 1042818f ADD EDX,0x2bc */
        uint32_t a_ = c->r[2], b_ = 0x2bcu;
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
    s3_instruction(c, 0x10428195u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10428195 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10428198u, 5u, 0x2bc05ull, 0x0ull);
    {   /* 10428198 ADD EAX,0x2bc */
        uint32_t a_ = c->r[0], b_ = 0x2bcu;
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
    s3_instruction(c, 0x1042819du, 2u, 0xa8bull, 0x0ull);
    c->r[1] = rd32(c->r[2]);  /* 1042819d MOV ECX,dword ptr [EDX] */
    s3_instruction(c, 0x1042819fu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 1042819f MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x104281a1u, 3u, 0x44a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 104281a1 MOV ECX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x104281a4u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 104281a4 MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x104281a7u, 3u, 0x84a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x8u));  /* 104281a7 MOV ECX,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x104281aau, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 104281aa MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x104281adu, 3u, 0xc528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0xcu));  /* 104281ad MOV EDX,dword ptr [EDX + 0xc] */
    s3_instruction(c, 0x104281b0u, 3u, 0xc5089ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[2]));  /* 104281b0 MOV dword ptr [EAX + 0xc],EDX */
    s3_instruction(c, 0x104281b3u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104281b3 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104281b6u, 5u, 0x2cc05ull, 0x0ull);
    {   /* 104281b6 ADD EAX,0x2cc */
        uint32_t a_ = c->r[0], b_ = 0x2ccu;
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
    s3_instruction(c, 0x104281bbu, 1u, 0x50ull, 0x0ull);
    {   /* 104281bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104281bcu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104281bc MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104281bfu, 6u, 0x2ccc181ull, 0x0ull);
    {   /* 104281bf ADD ECX,0x2cc */
        uint32_t a_ = c->r[1], b_ = 0x2ccu;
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
    s3_instruction(c, 0x104281c5u, 5u, 0xfffffea6e8ull, 0x0ull);
    {   /* 104281c5 CALL 0x10428070 */
        c->r[4] -= 4; wr32(c->r[4], 0x104281cau);
        recomp_call(c, 0x10428070u);
    }
    s3_verify_return(c, 0x104281cau);
    s3_instruction(c, 0x104281cau, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104281ca MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104281cdu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104281cd MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104281d0u, 6u, 0x2d4828bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x2d4u));  /* 104281d0 MOV EAX,dword ptr [EDX + 0x2d4] */
    s3_instruction(c, 0x104281d6u, 6u, 0x2d48189ull, 0x0ull);
    wr32((c->r[1] + 0x2d4u), (uint32_t)(c->r[0]));  /* 104281d6 MOV dword ptr [ECX + 0x2d4],EAX */
    s3_instruction(c, 0x104281dcu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104281dc MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104281dfu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104281df MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104281e2u, 6u, 0x2d8828bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x2d8u));  /* 104281e2 MOV EAX,dword ptr [EDX + 0x2d8] */
    s3_instruction(c, 0x104281e8u, 6u, 0x2d88189ull, 0x0ull);
    wr32((c->r[1] + 0x2d8u), (uint32_t)(c->r[0]));  /* 104281e8 MOV dword ptr [ECX + 0x2d8],EAX */
    s3_instruction(c, 0x104281eeu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104281ee MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104281f1u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104281f1 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104281f4u, 6u, 0x2dc828bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x2dcu));  /* 104281f4 MOV EAX,dword ptr [EDX + 0x2dc] */
    s3_instruction(c, 0x104281fau, 6u, 0x2dc8189ull, 0x0ull);
    wr32((c->r[1] + 0x2dcu), (uint32_t)(c->r[0]));  /* 104281fa MOV dword ptr [ECX + 0x2dc],EAX */
    s3_instruction(c, 0x10428200u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10428200 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10428203u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10428203 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10428206u, 6u, 0x2e0828bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x2e0u));  /* 10428206 MOV EAX,dword ptr [EDX + 0x2e0] */
    s3_instruction(c, 0x1042820cu, 6u, 0x2e08189ull, 0x0ull);
    wr32((c->r[1] + 0x2e0u), (uint32_t)(c->r[0]));  /* 1042820c MOV dword ptr [ECX + 0x2e0],EAX */
    s3_instruction(c, 0x10428212u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10428212 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10428215u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10428215 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10428218u, 6u, 0x2e4828aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[2] + 0x2e4u))) & 0xffu);  /* 10428218 MOV AL,byte ptr [EDX + 0x2e4] */
    s3_instruction(c, 0x1042821eu, 6u, 0x2e48188ull, 0x0ull);
    wr8((c->r[1] + 0x2e4u), (uint8_t)((uint8_t)c->r[0]));  /* 1042821e MOV byte ptr [ECX + 0x2e4],AL */
    s3_instruction(c, 0x10428224u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 10428224 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10428227u, 6u, 0x2e6c681ull, 0x0ull);
    {   /* 10428227 ADD ESI,0x2e6 */
        uint32_t a_ = c->r[6], b_ = 0x2e6u;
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
    s3_instruction(c, 0x1042822du, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 1042822d MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10428230u, 6u, 0x2e6c781ull, 0x0ull);
    {   /* 10428230 ADD EDI,0x2e6 */
        uint32_t a_ = c->r[7], b_ = 0x2e6u;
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
    s3_instruction(c, 0x10428236u, 5u, 0x10b9ull, 0x0ull);
    c->r[1] = 0x10u;  /* 10428236 MOV ECX,0x10 */
    s3_instruction(c, 0x1042823bu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 1042823b MOVSD.REP */
    s3_instruction(c, 0x1042823du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1042823d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10428240u, 1u, 0x5full, 0x0ull);
    {   /* 10428240 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10428241u, 1u, 0x5eull, 0x0ull);
    {   /* 10428241 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10428242u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10428242 MOV ESP,EBP */
    s3_instruction(c, 0x10428244u, 1u, 0x5dull, 0x0ull);
    {   /* 10428244 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10428245u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10428245 RET 0x4 */
}
void fn_10428320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10428320u, 1u, 0x55ull, 0x0ull);
    {   /* 10428320 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428321u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10428321 MOV EBP,ESP */
    s3_instruction(c, 0x10428323u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10428323 SUB ESP,0xc */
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
    s3_instruction(c, 0x10428326u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 10428326 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x10428329u, 1u, 0x51ull, 0x0ull);
    {   /* 10428329 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042832au, 1u, 0x54ull, 0x0ull);
    {   /* 1042832a PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042832bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1042832b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042832eu, 5u, 0xffffb7fde8ull, 0x0ull);
    {   /* 1042832e CALL 0x10423b30 */
        c->r[4] -= 4; wr32(c->r[4], 0x10428333u);
        recomp_call(c, 0x10423b30u);
    }
    s3_verify_return(c, 0x10428333u);
    s3_instruction(c, 0x10428333u, 1u, 0x51ull, 0x0ull);
    {   /* 10428333 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428334u, 1u, 0x54ull, 0x0ull);
    {   /* 10428334 PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428335u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10428335 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10428338u, 5u, 0xffffb7c3e8ull, 0x0ull);
    {   /* 10428338 CALL 0x10423b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042833du);
        recomp_call(c, 0x10423b00u);
    }
    s3_verify_return(c, 0x1042833du);
    s3_instruction(c, 0x1042833du, 5u, 0x20eee8ull, 0x0ull);
    {   /* 1042833d CALL 0x1042a430 */
        c->r[4] -= 4; wr32(c->r[4], 0x10428342u);
        CALL_FN(1042a430);
    }
    s3_verify_return(c, 0x10428342u);
    s3_instruction(c, 0x10428342u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10428342 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x10428345u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 10428345 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10428348u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10428348 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042834bu, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 1042834b MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x1042834eu, 2u, 0x12bull, 0x0ull);
    {   /* 1042834e SUB EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x10428350u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10428350 CDQ */
    s3_instruction(c, 0x10428351u, 5u, 0x2e8b9ull, 0x0ull);
    c->r[1] = 0x2e8u;  /* 10428351 MOV ECX,0x2e8 */
    s3_instruction(c, 0x10428356u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x10428356u);  /* 10428356 IDIV ECX */
    s3_instruction(c, 0x10428358u, 1u, 0x50ull, 0x0ull);
    {   /* 10428358 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428359u, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 10428359 MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042835cu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1042835c MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1042835eu, 1u, 0x50ull, 0x0ull);
    {   /* 1042835e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042835fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1042835f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10428362u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10428362 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x10428365u, 5u, 0xffffd006e8ull, 0x0ull);
    {   /* 10428365 CALL 0x10425370 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042836au);
        recomp_call(c, 0x10425370u);
    }
    s3_verify_return(c, 0x1042836au);
    s3_instruction(c, 0x1042836au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042836a MOV ESP,EBP */
    s3_instruction(c, 0x1042836cu, 1u, 0x5dull, 0x0ull);
    {   /* 1042836c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042836du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042836d RET */
}
void fn_10428370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10428370u, 1u, 0x55ull, 0x0ull);
    {   /* 10428370 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428371u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10428371 MOV EBP,ESP */
    s3_instruction(c, 0x10428373u, 1u, 0x51ull, 0x0ull);
    {   /* 10428373 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428374u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10428374 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10428377u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10428377 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042837au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042837a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042837du, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 1042837d MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x1042837fu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1042837f MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10428382u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10428382 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10428385u, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 10428385 MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x10428388u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10428388 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042838bu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1042838b MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042838eu, 3u, 0x85189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 1042838e MOV dword ptr [ECX + 0x8],EDX */
    s3_instruction(c, 0x10428391u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10428391 MOV ESP,EBP */
    s3_instruction(c, 0x10428393u, 1u, 0x5dull, 0x0ull);
    {   /* 10428393 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10428394u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 10428394 RET 0xc */
}
void fn_104283d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104283d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104283d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104283d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104283d1 MOV EBP,ESP */
    s3_instruction(c, 0x104283d3u, 1u, 0x51ull, 0x0ull);
    {   /* 104283d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104283d4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104283d4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104283d7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104283d7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104283dau, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104283da MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104283ddu, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 104283dd MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x104283e0u, 2u, 0x12bull, 0x0ull);
    {   /* 104283e0 SUB EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x104283e2u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 104283e2 CDQ */
    s3_instruction(c, 0x104283e3u, 5u, 0xa8b9ull, 0x0ull);
    c->r[1] = 0xa8u;  /* 104283e3 MOV ECX,0xa8 */
    s3_instruction(c, 0x104283e8u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x104283e8u);  /* 104283e8 IDIV ECX */
    s3_instruction(c, 0x104283eau, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104283ea MOV ESP,EBP */
    s3_instruction(c, 0x104283ecu, 1u, 0x5dull, 0x0ull);
    {   /* 104283ec POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104283edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104283ed RET */
}
void fn_104283f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104283f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104283f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104283f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104283f1 MOV EBP,ESP */
    s3_instruction(c, 0x104283f3u, 3u, 0xcec83ull, 0x0ull);
    {   /* 104283f3 SUB ESP,0xc */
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
    s3_instruction(c, 0x104283f6u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 104283f6 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x104283f9u, 1u, 0x51ull, 0x0ull);
    {   /* 104283f9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104283fau, 1u, 0x54ull, 0x0ull);
    {   /* 104283fa PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104283fbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104283fb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104283feu, 5u, 0xffffb91de8ull, 0x0ull);
    {   /* 104283fe CALL 0x10423d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x10428403u);
        recomp_call(c, 0x10423d20u);
    }
    s3_verify_return(c, 0x10428403u);
    s3_instruction(c, 0x10428403u, 1u, 0x51ull, 0x0ull);
    {   /* 10428403 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428404u, 1u, 0x54ull, 0x0ull);
    {   /* 10428404 PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428405u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10428405 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10428408u, 5u, 0xffffb8e3e8ull, 0x0ull);
    {   /* 10428408 CALL 0x10423cf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042840du);
        recomp_call(c, 0x10423cf0u);
    }
    s3_verify_return(c, 0x1042840du);
    s3_instruction(c, 0x1042840du, 5u, 0xfffff14ee8ull, 0x0ull);
    {   /* 1042840d CALL 0x10427560 */
        c->r[4] -= 4; wr32(c->r[4], 0x10428412u);
        recomp_call(c, 0x10427560u);
    }
    s3_verify_return(c, 0x10428412u);
    s3_instruction(c, 0x10428412u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10428412 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x10428415u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 10428415 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10428418u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10428418 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042841bu, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 1042841b MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x1042841eu, 2u, 0x12bull, 0x0ull);
    {   /* 1042841e SUB EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x10428420u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10428420 CDQ */
    s3_instruction(c, 0x10428421u, 5u, 0xa8b9ull, 0x0ull);
    c->r[1] = 0xa8u;  /* 10428421 MOV ECX,0xa8 */
    s3_instruction(c, 0x10428426u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x10428426u);  /* 10428426 IDIV ECX */
    s3_instruction(c, 0x10428428u, 1u, 0x50ull, 0x0ull);
    {   /* 10428428 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428429u, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 10428429 MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042842cu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1042842c MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1042842eu, 1u, 0x50ull, 0x0ull);
    {   /* 1042842e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042842fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1042842f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10428432u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10428432 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x10428435u, 5u, 0xffffd006e8ull, 0x0ull);
    {   /* 10428435 CALL 0x10425440 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042843au);
        recomp_call(c, 0x10425440u);
    }
    s3_verify_return(c, 0x1042843au);
    s3_instruction(c, 0x1042843au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042843a MOV ESP,EBP */
    s3_instruction(c, 0x1042843cu, 1u, 0x5dull, 0x0ull);
    {   /* 1042843c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042843du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042843d RET */
}
void fn_104284c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104284c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104284c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104284c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104284c1 MOV EBP,ESP */
    s3_instruction(c, 0x104284c3u, 3u, 0xcec83ull, 0x0ull);
    {   /* 104284c3 SUB ESP,0xc */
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
    s3_instruction(c, 0x104284c6u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 104284c6 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x104284c9u, 1u, 0x51ull, 0x0ull);
    {   /* 104284c9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104284cau, 1u, 0x54ull, 0x0ull);
    {   /* 104284ca PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104284cbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104284cb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104284ceu, 5u, 0xffffba6de8ull, 0x0ull);
    {   /* 104284ce CALL 0x10423f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x104284d3u);
        recomp_call(c, 0x10423f40u);
    }
    s3_verify_return(c, 0x104284d3u);
    s3_instruction(c, 0x104284d3u, 1u, 0x51ull, 0x0ull);
    {   /* 104284d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104284d4u, 1u, 0x54ull, 0x0ull);
    {   /* 104284d4 PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104284d5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104284d5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104284d8u, 5u, 0xffffba33e8ull, 0x0ull);
    {   /* 104284d8 CALL 0x10423f10 */
        c->r[4] -= 4; wr32(c->r[4], 0x104284ddu);
        recomp_call(c, 0x10423f10u);
    }
    s3_verify_return(c, 0x104284ddu);
    s3_instruction(c, 0x104284ddu, 5u, 0x1faee8ull, 0x0ull);
    {   /* 104284dd CALL 0x1042a490 */
        c->r[4] -= 4; wr32(c->r[4], 0x104284e2u);
        CALL_FN(1042a490);
    }
    s3_verify_return(c, 0x104284e2u);
    s3_instruction(c, 0x104284e2u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104284e2 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x104284e5u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 104284e5 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104284e8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104284e8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104284ebu, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 104284eb MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x104284eeu, 2u, 0x12bull, 0x0ull);
    {   /* 104284ee SUB EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x104284f0u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 104284f0 CDQ */
    s3_instruction(c, 0x104284f1u, 5u, 0x128b9ull, 0x0ull);
    c->r[1] = 0x128u;  /* 104284f1 MOV ECX,0x128 */
    s3_instruction(c, 0x104284f6u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x104284f6u);  /* 104284f6 IDIV ECX */
    s3_instruction(c, 0x104284f8u, 1u, 0x50ull, 0x0ull);
    {   /* 104284f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104284f9u, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 104284f9 MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104284fcu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 104284fc MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x104284feu, 1u, 0x50ull, 0x0ull);
    {   /* 104284fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104284ffu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104284ff MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10428502u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10428502 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x10428505u, 5u, 0xffffd026e8ull, 0x0ull);
    {   /* 10428505 CALL 0x10425530 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042850au);
        recomp_call(c, 0x10425530u);
    }
    s3_verify_return(c, 0x1042850au);
    s3_instruction(c, 0x1042850au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042850a MOV ESP,EBP */
    s3_instruction(c, 0x1042850cu, 1u, 0x5dull, 0x0ull);
    {   /* 1042850c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042850du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042850d RET */
}
void fn_10428510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10428510u, 1u, 0x55ull, 0x0ull);
    {   /* 10428510 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428511u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10428511 MOV EBP,ESP */
    s3_instruction(c, 0x10428513u, 1u, 0x51ull, 0x0ull);
    {   /* 10428513 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428514u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10428514 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10428517u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10428517 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042851au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042851a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042851du, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 1042851d MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x1042851fu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1042851f MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10428522u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10428522 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10428525u, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 10428525 MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x10428528u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10428528 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042852bu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1042852b MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042852eu, 3u, 0x85189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 1042852e MOV dword ptr [ECX + 0x8],EDX */
    s3_instruction(c, 0x10428531u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10428531 MOV ESP,EBP */
    s3_instruction(c, 0x10428533u, 1u, 0x5dull, 0x0ull);
    {   /* 10428533 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10428534u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 10428534 RET 0xc */
}
void fn_10428570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10428570u, 1u, 0x55ull, 0x0ull);
    {   /* 10428570 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428571u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10428571 MOV EBP,ESP */
    s3_instruction(c, 0x10428573u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10428573 SUB ESP,0xc */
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
    s3_instruction(c, 0x10428576u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 10428576 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x10428579u, 1u, 0x51ull, 0x0ull);
    {   /* 10428579 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042857au, 1u, 0x54ull, 0x0ull);
    {   /* 1042857a PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042857bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1042857b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042857eu, 5u, 0xffffbb6de8ull, 0x0ull);
    {   /* 1042857e CALL 0x104240f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10428583u);
        CALL_FN(104240f0);
    }
    s3_verify_return(c, 0x10428583u);
    s3_instruction(c, 0x10428583u, 1u, 0x51ull, 0x0ull);
    {   /* 10428583 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428584u, 1u, 0x54ull, 0x0ull);
    {   /* 10428584 PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428585u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10428585 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10428588u, 5u, 0xffffbb33e8ull, 0x0ull);
    {   /* 10428588 CALL 0x104240c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042858du);
        CALL_FN(104240c0);
    }
    s3_verify_return(c, 0x1042858du);
    s3_instruction(c, 0x1042858du, 5u, 0x1f2ee8ull, 0x0ull);
    {   /* 1042858d CALL 0x1042a4c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10428592u);
        CALL_FN(1042a4c0);
    }
    s3_verify_return(c, 0x10428592u);
    s3_instruction(c, 0x10428592u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10428592 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x10428595u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 10428595 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10428598u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10428598 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042859bu, 3u, 0x8508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 1042859b MOV EDX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x1042859eu, 2u, 0x112bull, 0x0ull);
    {   /* 1042859e SUB EDX,dword ptr [ECX] */
        uint32_t a_ = c->r[2], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x104285a0u, 3u, 0xafac1ull, 0x0ull);
    c->r[2] = sar32_f(c, c->r[2], 0xau);  /* 104285a0 SAR EDX,0xa */
    s3_instruction(c, 0x104285a3u, 1u, 0x52ull, 0x0ull);
    {   /* 104285a3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104285a4u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 104285a4 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104285a7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 104285a7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x104285a9u, 1u, 0x51ull, 0x0ull);
    {   /* 104285a9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104285aau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104285aa MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104285adu, 3u, 0x8c183ull, 0x0ull);
    {   /* 104285ad ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x104285b0u, 5u, 0xffffd03be8ull, 0x0ull);
    {   /* 104285b0 CALL 0x104255f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104285b5u);
        CALL_FN(104255f0);
    }
    s3_verify_return(c, 0x104285b5u);
    s3_instruction(c, 0x104285b5u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104285b5 MOV ESP,EBP */
    s3_instruction(c, 0x104285b7u, 1u, 0x5dull, 0x0ull);
    {   /* 104285b7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104285b8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104285b8 RET */
}
void fn_104285c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104285c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104285c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104285c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104285c1 MOV EBP,ESP */
    s3_instruction(c, 0x104285c3u, 1u, 0x51ull, 0x0ull);
    {   /* 104285c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104285c4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104285c4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104285c7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104285c7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104285cau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104285ca MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104285cdu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 104285cd MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x104285cfu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104285cf MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104285d2u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 104285d2 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104285d5u, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 104285d5 MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x104285d8u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104285d8 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104285dbu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 104285db MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104285deu, 3u, 0x85189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 104285de MOV dword ptr [ECX + 0x8],EDX */
    s3_instruction(c, 0x104285e1u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104285e1 MOV ESP,EBP */
    s3_instruction(c, 0x104285e3u, 1u, 0x5dull, 0x0ull);
    {   /* 104285e3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104285e4u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 104285e4 RET 0xc */
}
void fn_104285f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104285f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104285f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104285f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104285f1 MOV EBP,ESP */
    s3_instruction(c, 0x104285f3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 104285f3 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x104285f6u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 104285f6 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x104285f9u, 2u, 0xc033ull, 0x0ull);
    {   /* 104285f9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104285fbu, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 104285fb MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x104285feu, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 104285fe LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10428601u, 1u, 0x51ull, 0x0ull);
    {   /* 10428601 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428602u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10428602 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10428605u, 1u, 0x52ull, 0x0ull);
    {   /* 10428605 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428606u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10428606 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10428609u, 1u, 0x50ull, 0x0ull);
    {   /* 10428609 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042860au, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1042860a MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1042860du, 5u, 0x91ee8ull, 0x0ull);
    {   /* 1042860d CALL 0x10428f30 */
        c->r[4] -= 4; wr32(c->r[4], 0x10428612u);
        CALL_FN(10428f30);
    }
    s3_verify_return(c, 0x10428612u);
    s3_instruction(c, 0x10428612u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10428612 MOV ESP,EBP */
    s3_instruction(c, 0x10428614u, 1u, 0x5dull, 0x0ull);
    {   /* 10428614 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10428615u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10428615 RET 0x8 */
}
void fn_10428a00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10428a00u, 1u, 0x55ull, 0x0ull);
    {   /* 10428a00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428a01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10428a01 MOV EBP,ESP */
    s3_instruction(c, 0x10428a03u, 1u, 0x56ull, 0x0ull);
    {   /* 10428a03 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428a04u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10428a04 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10428a07u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10428a07 CDQ */
    s3_instruction(c, 0x10428a08u, 2u, 0x20b1ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((0x20u) & 0xffu);  /* 10428a08 MOV CL,0x20 */
    s3_instruction(c, 0x10428a0au, 5u, 0xef531e8ull, 0x0ull);
    {   /* 10428a0a CALL 0x10517f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x10428a0fu);
        recomp_call(c, 0x10517f40u);
    }
    s3_verify_return(c, 0x10428a0fu);
    s3_instruction(c, 0x10428a0fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 10428a0f MOV ECX,EAX */
    s3_instruction(c, 0x10428a11u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 10428a11 MOV ESI,EDX */
    s3_instruction(c, 0x10428a13u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10428a13 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10428a16u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10428a16 CDQ */
    s3_instruction(c, 0x10428a17u, 2u, 0xc80bull, 0x0ull);
    {   /* 10428a17 OR ECX,EAX */
        uint32_t r_ = (c->r[1] | c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10428a19u, 2u, 0xf20bull, 0x0ull);
    {   /* 10428a19 OR ESI,EDX */
        uint32_t r_ = (c->r[6] | c->r[2]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10428a1bu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 10428a1b MOV EAX,ECX */
    s3_instruction(c, 0x10428a1du, 2u, 0xd68bull, 0x0ull);
    c->r[2] = c->r[6];  /* 10428a1d MOV EDX,ESI */
    s3_instruction(c, 0x10428a1fu, 1u, 0x5eull, 0x0ull);
    {   /* 10428a1f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10428a20u, 1u, 0x5dull, 0x0ull);
    {   /* 10428a20 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10428a21u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10428a21 RET */
}
void fn_10428a70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10428a70u, 1u, 0x55ull, 0x0ull);
    {   /* 10428a70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428a71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10428a71 MOV EBP,ESP */
    s3_instruction(c, 0x10428a73u, 1u, 0x51ull, 0x0ull);
    {   /* 10428a73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428a74u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10428a74 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10428a77u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10428a77 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10428a7au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10428a7a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10428a7du, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 10428a7d MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x10428a7fu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 10428a7f MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x10428a81u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10428a81 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10428a84u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10428a84 MOV ESP,EBP */
    s3_instruction(c, 0x10428a86u, 1u, 0x5dull, 0x0ull);
    {   /* 10428a86 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10428a87u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10428a87 RET 0x4 */
}
void fn_10428b20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10428b20u, 1u, 0x55ull, 0x0ull);
    {   /* 10428b20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428b21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10428b21 MOV EBP,ESP */
    s3_instruction(c, 0x10428b23u, 1u, 0x51ull, 0x0ull);
    {   /* 10428b23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428b24u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10428b24 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10428b27u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10428b27 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10428b2au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10428b2a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10428b2du, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 10428b2d MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x10428b2fu, 3u, 0xc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xcu);  /* 10428b2f LEA EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10428b32u, 1u, 0x52ull, 0x0ull);
    {   /* 10428b32 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428b33u, 5u, 0x28e8ull, 0x0ull);
    {   /* 10428b33 CALL 0x10428b60 */
        c->r[4] -= 4; wr32(c->r[4], 0x10428b38u);
        CALL_FN(10428b60);
    }
    s3_verify_return(c, 0x10428b38u);
    s3_instruction(c, 0x10428b38u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10428b38 ADD ESP,0x4 */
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
    s3_instruction(c, 0x10428b3bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10428b3b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10428b3eu, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 10428b3e MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x10428b41u, 3u, 0xc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xcu);  /* 10428b41 LEA EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10428b44u, 1u, 0x52ull, 0x0ull);
    {   /* 10428b44 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428b45u, 5u, 0x36e8ull, 0x0ull);
    {   /* 10428b45 CALL 0x10428b80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10428b4au);
        CALL_FN(10428b80);
    }
    s3_verify_return(c, 0x10428b4au);
    s3_instruction(c, 0x10428b4au, 3u, 0x4c483ull, 0x0ull);
    {   /* 10428b4a ADD ESP,0x4 */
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
    s3_instruction(c, 0x10428b4du, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10428b4d MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10428b50u, 3u, 0x84189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 10428b50 MOV dword ptr [ECX + 0x8],EAX */
    s3_instruction(c, 0x10428b53u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10428b53 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10428b56u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10428b56 MOV ESP,EBP */
    s3_instruction(c, 0x10428b58u, 1u, 0x5dull, 0x0ull);
    {   /* 10428b58 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10428b59u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 10428b59 RET 0xc */
}
void fn_10428b60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10428b60u, 1u, 0x55ull, 0x0ull);
    {   /* 10428b60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428b61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10428b61 MOV EBP,ESP */
    s3_instruction(c, 0x10428b63u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10428b63 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10428b66u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 10428b66 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x10428b68u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 10428b68 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x10428b6bu, 2u, 0x20b1ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((0x20u) & 0xffu);  /* 10428b6b MOV CL,0x20 */
    s3_instruction(c, 0x10428b6du, 5u, 0xef35ee8ull, 0x0ull);
    {   /* 10428b6d CALL 0x10517ed0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10428b72u);
        recomp_call(c, 0x10517ed0u);
    }
    s3_verify_return(c, 0x10428b72u);
    s3_instruction(c, 0x10428b72u, 1u, 0x5dull, 0x0ull);
    {   /* 10428b72 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10428b73u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10428b73 RET */
}
void fn_10428b80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10428b80u, 1u, 0x55ull, 0x0ull);
    {   /* 10428b80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428b81u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10428b81 MOV EBP,ESP */
    s3_instruction(c, 0x10428b83u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10428b83 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10428b86u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 10428b86 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x10428b88u, 1u, 0x5dull, 0x0ull);
    {   /* 10428b88 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10428b89u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10428b89 RET */
}
void fn_10428f30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10428f30u, 1u, 0x55ull, 0x0ull);
    {   /* 10428f30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428f31u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10428f31 MOV EBP,ESP */
    s3_instruction(c, 0x10428f33u, 1u, 0x51ull, 0x0ull);
    {   /* 10428f33 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428f34u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10428f34 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10428f37u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10428f37 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10428f3au, 1u, 0x50ull, 0x0ull);
    {   /* 10428f3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428f3bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10428f3b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10428f3eu, 1u, 0x51ull, 0x0ull);
    {   /* 10428f3e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428f3fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10428f3f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10428f42u, 5u, 0x1c9e8ull, 0x0ull);
    {   /* 10428f42 CALL 0x10429110 */
        c->r[4] -= 4; wr32(c->r[4], 0x10428f47u);
        CALL_FN(10429110);
    }
    s3_verify_return(c, 0x10428f47u);
    s3_instruction(c, 0x10428f47u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10428f47 MOV ESP,EBP */
    s3_instruction(c, 0x10428f49u, 1u, 0x5dull, 0x0ull);
    {   /* 10428f49 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10428f4au, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 10428f4a RET 0xc */
}
void fn_10429110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10429110u, 1u, 0x55ull, 0x0ull);
    {   /* 10429110 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429111u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10429111 MOV EBP,ESP */
    s3_instruction(c, 0x10429113u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 10429113 SUB ESP,0x18 */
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
    s3_instruction(c, 0x10429116u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 10429116 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x10429119u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10429119 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1042911cu, 5u, 0x1dfe8ull, 0x0ull);
    {   /* 1042911c CALL 0x10429300 */
        c->r[4] -= 4; wr32(c->r[4], 0x10429121u);
        CALL_FN(10429300);
    }
    s3_verify_return(c, 0x10429121u);
    s3_instruction(c, 0x10429121u, 3u, 0x84539ull, 0x0ull);
    {   /* 10429121 CMP dword ptr [EBP + 0x8],EAX */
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
    s3_instruction(c, 0x10429124u, 2u, 0x1b76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_10429141; }  /* 10429124 JBE 0x10429141 */
    s3_instruction(c, 0x10429126u, 5u, 0x1054251868ull, 0x0ull);
    {   /* 10429126 PUSH 0x10542518 */
        uint32_t v_ = 0x10542518u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042912bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1042912b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042912eu, 5u, 0xfffdbf5de8ull, 0x0ull);
    {   /* 1042912e CALL 0x10405090 */
        c->r[4] -= 4; wr32(c->r[4], 0x10429133u);
        recomp_call(c, 0x10405090u);
    }
    s3_verify_return(c, 0x10429133u);
    s3_instruction(c, 0x10429133u, 5u, 0x1055e15c68ull, 0x0ull);
    {   /* 10429133 PUSH 0x1055e15c */
        uint32_t v_ = 0x1055e15cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429138u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 10429138 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042913bu, 1u, 0x50ull, 0x0ull);
    {   /* 1042913b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042913cu, 5u, 0xee340e8ull, 0x0ull);
    {   /* 1042913c CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10429141u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10429141u);
L_10429141: ;
    s3_instruction(c, 0x10429141u, 4u, 0x87d83ull, 0x0ull);
    {   /* 10429141 CMP dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x10429145u, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_1042916f; }  /* 10429145 JE 0x1042916f */
    s3_instruction(c, 0x10429147u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10429147 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042914au, 3u, 0xae1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0xau);  /* 1042914a SHL ECX,0xa */
    s3_instruction(c, 0x1042914du, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1042914d MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10429150u, 3u, 0xfc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffffffcu);  /* 10429150 LEA EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10429153u, 1u, 0x52ull, 0x0ull);
    {   /* 10429153 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429154u, 5u, 0xfffdbfb7e8ull, 0x0ull);
    {   /* 10429154 CALL 0x10405110 */
        c->r[4] -= 4; wr32(c->r[4], 0x10429159u);
        recomp_call(c, 0x10405110u);
    }
    s3_verify_return(c, 0x10429159u);
    s3_instruction(c, 0x10429159u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10429159 ADD ESP,0x4 */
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
    s3_instruction(c, 0x1042915cu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 1042915c MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x1042915fu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1042915f MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10429162u, 3u, 0xae8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0xau);  /* 10429162 SHR EAX,0xa */
    s3_instruction(c, 0x10429165u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10429165 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10429168u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 10429168 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x1042916au, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1042916a MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1042916du, 2u, 0x2ebull, 0x0ull);
    goto L_10429171;  /* 1042916d JMP 0x10429171 */
L_1042916f: ;
    s3_instruction(c, 0x1042916fu, 2u, 0xc033ull, 0x0ull);
    {   /* 1042916f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10429171: ;
    s3_instruction(c, 0x10429171u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10429171 MOV ESP,EBP */
    s3_instruction(c, 0x10429173u, 1u, 0x5dull, 0x0ull);
    {   /* 10429173 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10429174u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10429174 RET 0x8 */
}
void fn_10429300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10429300u, 1u, 0x55ull, 0x0ull);
    {   /* 10429300 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429301u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10429301 MOV EBP,ESP */
    s3_instruction(c, 0x10429303u, 1u, 0x51ull, 0x0ull);
    {   /* 10429303 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429304u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10429304 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10429307u, 5u, 0x3fffffb8ull, 0x0ull);
    c->r[0] = 0x3fffffu;  /* 10429307 MOV EAX,0x3fffff */
    s3_instruction(c, 0x1042930cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042930c MOV ESP,EBP */
    s3_instruction(c, 0x1042930eu, 1u, 0x5dull, 0x0ull);
    {   /* 1042930e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042930fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042930f RET */
}
void fn_10429680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10429680u, 1u, 0x55ull, 0x0ull);
    {   /* 10429680 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429681u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10429681 MOV EBP,ESP */
    s3_instruction(c, 0x10429683u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 10429683 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x10429686u, 1u, 0x50ull, 0x0ull);
    {   /* 10429686 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429687u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10429687 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042968au, 1u, 0x51ull, 0x0ull);
    {   /* 1042968a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042968bu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1042968b MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042968eu, 1u, 0x52ull, 0x0ull);
    {   /* 1042968e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042968fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1042968f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10429692u, 1u, 0x50ull, 0x0ull);
    {   /* 10429692 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429693u, 5u, 0x1cb8e8ull, 0x0ull);
    {   /* 10429693 CALL 0x1042b350 */
        c->r[4] -= 4; wr32(c->r[4], 0x10429698u);
        CALL_FN(1042b350);
    }
    s3_verify_return(c, 0x10429698u);
    s3_instruction(c, 0x10429698u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10429698 ADD ESP,0x10 */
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
    s3_instruction(c, 0x1042969bu, 1u, 0x5dull, 0x0ull);
    {   /* 1042969b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042969cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042969c RET */
}
void fn_104296a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104296a0u, 1u, 0x55ull, 0x0ull);
    {   /* 104296a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104296a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104296a1 MOV EBP,ESP */
    s3_instruction(c, 0x104296a3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 104296a3 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x104296a6u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 104296a6 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104296a9u, 6u, 0x2e8c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x2e8u);  /* 104296a9 IMUL EAX,EAX,0x2e8 */
    s3_instruction(c, 0x104296afu, 3u, 0x84503ull, 0x0ull);
    {   /* 104296af ADD EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x104296b2u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 104296b2 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x104296b5u, 2u, 0x6aull, 0x0ull);
    {   /* 104296b5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104296b7u, 3u, 0xfb4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffbu);  /* 104296b7 LEA ECX,dword ptr [EBP + -0x5] */
    s3_instruction(c, 0x104296bau, 1u, 0x51ull, 0x0ull);
    {   /* 104296ba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104296bbu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 104296bb MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104296beu, 1u, 0x52ull, 0x0ull);
    {   /* 104296be PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104296bfu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104296bf MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104296c2u, 1u, 0x50ull, 0x0ull);
    {   /* 104296c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104296c3u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104296c3 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104296c6u, 1u, 0x51ull, 0x0ull);
    {   /* 104296c6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104296c7u, 5u, 0x1cb4e8ull, 0x0ull);
    {   /* 104296c7 CALL 0x1042b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x104296ccu);
        CALL_FN(1042b380);
    }
    s3_verify_return(c, 0x104296ccu);
    s3_instruction(c, 0x104296ccu, 3u, 0x14c483ull, 0x0ull);
    {   /* 104296cc ADD ESP,0x14 */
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
    s3_instruction(c, 0x104296cfu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104296cf MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104296d2u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104296d2 MOV ESP,EBP */
    s3_instruction(c, 0x104296d4u, 1u, 0x5dull, 0x0ull);
    {   /* 104296d4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104296d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104296d5 RET */
}
void fn_10429740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10429740u, 1u, 0x55ull, 0x0ull);
    {   /* 10429740 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429741u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10429741 MOV EBP,ESP */
    s3_instruction(c, 0x10429743u, 2u, 0xff6aull, 0x0ull);
    {   /* 10429743 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429745u, 5u, 0x1052ce7068ull, 0x0ull);
    {   /* 10429745 PUSH 0x1052ce70 */
        uint32_t v_ = 0x1052ce70u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042974au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1042974a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10429750u, 1u, 0x50ull, 0x0ull);
    {   /* 10429750 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429751u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10429751 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10429758u, 1u, 0x51ull, 0x0ull);
    {   /* 10429758 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429759u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10429759 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1042975cu, 1u, 0x53ull, 0x0ull);
    {   /* 1042975c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042975du, 1u, 0x56ull, 0x0ull);
    {   /* 1042975d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042975eu, 1u, 0x57ull, 0x0ull);
    {   /* 1042975e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042975fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 1042975f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x10429762u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 10429762 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x10429765u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10429765 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10429768u, 1u, 0x50ull, 0x0ull);
    {   /* 10429768 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429769u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10429769 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042976cu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1042976c MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1042976eu, 1u, 0x52ull, 0x0ull);
    {   /* 1042976e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042976fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1042976f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10429772u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10429772 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x10429775u, 5u, 0xffffbd26e8ull, 0x0ull);
    {   /* 10429775 CALL 0x104254a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042977au);
        CALL_FN(104254a0);
    }
    s3_verify_return(c, 0x1042977au);
    s3_instruction(c, 0x1042977au, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 1042977a MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x1042977du, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1042977d MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10429784u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10429784 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10429787u, 1u, 0x50ull, 0x0ull);
    {   /* 10429787 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429788u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10429788 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042978bu, 1u, 0x51ull, 0x0ull);
    {   /* 1042978b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042978cu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1042978c MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042978fu, 1u, 0x52ull, 0x0ull);
    {   /* 1042978f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429790u, 5u, 0x1d7be8ull, 0x0ull);
    {   /* 10429790 CALL 0x1042b510 */
        c->r[4] -= 4; wr32(c->r[4], 0x10429795u);
        CALL_FN(1042b510);
    }
    s3_verify_return(c, 0x10429795u);
    s3_instruction(c, 0x10429795u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10429795 ADD ESP,0xc */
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
    s3_instruction(c, 0x10429798u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10429798 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042979bu, 2u, 0x1eebull, 0x0ull);
    TAIL_FN(104297bb); return;  /* 1042979b JMP 0x104297bb */
}
void fn_104297bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104297bbu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104297bb MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104297c2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104297c2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104297c5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104297c5 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104297ccu, 1u, 0x5full, 0x0ull);
    {   /* 104297cc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x104297cdu, 1u, 0x5eull, 0x0ull);
    {   /* 104297cd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x104297ceu, 1u, 0x5bull, 0x0ull);
    {   /* 104297ce POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x104297cfu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104297cf MOV ESP,EBP */
    s3_instruction(c, 0x104297d1u, 1u, 0x5dull, 0x0ull);
    {   /* 104297d1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104297d2u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 104297d2 RET 0xc */
}
void fn_104297e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104297e0u, 1u, 0x55ull, 0x0ull);
    {   /* 104297e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104297e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104297e1 MOV EBP,ESP */
    s3_instruction(c, 0x104297e3u, 1u, 0x51ull, 0x0ull);
    {   /* 104297e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104297e4u, 2u, 0x6aull, 0x0ull);
    {   /* 104297e4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104297e6u, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 104297e6 LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x104297e9u, 1u, 0x50ull, 0x0ull);
    {   /* 104297e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104297eau, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 104297ea MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104297edu, 1u, 0x51ull, 0x0ull);
    {   /* 104297ed PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104297eeu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 104297ee MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104297f1u, 1u, 0x52ull, 0x0ull);
    {   /* 104297f1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104297f2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104297f2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104297f5u, 1u, 0x50ull, 0x0ull);
    {   /* 104297f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104297f6u, 5u, 0x1d45e8ull, 0x0ull);
    {   /* 104297f6 CALL 0x1042b540 */
        c->r[4] -= 4; wr32(c->r[4], 0x104297fbu);
        CALL_FN(1042b540);
    }
    s3_verify_return(c, 0x104297fbu);
    s3_instruction(c, 0x104297fbu, 3u, 0x14c483ull, 0x0ull);
    {   /* 104297fb ADD ESP,0x14 */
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
    s3_instruction(c, 0x104297feu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104297fe MOV ESP,EBP */
    s3_instruction(c, 0x10429800u, 1u, 0x5dull, 0x0ull);
    {   /* 10429800 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10429801u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10429801 RET */
}
void fn_104299d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104299d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104299d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104299d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104299d1 MOV EBP,ESP */
    s3_instruction(c, 0x104299d3u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 104299d3 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x104299d6u, 1u, 0x50ull, 0x0ull);
    {   /* 104299d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104299d7u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 104299d7 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104299dau, 1u, 0x51ull, 0x0ull);
    {   /* 104299da PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104299dbu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 104299db MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104299deu, 1u, 0x52ull, 0x0ull);
    {   /* 104299de PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104299dfu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104299df MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104299e2u, 1u, 0x50ull, 0x0ull);
    {   /* 104299e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104299e3u, 5u, 0x1ed8e8ull, 0x0ull);
    {   /* 104299e3 CALL 0x1042b8c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104299e8u);
        CALL_FN(1042b8c0);
    }
    s3_verify_return(c, 0x104299e8u);
    s3_instruction(c, 0x104299e8u, 3u, 0x10c483ull, 0x0ull);
    {   /* 104299e8 ADD ESP,0x10 */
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
    s3_instruction(c, 0x104299ebu, 1u, 0x5dull, 0x0ull);
    {   /* 104299eb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104299ecu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104299ec RET */
}
void fn_104299f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104299f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104299f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104299f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104299f1 MOV EBP,ESP */
    s3_instruction(c, 0x104299f3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 104299f3 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x104299f6u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 104299f6 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104299f9u, 6u, 0x128c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x128u);  /* 104299f9 IMUL EAX,EAX,0x128 */
    s3_instruction(c, 0x104299ffu, 3u, 0x84503ull, 0x0ull);
    {   /* 104299ff ADD EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x10429a02u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 10429a02 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x10429a05u, 2u, 0x6aull, 0x0ull);
    {   /* 10429a05 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429a07u, 3u, 0xfb4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffbu);  /* 10429a07 LEA ECX,dword ptr [EBP + -0x5] */
    s3_instruction(c, 0x10429a0au, 1u, 0x51ull, 0x0ull);
    {   /* 10429a0a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429a0bu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 10429a0b MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10429a0eu, 1u, 0x52ull, 0x0ull);
    {   /* 10429a0e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429a0fu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10429a0f MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10429a12u, 1u, 0x50ull, 0x0ull);
    {   /* 10429a12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429a13u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10429a13 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10429a16u, 1u, 0x51ull, 0x0ull);
    {   /* 10429a16 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429a17u, 5u, 0x1ed4e8ull, 0x0ull);
    {   /* 10429a17 CALL 0x1042b8f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10429a1cu);
        CALL_FN(1042b8f0);
    }
    s3_verify_return(c, 0x10429a1cu);
    s3_instruction(c, 0x10429a1cu, 3u, 0x14c483ull, 0x0ull);
    {   /* 10429a1c ADD ESP,0x14 */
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
    s3_instruction(c, 0x10429a1fu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10429a1f MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10429a22u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10429a22 MOV ESP,EBP */
    s3_instruction(c, 0x10429a24u, 1u, 0x5dull, 0x0ull);
    {   /* 10429a24 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10429a25u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10429a25 RET */
}
void fn_10429a30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10429a30u, 1u, 0x55ull, 0x0ull);
    {   /* 10429a30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429a31u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10429a31 MOV EBP,ESP */
    s3_instruction(c, 0x10429a33u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 10429a33 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x10429a36u, 1u, 0x50ull, 0x0ull);
    {   /* 10429a36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429a37u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10429a37 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10429a3au, 1u, 0x51ull, 0x0ull);
    {   /* 10429a3a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429a3bu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10429a3b MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10429a3eu, 1u, 0x52ull, 0x0ull);
    {   /* 10429a3e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429a3fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10429a3f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10429a42u, 1u, 0x50ull, 0x0ull);
    {   /* 10429a42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429a43u, 5u, 0x1f58e8ull, 0x0ull);
    {   /* 10429a43 CALL 0x1042b9a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10429a48u);
        CALL_FN(1042b9a0);
    }
    s3_verify_return(c, 0x10429a48u);
    s3_instruction(c, 0x10429a48u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10429a48 ADD ESP,0x10 */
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
    s3_instruction(c, 0x10429a4bu, 1u, 0x5dull, 0x0ull);
    {   /* 10429a4b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10429a4cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10429a4c RET */
}
void fn_10429a50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10429a50u, 1u, 0x55ull, 0x0ull);
    {   /* 10429a50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429a51u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10429a51 MOV EBP,ESP */
    s3_instruction(c, 0x10429a53u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10429a53 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x10429a56u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10429a56 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10429a59u, 3u, 0xae0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0xau);  /* 10429a59 SHL EAX,0xa */
    s3_instruction(c, 0x10429a5cu, 3u, 0x84503ull, 0x0ull);
    {   /* 10429a5c ADD EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x10429a5fu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 10429a5f MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x10429a62u, 2u, 0x6aull, 0x0ull);
    {   /* 10429a62 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429a64u, 3u, 0xfb4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffbu);  /* 10429a64 LEA ECX,dword ptr [EBP + -0x5] */
    s3_instruction(c, 0x10429a67u, 1u, 0x51ull, 0x0ull);
    {   /* 10429a67 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429a68u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 10429a68 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10429a6bu, 1u, 0x52ull, 0x0ull);
    {   /* 10429a6b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429a6cu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10429a6c MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10429a6fu, 1u, 0x50ull, 0x0ull);
    {   /* 10429a6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429a70u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10429a70 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10429a73u, 1u, 0x51ull, 0x0ull);
    {   /* 10429a73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429a74u, 5u, 0x1f57e8ull, 0x0ull);
    {   /* 10429a74 CALL 0x1042b9d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10429a79u);
        CALL_FN(1042b9d0);
    }
    s3_verify_return(c, 0x10429a79u);
    s3_instruction(c, 0x10429a79u, 3u, 0x14c483ull, 0x0ull);
    {   /* 10429a79 ADD ESP,0x14 */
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
    s3_instruction(c, 0x10429a7cu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10429a7c MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10429a7fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10429a7f MOV ESP,EBP */
    s3_instruction(c, 0x10429a81u, 1u, 0x5dull, 0x0ull);
    {   /* 10429a81 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10429a82u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10429a82 RET */
}
void fn_10429bd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10429bd0u, 1u, 0x55ull, 0x0ull);
    {   /* 10429bd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429bd1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10429bd1 MOV EBP,ESP */
    s3_instruction(c, 0x10429bd3u, 2u, 0xff6aull, 0x0ull);
    {   /* 10429bd3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429bd5u, 5u, 0x1052ce9068ull, 0x0ull);
    {   /* 10429bd5 PUSH 0x1052ce90 */
        uint32_t v_ = 0x1052ce90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429bdau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10429bda MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10429be0u, 1u, 0x50ull, 0x0ull);
    {   /* 10429be0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429be1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10429be1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10429be8u, 1u, 0x51ull, 0x0ull);
    {   /* 10429be8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429be9u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10429be9 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x10429becu, 1u, 0x53ull, 0x0ull);
    {   /* 10429bec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429bedu, 1u, 0x56ull, 0x0ull);
    {   /* 10429bed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429beeu, 1u, 0x57ull, 0x0ull);
    {   /* 10429bee PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429befu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 10429bef MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x10429bf2u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 10429bf2 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10429bf5u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 10429bf5 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x10429bf8u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10429bf8 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10429bffu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10429bff MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10429c02u, 3u, 0x8452bull, 0x0ull);
    {   /* 10429c02 SUB EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x10429c05u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10429c05 CDQ */
    s3_instruction(c, 0x10429c06u, 5u, 0xa8b9ull, 0x0ull);
    c->r[1] = 0xa8u;  /* 10429c06 MOV ECX,0xa8 */
    s3_instruction(c, 0x10429c0bu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x10429c0bu);  /* 10429c0b IDIV ECX */
    s3_instruction(c, 0x10429c0du, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 10429c0d MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x10429c10u, 2u, 0x9ebull, 0x0ull);
    goto L_10429c1b;  /* 10429c10 JMP 0x10429c1b */
L_10429c12: ;
    s3_instruction(c, 0x10429c12u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10429c12 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10429c15u, 3u, 0x1ea83ull, 0x0ull);
    {   /* 10429c15 SUB EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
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
    s3_instruction(c, 0x10429c18u, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 10429c18 MOV dword ptr [EBP + -0x18],EDX */
L_10429c1b: ;
    s3_instruction(c, 0x10429c1bu, 4u, 0xe87d83ull, 0x0ull);
    {   /* 10429c1b CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x10429c1fu, 2u, 0x297eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_10429c4a; }  /* 10429c1f JLE 0x10429c4a */
    s3_instruction(c, 0x10429c21u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10429c21 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10429c24u, 1u, 0x50ull, 0x0ull);
    {   /* 10429c24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429c25u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10429c25 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10429c28u, 1u, 0x51ull, 0x0ull);
    {   /* 10429c28 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429c29u, 5u, 0x20a2e8ull, 0x0ull);
    {   /* 10429c29 CALL 0x1042bcd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10429c2eu);
        CALL_FN(1042bcd0);
    }
    s3_verify_return(c, 0x10429c2eu);
    s3_instruction(c, 0x10429c2eu, 3u, 0x8c483ull, 0x0ull);
    {   /* 10429c2e ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x10429c31u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10429c31 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10429c34u, 6u, 0xa8c281ull, 0x0ull);
    {   /* 10429c34 ADD EDX,0xa8 */
        uint32_t a_ = c->r[2], b_ = 0xa8u;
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
    s3_instruction(c, 0x10429c3au, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 10429c3a MOV dword ptr [EBP + 0x8],EDX */
    s3_instruction(c, 0x10429c3du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10429c3d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10429c40u, 5u, 0xa805ull, 0x0ull);
    {   /* 10429c40 ADD EAX,0xa8 */
        uint32_t a_ = c->r[0], b_ = 0xa8u;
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
    s3_instruction(c, 0x10429c45u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 10429c45 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x10429c48u, 2u, 0xc8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10429c12;  /* 10429c48 JMP 0x10429c12 */
L_10429c4a: ;
    s3_instruction(c, 0x10429c4au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10429c4a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10429c4du, 2u, 0x19ebull, 0x0ull);
    TAIL_FN(10429c68); return;  /* 10429c4d JMP 0x10429c68 */
}
void fn_10429c68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10429c68u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10429c68 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10429c6fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10429c6f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10429c72u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10429c72 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10429c79u, 1u, 0x5full, 0x0ull);
    {   /* 10429c79 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10429c7au, 1u, 0x5eull, 0x0ull);
    {   /* 10429c7a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10429c7bu, 1u, 0x5bull, 0x0ull);
    {   /* 10429c7b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x10429c7cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10429c7c MOV ESP,EBP */
    s3_instruction(c, 0x10429c7eu, 1u, 0x5dull, 0x0ull);
    {   /* 10429c7e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10429c7fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10429c7f RET */
}
void fn_10429d00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10429d00u, 1u, 0x55ull, 0x0ull);
    {   /* 10429d00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429d01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10429d01 MOV EBP,ESP */
    s3_instruction(c, 0x10429d03u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10429d03 SUB ESP,0xc */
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
    s3_instruction(c, 0x10429d06u, 2u, 0xc033ull, 0x0ull);
    {   /* 10429d06 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10429d08u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10429d08 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10429d0bu, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 10429d0b LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10429d0eu, 1u, 0x51ull, 0x0ull);
    {   /* 10429d0e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429d0fu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 10429d0f MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10429d12u, 1u, 0x52ull, 0x0ull);
    {   /* 10429d12 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429d13u, 1u, 0x51ull, 0x0ull);
    {   /* 10429d13 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429d14u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10429d14 MOV ECX,ESP */
    s3_instruction(c, 0x10429d16u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 10429d16 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10429d19u, 1u, 0x50ull, 0x0ull);
    {   /* 10429d19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429d1au, 5u, 0xffffed51e8ull, 0x0ull);
    {   /* 10429d1a CALL 0x10428a70 */
        c->r[4] -= 4; wr32(c->r[4], 0x10429d1fu);
        CALL_FN(10428a70);
    }
    s3_verify_return(c, 0x10429d1fu);
    s3_instruction(c, 0x10429d1fu, 1u, 0x51ull, 0x0ull);
    {   /* 10429d1f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429d20u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10429d20 MOV ECX,ESP */
    s3_instruction(c, 0x10429d22u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 10429d22 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10429d25u, 1u, 0x52ull, 0x0ull);
    {   /* 10429d25 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429d26u, 5u, 0xffffed45e8ull, 0x0ull);
    {   /* 10429d26 CALL 0x10428a70 */
        c->r[4] -= 4; wr32(c->r[4], 0x10429d2bu);
        CALL_FN(10428a70);
    }
    s3_verify_return(c, 0x10429d2bu);
    s3_instruction(c, 0x10429d2bu, 5u, 0x2080e8ull, 0x0ull);
    {   /* 10429d2b CALL 0x1042bdb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10429d30u);
        CALL_FN(1042bdb0);
    }
    s3_verify_return(c, 0x10429d30u);
    s3_instruction(c, 0x10429d30u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10429d30 ADD ESP,0x10 */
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
    s3_instruction(c, 0x10429d33u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10429d33 MOV ESP,EBP */
    s3_instruction(c, 0x10429d35u, 1u, 0x5dull, 0x0ull);
    {   /* 10429d35 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10429d36u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10429d36 RET */
}
void fn_1042a120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042a120u, 1u, 0x55ull, 0x0ull);
    {   /* 1042a120 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a121u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042a121 MOV EBP,ESP */
    s3_instruction(c, 0x1042a123u, 1u, 0x51ull, 0x0ull);
    {   /* 1042a123 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a124u, 2u, 0xc033ull, 0x0ull);
    {   /* 1042a124 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042a126u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1042a126 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1042a129u, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1042a129 LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1042a12cu, 1u, 0x51ull, 0x0ull);
    {   /* 1042a12c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a12du, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1042a12d MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042a130u, 1u, 0x52ull, 0x0ull);
    {   /* 1042a130 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a131u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1042a131 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042a134u, 1u, 0x50ull, 0x0ull);
    {   /* 1042a134 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a135u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042a135 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042a138u, 1u, 0x51ull, 0x0ull);
    {   /* 1042a138 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a139u, 5u, 0x1f32e8ull, 0x0ull);
    {   /* 1042a139 CALL 0x1042c070 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042a13eu);
        CALL_FN(1042c070);
    }
    s3_verify_return(c, 0x1042a13eu);
    s3_instruction(c, 0x1042a13eu, 3u, 0x10c483ull, 0x0ull);
    {   /* 1042a13e ADD ESP,0x10 */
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
    s3_instruction(c, 0x1042a141u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042a141 MOV ESP,EBP */
    s3_instruction(c, 0x1042a143u, 1u, 0x5dull, 0x0ull);
    {   /* 1042a143 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042a144u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042a144 RET */
}
void fn_1042a150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042a150u, 1u, 0x55ull, 0x0ull);
    {   /* 1042a150 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a151u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042a151 MOV EBP,ESP */
    s3_instruction(c, 0x1042a153u, 1u, 0x51ull, 0x0ull);
    {   /* 1042a153 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a154u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1042a154 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042a157u, 3u, 0x8452bull, 0x0ull);
    {   /* 1042a157 SUB EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x1042a15au, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 1042a15a CDQ */
    s3_instruction(c, 0x1042a15bu, 5u, 0x128b9ull, 0x0ull);
    c->r[1] = 0x128u;  /* 1042a15b MOV ECX,0x128 */
    s3_instruction(c, 0x1042a160u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x1042a160u);  /* 1042a160 IDIV ECX */
    s3_instruction(c, 0x1042a162u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 1042a162 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x1042a165u, 2u, 0x9ebull, 0x0ull);
    goto L_1042a170;  /* 1042a165 JMP 0x1042a170 */
L_1042a167: ;
    s3_instruction(c, 0x1042a167u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1042a167 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042a16au, 3u, 0x1ea83ull, 0x0ull);
    {   /* 1042a16a SUB EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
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
    s3_instruction(c, 0x1042a16du, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 1042a16d MOV dword ptr [EBP + -0x4],EDX */
L_1042a170: ;
    s3_instruction(c, 0x1042a170u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 1042a170 CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x1042a174u, 2u, 0x267eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_1042a19c; }  /* 1042a174 JLE 0x1042a19c */
    s3_instruction(c, 0x1042a176u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1042a176 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042a179u, 1u, 0x50ull, 0x0ull);
    {   /* 1042a179 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a17au, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 1042a17a MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042a17du, 5u, 0x65ee8ull, 0x0ull);
    {   /* 1042a17d CALL 0x1042a7e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042a182u);
        recomp_call(c, 0x1042a7e0u);
    }
    s3_verify_return(c, 0x1042a182u);
    s3_instruction(c, 0x1042a182u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042a182 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042a185u, 6u, 0x128c181ull, 0x0ull);
    {   /* 1042a185 ADD ECX,0x128 */
        uint32_t a_ = c->r[1], b_ = 0x128u;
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
    s3_instruction(c, 0x1042a18bu, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 1042a18b MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x1042a18eu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1042a18e MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042a191u, 6u, 0x128c281ull, 0x0ull);
    {   /* 1042a191 ADD EDX,0x128 */
        uint32_t a_ = c->r[2], b_ = 0x128u;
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
    s3_instruction(c, 0x1042a197u, 3u, 0x105589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[2]));  /* 1042a197 MOV dword ptr [EBP + 0x10],EDX */
    s3_instruction(c, 0x1042a19au, 2u, 0xcbebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1042a167;  /* 1042a19a JMP 0x1042a167 */
L_1042a19c: ;
    s3_instruction(c, 0x1042a19cu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 1042a19c MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042a19fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042a19f MOV ESP,EBP */
    s3_instruction(c, 0x1042a1a1u, 1u, 0x5dull, 0x0ull);
    {   /* 1042a1a1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042a1a2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042a1a2 RET */
}
void fn_1042a1e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042a1e0u, 1u, 0x55ull, 0x0ull);
    {   /* 1042a1e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a1e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042a1e1 MOV EBP,ESP */
    s3_instruction(c, 0x1042a1e3u, 1u, 0x51ull, 0x0ull);
    {   /* 1042a1e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a1e4u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1042a1e4 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042a1e7u, 3u, 0x8452bull, 0x0ull);
    {   /* 1042a1e7 SUB EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x1042a1eau, 3u, 0xaf8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0xau);  /* 1042a1ea SAR EAX,0xa */
    s3_instruction(c, 0x1042a1edu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 1042a1ed MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x1042a1f0u, 2u, 0x9ebull, 0x0ull);
    goto L_1042a1fb;  /* 1042a1f0 JMP 0x1042a1fb */
L_1042a1f2: ;
    s3_instruction(c, 0x1042a1f2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1042a1f2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042a1f5u, 3u, 0x1e983ull, 0x0ull);
    {   /* 1042a1f5 SUB ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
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
    s3_instruction(c, 0x1042a1f8u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1042a1f8 MOV dword ptr [EBP + -0x4],ECX */
L_1042a1fb: ;
    s3_instruction(c, 0x1042a1fbu, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 1042a1fb CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x1042a1ffu, 2u, 0x257eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_1042a226; }  /* 1042a1ff JLE 0x1042a226 */
    s3_instruction(c, 0x1042a201u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1042a201 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042a204u, 1u, 0x52ull, 0x0ull);
    {   /* 1042a204 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a205u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 1042a205 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042a208u, 5u, 0x6e3e8ull, 0x0ull);
    {   /* 1042a208 CALL 0x1042a8f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042a20du);
        recomp_call(c, 0x1042a8f0u);
    }
    s3_verify_return(c, 0x1042a20du);
    s3_instruction(c, 0x1042a20du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1042a20d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042a210u, 5u, 0x40005ull, 0x0ull);
    {   /* 1042a210 ADD EAX,0x400 */
        uint32_t a_ = c->r[0], b_ = 0x400u;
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
    s3_instruction(c, 0x1042a215u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 1042a215 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x1042a218u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 1042a218 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042a21bu, 6u, 0x400c181ull, 0x0ull);
    {   /* 1042a21b ADD ECX,0x400 */
        uint32_t a_ = c->r[1], b_ = 0x400u;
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
    s3_instruction(c, 0x1042a221u, 3u, 0x104d89ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 1042a221 MOV dword ptr [EBP + 0x10],ECX */
    s3_instruction(c, 0x1042a224u, 2u, 0xccebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1042a1f2;  /* 1042a224 JMP 0x1042a1f2 */
L_1042a226: ;
    s3_instruction(c, 0x1042a226u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 1042a226 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042a229u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042a229 MOV ESP,EBP */
    s3_instruction(c, 0x1042a22bu, 1u, 0x5dull, 0x0ull);
    {   /* 1042a22b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042a22cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042a22c RET */
}
void fn_1042a230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042a230u, 1u, 0x55ull, 0x0ull);
    {   /* 1042a230 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a231u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042a231 MOV EBP,ESP */
    s3_instruction(c, 0x1042a233u, 1u, 0x51ull, 0x0ull);
    {   /* 1042a233 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a234u, 2u, 0xc033ull, 0x0ull);
    {   /* 1042a234 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042a236u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1042a236 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1042a239u, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1042a239 LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1042a23cu, 1u, 0x51ull, 0x0ull);
    {   /* 1042a23c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a23du, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1042a23d MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042a240u, 1u, 0x52ull, 0x0ull);
    {   /* 1042a240 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a241u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1042a241 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042a244u, 1u, 0x50ull, 0x0ull);
    {   /* 1042a244 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a245u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042a245 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042a248u, 1u, 0x51ull, 0x0ull);
    {   /* 1042a248 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a249u, 5u, 0x1ea2e8ull, 0x0ull);
    {   /* 1042a249 CALL 0x1042c0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042a24eu);
        CALL_FN(1042c0f0);
    }
    s3_verify_return(c, 0x1042a24eu);
    s3_instruction(c, 0x1042a24eu, 3u, 0x10c483ull, 0x0ull);
    {   /* 1042a24e ADD ESP,0x10 */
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
    s3_instruction(c, 0x1042a251u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042a251 MOV ESP,EBP */
    s3_instruction(c, 0x1042a253u, 1u, 0x5dull, 0x0ull);
    {   /* 1042a253 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042a254u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042a254 RET */
}
void fn_1042a430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042a430u, 1u, 0x55ull, 0x0ull);
    {   /* 1042a430 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a431u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042a431 MOV EBP,ESP */
    s3_instruction(c, 0x1042a433u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1042a433 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1042a436u, 2u, 0x6aull, 0x0ull);
    {   /* 1042a436 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a438u, 1u, 0x51ull, 0x0ull);
    {   /* 1042a438 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a439u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1042a439 MOV ECX,ESP */
    s3_instruction(c, 0x1042a43bu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 1042a43b LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042a43eu, 1u, 0x50ull, 0x0ull);
    {   /* 1042a43e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a43fu, 5u, 0xffffe57ce8ull, 0x0ull);
    {   /* 1042a43f CALL 0x104289c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042a444u);
        recomp_call(c, 0x104289c0u);
    }
    s3_verify_return(c, 0x1042a444u);
    s3_instruction(c, 0x1042a444u, 1u, 0x51ull, 0x0ull);
    {   /* 1042a444 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a445u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1042a445 MOV ECX,ESP */
    s3_instruction(c, 0x1042a447u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 1042a447 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042a44au, 1u, 0x52ull, 0x0ull);
    {   /* 1042a44a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a44bu, 5u, 0xffffe570e8ull, 0x0ull);
    {   /* 1042a44b CALL 0x104289c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042a450u);
        recomp_call(c, 0x104289c0u);
    }
    s3_verify_return(c, 0x1042a450u);
    s3_instruction(c, 0x1042a450u, 5u, 0x1ddbe8ull, 0x0ull);
    {   /* 1042a450 CALL 0x1042c230 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042a455u);
        CALL_FN(1042c230);
    }
    s3_verify_return(c, 0x1042a455u);
    s3_instruction(c, 0x1042a455u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1042a455 ADD ESP,0xc */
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
    s3_instruction(c, 0x1042a458u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042a458 MOV ESP,EBP */
    s3_instruction(c, 0x1042a45au, 1u, 0x5dull, 0x0ull);
    {   /* 1042a45a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042a45bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042a45b RET */
}
void fn_1042a490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042a490u, 1u, 0x55ull, 0x0ull);
    {   /* 1042a490 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a491u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042a491 MOV EBP,ESP */
    s3_instruction(c, 0x1042a493u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1042a493 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1042a496u, 2u, 0x6aull, 0x0ull);
    {   /* 1042a496 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a498u, 1u, 0x51ull, 0x0ull);
    {   /* 1042a498 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a499u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1042a499 MOV ECX,ESP */
    s3_instruction(c, 0x1042a49bu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 1042a49b LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042a49eu, 1u, 0x50ull, 0x0ull);
    {   /* 1042a49e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a49fu, 5u, 0xffffe58ce8ull, 0x0ull);
    {   /* 1042a49f CALL 0x10428a30 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042a4a4u);
        recomp_call(c, 0x10428a30u);
    }
    s3_verify_return(c, 0x1042a4a4u);
    s3_instruction(c, 0x1042a4a4u, 1u, 0x51ull, 0x0ull);
    {   /* 1042a4a4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a4a5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1042a4a5 MOV ECX,ESP */
    s3_instruction(c, 0x1042a4a7u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 1042a4a7 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042a4aau, 1u, 0x52ull, 0x0ull);
    {   /* 1042a4aa PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a4abu, 5u, 0xffffe580e8ull, 0x0ull);
    {   /* 1042a4ab CALL 0x10428a30 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042a4b0u);
        recomp_call(c, 0x10428a30u);
    }
    s3_verify_return(c, 0x1042a4b0u);
    s3_instruction(c, 0x1042a4b0u, 5u, 0x1dfbe8ull, 0x0ull);
    {   /* 1042a4b0 CALL 0x1042c2b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042a4b5u);
        CALL_FN(1042c2b0);
    }
    s3_verify_return(c, 0x1042a4b5u);
    s3_instruction(c, 0x1042a4b5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1042a4b5 ADD ESP,0xc */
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
    s3_instruction(c, 0x1042a4b8u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042a4b8 MOV ESP,EBP */
    s3_instruction(c, 0x1042a4bau, 1u, 0x5dull, 0x0ull);
    {   /* 1042a4ba POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042a4bbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042a4bb RET */
}
void fn_1042a4c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042a4c0u, 1u, 0x55ull, 0x0ull);
    {   /* 1042a4c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a4c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042a4c1 MOV EBP,ESP */
    s3_instruction(c, 0x1042a4c3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1042a4c3 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1042a4c6u, 2u, 0x6aull, 0x0ull);
    {   /* 1042a4c6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a4c8u, 1u, 0x51ull, 0x0ull);
    {   /* 1042a4c8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a4c9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1042a4c9 MOV ECX,ESP */
    s3_instruction(c, 0x1042a4cbu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 1042a4cb LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042a4ceu, 1u, 0x50ull, 0x0ull);
    {   /* 1042a4ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a4cfu, 5u, 0xffffe59ce8ull, 0x0ull);
    {   /* 1042a4cf CALL 0x10428a70 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042a4d4u);
        CALL_FN(10428a70);
    }
    s3_verify_return(c, 0x1042a4d4u);
    s3_instruction(c, 0x1042a4d4u, 1u, 0x51ull, 0x0ull);
    {   /* 1042a4d4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a4d5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1042a4d5 MOV ECX,ESP */
    s3_instruction(c, 0x1042a4d7u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 1042a4d7 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042a4dau, 1u, 0x52ull, 0x0ull);
    {   /* 1042a4da PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a4dbu, 5u, 0xffffe590e8ull, 0x0ull);
    {   /* 1042a4db CALL 0x10428a70 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042a4e0u);
        CALL_FN(10428a70);
    }
    s3_verify_return(c, 0x1042a4e0u);
    s3_instruction(c, 0x1042a4e0u, 5u, 0x1e0be8ull, 0x0ull);
    {   /* 1042a4e0 CALL 0x1042c2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042a4e5u);
        CALL_FN(1042c2f0);
    }
    s3_verify_return(c, 0x1042a4e5u);
    s3_instruction(c, 0x1042a4e5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1042a4e5 ADD ESP,0xc */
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
    s3_instruction(c, 0x1042a4e8u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042a4e8 MOV ESP,EBP */
    s3_instruction(c, 0x1042a4eau, 1u, 0x5dull, 0x0ull);
    {   /* 1042a4ea POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042a4ebu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042a4eb RET */
}
void fn_1042a6e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042a6e0u, 1u, 0x55ull, 0x0ull);
    {   /* 1042a6e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a6e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042a6e1 MOV EBP,ESP */
    s3_instruction(c, 0x1042a6e3u, 3u, 0xcec83ull, 0x0ull);
    {   /* 1042a6e3 SUB ESP,0xc */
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
    s3_instruction(c, 0x1042a6e6u, 1u, 0x56ull, 0x0ull);
    {   /* 1042a6e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a6e7u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 1042a6e7 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x1042a6eau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1042a6ea MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042a6edu, 1u, 0x50ull, 0x0ull);
    {   /* 1042a6ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a6eeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1042a6ee MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042a6f1u, 5u, 0x10b7ae8ull, 0x0ull);
    {   /* 1042a6f1 CALL 0x1043b270 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042a6f6u);
        recomp_call(c, 0x1043b270u);
    }
    s3_verify_return(c, 0x1042a6f6u);
    s3_instruction(c, 0x1042a6f6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1042a6f6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042a6f9u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1042a6f9 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042a6fcu, 3u, 0x8428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x8u));  /* 1042a6fc MOV EAX,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x1042a6ffu, 3u, 0x84189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 1042a6ff MOV dword ptr [ECX + 0x8],EAX */
    s3_instruction(c, 0x1042a702u, 3u, 0xc528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0xcu));  /* 1042a702 MOV EDX,dword ptr [EDX + 0xc] */
    s3_instruction(c, 0x1042a705u, 3u, 0xc5189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 1042a705 MOV dword ptr [ECX + 0xc],EDX */
    s3_instruction(c, 0x1042a708u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1042a708 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1042a70fu, 2u, 0x9ebull, 0x0ull);
    goto L_1042a71a;  /* 1042a70f JMP 0x1042a71a */
L_1042a711: ;
    s3_instruction(c, 0x1042a711u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1042a711 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042a714u, 3u, 0x1c083ull, 0x0ull);
    {   /* 1042a714 ADD EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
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
    s3_instruction(c, 0x1042a717u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 1042a717 MOV dword ptr [EBP + -0x4],EAX */
L_1042a71a: ;
    s3_instruction(c, 0x1042a71au, 4u, 0x20fc7d83ull, 0x0ull);
    {   /* 1042a71a CMP dword ptr [EBP + -0x4],0x20 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x1042a71eu, 2u, 0x1873ull, 0x0ull);
    if (!c->eflags_cf) { goto L_1042a738; }  /* 1042a71e JAE 0x1042a738 */
    s3_instruction(c, 0x1042a720u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1042a720 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042a723u, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 1042a723 MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042a726u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1042a726 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042a729u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 1042a729 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042a72cu, 5u, 0x1046448b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[6] + c->r[0] * 2u + 0x10u))) & 0xffffu);  /* 1042a72c MOV AX,word ptr [ESI + EAX*0x2 + 0x10] */
    s3_instruction(c, 0x1042a731u, 5u, 0x104a448966ull, 0x0ull);
    wr16((c->r[2] + c->r[1] * 2u + 0x10u), (uint16_t)((uint16_t)c->r[0]));  /* 1042a731 MOV word ptr [EDX + ECX*0x2 + 0x10],AX */
    s3_instruction(c, 0x1042a736u, 2u, 0xd9ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1042a711;  /* 1042a736 JMP 0x1042a711 */
L_1042a738: ;
    s3_instruction(c, 0x1042a738u, 7u, 0xf845c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x0u));  /* 1042a738 MOV dword ptr [EBP + -0x8],0x0 */
    s3_instruction(c, 0x1042a73fu, 2u, 0x9ebull, 0x0ull);
    goto L_1042a74a;  /* 1042a73f JMP 0x1042a74a */
L_1042a741: ;
    s3_instruction(c, 0x1042a741u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1042a741 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1042a744u, 3u, 0x1c183ull, 0x0ull);
    {   /* 1042a744 ADD ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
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
    s3_instruction(c, 0x1042a747u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 1042a747 MOV dword ptr [EBP + -0x8],ECX */
L_1042a74a: ;
    s3_instruction(c, 0x1042a74au, 4u, 0x20f87d83ull, 0x0ull);
    {   /* 1042a74a CMP dword ptr [EBP + -0x8],0x20 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    s3_instruction(c, 0x1042a74eu, 2u, 0x1873ull, 0x0ull);
    if (!c->eflags_cf) { goto L_1042a768; }  /* 1042a74e JAE 0x1042a768 */
    s3_instruction(c, 0x1042a750u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1042a750 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1042a753u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 1042a753 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042a756u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1042a756 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1042a759u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 1042a759 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042a75cu, 5u, 0x504e4c8b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[6] + c->r[1] * 2u + 0x50u))) & 0xffffu);  /* 1042a75c MOV CX,word ptr [ESI + ECX*0x2 + 0x50] */
    s3_instruction(c, 0x1042a761u, 5u, 0x50504c8966ull, 0x0ull);
    wr16((c->r[0] + c->r[2] * 2u + 0x50u), (uint16_t)((uint16_t)c->r[1]));  /* 1042a761 MOV word ptr [EAX + EDX*0x2 + 0x50],CX */
    s3_instruction(c, 0x1042a766u, 2u, 0xd9ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1042a741;  /* 1042a766 JMP 0x1042a741 */
L_1042a768: ;
    s3_instruction(c, 0x1042a768u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1042a768 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042a76bu, 6u, 0x90c281ull, 0x0ull);
    {   /* 1042a76b ADD EDX,0x90 */
        uint32_t a_ = c->r[2], b_ = 0x90u;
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
    s3_instruction(c, 0x1042a771u, 1u, 0x52ull, 0x0ull);
    {   /* 1042a771 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a772u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1042a772 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042a775u, 6u, 0x90c181ull, 0x0ull);
    {   /* 1042a775 ADD ECX,0x90 */
        uint32_t a_ = c->r[1], b_ = 0x90u;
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
    s3_instruction(c, 0x1042a77bu, 5u, 0xfffdc030e8ull, 0x0ull);
    {   /* 1042a77b CALL 0x104067b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042a780u);
        recomp_call(c, 0x104067b0u);
    }
    s3_verify_return(c, 0x1042a780u);
    s3_instruction(c, 0x1042a780u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 1042a780 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042a783u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042a783 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042a786u, 6u, 0x98918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x98u));  /* 1042a786 MOV EDX,dword ptr [ECX + 0x98] */
    s3_instruction(c, 0x1042a78cu, 6u, 0x989089ull, 0x0ull);
    wr32((c->r[0] + 0x98u), (uint32_t)(c->r[2]));  /* 1042a78c MOV dword ptr [EAX + 0x98],EDX */
    s3_instruction(c, 0x1042a792u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 1042a792 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042a795u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042a795 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042a798u, 6u, 0x9c918aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[1] + 0x9cu))) & 0xffu);  /* 1042a798 MOV DL,byte ptr [ECX + 0x9c] */
    s3_instruction(c, 0x1042a79eu, 6u, 0x9c9088ull, 0x0ull);
    wr8((c->r[0] + 0x9cu), (uint8_t)((uint8_t)c->r[2]));  /* 1042a79e MOV byte ptr [EAX + 0x9c],DL */
    s3_instruction(c, 0x1042a7a4u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 1042a7a4 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042a7a7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042a7a7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042a7aau, 6u, 0xa0918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0xa0u));  /* 1042a7aa MOV EDX,dword ptr [ECX + 0xa0] */
    s3_instruction(c, 0x1042a7b0u, 6u, 0xa09089ull, 0x0ull);
    wr32((c->r[0] + 0xa0u), (uint32_t)(c->r[2]));  /* 1042a7b0 MOV dword ptr [EAX + 0xa0],EDX */
    s3_instruction(c, 0x1042a7b6u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 1042a7b6 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042a7b9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042a7b9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042a7bcu, 6u, 0xa4918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0xa4u));  /* 1042a7bc MOV EDX,dword ptr [ECX + 0xa4] */
    s3_instruction(c, 0x1042a7c2u, 6u, 0xa49089ull, 0x0ull);
    wr32((c->r[0] + 0xa4u), (uint32_t)(c->r[2]));  /* 1042a7c2 MOV dword ptr [EAX + 0xa4],EDX */
    s3_instruction(c, 0x1042a7c8u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 1042a7c8 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042a7cbu, 1u, 0x5eull, 0x0ull);
    {   /* 1042a7cb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1042a7ccu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042a7cc MOV ESP,EBP */
    s3_instruction(c, 0x1042a7ceu, 1u, 0x5dull, 0x0ull);
    {   /* 1042a7ce POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042a7cfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1042a7cf RET 0x4 */
}
void fn_1042b350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042b350u, 1u, 0x55ull, 0x0ull);
    {   /* 1042b350 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b351u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042b351 MOV EBP,ESP */
    s3_instruction(c, 0x1042b353u, 1u, 0x51ull, 0x0ull);
    {   /* 1042b353 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b354u, 2u, 0x6aull, 0x0ull);
    {   /* 1042b354 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b356u, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 1042b356 LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1042b359u, 1u, 0x50ull, 0x0ull);
    {   /* 1042b359 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b35au, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 1042b35a MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042b35du, 1u, 0x51ull, 0x0ull);
    {   /* 1042b35d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b35eu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1042b35e MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042b361u, 1u, 0x52ull, 0x0ull);
    {   /* 1042b361 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b362u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1042b362 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042b365u, 1u, 0x50ull, 0x0ull);
    {   /* 1042b365 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b366u, 5u, 0x15f5e8ull, 0x0ull);
    {   /* 1042b366 CALL 0x1042c960 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042b36bu);
        CALL_FN(1042c960);
    }
    s3_verify_return(c, 0x1042b36bu);
    s3_instruction(c, 0x1042b36bu, 3u, 0x14c483ull, 0x0ull);
    {   /* 1042b36b ADD ESP,0x14 */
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
    s3_instruction(c, 0x1042b36eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042b36e MOV ESP,EBP */
    s3_instruction(c, 0x1042b370u, 1u, 0x5dull, 0x0ull);
    {   /* 1042b370 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042b371u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042b371 RET */
}
void fn_1042b380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042b380u, 1u, 0x55ull, 0x0ull);
    {   /* 1042b380 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b381u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042b381 MOV EBP,ESP */
    s3_instruction(c, 0x1042b383u, 2u, 0xff6aull, 0x0ull);
    {   /* 1042b383 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b385u, 5u, 0x1052cee068ull, 0x0ull);
    {   /* 1042b385 PUSH 0x1052cee0 */
        uint32_t v_ = 0x1052cee0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b38au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1042b38a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1042b390u, 1u, 0x50ull, 0x0ull);
    {   /* 1042b390 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b391u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1042b391 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1042b398u, 1u, 0x51ull, 0x0ull);
    {   /* 1042b398 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b399u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1042b399 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1042b39cu, 1u, 0x53ull, 0x0ull);
    {   /* 1042b39c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b39du, 1u, 0x56ull, 0x0ull);
    {   /* 1042b39d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b39eu, 1u, 0x57ull, 0x0ull);
    {   /* 1042b39e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b39fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 1042b39f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x1042b3a2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1042b3a2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042b3a5u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 1042b3a5 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x1042b3a8u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1042b3a8 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1042b3afu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1042b3af MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042b3b2u, 3u, 0x8452bull, 0x0ull);
    {   /* 1042b3b2 SUB EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x1042b3b5u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 1042b3b5 CDQ */
    s3_instruction(c, 0x1042b3b6u, 5u, 0x2e8b9ull, 0x0ull);
    c->r[1] = 0x2e8u;  /* 1042b3b6 MOV ECX,0x2e8 */
    s3_instruction(c, 0x1042b3bbu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x1042b3bbu);  /* 1042b3bb IDIV ECX */
    s3_instruction(c, 0x1042b3bdu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 1042b3bd MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1042b3c0u, 2u, 0x14ebull, 0x0ull);
    goto L_1042b3d6;  /* 1042b3c0 JMP 0x1042b3d6 */
L_1042b3c2: ;
    s3_instruction(c, 0x1042b3c2u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1042b3c2 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1042b3c5u, 3u, 0x1ea83ull, 0x0ull);
    {   /* 1042b3c5 SUB EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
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
    s3_instruction(c, 0x1042b3c8u, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 1042b3c8 MOV dword ptr [EBP + -0x18],EDX */
    s3_instruction(c, 0x1042b3cbu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1042b3cb MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042b3ceu, 5u, 0x2e805ull, 0x0ull);
    {   /* 1042b3ce ADD EAX,0x2e8 */
        uint32_t a_ = c->r[0], b_ = 0x2e8u;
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
    s3_instruction(c, 0x1042b3d3u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 1042b3d3 MOV dword ptr [EBP + -0x14],EAX */
L_1042b3d6: ;
    s3_instruction(c, 0x1042b3d6u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 1042b3d6 CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x1042b3dau, 2u, 0x127eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_1042b3ee; }  /* 1042b3da JLE 0x1042b3ee */
    s3_instruction(c, 0x1042b3dcu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 1042b3dc MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042b3dfu, 1u, 0x51ull, 0x0ull);
    {   /* 1042b3df PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b3e0u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1042b3e0 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042b3e3u, 1u, 0x52ull, 0x0ull);
    {   /* 1042b3e3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b3e4u, 5u, 0x1627e8ull, 0x0ull);
    {   /* 1042b3e4 CALL 0x1042ca10 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042b3e9u);
        recomp_call(c, 0x1042ca10u);
    }
    s3_verify_return(c, 0x1042b3e9u);
    s3_instruction(c, 0x1042b3e9u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042b3e9 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1042b3ecu, 2u, 0xd4ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1042b3c2;  /* 1042b3ec JMP 0x1042b3c2 */
L_1042b3ee: ;
    s3_instruction(c, 0x1042b3eeu, 2u, 0x19ebull, 0x0ull);
    TAIL_FN(1042b409); return;  /* 1042b3ee JMP 0x1042b409 */
}
void fn_1042b409(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042b409u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1042b409 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1042b410u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1042b410 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042b413u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1042b413 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1042b41au, 1u, 0x5full, 0x0ull);
    {   /* 1042b41a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1042b41bu, 1u, 0x5eull, 0x0ull);
    {   /* 1042b41b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1042b41cu, 1u, 0x5bull, 0x0ull);
    {   /* 1042b41c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1042b41du, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042b41d MOV ESP,EBP */
    s3_instruction(c, 0x1042b41fu, 1u, 0x5dull, 0x0ull);
    {   /* 1042b41f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042b420u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042b420 RET */
}
void fn_1042b510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042b510u, 1u, 0x55ull, 0x0ull);
    {   /* 1042b510 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b511u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042b511 MOV EBP,ESP */
    s3_instruction(c, 0x1042b513u, 1u, 0x51ull, 0x0ull);
    {   /* 1042b513 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b514u, 5u, 0x1247e8ull, 0x0ull);
    {   /* 1042b514 CALL 0x1042c760 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042b519u);
        CALL_FN(1042c760);
    }
    s3_verify_return(c, 0x1042b519u);
    s3_instruction(c, 0x1042b519u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1042b519 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1042b51cu, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 1042b51c LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1042b51fu, 1u, 0x50ull, 0x0ull);
    {   /* 1042b51f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b520u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 1042b520 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042b523u, 1u, 0x51ull, 0x0ull);
    {   /* 1042b523 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b524u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1042b524 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042b527u, 1u, 0x52ull, 0x0ull);
    {   /* 1042b527 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b528u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1042b528 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042b52bu, 1u, 0x50ull, 0x0ull);
    {   /* 1042b52b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b52cu, 5u, 0x15cfe8ull, 0x0ull);
    {   /* 1042b52c CALL 0x1042cb00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042b531u);
        CALL_FN(1042cb00);
    }
    s3_verify_return(c, 0x1042b531u);
    s3_instruction(c, 0x1042b531u, 3u, 0x10c483ull, 0x0ull);
    {   /* 1042b531 ADD ESP,0x10 */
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
    s3_instruction(c, 0x1042b534u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042b534 MOV ESP,EBP */
    s3_instruction(c, 0x1042b536u, 1u, 0x5dull, 0x0ull);
    {   /* 1042b536 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042b537u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042b537 RET */
}
void fn_1042b540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042b540u, 1u, 0x55ull, 0x0ull);
    {   /* 1042b540 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b541u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042b541 MOV EBP,ESP */
    s3_instruction(c, 0x1042b543u, 1u, 0x51ull, 0x0ull);
    {   /* 1042b543 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b544u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1042b544 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042b547u, 3u, 0x8452bull, 0x0ull);
    {   /* 1042b547 SUB EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x1042b54au, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 1042b54a CDQ */
    s3_instruction(c, 0x1042b54bu, 5u, 0xa8b9ull, 0x0ull);
    c->r[1] = 0xa8u;  /* 1042b54b MOV ECX,0xa8 */
    s3_instruction(c, 0x1042b550u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x1042b550u);  /* 1042b550 IDIV ECX */
    s3_instruction(c, 0x1042b552u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 1042b552 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x1042b555u, 2u, 0x9ebull, 0x0ull);
    goto L_1042b560;  /* 1042b555 JMP 0x1042b560 */
L_1042b557: ;
    s3_instruction(c, 0x1042b557u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1042b557 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042b55au, 3u, 0x1ea83ull, 0x0ull);
    {   /* 1042b55a SUB EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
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
    s3_instruction(c, 0x1042b55du, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 1042b55d MOV dword ptr [EBP + -0x4],EDX */
L_1042b560: ;
    s3_instruction(c, 0x1042b560u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 1042b560 CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x1042b564u, 2u, 0x267eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_1042b58c; }  /* 1042b564 JLE 0x1042b58c */
    s3_instruction(c, 0x1042b566u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1042b566 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042b569u, 1u, 0x50ull, 0x0ull);
    {   /* 1042b569 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b56au, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 1042b56a MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042b56du, 5u, 0xfffff16ee8ull, 0x0ull);
    {   /* 1042b56d CALL 0x1042a6e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042b572u);
        CALL_FN(1042a6e0);
    }
    s3_verify_return(c, 0x1042b572u);
    s3_instruction(c, 0x1042b572u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042b572 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042b575u, 6u, 0xa8c181ull, 0x0ull);
    {   /* 1042b575 ADD ECX,0xa8 */
        uint32_t a_ = c->r[1], b_ = 0xa8u;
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
    s3_instruction(c, 0x1042b57bu, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 1042b57b MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x1042b57eu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1042b57e MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042b581u, 6u, 0xa8c281ull, 0x0ull);
    {   /* 1042b581 ADD EDX,0xa8 */
        uint32_t a_ = c->r[2], b_ = 0xa8u;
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
    s3_instruction(c, 0x1042b587u, 3u, 0x105589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[2]));  /* 1042b587 MOV dword ptr [EBP + 0x10],EDX */
    s3_instruction(c, 0x1042b58au, 2u, 0xcbebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1042b557;  /* 1042b58a JMP 0x1042b557 */
L_1042b58c: ;
    s3_instruction(c, 0x1042b58cu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 1042b58c MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042b58fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042b58f MOV ESP,EBP */
    s3_instruction(c, 0x1042b591u, 1u, 0x5dull, 0x0ull);
    {   /* 1042b591 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042b592u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042b592 RET */
}
void fn_1042b8c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042b8c0u, 1u, 0x55ull, 0x0ull);
    {   /* 1042b8c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b8c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042b8c1 MOV EBP,ESP */
    s3_instruction(c, 0x1042b8c3u, 1u, 0x51ull, 0x0ull);
    {   /* 1042b8c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b8c4u, 2u, 0x6aull, 0x0ull);
    {   /* 1042b8c4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b8c6u, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 1042b8c6 LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1042b8c9u, 1u, 0x50ull, 0x0ull);
    {   /* 1042b8c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b8cau, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 1042b8ca MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042b8cdu, 1u, 0x51ull, 0x0ull);
    {   /* 1042b8cd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b8ceu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1042b8ce MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042b8d1u, 1u, 0x52ull, 0x0ull);
    {   /* 1042b8d1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b8d2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1042b8d2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042b8d5u, 1u, 0x50ull, 0x0ull);
    {   /* 1042b8d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b8d6u, 5u, 0x1505e8ull, 0x0ull);
    {   /* 1042b8d6 CALL 0x1042cde0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042b8dbu);
        CALL_FN(1042cde0);
    }
    s3_verify_return(c, 0x1042b8dbu);
    s3_instruction(c, 0x1042b8dbu, 3u, 0x14c483ull, 0x0ull);
    {   /* 1042b8db ADD ESP,0x14 */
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
    s3_instruction(c, 0x1042b8deu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042b8de MOV ESP,EBP */
    s3_instruction(c, 0x1042b8e0u, 1u, 0x5dull, 0x0ull);
    {   /* 1042b8e0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042b8e1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042b8e1 RET */
}
void fn_1042b8f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042b8f0u, 1u, 0x55ull, 0x0ull);
    {   /* 1042b8f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b8f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042b8f1 MOV EBP,ESP */
    s3_instruction(c, 0x1042b8f3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1042b8f3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b8f5u, 5u, 0x1052cf2068ull, 0x0ull);
    {   /* 1042b8f5 PUSH 0x1052cf20 */
        uint32_t v_ = 0x1052cf20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b8fau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1042b8fa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1042b900u, 1u, 0x50ull, 0x0ull);
    {   /* 1042b900 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b901u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1042b901 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1042b908u, 1u, 0x51ull, 0x0ull);
    {   /* 1042b908 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b909u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1042b909 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1042b90cu, 1u, 0x53ull, 0x0ull);
    {   /* 1042b90c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b90du, 1u, 0x56ull, 0x0ull);
    {   /* 1042b90d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b90eu, 1u, 0x57ull, 0x0ull);
    {   /* 1042b90e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b90fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 1042b90f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x1042b912u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1042b912 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042b915u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 1042b915 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x1042b918u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1042b918 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1042b91fu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1042b91f MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042b922u, 3u, 0x8452bull, 0x0ull);
    {   /* 1042b922 SUB EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x1042b925u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 1042b925 CDQ */
    s3_instruction(c, 0x1042b926u, 5u, 0x128b9ull, 0x0ull);
    c->r[1] = 0x128u;  /* 1042b926 MOV ECX,0x128 */
    s3_instruction(c, 0x1042b92bu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x1042b92bu);  /* 1042b92b IDIV ECX */
    s3_instruction(c, 0x1042b92du, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 1042b92d MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1042b930u, 2u, 0x14ebull, 0x0ull);
    goto L_1042b946;  /* 1042b930 JMP 0x1042b946 */
L_1042b932: ;
    s3_instruction(c, 0x1042b932u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1042b932 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1042b935u, 3u, 0x1ea83ull, 0x0ull);
    {   /* 1042b935 SUB EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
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
    s3_instruction(c, 0x1042b938u, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 1042b938 MOV dword ptr [EBP + -0x18],EDX */
    s3_instruction(c, 0x1042b93bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1042b93b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042b93eu, 5u, 0x12805ull, 0x0ull);
    {   /* 1042b93e ADD EAX,0x128 */
        uint32_t a_ = c->r[0], b_ = 0x128u;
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
    s3_instruction(c, 0x1042b943u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 1042b943 MOV dword ptr [EBP + -0x14],EAX */
L_1042b946: ;
    s3_instruction(c, 0x1042b946u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 1042b946 CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x1042b94au, 2u, 0x127eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_1042b95e; }  /* 1042b94a JLE 0x1042b95e */
    s3_instruction(c, 0x1042b94cu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 1042b94c MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042b94fu, 1u, 0x51ull, 0x0ull);
    {   /* 1042b94f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b950u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1042b950 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042b953u, 1u, 0x52ull, 0x0ull);
    {   /* 1042b953 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b954u, 5u, 0x1537e8ull, 0x0ull);
    {   /* 1042b954 CALL 0x1042ce90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042b959u);
        recomp_call(c, 0x1042ce90u);
    }
    s3_verify_return(c, 0x1042b959u);
    s3_instruction(c, 0x1042b959u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042b959 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1042b95cu, 2u, 0xd4ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1042b932;  /* 1042b95c JMP 0x1042b932 */
L_1042b95e: ;
    s3_instruction(c, 0x1042b95eu, 2u, 0x19ebull, 0x0ull);
    TAIL_FN(1042b979); return;  /* 1042b95e JMP 0x1042b979 */
}
void fn_1042b979(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042b979u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1042b979 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1042b980u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1042b980 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042b983u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1042b983 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1042b98au, 1u, 0x5full, 0x0ull);
    {   /* 1042b98a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1042b98bu, 1u, 0x5eull, 0x0ull);
    {   /* 1042b98b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1042b98cu, 1u, 0x5bull, 0x0ull);
    {   /* 1042b98c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1042b98du, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042b98d MOV ESP,EBP */
    s3_instruction(c, 0x1042b98fu, 1u, 0x5dull, 0x0ull);
    {   /* 1042b98f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042b990u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042b990 RET */
}
void fn_1042b9a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042b9a0u, 1u, 0x55ull, 0x0ull);
    {   /* 1042b9a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b9a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042b9a1 MOV EBP,ESP */
    s3_instruction(c, 0x1042b9a3u, 1u, 0x51ull, 0x0ull);
    {   /* 1042b9a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b9a4u, 2u, 0x6aull, 0x0ull);
    {   /* 1042b9a4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b9a6u, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 1042b9a6 LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1042b9a9u, 1u, 0x50ull, 0x0ull);
    {   /* 1042b9a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b9aau, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 1042b9aa MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042b9adu, 1u, 0x51ull, 0x0ull);
    {   /* 1042b9ad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b9aeu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1042b9ae MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042b9b1u, 1u, 0x52ull, 0x0ull);
    {   /* 1042b9b1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b9b2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1042b9b2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042b9b5u, 1u, 0x50ull, 0x0ull);
    {   /* 1042b9b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b9b6u, 5u, 0x1565e8ull, 0x0ull);
    {   /* 1042b9b6 CALL 0x1042cf20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042b9bbu);
        CALL_FN(1042cf20);
    }
    s3_verify_return(c, 0x1042b9bbu);
    s3_instruction(c, 0x1042b9bbu, 3u, 0x14c483ull, 0x0ull);
    {   /* 1042b9bb ADD ESP,0x14 */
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
    s3_instruction(c, 0x1042b9beu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042b9be MOV ESP,EBP */
    s3_instruction(c, 0x1042b9c0u, 1u, 0x5dull, 0x0ull);
    {   /* 1042b9c0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042b9c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042b9c1 RET */
}
void fn_1042b9d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042b9d0u, 1u, 0x55ull, 0x0ull);
    {   /* 1042b9d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b9d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042b9d1 MOV EBP,ESP */
    s3_instruction(c, 0x1042b9d3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1042b9d3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b9d5u, 5u, 0x1052cf3068ull, 0x0ull);
    {   /* 1042b9d5 PUSH 0x1052cf30 */
        uint32_t v_ = 0x1052cf30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b9dau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1042b9da MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1042b9e0u, 1u, 0x50ull, 0x0ull);
    {   /* 1042b9e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b9e1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1042b9e1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1042b9e8u, 1u, 0x51ull, 0x0ull);
    {   /* 1042b9e8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b9e9u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1042b9e9 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1042b9ecu, 1u, 0x53ull, 0x0ull);
    {   /* 1042b9ec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b9edu, 1u, 0x56ull, 0x0ull);
    {   /* 1042b9ed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b9eeu, 1u, 0x57ull, 0x0ull);
    {   /* 1042b9ee PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b9efu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 1042b9ef MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x1042b9f2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1042b9f2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042b9f5u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 1042b9f5 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x1042b9f8u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1042b9f8 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1042b9ffu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1042b9ff MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042ba02u, 3u, 0x84d2bull, 0x0ull);
    {   /* 1042ba02 SUB ECX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x1042ba05u, 3u, 0xaf9c1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0xau);  /* 1042ba05 SAR ECX,0xa */
    s3_instruction(c, 0x1042ba08u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 1042ba08 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x1042ba0bu, 2u, 0x14ebull, 0x0ull);
    goto L_1042ba21;  /* 1042ba0b JMP 0x1042ba21 */
L_1042ba0d: ;
    s3_instruction(c, 0x1042ba0du, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1042ba0d MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1042ba10u, 3u, 0x1ea83ull, 0x0ull);
    {   /* 1042ba10 SUB EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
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
    s3_instruction(c, 0x1042ba13u, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 1042ba13 MOV dword ptr [EBP + -0x18],EDX */
    s3_instruction(c, 0x1042ba16u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1042ba16 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042ba19u, 5u, 0x40005ull, 0x0ull);
    {   /* 1042ba19 ADD EAX,0x400 */
        uint32_t a_ = c->r[0], b_ = 0x400u;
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
    s3_instruction(c, 0x1042ba1eu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 1042ba1e MOV dword ptr [EBP + -0x14],EAX */
L_1042ba21: ;
    s3_instruction(c, 0x1042ba21u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 1042ba21 CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x1042ba25u, 2u, 0x127eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_1042ba39; }  /* 1042ba25 JLE 0x1042ba39 */
    s3_instruction(c, 0x1042ba27u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 1042ba27 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042ba2au, 1u, 0x51ull, 0x0ull);
    {   /* 1042ba2a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042ba2bu, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1042ba2b MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042ba2eu, 1u, 0x52ull, 0x0ull);
    {   /* 1042ba2e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042ba2fu, 5u, 0x15fce8ull, 0x0ull);
    {   /* 1042ba2f CALL 0x1042d030 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042ba34u);
        CALL_FN(1042d030);
    }
    s3_verify_return(c, 0x1042ba34u);
    s3_instruction(c, 0x1042ba34u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042ba34 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1042ba37u, 2u, 0xd4ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1042ba0d;  /* 1042ba37 JMP 0x1042ba0d */
L_1042ba39: ;
    s3_instruction(c, 0x1042ba39u, 2u, 0x19ebull, 0x0ull);
    TAIL_FN(1042ba54); return;  /* 1042ba39 JMP 0x1042ba54 */
}
void fn_1042ba54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042ba54u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1042ba54 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1042ba5bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1042ba5b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042ba5eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1042ba5e MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1042ba65u, 1u, 0x5full, 0x0ull);
    {   /* 1042ba65 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1042ba66u, 1u, 0x5eull, 0x0ull);
    {   /* 1042ba66 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1042ba67u, 1u, 0x5bull, 0x0ull);
    {   /* 1042ba67 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1042ba68u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042ba68 MOV ESP,EBP */
    s3_instruction(c, 0x1042ba6au, 1u, 0x5dull, 0x0ull);
    {   /* 1042ba6a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042ba6bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042ba6b RET */
}
void fn_1042bcd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042bcd0u, 1u, 0x55ull, 0x0ull);
    {   /* 1042bcd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042bcd1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042bcd1 MOV EBP,ESP */
    s3_instruction(c, 0x1042bcd3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1042bcd3 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1042bcd6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1042bcd6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042bcd9u, 1u, 0x50ull, 0x0ull);
    {   /* 1042bcd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042bcdau, 5u, 0xa868ull, 0x0ull);
    {   /* 1042bcda PUSH 0xa8 */
        uint32_t v_ = 0xa8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042bcdfu, 5u, 0xfffd920ce8ull, 0x0ull);
    {   /* 1042bcdf CALL 0x10404ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042bce4u);
        recomp_call(c, 0x10404ef0u);
    }
    s3_verify_return(c, 0x1042bce4u);
    s3_instruction(c, 0x1042bce4u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042bce4 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1042bce7u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 1042bce7 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x1042bceau, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 1042bcea CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x1042bceeu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_1042bd01; }  /* 1042bcee JE 0x1042bd01 */
    s3_instruction(c, 0x1042bcf0u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1042bcf0 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042bcf3u, 1u, 0x51ull, 0x0ull);
    {   /* 1042bcf3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042bcf4u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1042bcf4 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042bcf7u, 5u, 0xffffbf94e8ull, 0x0ull);
    {   /* 1042bcf7 CALL 0x10427c90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042bcfcu);
        CALL_FN(10427c90);
    }
    s3_verify_return(c, 0x1042bcfcu);
    s3_instruction(c, 0x1042bcfcu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 1042bcfc MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x1042bcffu, 2u, 0x7ebull, 0x0ull);
    goto L_1042bd08;  /* 1042bcff JMP 0x1042bd08 */
L_1042bd01: ;
    s3_instruction(c, 0x1042bd01u, 7u, 0xf845c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x0u));  /* 1042bd01 MOV dword ptr [EBP + -0x8],0x0 */
L_1042bd08: ;
    s3_instruction(c, 0x1042bd08u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042bd08 MOV ESP,EBP */
    s3_instruction(c, 0x1042bd0au, 1u, 0x5dull, 0x0ull);
    {   /* 1042bd0a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042bd0bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042bd0b RET */
}
void fn_1042bdb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042bdb0u, 1u, 0x55ull, 0x0ull);
    {   /* 1042bdb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042bdb1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042bdb1 MOV EBP,ESP */
    s3_instruction(c, 0x1042bdb3u, 1u, 0x51ull, 0x0ull);
    {   /* 1042bdb3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042bdb4u, 2u, 0x8ebull, 0x0ull);
    goto L_1042bdbe;  /* 1042bdb4 JMP 0x1042bdbe */
L_1042bdb6: ;
    s3_instruction(c, 0x1042bdb6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1042bdb6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042bdb9u, 5u, 0x7e2e8ull, 0x0ull);
    {   /* 1042bdb9 CALL 0x1042c5a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042bdbeu);
        CALL_FN(1042c5a0);
    }
    s3_verify_return(c, 0x1042bdbeu);
L_1042bdbe: ;
    s3_instruction(c, 0x1042bdbeu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 1042bdbe LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042bdc1u, 1u, 0x50ull, 0x0ull);
    {   /* 1042bdc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042bdc2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1042bdc2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042bdc5u, 1u, 0x51ull, 0x0ull);
    {   /* 1042bdc5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042bdc6u, 5u, 0x15c5e8ull, 0x0ull);
    {   /* 1042bdc6 CALL 0x1042d390 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042bdcbu);
        CALL_FN(1042d390);
    }
    s3_verify_return(c, 0x1042bdcbu);
    s3_instruction(c, 0x1042bdcbu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042bdcb ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1042bdceu, 3u, 0xd0b60full, 0x0ull);
    c->r[2] = (uint32_t)((uint8_t)c->r[0]);  /* 1042bdce MOVZX EDX,AL */
    s3_instruction(c, 0x1042bdd1u, 2u, 0xd285ull, 0x0ull);
    {   /* 1042bdd1 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042bdd3u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1042bdf1; }  /* 1042bdd3 JE 0x1042bdf1 */
    s3_instruction(c, 0x1042bdd5u, 2u, 0xc033ull, 0x0ull);
    {   /* 1042bdd5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042bdd7u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1042bdd7 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1042bddau, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1042bdda LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1042bdddu, 1u, 0x51ull, 0x0ull);
    {   /* 1042bddd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042bddeu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1042bdde LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042bde1u, 5u, 0x78ae8ull, 0x0ull);
    {   /* 1042bde1 CALL 0x1042c570 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042bde6u);
        CALL_FN(1042c570);
    }
    s3_verify_return(c, 0x1042bde6u);
    s3_instruction(c, 0x1042bde6u, 1u, 0x50ull, 0x0ull);
    {   /* 1042bde6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042bde7u, 5u, 0x15c4e8ull, 0x0ull);
    {   /* 1042bde7 CALL 0x1042d3b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042bdecu);
        CALL_FN(1042d3b0);
    }
    s3_verify_return(c, 0x1042bdecu);
    s3_instruction(c, 0x1042bdecu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042bdec ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1042bdefu, 2u, 0xc5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1042bdb6;  /* 1042bdef JMP 0x1042bdb6 */
L_1042bdf1: ;
    s3_instruction(c, 0x1042bdf1u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042bdf1 MOV ESP,EBP */
    s3_instruction(c, 0x1042bdf3u, 1u, 0x5dull, 0x0ull);
    {   /* 1042bdf3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042bdf4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042bdf4 RET */
}
void fn_1042c070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042c070u, 1u, 0x55ull, 0x0ull);
    {   /* 1042c070 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c071u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042c071 MOV EBP,ESP */
    s3_instruction(c, 0x1042c073u, 1u, 0x51ull, 0x0ull);
    {   /* 1042c073 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c074u, 2u, 0xbebull, 0x0ull);
    goto L_1042c081;  /* 1042c074 JMP 0x1042c081 */
L_1042c076: ;
    s3_instruction(c, 0x1042c076u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1042c076 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042c079u, 5u, 0xa805ull, 0x0ull);
    {   /* 1042c079 ADD EAX,0xa8 */
        uint32_t a_ = c->r[0], b_ = 0xa8u;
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
    s3_instruction(c, 0x1042c07eu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 1042c07e MOV dword ptr [EBP + 0x8],EAX */
L_1042c081: ;
    s3_instruction(c, 0x1042c081u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042c081 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042c084u, 3u, 0xc4d3bull, 0x0ull);
    {   /* 1042c084 CMP ECX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042c087u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_1042c0a0; }  /* 1042c087 JE 0x1042c0a0 */
    s3_instruction(c, 0x1042c089u, 2u, 0xd233ull, 0x0ull);
    {   /* 1042c089 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042c08bu, 3u, 0xff5588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[2]));  /* 1042c08b MOV byte ptr [EBP + -0x1],DL */
    s3_instruction(c, 0x1042c08eu, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 1042c08e LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1042c091u, 1u, 0x50ull, 0x0ull);
    {   /* 1042c091 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c092u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042c092 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042c095u, 1u, 0x51ull, 0x0ull);
    {   /* 1042c095 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c096u, 5u, 0x1295e8ull, 0x0ull);
    {   /* 1042c096 CALL 0x1042d330 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042c09bu);
        recomp_call(c, 0x1042d330u);
    }
    s3_verify_return(c, 0x1042c09bu);
    s3_instruction(c, 0x1042c09bu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042c09b ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1042c09eu, 2u, 0xd6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1042c076;  /* 1042c09e JMP 0x1042c076 */
L_1042c0a0: ;
    s3_instruction(c, 0x1042c0a0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042c0a0 MOV ESP,EBP */
    s3_instruction(c, 0x1042c0a2u, 1u, 0x5dull, 0x0ull);
    {   /* 1042c0a2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042c0a3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042c0a3 RET */
}
void fn_1042c0f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042c0f0u, 1u, 0x55ull, 0x0ull);
    {   /* 1042c0f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c0f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042c0f1 MOV EBP,ESP */
    s3_instruction(c, 0x1042c0f3u, 1u, 0x51ull, 0x0ull);
    {   /* 1042c0f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c0f4u, 2u, 0xbebull, 0x0ull);
    goto L_1042c101;  /* 1042c0f4 JMP 0x1042c101 */
L_1042c0f6: ;
    s3_instruction(c, 0x1042c0f6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1042c0f6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042c0f9u, 5u, 0x40005ull, 0x0ull);
    {   /* 1042c0f9 ADD EAX,0x400 */
        uint32_t a_ = c->r[0], b_ = 0x400u;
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
    s3_instruction(c, 0x1042c0feu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 1042c0fe MOV dword ptr [EBP + 0x8],EAX */
L_1042c101: ;
    s3_instruction(c, 0x1042c101u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042c101 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042c104u, 3u, 0xc4d3bull, 0x0ull);
    {   /* 1042c104 CMP ECX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042c107u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_1042c120; }  /* 1042c107 JE 0x1042c120 */
    s3_instruction(c, 0x1042c109u, 2u, 0xd233ull, 0x0ull);
    {   /* 1042c109 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042c10bu, 3u, 0xff5588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[2]));  /* 1042c10b MOV byte ptr [EBP + -0x1],DL */
    s3_instruction(c, 0x1042c10eu, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 1042c10e LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1042c111u, 1u, 0x50ull, 0x0ull);
    {   /* 1042c111 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c112u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042c112 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042c115u, 1u, 0x51ull, 0x0ull);
    {   /* 1042c115 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c116u, 5u, 0x1295e8ull, 0x0ull);
    {   /* 1042c116 CALL 0x1042d3b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042c11bu);
        CALL_FN(1042d3b0);
    }
    s3_verify_return(c, 0x1042c11bu);
    s3_instruction(c, 0x1042c11bu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042c11b ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1042c11eu, 2u, 0xd6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1042c0f6;  /* 1042c11e JMP 0x1042c0f6 */
L_1042c120: ;
    s3_instruction(c, 0x1042c120u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042c120 MOV ESP,EBP */
    s3_instruction(c, 0x1042c122u, 1u, 0x5dull, 0x0ull);
    {   /* 1042c122 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042c123u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042c123 RET */
}
void fn_1042c230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042c230u, 1u, 0x55ull, 0x0ull);
    {   /* 1042c230 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c231u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042c231 MOV EBP,ESP */
    s3_instruction(c, 0x1042c233u, 3u, 0xcec83ull, 0x0ull);
    {   /* 1042c233 SUB ESP,0xc */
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
    s3_instruction(c, 0x1042c236u, 2u, 0xc033ull, 0x0ull);
    {   /* 1042c236 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042c238u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1042c238 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1042c23bu, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1042c23b LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1042c23eu, 1u, 0x51ull, 0x0ull);
    {   /* 1042c23e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c23fu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1042c23f MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042c242u, 1u, 0x52ull, 0x0ull);
    {   /* 1042c242 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c243u, 1u, 0x51ull, 0x0ull);
    {   /* 1042c243 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c244u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1042c244 MOV ECX,ESP */
    s3_instruction(c, 0x1042c246u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 1042c246 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042c249u, 1u, 0x50ull, 0x0ull);
    {   /* 1042c249 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c24au, 5u, 0xffffc771e8ull, 0x0ull);
    {   /* 1042c24a CALL 0x104289c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042c24fu);
        recomp_call(c, 0x104289c0u);
    }
    s3_verify_return(c, 0x1042c24fu);
    s3_instruction(c, 0x1042c24fu, 1u, 0x51ull, 0x0ull);
    {   /* 1042c24f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c250u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1042c250 MOV ECX,ESP */
    s3_instruction(c, 0x1042c252u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 1042c252 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042c255u, 1u, 0x52ull, 0x0ull);
    {   /* 1042c255 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c256u, 5u, 0xffffc765e8ull, 0x0ull);
    {   /* 1042c256 CALL 0x104289c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042c25bu);
        recomp_call(c, 0x104289c0u);
    }
    s3_verify_return(c, 0x1042c25bu);
    s3_instruction(c, 0x1042c25bu, 5u, 0xfffffa20e8ull, 0x0ull);
    {   /* 1042c25b CALL 0x1042bc80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042c260u);
        recomp_call(c, 0x1042bc80u);
    }
    s3_verify_return(c, 0x1042c260u);
    s3_instruction(c, 0x1042c260u, 3u, 0x10c483ull, 0x0ull);
    {   /* 1042c260 ADD ESP,0x10 */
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
    s3_instruction(c, 0x1042c263u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042c263 MOV ESP,EBP */
    s3_instruction(c, 0x1042c265u, 1u, 0x5dull, 0x0ull);
    {   /* 1042c265 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042c266u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042c266 RET */
}
void fn_1042c2b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042c2b0u, 1u, 0x55ull, 0x0ull);
    {   /* 1042c2b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c2b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042c2b1 MOV EBP,ESP */
    s3_instruction(c, 0x1042c2b3u, 3u, 0xcec83ull, 0x0ull);
    {   /* 1042c2b3 SUB ESP,0xc */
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
    s3_instruction(c, 0x1042c2b6u, 2u, 0xc033ull, 0x0ull);
    {   /* 1042c2b6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042c2b8u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1042c2b8 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1042c2bbu, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1042c2bb LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1042c2beu, 1u, 0x51ull, 0x0ull);
    {   /* 1042c2be PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c2bfu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1042c2bf MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042c2c2u, 1u, 0x52ull, 0x0ull);
    {   /* 1042c2c2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c2c3u, 1u, 0x51ull, 0x0ull);
    {   /* 1042c2c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c2c4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1042c2c4 MOV ECX,ESP */
    s3_instruction(c, 0x1042c2c6u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 1042c2c6 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042c2c9u, 1u, 0x50ull, 0x0ull);
    {   /* 1042c2c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c2cau, 5u, 0xffffc761e8ull, 0x0ull);
    {   /* 1042c2ca CALL 0x10428a30 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042c2cfu);
        recomp_call(c, 0x10428a30u);
    }
    s3_verify_return(c, 0x1042c2cfu);
    s3_instruction(c, 0x1042c2cfu, 1u, 0x51ull, 0x0ull);
    {   /* 1042c2cf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c2d0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1042c2d0 MOV ECX,ESP */
    s3_instruction(c, 0x1042c2d2u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 1042c2d2 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042c2d5u, 1u, 0x52ull, 0x0ull);
    {   /* 1042c2d5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c2d6u, 5u, 0xffffc755e8ull, 0x0ull);
    {   /* 1042c2d6 CALL 0x10428a30 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042c2dbu);
        recomp_call(c, 0x10428a30u);
    }
    s3_verify_return(c, 0x1042c2dbu);
    s3_instruction(c, 0x1042c2dbu, 5u, 0xfffffa80e8ull, 0x0ull);
    {   /* 1042c2db CALL 0x1042bd60 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042c2e0u);
        recomp_call(c, 0x1042bd60u);
    }
    s3_verify_return(c, 0x1042c2e0u);
    s3_instruction(c, 0x1042c2e0u, 3u, 0x10c483ull, 0x0ull);
    {   /* 1042c2e0 ADD ESP,0x10 */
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
    s3_instruction(c, 0x1042c2e3u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042c2e3 MOV ESP,EBP */
    s3_instruction(c, 0x1042c2e5u, 1u, 0x5dull, 0x0ull);
    {   /* 1042c2e5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042c2e6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042c2e6 RET */
}
void fn_1042c2f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042c2f0u, 1u, 0x55ull, 0x0ull);
    {   /* 1042c2f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c2f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042c2f1 MOV EBP,ESP */
    s3_instruction(c, 0x1042c2f3u, 3u, 0xcec83ull, 0x0ull);
    {   /* 1042c2f3 SUB ESP,0xc */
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
    s3_instruction(c, 0x1042c2f6u, 2u, 0xc033ull, 0x0ull);
    {   /* 1042c2f6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042c2f8u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1042c2f8 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1042c2fbu, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1042c2fb LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1042c2feu, 1u, 0x51ull, 0x0ull);
    {   /* 1042c2fe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c2ffu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1042c2ff MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042c302u, 1u, 0x52ull, 0x0ull);
    {   /* 1042c302 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c303u, 1u, 0x51ull, 0x0ull);
    {   /* 1042c303 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c304u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1042c304 MOV ECX,ESP */
    s3_instruction(c, 0x1042c306u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 1042c306 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042c309u, 1u, 0x50ull, 0x0ull);
    {   /* 1042c309 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c30au, 5u, 0xffffc761e8ull, 0x0ull);
    {   /* 1042c30a CALL 0x10428a70 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042c30fu);
        CALL_FN(10428a70);
    }
    s3_verify_return(c, 0x1042c30fu);
    s3_instruction(c, 0x1042c30fu, 1u, 0x51ull, 0x0ull);
    {   /* 1042c30f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c310u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1042c310 MOV ECX,ESP */
    s3_instruction(c, 0x1042c312u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 1042c312 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042c315u, 1u, 0x52ull, 0x0ull);
    {   /* 1042c315 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c316u, 5u, 0xffffc755e8ull, 0x0ull);
    {   /* 1042c316 CALL 0x10428a70 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042c31bu);
        CALL_FN(10428a70);
    }
    s3_verify_return(c, 0x1042c31bu);
    s3_instruction(c, 0x1042c31bu, 5u, 0xfffffa90e8ull, 0x0ull);
    {   /* 1042c31b CALL 0x1042bdb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042c320u);
        CALL_FN(1042bdb0);
    }
    s3_verify_return(c, 0x1042c320u);
    s3_instruction(c, 0x1042c320u, 3u, 0x10c483ull, 0x0ull);
    {   /* 1042c320 ADD ESP,0x10 */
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
    s3_instruction(c, 0x1042c323u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042c323 MOV ESP,EBP */
    s3_instruction(c, 0x1042c325u, 1u, 0x5dull, 0x0ull);
    {   /* 1042c325 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042c326u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042c326 RET */
}
void fn_1042c570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042c570u, 1u, 0x55ull, 0x0ull);
    {   /* 1042c570 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c571u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042c571 MOV EBP,ESP */
    s3_instruction(c, 0x1042c573u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1042c573 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1042c576u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 1042c576 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x1042c579u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1042c579 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1042c57cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1042c57c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1042c57eu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1042c57e MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1042c581u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1042c581 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042c584u, 6u, 0x400ea81ull, 0x0ull);
    {   /* 1042c584 SUB EDX,0x400 */
        uint32_t a_ = c->r[2], b_ = 0x400u;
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
    s3_instruction(c, 0x1042c58au, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 1042c58a MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x1042c58du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1042c58d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042c590u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042c590 MOV ESP,EBP */
    s3_instruction(c, 0x1042c592u, 1u, 0x5dull, 0x0ull);
    {   /* 1042c592 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042c593u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042c593 RET */
}
void fn_1042c5a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042c5a0u, 1u, 0x55ull, 0x0ull);
    {   /* 1042c5a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c5a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042c5a1 MOV EBP,ESP */
    s3_instruction(c, 0x1042c5a3u, 1u, 0x51ull, 0x0ull);
    {   /* 1042c5a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c5a4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1042c5a4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1042c5a7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1042c5a7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042c5aau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1042c5aa MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1042c5acu, 6u, 0x400e981ull, 0x0ull);
    {   /* 1042c5ac SUB ECX,0x400 */
        uint32_t a_ = c->r[1], b_ = 0x400u;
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
    s3_instruction(c, 0x1042c5b2u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1042c5b2 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042c5b5u, 2u, 0xa89ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 1042c5b5 MOV dword ptr [EDX],ECX */
    s3_instruction(c, 0x1042c5b7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1042c5b7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042c5bau, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042c5ba MOV ESP,EBP */
    s3_instruction(c, 0x1042c5bcu, 1u, 0x5dull, 0x0ull);
    {   /* 1042c5bc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042c5bdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042c5bd RET */
}
void fn_1042c760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042c760u, 1u, 0x55ull, 0x0ull);
    {   /* 1042c760 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c761u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042c761 MOV EBP,ESP */
    s3_instruction(c, 0x1042c763u, 1u, 0x51ull, 0x0ull);
    {   /* 1042c763 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c764u, 2u, 0xc033ull, 0x0ull);
    {   /* 1042c764 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042c766u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1042c766 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1042c769u, 3u, 0xff458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffffu))) & 0xffu);  /* 1042c769 MOV AL,byte ptr [EBP + -0x1] */
    s3_instruction(c, 0x1042c76cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042c76c MOV ESP,EBP */
    s3_instruction(c, 0x1042c76eu, 1u, 0x5dull, 0x0ull);
    {   /* 1042c76e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042c76fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042c76f RET */
}
void fn_1042c960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042c960u, 1u, 0x55ull, 0x0ull);
    {   /* 1042c960 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c961u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042c961 MOV EBP,ESP */
    s3_instruction(c, 0x1042c963u, 2u, 0xff6aull, 0x0ull);
    {   /* 1042c963 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c965u, 5u, 0x1052cfb068ull, 0x0ull);
    {   /* 1042c965 PUSH 0x1052cfb0 */
        uint32_t v_ = 0x1052cfb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c96au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1042c96a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1042c970u, 1u, 0x50ull, 0x0ull);
    {   /* 1042c970 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c971u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1042c971 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1042c978u, 1u, 0x51ull, 0x0ull);
    {   /* 1042c978 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c979u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1042c979 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1042c97cu, 1u, 0x53ull, 0x0ull);
    {   /* 1042c97c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c97du, 1u, 0x56ull, 0x0ull);
    {   /* 1042c97d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c97eu, 1u, 0x57ull, 0x0ull);
    {   /* 1042c97e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c97fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 1042c97f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x1042c982u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 1042c982 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042c985u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 1042c985 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x1042c988u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1042c988 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1042c98fu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1042c98f MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042c992u, 3u, 0x8452bull, 0x0ull);
    {   /* 1042c992 SUB EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x1042c995u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 1042c995 CDQ */
    s3_instruction(c, 0x1042c996u, 5u, 0x2e8b9ull, 0x0ull);
    c->r[1] = 0x2e8u;  /* 1042c996 MOV ECX,0x2e8 */
    s3_instruction(c, 0x1042c99bu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x1042c99bu);  /* 1042c99b IDIV ECX */
    s3_instruction(c, 0x1042c99du, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 1042c99d MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1042c9a0u, 2u, 0x9ebull, 0x0ull);
    goto L_1042c9ab;  /* 1042c9a0 JMP 0x1042c9ab */
L_1042c9a2: ;
    s3_instruction(c, 0x1042c9a2u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1042c9a2 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1042c9a5u, 3u, 0x1ea83ull, 0x0ull);
    {   /* 1042c9a5 SUB EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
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
    s3_instruction(c, 0x1042c9a8u, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 1042c9a8 MOV dword ptr [EBP + -0x18],EDX */
L_1042c9ab: ;
    s3_instruction(c, 0x1042c9abu, 4u, 0xe87d83ull, 0x0ull);
    {   /* 1042c9ab CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x1042c9afu, 2u, 0x297eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_1042c9da; }  /* 1042c9af JLE 0x1042c9da */
    s3_instruction(c, 0x1042c9b1u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1042c9b1 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042c9b4u, 1u, 0x50ull, 0x0ull);
    {   /* 1042c9b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c9b5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1042c9b5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042c9b8u, 1u, 0x51ull, 0x0ull);
    {   /* 1042c9b8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c9b9u, 5u, 0x52e8ull, 0x0ull);
    {   /* 1042c9b9 CALL 0x1042ca10 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042c9beu);
        recomp_call(c, 0x1042ca10u);
    }
    s3_verify_return(c, 0x1042c9beu);
    s3_instruction(c, 0x1042c9beu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042c9be ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1042c9c1u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1042c9c1 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042c9c4u, 6u, 0x2e8c281ull, 0x0ull);
    {   /* 1042c9c4 ADD EDX,0x2e8 */
        uint32_t a_ = c->r[2], b_ = 0x2e8u;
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
    s3_instruction(c, 0x1042c9cau, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 1042c9ca MOV dword ptr [EBP + 0x8],EDX */
    s3_instruction(c, 0x1042c9cdu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1042c9cd MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042c9d0u, 5u, 0x2e805ull, 0x0ull);
    {   /* 1042c9d0 ADD EAX,0x2e8 */
        uint32_t a_ = c->r[0], b_ = 0x2e8u;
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
    s3_instruction(c, 0x1042c9d5u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 1042c9d5 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x1042c9d8u, 2u, 0xc8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1042c9a2;  /* 1042c9d8 JMP 0x1042c9a2 */
L_1042c9da: ;
    s3_instruction(c, 0x1042c9dau, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1042c9da MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042c9ddu, 2u, 0x19ebull, 0x0ull);
    TAIL_FN(1042c9f8); return;  /* 1042c9dd JMP 0x1042c9f8 */
}
void fn_1042c9f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042c9f8u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1042c9f8 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1042c9ffu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1042c9ff MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042ca02u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1042ca02 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1042ca09u, 1u, 0x5full, 0x0ull);
    {   /* 1042ca09 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1042ca0au, 1u, 0x5eull, 0x0ull);
    {   /* 1042ca0a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1042ca0bu, 1u, 0x5bull, 0x0ull);
    {   /* 1042ca0b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1042ca0cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042ca0c MOV ESP,EBP */
    s3_instruction(c, 0x1042ca0eu, 1u, 0x5dull, 0x0ull);
    {   /* 1042ca0e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042ca0fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042ca0f RET */
}
void fn_1042cb00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042cb00u, 1u, 0x55ull, 0x0ull);
    {   /* 1042cb00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cb01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042cb01 MOV EBP,ESP */
    s3_instruction(c, 0x1042cb03u, 1u, 0x51ull, 0x0ull);
    {   /* 1042cb03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cb04u, 2u, 0x6aull, 0x0ull);
    {   /* 1042cb04 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cb06u, 2u, 0x6aull, 0x0ull);
    {   /* 1042cb06 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cb08u, 5u, 0xd33e8ull, 0x0ull);
    {   /* 1042cb08 CALL 0x1042d840 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042cb0du);
        CALL_FN(1042d840);
    }
    s3_verify_return(c, 0x1042cb0du);
    s3_instruction(c, 0x1042cb0du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042cb0d ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1042cb10u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1042cb10 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1042cb13u, 5u, 0xa48e8ull, 0x0ull);
    {   /* 1042cb13 CALL 0x1042d560 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042cb18u);
        CALL_FN(1042d560);
    }
    s3_verify_return(c, 0x1042cb18u);
    s3_instruction(c, 0x1042cb18u, 3u, 0xfe4588ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffeu), (uint8_t)((uint8_t)c->r[0]));  /* 1042cb18 MOV byte ptr [EBP + -0x2],AL */
    s3_instruction(c, 0x1042cb1bu, 3u, 0xfe458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffeu);  /* 1042cb1b LEA EAX,dword ptr [EBP + -0x2] */
    s3_instruction(c, 0x1042cb1eu, 1u, 0x50ull, 0x0ull);
    {   /* 1042cb1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cb1fu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 1042cb1f MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042cb22u, 1u, 0x51ull, 0x0ull);
    {   /* 1042cb22 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cb23u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1042cb23 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042cb26u, 1u, 0x52ull, 0x0ull);
    {   /* 1042cb26 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cb27u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1042cb27 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042cb2au, 1u, 0x50ull, 0x0ull);
    {   /* 1042cb2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cb2bu, 5u, 0xffffaa00e8ull, 0x0ull);
    {   /* 1042cb2b CALL 0x10427530 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042cb30u);
        CALL_FN(10427530);
    }
    s3_verify_return(c, 0x1042cb30u);
    s3_instruction(c, 0x1042cb30u, 3u, 0x10c483ull, 0x0ull);
    {   /* 1042cb30 ADD ESP,0x10 */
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
    s3_instruction(c, 0x1042cb33u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042cb33 MOV ESP,EBP */
    s3_instruction(c, 0x1042cb35u, 1u, 0x5dull, 0x0ull);
    {   /* 1042cb35 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042cb36u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042cb36 RET */
}
void fn_1042cde0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042cde0u, 1u, 0x55ull, 0x0ull);
    {   /* 1042cde0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cde1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042cde1 MOV EBP,ESP */
    s3_instruction(c, 0x1042cde3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1042cde3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cde5u, 5u, 0x1052d01068ull, 0x0ull);
    {   /* 1042cde5 PUSH 0x1052d010 */
        uint32_t v_ = 0x1052d010u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cdeau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1042cdea MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1042cdf0u, 1u, 0x50ull, 0x0ull);
    {   /* 1042cdf0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cdf1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1042cdf1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1042cdf8u, 1u, 0x51ull, 0x0ull);
    {   /* 1042cdf8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cdf9u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1042cdf9 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1042cdfcu, 1u, 0x53ull, 0x0ull);
    {   /* 1042cdfc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cdfdu, 1u, 0x56ull, 0x0ull);
    {   /* 1042cdfd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cdfeu, 1u, 0x57ull, 0x0ull);
    {   /* 1042cdfe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cdffu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 1042cdff MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x1042ce02u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 1042ce02 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042ce05u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 1042ce05 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x1042ce08u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1042ce08 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1042ce0fu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1042ce0f MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042ce12u, 3u, 0x8452bull, 0x0ull);
    {   /* 1042ce12 SUB EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x1042ce15u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 1042ce15 CDQ */
    s3_instruction(c, 0x1042ce16u, 5u, 0x128b9ull, 0x0ull);
    c->r[1] = 0x128u;  /* 1042ce16 MOV ECX,0x128 */
    s3_instruction(c, 0x1042ce1bu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x1042ce1bu);  /* 1042ce1b IDIV ECX */
    s3_instruction(c, 0x1042ce1du, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 1042ce1d MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1042ce20u, 2u, 0x9ebull, 0x0ull);
    goto L_1042ce2b;  /* 1042ce20 JMP 0x1042ce2b */
L_1042ce22: ;
    s3_instruction(c, 0x1042ce22u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1042ce22 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1042ce25u, 3u, 0x1ea83ull, 0x0ull);
    {   /* 1042ce25 SUB EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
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
    s3_instruction(c, 0x1042ce28u, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 1042ce28 MOV dword ptr [EBP + -0x18],EDX */
L_1042ce2b: ;
    s3_instruction(c, 0x1042ce2bu, 4u, 0xe87d83ull, 0x0ull);
    {   /* 1042ce2b CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x1042ce2fu, 2u, 0x297eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_1042ce5a; }  /* 1042ce2f JLE 0x1042ce5a */
    s3_instruction(c, 0x1042ce31u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1042ce31 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042ce34u, 1u, 0x50ull, 0x0ull);
    {   /* 1042ce34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042ce35u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1042ce35 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042ce38u, 1u, 0x51ull, 0x0ull);
    {   /* 1042ce38 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042ce39u, 5u, 0x52e8ull, 0x0ull);
    {   /* 1042ce39 CALL 0x1042ce90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042ce3eu);
        recomp_call(c, 0x1042ce90u);
    }
    s3_verify_return(c, 0x1042ce3eu);
    s3_instruction(c, 0x1042ce3eu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042ce3e ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1042ce41u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1042ce41 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042ce44u, 6u, 0x128c281ull, 0x0ull);
    {   /* 1042ce44 ADD EDX,0x128 */
        uint32_t a_ = c->r[2], b_ = 0x128u;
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
    s3_instruction(c, 0x1042ce4au, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 1042ce4a MOV dword ptr [EBP + 0x8],EDX */
    s3_instruction(c, 0x1042ce4du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1042ce4d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042ce50u, 5u, 0x12805ull, 0x0ull);
    {   /* 1042ce50 ADD EAX,0x128 */
        uint32_t a_ = c->r[0], b_ = 0x128u;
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
    s3_instruction(c, 0x1042ce55u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 1042ce55 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x1042ce58u, 2u, 0xc8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1042ce22;  /* 1042ce58 JMP 0x1042ce22 */
L_1042ce5a: ;
    s3_instruction(c, 0x1042ce5au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1042ce5a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042ce5du, 2u, 0x19ebull, 0x0ull);
    TAIL_FN(1042ce78); return;  /* 1042ce5d JMP 0x1042ce78 */
}
void fn_1042ce78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042ce78u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1042ce78 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1042ce7fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1042ce7f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042ce82u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1042ce82 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1042ce89u, 1u, 0x5full, 0x0ull);
    {   /* 1042ce89 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1042ce8au, 1u, 0x5eull, 0x0ull);
    {   /* 1042ce8a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1042ce8bu, 1u, 0x5bull, 0x0ull);
    {   /* 1042ce8b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1042ce8cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042ce8c MOV ESP,EBP */
    s3_instruction(c, 0x1042ce8eu, 1u, 0x5dull, 0x0ull);
    {   /* 1042ce8e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042ce8fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042ce8f RET */
}
void fn_1042cf20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042cf20u, 1u, 0x55ull, 0x0ull);
    {   /* 1042cf20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cf21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042cf21 MOV EBP,ESP */
    s3_instruction(c, 0x1042cf23u, 2u, 0xff6aull, 0x0ull);
    {   /* 1042cf23 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cf25u, 5u, 0x1052d02068ull, 0x0ull);
    {   /* 1042cf25 PUSH 0x1052d020 */
        uint32_t v_ = 0x1052d020u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cf2au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1042cf2a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1042cf30u, 1u, 0x50ull, 0x0ull);
    {   /* 1042cf30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cf31u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1042cf31 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1042cf38u, 1u, 0x51ull, 0x0ull);
    {   /* 1042cf38 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cf39u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1042cf39 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1042cf3cu, 1u, 0x53ull, 0x0ull);
    {   /* 1042cf3c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cf3du, 1u, 0x56ull, 0x0ull);
    {   /* 1042cf3d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cf3eu, 1u, 0x57ull, 0x0ull);
    {   /* 1042cf3e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cf3fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 1042cf3f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x1042cf42u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 1042cf42 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042cf45u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 1042cf45 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x1042cf48u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1042cf48 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1042cf4fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1042cf4f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042cf52u, 3u, 0x84d2bull, 0x0ull);
    {   /* 1042cf52 SUB ECX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x1042cf55u, 3u, 0xaf9c1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0xau);  /* 1042cf55 SAR ECX,0xa */
    s3_instruction(c, 0x1042cf58u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 1042cf58 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x1042cf5bu, 2u, 0x9ebull, 0x0ull);
    goto L_1042cf66;  /* 1042cf5b JMP 0x1042cf66 */
L_1042cf5d: ;
    s3_instruction(c, 0x1042cf5du, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1042cf5d MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1042cf60u, 3u, 0x1ea83ull, 0x0ull);
    {   /* 1042cf60 SUB EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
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
    s3_instruction(c, 0x1042cf63u, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 1042cf63 MOV dword ptr [EBP + -0x18],EDX */
L_1042cf66: ;
    s3_instruction(c, 0x1042cf66u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 1042cf66 CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x1042cf6au, 2u, 0x297eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_1042cf95; }  /* 1042cf6a JLE 0x1042cf95 */
    s3_instruction(c, 0x1042cf6cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1042cf6c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042cf6fu, 1u, 0x50ull, 0x0ull);
    {   /* 1042cf6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cf70u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1042cf70 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042cf73u, 1u, 0x51ull, 0x0ull);
    {   /* 1042cf73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cf74u, 5u, 0xb7e8ull, 0x0ull);
    {   /* 1042cf74 CALL 0x1042d030 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042cf79u);
        CALL_FN(1042d030);
    }
    s3_verify_return(c, 0x1042cf79u);
    s3_instruction(c, 0x1042cf79u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042cf79 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1042cf7cu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1042cf7c MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042cf7fu, 6u, 0x400c281ull, 0x0ull);
    {   /* 1042cf7f ADD EDX,0x400 */
        uint32_t a_ = c->r[2], b_ = 0x400u;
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
    s3_instruction(c, 0x1042cf85u, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 1042cf85 MOV dword ptr [EBP + 0x8],EDX */
    s3_instruction(c, 0x1042cf88u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1042cf88 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042cf8bu, 5u, 0x40005ull, 0x0ull);
    {   /* 1042cf8b ADD EAX,0x400 */
        uint32_t a_ = c->r[0], b_ = 0x400u;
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
    s3_instruction(c, 0x1042cf90u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 1042cf90 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x1042cf93u, 2u, 0xc8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1042cf5d;  /* 1042cf93 JMP 0x1042cf5d */
L_1042cf95: ;
    s3_instruction(c, 0x1042cf95u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1042cf95 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042cf98u, 2u, 0x19ebull, 0x0ull);
    TAIL_FN(1042cfb3); return;  /* 1042cf98 JMP 0x1042cfb3 */
}
void fn_1042cfb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042cfb3u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1042cfb3 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1042cfbau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1042cfba MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042cfbdu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1042cfbd MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1042cfc4u, 1u, 0x5full, 0x0ull);
    {   /* 1042cfc4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1042cfc5u, 1u, 0x5eull, 0x0ull);
    {   /* 1042cfc5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1042cfc6u, 1u, 0x5bull, 0x0ull);
    {   /* 1042cfc6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1042cfc7u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042cfc7 MOV ESP,EBP */
    s3_instruction(c, 0x1042cfc9u, 1u, 0x5dull, 0x0ull);
    {   /* 1042cfc9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042cfcau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042cfca RET */
}
void fn_1042d030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042d030u, 1u, 0x55ull, 0x0ull);
    {   /* 1042d030 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042d031u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042d031 MOV EBP,ESP */
    s3_instruction(c, 0x1042d033u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1042d033 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1042d036u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1042d036 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042d039u, 1u, 0x50ull, 0x0ull);
    {   /* 1042d039 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042d03au, 5u, 0x40068ull, 0x0ull);
    {   /* 1042d03a PUSH 0x400 */
        uint32_t v_ = 0x400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042d03fu, 5u, 0xfffd7eace8ull, 0x0ull);
    {   /* 1042d03f CALL 0x10404ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042d044u);
        recomp_call(c, 0x10404ef0u);
    }
    s3_verify_return(c, 0x1042d044u);
    s3_instruction(c, 0x1042d044u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042d044 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1042d047u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 1042d047 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x1042d04au, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 1042d04a CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x1042d04eu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_1042d061; }  /* 1042d04e JE 0x1042d061 */
    s3_instruction(c, 0x1042d050u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1042d050 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042d053u, 1u, 0x51ull, 0x0ull);
    {   /* 1042d053 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042d054u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1042d054 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042d057u, 5u, 0xffffadd4e8ull, 0x0ull);
    {   /* 1042d057 CALL 0x10427e30 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042d05cu);
        CALL_FN(10427e30);
    }
    s3_verify_return(c, 0x1042d05cu);
    s3_instruction(c, 0x1042d05cu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 1042d05c MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x1042d05fu, 2u, 0x7ebull, 0x0ull);
    goto L_1042d068;  /* 1042d05f JMP 0x1042d068 */
L_1042d061: ;
    s3_instruction(c, 0x1042d061u, 7u, 0xf845c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x0u));  /* 1042d061 MOV dword ptr [EBP + -0x8],0x0 */
L_1042d068: ;
    s3_instruction(c, 0x1042d068u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042d068 MOV ESP,EBP */
    s3_instruction(c, 0x1042d06au, 1u, 0x5dull, 0x0ull);
    {   /* 1042d06a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042d06bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042d06b RET */
}
void fn_1042d210(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042d210u, 1u, 0x55ull, 0x0ull);
    {   /* 1042d210 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042d211u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042d211 MOV EBP,ESP */
    s3_instruction(c, 0x1042d213u, 1u, 0x51ull, 0x0ull);
    {   /* 1042d213 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042d214u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1042d214 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1042d217u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1042d217 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042d21au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1042d21a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042d21du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 1042d21d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x1042d21fu, 3u, 0x4412bull, 0x0ull);
    {   /* 1042d21f SUB EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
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
    s3_instruction(c, 0x1042d222u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 1042d222 NEG EAX */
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
    s3_instruction(c, 0x1042d224u, 2u, 0xc01bull, 0x0ull);
    {   /* 1042d224 SBB EAX,EAX */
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
    s3_instruction(c, 0x1042d226u, 1u, 0x40ull, 0x0ull);
    {   /* 1042d226 INC EAX */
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
    s3_instruction(c, 0x1042d227u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042d227 MOV ESP,EBP */
    s3_instruction(c, 0x1042d229u, 1u, 0x5dull, 0x0ull);
    {   /* 1042d229 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042d22au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042d22a RET */
}
void fn_1042d390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042d390u, 1u, 0x55ull, 0x0ull);
    {   /* 1042d390 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042d391u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042d391 MOV EBP,ESP */
    s3_instruction(c, 0x1042d393u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1042d393 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042d396u, 1u, 0x50ull, 0x0ull);
    {   /* 1042d396 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042d397u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042d397 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042d39au, 1u, 0x51ull, 0x0ull);
    {   /* 1042d39a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042d39bu, 5u, 0x700e8ull, 0x0ull);
    {   /* 1042d39b CALL 0x1042daa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042d3a0u);
        CALL_FN(1042daa0);
    }
    s3_verify_return(c, 0x1042d3a0u);
    s3_instruction(c, 0x1042d3a0u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042d3a0 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1042d3a3u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 1042d3a3 MOVZX EAX,AL */
    s3_instruction(c, 0x1042d3a6u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 1042d3a6 NEG EAX */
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
    s3_instruction(c, 0x1042d3a8u, 2u, 0xc01bull, 0x0ull);
    {   /* 1042d3a8 SBB EAX,EAX */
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
    s3_instruction(c, 0x1042d3aau, 1u, 0x40ull, 0x0ull);
    {   /* 1042d3aa INC EAX */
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
    s3_instruction(c, 0x1042d3abu, 1u, 0x5dull, 0x0ull);
    {   /* 1042d3ab POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042d3acu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042d3ac RET */
}
void fn_1042d3b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042d3b0u, 1u, 0x55ull, 0x0ull);
    {   /* 1042d3b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042d3b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042d3b1 MOV EBP,ESP */
    s3_instruction(c, 0x1042d3b3u, 2u, 0x6aull, 0x0ull);
    {   /* 1042d3b3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042d3b5u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1042d3b5 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042d3b8u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 1042d3b8 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x1042d3bau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042d3ba MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042d3bdu, 2u, 0x12ffull, 0x0ull);
    {   /* 1042d3bd CALL dword ptr [EDX] */
        uint32_t t_ = rd32(c->r[2]);
        c->r[4] -= 4; wr32(c->r[4], 0x1042d3bfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1042d3bfu);
    s3_instruction(c, 0x1042d3bfu, 1u, 0x5dull, 0x0ull);
    {   /* 1042d3bf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042d3c0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042d3c0 RET */
}
void fn_1042d560(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042d560u, 1u, 0x55ull, 0x0ull);
    {   /* 1042d560 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042d561u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042d561 MOV EBP,ESP */
    s3_instruction(c, 0x1042d563u, 1u, 0x51ull, 0x0ull);
    {   /* 1042d563 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042d564u, 2u, 0xc033ull, 0x0ull);
    {   /* 1042d564 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042d566u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1042d566 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1042d569u, 3u, 0xff458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffffu))) & 0xffu);  /* 1042d569 MOV AL,byte ptr [EBP + -0x1] */
    s3_instruction(c, 0x1042d56cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042d56c MOV ESP,EBP */
    s3_instruction(c, 0x1042d56eu, 1u, 0x5dull, 0x0ull);
    {   /* 1042d56e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042d56fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042d56f RET */
}
void fn_1042d840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042d840u, 1u, 0x55ull, 0x0ull);
    {   /* 1042d840 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042d841u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042d841 MOV EBP,ESP */
    s3_instruction(c, 0x1042d843u, 1u, 0x51ull, 0x0ull);
    {   /* 1042d843 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042d844u, 2u, 0xc033ull, 0x0ull);
    {   /* 1042d844 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042d846u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1042d846 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1042d849u, 3u, 0xff458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffffu))) & 0xffu);  /* 1042d849 MOV AL,byte ptr [EBP + -0x1] */
    s3_instruction(c, 0x1042d84cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042d84c MOV ESP,EBP */
    s3_instruction(c, 0x1042d84eu, 1u, 0x5dull, 0x0ull);
    {   /* 1042d84e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042d84fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042d84f RET */
}
void fn_1042daa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042daa0u, 1u, 0x55ull, 0x0ull);
    {   /* 1042daa0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042daa1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042daa1 MOV EBP,ESP */
    s3_instruction(c, 0x1042daa3u, 1u, 0x53ull, 0x0ull);
    {   /* 1042daa3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042daa4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042daa4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042daa7u, 5u, 0x2d4e8ull, 0x0ull);
    {   /* 1042daa7 CALL 0x1042dd80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042daacu);
        CALL_FN(1042dd80);
    }
    s3_verify_return(c, 0x1042daacu);
    s3_instruction(c, 0x1042daacu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 1042daac MOV EBX,EAX */
    s3_instruction(c, 0x1042daaeu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1042daae MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042dab1u, 5u, 0x2cae8ull, 0x0ull);
    {   /* 1042dab1 CALL 0x1042dd80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042dab6u);
        CALL_FN(1042dd80);
    }
    s3_verify_return(c, 0x1042dab6u);
    s3_instruction(c, 0x1042dab6u, 2u, 0xd82bull, 0x0ull);
    {   /* 1042dab6 SUB EBX,EAX */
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
    s3_instruction(c, 0x1042dab8u, 2u, 0xdbf7ull, 0x0ull);
    {   /* 1042dab8 NEG EBX */
        uint32_t b_ = c->r[3], a_ = 0u;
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
    s3_instruction(c, 0x1042dabau, 2u, 0xdb1bull, 0x0ull);
    {   /* 1042daba SBB EBX,EBX */
        uint32_t a_ = c->r[3], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042dabcu, 1u, 0x43ull, 0x0ull);
    {   /* 1042dabc INC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042dabdu, 2u, 0xc38aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((uint8_t)c->r[3]) & 0xffu);  /* 1042dabd MOV AL,BL */
    s3_instruction(c, 0x1042dabfu, 1u, 0x5bull, 0x0ull);
    {   /* 1042dabf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1042dac0u, 1u, 0x5dull, 0x0ull);
    {   /* 1042dac0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042dac1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042dac1 RET */
}
void fn_1042dd80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042dd80u, 1u, 0x55ull, 0x0ull);
    {   /* 1042dd80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042dd81u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042dd81 MOV EBP,ESP */
    s3_instruction(c, 0x1042dd83u, 1u, 0x51ull, 0x0ull);
    {   /* 1042dd83 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042dd84u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1042dd84 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1042dd87u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1042dd87 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042dd8au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 1042dd8a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x1042dd8cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042dd8c MOV ESP,EBP */
    s3_instruction(c, 0x1042dd8eu, 1u, 0x5dull, 0x0ull);
    {   /* 1042dd8e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042dd8fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042dd8f RET */
}
