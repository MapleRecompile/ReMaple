#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_104048c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104048c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104048c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104048c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104048c1 MOV EBP,ESP */
    s3_instruction(c, 0x104048c3u, 1u, 0x51ull, 0x0ull);
    {   /* 104048c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104048c4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104048c4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104048c7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104048c7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104048cau, 5u, 0xffffed51e8ull, 0x0ull);
    {   /* 104048ca CALL 0x10403620 */
        c->r[4] -= 4; wr32(c->r[4], 0x104048cfu);
        recomp_call(c, 0x10403620u);
    }
    s3_verify_return(c, 0x104048cfu);
    s3_instruction(c, 0x104048cfu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104048cf MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104048d2u, 3u, 0x1e083ull, 0x0ull);
    {   /* 104048d2 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104048d5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104048e3; }  /* 104048d5 JE 0x104048e3 */
    s3_instruction(c, 0x104048d7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104048d7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104048dau, 1u, 0x51ull, 0x0ull);
    {   /* 104048da PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104048dbu, 5u, 0x112ae6e8ull, 0x0ull);
    {   /* 104048db CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x104048e0u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x104048e0u);
    s3_instruction(c, 0x104048e0u, 3u, 0x4c483ull, 0x0ull);
    {   /* 104048e0 ADD ESP,0x4 */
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
L_104048e3: ;
    s3_instruction(c, 0x104048e3u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104048e3 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104048e6u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104048e6 MOV ESP,EBP */
    s3_instruction(c, 0x104048e8u, 1u, 0x5dull, 0x0ull);
    {   /* 104048e8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104048e9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104048e9 RET 0x4 */
}
void fn_1042db00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042db00u, 1u, 0x55ull, 0x0ull);
    {   /* 1042db00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042db01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042db01 MOV EBP,ESP */
    s3_instruction(c, 0x1042db03u, 1u, 0x53ull, 0x0ull);
    {   /* 1042db03 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042db04u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042db04 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042db07u, 5u, 0x294e8ull, 0x0ull);
    {   /* 1042db07 CALL 0x1042dda0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042db0cu);
        recomp_call(c, 0x1042dda0u);
    }
    s3_verify_return(c, 0x1042db0cu);
    s3_instruction(c, 0x1042db0cu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 1042db0c MOV EBX,EAX */
    s3_instruction(c, 0x1042db0eu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1042db0e MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042db11u, 5u, 0x28ae8ull, 0x0ull);
    {   /* 1042db11 CALL 0x1042dda0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042db16u);
        recomp_call(c, 0x1042dda0u);
    }
    s3_verify_return(c, 0x1042db16u);
    s3_instruction(c, 0x1042db16u, 2u, 0xd82bull, 0x0ull);
    {   /* 1042db16 SUB EBX,EAX */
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
    s3_instruction(c, 0x1042db18u, 2u, 0xdbf7ull, 0x0ull);
    {   /* 1042db18 NEG EBX */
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
    s3_instruction(c, 0x1042db1au, 2u, 0xdb1bull, 0x0ull);
    {   /* 1042db1a SBB EBX,EBX */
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
    s3_instruction(c, 0x1042db1cu, 1u, 0x43ull, 0x0ull);
    {   /* 1042db1c INC EBX */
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
    s3_instruction(c, 0x1042db1du, 2u, 0xc38aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((uint8_t)c->r[3]) & 0xffu);  /* 1042db1d MOV AL,BL */
    s3_instruction(c, 0x1042db1fu, 1u, 0x5bull, 0x0ull);
    {   /* 1042db1f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1042db20u, 1u, 0x5dull, 0x0ull);
    {   /* 1042db20 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042db21u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042db21 RET */
}
void fn_1044e1d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1044e1d0u, 1u, 0x55ull, 0x0ull);
    {   /* 1044e1d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044e1d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1044e1d1 MOV EBP,ESP */
    s3_instruction(c, 0x1044e1d3u, 1u, 0x5dull, 0x0ull);
    {   /* 1044e1d3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1044e1d4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1044e1d4 RET */
}
void fn_10464580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10464580u, 1u, 0x55ull, 0x0ull);
    {   /* 10464580 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464581u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10464581 MOV EBP,ESP */
    s3_instruction(c, 0x10464583u, 1u, 0x51ull, 0x0ull);
    {   /* 10464583 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464584u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10464584 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10464587u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10464587 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046458au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 1046458a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x1046458cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046458c MOV ESP,EBP */
    s3_instruction(c, 0x1046458eu, 1u, 0x5dull, 0x0ull);
    {   /* 1046458e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046458fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046458f RET */
}
void fn_1049ed10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049ed10u, 1u, 0x55ull, 0x0ull);
    {   /* 1049ed10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049ed11u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049ed11 MOV EBP,ESP */
    s3_instruction(c, 0x1049ed13u, 1u, 0x53ull, 0x0ull);
    {   /* 1049ed13 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049ed14u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049ed14 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049ed17u, 5u, 0x114e8ull, 0x0ull);
    {   /* 1049ed17 CALL 0x1049ee30 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049ed1cu);
        recomp_call(c, 0x1049ee30u);
    }
    s3_verify_return(c, 0x1049ed1cu);
    s3_instruction(c, 0x1049ed1cu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 1049ed1c MOV EBX,EAX */
    s3_instruction(c, 0x1049ed1eu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1049ed1e MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1049ed21u, 5u, 0x10ae8ull, 0x0ull);
    {   /* 1049ed21 CALL 0x1049ee30 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049ed26u);
        recomp_call(c, 0x1049ee30u);
    }
    s3_verify_return(c, 0x1049ed26u);
    s3_instruction(c, 0x1049ed26u, 2u, 0xd82bull, 0x0ull);
    {   /* 1049ed26 SUB EBX,EAX */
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
    s3_instruction(c, 0x1049ed28u, 2u, 0xdbf7ull, 0x0ull);
    {   /* 1049ed28 NEG EBX */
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
    s3_instruction(c, 0x1049ed2au, 2u, 0xdb1bull, 0x0ull);
    {   /* 1049ed2a SBB EBX,EBX */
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
    s3_instruction(c, 0x1049ed2cu, 1u, 0x43ull, 0x0ull);
    {   /* 1049ed2c INC EBX */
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
    s3_instruction(c, 0x1049ed2du, 2u, 0xc38aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((uint8_t)c->r[3]) & 0xffu);  /* 1049ed2d MOV AL,BL */
    s3_instruction(c, 0x1049ed2fu, 1u, 0x5bull, 0x0ull);
    {   /* 1049ed2f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1049ed30u, 1u, 0x5dull, 0x0ull);
    {   /* 1049ed30 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049ed31u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049ed31 RET */
}
void fn_1049ee40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049ee40u, 1u, 0x55ull, 0x0ull);
    {   /* 1049ee40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049ee41u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049ee41 MOV EBP,ESP */
    s3_instruction(c, 0x1049ee43u, 1u, 0x51ull, 0x0ull);
    {   /* 1049ee43 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049ee44u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1049ee44 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1049ee47u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1049ee47 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049ee4au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 1049ee4a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x1049ee4cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049ee4c MOV ESP,EBP */
    s3_instruction(c, 0x1049ee4eu, 1u, 0x5dull, 0x0ull);
    {   /* 1049ee4e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049ee4fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049ee4f RET */
}
void fn_1049ee50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049ee50u, 1u, 0x55ull, 0x0ull);
    {   /* 1049ee50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049ee51u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049ee51 MOV EBP,ESP */
    s3_instruction(c, 0x1049ee53u, 1u, 0x51ull, 0x0ull);
    {   /* 1049ee53 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049ee54u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1049ee54 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1049ee57u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1049ee57 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049ee5au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 1049ee5a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x1049ee5cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049ee5c MOV ESP,EBP */
    s3_instruction(c, 0x1049ee5eu, 1u, 0x5dull, 0x0ull);
    {   /* 1049ee5e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049ee5fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049ee5f RET */
}
void fn_1049ee60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049ee60u, 1u, 0x55ull, 0x0ull);
    {   /* 1049ee60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049ee61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049ee61 MOV EBP,ESP */
    s3_instruction(c, 0x1049ee63u, 1u, 0x51ull, 0x0ull);
    {   /* 1049ee63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049ee64u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1049ee64 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1049ee67u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1049ee67 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049ee6au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 1049ee6a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x1049ee6cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049ee6c MOV ESP,EBP */
    s3_instruction(c, 0x1049ee6eu, 1u, 0x5dull, 0x0ull);
    {   /* 1049ee6e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049ee6fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049ee6f RET */
}
