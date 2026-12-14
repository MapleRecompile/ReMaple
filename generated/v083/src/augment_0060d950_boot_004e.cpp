#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004e01f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e01f6u, 1u, 0x56ull, 0x0ull);
    {   /* 004e01f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e01f7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e01f7 MOV ESI,ECX */
    s3_instruction(c, 0x004e01f9u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004e01f9 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004e01fbu, 3u, 0x2050ffull, 0x0ull);
    {   /* 004e01fb CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4e01feu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004e01feu);
    s3_instruction(c, 0x004e01feu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 004e01fe MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x004e0202u, 2u, 0xc13bull, 0x0ull);
    {   /* 004e0202 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e0204u, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e022e; }  /* 004e0204 JE 0x4e022e */
    s3_instruction(c, 0x004e0206u, 2u, 0xc985ull, 0x0ull);
    {   /* 004e0206 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e0208u, 3u, 0x284e89ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[1]));  /* 004e0208 MOV dword ptr [ESI + 0x28],ECX */
    s3_instruction(c, 0x004e020bu, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e0226; }  /* 004e020b JNE 0x4e0226 */
    s3_instruction(c, 0x004e020du, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 004e020d LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004e0210u, 5u, 0xfffffeece8ull, 0x0ull);
    {   /* 004e0210 CALL 0x4e0101 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e0215u);
        recomp_call(c, 0x4e0101u);
    }
    s3_verify_return(c, 0x004e0215u);
    s3_instruction(c, 0x004e0215u, 2u, 0xc085ull, 0x0ull);
    {   /* 004e0215 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e0217u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e0226; }  /* 004e0217 JE 0x4e0226 */
    s3_instruction(c, 0x004e0219u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 004e0219 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x004e021fu, 2u, 0x6aull, 0x0ull);
    {   /* 004e021f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e0221u, 5u, 0x50303ee8ull, 0x0ull);
    {   /* 004e0221 CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e0226u);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x004e0226u);
L_004e0226: ;
    s3_instruction(c, 0x004e0226u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 004e0226 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004e0229u, 5u, 0xfffffef2e8ull, 0x0ull);
    {   /* 004e0229 CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e022eu);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004e022eu);
L_004e022e: ;
    s3_instruction(c, 0x004e022eu, 1u, 0x5eull, 0x0ull);
    {   /* 004e022e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e022fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e022f RET 0x4 */
}
void fn_004e0232(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e0232u, 1u, 0x56ull, 0x0ull);
    {   /* 004e0232 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e0233u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e0233 MOV ESI,ECX */
    s3_instruction(c, 0x004e0235u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004e0235 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004e0237u, 3u, 0x2850ffull, 0x0ull);
    {   /* 004e0237 CALL dword ptr [EAX + 0x28] */
        uint32_t t_ = rd32((c->r[0] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], 0x4e023au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004e023au);
    s3_instruction(c, 0x004e023au, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 004e023a MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x004e023eu, 2u, 0xc13bull, 0x0ull);
    {   /* 004e023e CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e0240u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e024d; }  /* 004e0240 JE 0x4e024d */
    s3_instruction(c, 0x004e0242u, 3u, 0x2c4e89ull, 0x0ull);
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[1]));  /* 004e0242 MOV dword ptr [ESI + 0x2c],ECX */
    s3_instruction(c, 0x004e0245u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 004e0245 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004e0248u, 5u, 0xfffffed3e8ull, 0x0ull);
    {   /* 004e0248 CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e024du);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004e024du);
L_004e024d: ;
    s3_instruction(c, 0x004e024du, 1u, 0x5eull, 0x0ull);
    {   /* 004e024d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e024eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e024e RET 0x4 */
}
void fn_004e42fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e42fcu, 2u, 0x146aull, 0x0ull);
    {   /* 004e42fc PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e42feu, 1u, 0x51ull, 0x0ull);
    {   /* 004e42fe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e42ffu, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 004e42ff MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004e4303u, 5u, 0xfff4df4fe8ull, 0x0ull);
    {   /* 004e4303 CALL 0x432257 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4308u);
        recomp_call(c, 0x432257u);
    }
    s3_verify_return(c, 0x004e4308u);
    s3_instruction(c, 0x004e4308u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e4308 RET 0x4 */
}
