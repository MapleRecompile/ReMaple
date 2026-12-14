#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_10439be0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10439be0u, 1u, 0x55ull, 0x0ull);
    {   /* 10439be0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10439be1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10439be1 MOV EBP,ESP */
    s3_instruction(c, 0x10439be3u, 1u, 0x51ull, 0x0ull);
    {   /* 10439be3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10439be4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10439be4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10439be7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10439be7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10439beau, 3u, 0x3883ull, 0x0ull);
    {   /* 10439bea CMP dword ptr [EAX],0x0 */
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
    s3_instruction(c, 0x10439bedu, 2u, 0x4d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10439c3c; }  /* 10439bed JE 0x10439c3c */
    s3_instruction(c, 0x10439befu, 2u, 0x26aull, 0x0ull);
    {   /* 10439bef PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10439bf1u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10439bf1 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10439bf4u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 10439bf4 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x10439bf6u, 5u, 0xfffffbf5e8ull, 0x0ull);
    {   /* 10439bf6 CALL 0x104397f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10439bfbu);
        recomp_call(c, 0x104397f0u);
    }
    s3_verify_return(c, 0x10439bfbu);
    s3_instruction(c, 0x10439bfbu, 2u, 0xc085ull, 0x0ull);
    {   /* 10439bfb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10439bfdu, 2u, 0x3d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10439c3c; }  /* 10439bfd JE 0x10439c3c */
    s3_instruction(c, 0x10439bffu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10439bff MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10439c02u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10439c02 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10439c04u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10439c04 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10439c07u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 10439c07 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x10439c09u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 10439c09 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x10439c0bu, 3u, 0x104a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x10u));  /* 10439c0b MOV ECX,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x10439c0eu, 4u, 0x8558b66ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[5] + 0x8u))) & 0xffffu);  /* 10439c0e MOV DX,word ptr [EBP + 0x8] */
    s3_instruction(c, 0x10439c12u, 4u, 0x8148966ull, 0x0ull);
    wr16((c->r[0] + c->r[1]), (uint16_t)((uint16_t)c->r[2]));  /* 10439c12 MOV word ptr [EAX + ECX*0x1],DX */
    s3_instruction(c, 0x10439c16u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10439c16 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10439c19u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10439c19 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10439c1bu, 3u, 0x10518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 10439c1b MOV EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x10439c1eu, 3u, 0x2c283ull, 0x0ull);
    {   /* 10439c1e ADD EDX,0x2 */
        uint32_t a_ = c->r[2], b_ = 0x2u;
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
    s3_instruction(c, 0x10439c21u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10439c21 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10439c24u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10439c24 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10439c26u, 3u, 0x105189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[2]));  /* 10439c26 MOV dword ptr [ECX + 0x10],EDX */
    s3_instruction(c, 0x10439c29u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10439c29 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10439c2cu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10439c2c MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10439c2eu, 3u, 0x8488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 10439c2e MOV ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x10439c31u, 3u, 0x2c183ull, 0x0ull);
    {   /* 10439c31 ADD ECX,0x2 */
        uint32_t a_ = c->r[1], b_ = 0x2u;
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
    s3_instruction(c, 0x10439c34u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10439c34 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10439c37u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10439c37 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10439c39u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 10439c39 MOV dword ptr [EAX + 0x8],ECX */
L_10439c3c: ;
    s3_instruction(c, 0x10439c3cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10439c3c MOV ESP,EBP */
    s3_instruction(c, 0x10439c3eu, 1u, 0x5dull, 0x0ull);
    {   /* 10439c3e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10439c3fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10439c3f RET 0x4 */
}
