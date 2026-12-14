#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00424408(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00424408u, 1u, 0x56ull, 0x0ull);
    {   /* 00424408 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424409u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00424409 MOV ESI,ECX */
    s3_instruction(c, 0x0042440bu, 3u, 0x784e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x78u));  /* 0042440b MOV ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x0042440eu, 2u, 0xc985ull, 0x0ull);
    {   /* 0042440e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00424410u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00424421; }  /* 00424410 JE 0x424421 */
    s3_instruction(c, 0x00424412u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00424412 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00424414u, 2u, 0x36aull, 0x0ull);
    {   /* 00424414 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424416u, 3u, 0x3450ffull, 0x0ull);
    {   /* 00424416 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x424419u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00424419u);
    s3_instruction(c, 0x00424419u, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 00424419 LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x0042441cu, 5u, 0x44eee8ull, 0x0ull);
    {   /* 0042441c CALL 0x42890f */
        c->r[4] -= 4; wr32(c->r[4], 0x424421u);
        recomp_call(c, 0x42890fu);
    }
    s3_verify_return(c, 0x00424421u);
L_00424421: ;
    s3_instruction(c, 0x00424421u, 1u, 0x5eull, 0x0ull);
    {   /* 00424421 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00424422u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00424422 RET */
}
