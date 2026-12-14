#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00685c0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00685c0fu, 1u, 0x55ull, 0x0ull);
    {   /* 00685c0f PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00685c10u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00685c10 MOV EBP,ESP */
    s3_instruction(c, 0x00685c12u, 1u, 0x51ull, 0x0ull);
    {   /* 00685c12 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00685c13u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 00685c13 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00685c16u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00685c16 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00685c1au, 2u, 0xd285ull, 0x0ull);
    {   /* 00685c1a TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00685c1cu, 2u, 0x2e7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00685c4c; }  /* 00685c1c JLE 0x685c4c */
    s3_instruction(c, 0x00685c1eu, 6u, 0xa0818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xa0u);  /* 00685c1e LEA EAX,dword ptr [ECX + 0xa0] */
    s3_instruction(c, 0x00685c24u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00685c24 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00685c26u, 2u, 0xc985ull, 0x0ull);
    {   /* 00685c26 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00685c28u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00685c2d; }  /* 00685c28 JE 0x685c2d */
    s3_instruction(c, 0x00685c2au, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 00685c2a MOV ECX,dword ptr [ECX + -0x4] */
L_00685c2d: ;
    s3_instruction(c, 0x00685c2du, 2u, 0xd13bull, 0x0ull);
    {   /* 00685c2d CMP EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00685c2fu, 2u, 0x1b77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00685c4c; }  /* 00685c2f JA 0x685c4c */
    s3_instruction(c, 0x00685c31u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00685c31 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00685c33u, 4u, 0xfc90448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[2] * 4u + 0xfffffffcu));  /* 00685c33 MOV EAX,dword ptr [EAX + EDX*0x4 + -0x4] */
    s3_instruction(c, 0x00685c37u, 2u, 0xc085ull, 0x0ull);
    {   /* 00685c37 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00685c39u, 1u, 0x56ull, 0x0ull);
    {   /* 00685c39 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00685c3au, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00685c3a MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00685c3du, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00685c3d MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00685c3fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00685c47; }  /* 00685c3f JE 0x685c47 */
    s3_instruction(c, 0x00685c41u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00685c41 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00685c43u, 1u, 0x50ull, 0x0ull);
    {   /* 00685c43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00685c44u, 3u, 0x451ffull, 0x0ull);
    {   /* 00685c44 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x685c47u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00685c47u);
L_00685c47: ;
    s3_instruction(c, 0x00685c47u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00685c47 MOV EAX,ESI */
    s3_instruction(c, 0x00685c49u, 1u, 0x5eull, 0x0ull);
    {   /* 00685c49 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00685c4au, 2u, 0x6ebull, 0x0ull);
    goto L_00685c52;  /* 00685c4a JMP 0x685c52 */
L_00685c4c: ;
    s3_instruction(c, 0x00685c4cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00685c4c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00685c4fu, 3u, 0x2083ull, 0x0ull);
    {   /* 00685c4f AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00685c52: ;
    s3_instruction(c, 0x00685c52u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00685c52 LEAVE */
    s3_instruction(c, 0x00685c53u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00685c53 RET 0x8 */
}
