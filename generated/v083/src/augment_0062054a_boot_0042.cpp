#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00424461(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00424461u, 1u, 0x56ull, 0x0ull);
    {   /* 00424461 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424462u, 4u, 0x1024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x10u));  /* 00424462 MOV ESI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00424466u, 1u, 0x57ull, 0x0ull);
    {   /* 00424466 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424467u, 1u, 0x56ull, 0x0ull);
    {   /* 00424467 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424468u, 4u, 0x142474ffull, 0x0ull);
    {   /* 00424468 PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042446cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0042446c MOV EDI,ECX */
    s3_instruction(c, 0x0042446eu, 4u, 0x142474ffull, 0x0ull);
    {   /* 0042446e PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424472u, 5u, 0x5bbd70e8ull, 0x0ull);
    {   /* 00424472 CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x424477u);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x00424477u);
    s3_instruction(c, 0x00424477u, 2u, 0xc085ull, 0x0ull);
    {   /* 00424477 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00424479u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042448d; }  /* 00424479 JE 0x42448d */
    s3_instruction(c, 0x0042447bu, 2u, 0xf685ull, 0x0ull);
    {   /* 0042447b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042447du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00424484; }  /* 0042447d JE 0x424484 */
    s3_instruction(c, 0x0042447fu, 3u, 0x3e83ull, 0x0ull);
    {   /* 0042447f CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x00424482u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0042448d; }  /* 00424482 JNE 0x42448d */
L_00424484: ;
    s3_instruction(c, 0x00424484u, 4u, 0x3c7f83ull, 0x0ull);
    {   /* 00424484 CMP dword ptr [EDI + 0x3c],0x0 */
        uint32_t ad_ = (c->r[7] + 0x3cu);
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
    s3_instruction(c, 0x00424488u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042448d; }  /* 00424488 JE 0x42448d */
    s3_instruction(c, 0x0042448au, 2u, 0x16aull, 0x0ull);
    {   /* 0042448a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042448cu, 1u, 0x58ull, 0x0ull);
    {   /* 0042448c POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_0042448d: ;
    s3_instruction(c, 0x0042448du, 1u, 0x5full, 0x0ull);
    {   /* 0042448d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0042448eu, 1u, 0x5eull, 0x0ull);
    {   /* 0042448e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042448fu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0042448f RET 0xc */
}
