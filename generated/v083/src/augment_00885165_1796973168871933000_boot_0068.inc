#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00684e95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00684e95u, 1u, 0x55ull, 0x0ull);
    {   /* 00684e95 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00684e96u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00684e96 MOV EBP,ESP */
    s3_instruction(c, 0x00684e98u, 1u, 0x51ull, 0x0ull);
    {   /* 00684e98 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00684e99u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00684e99 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00684e9cu, 1u, 0x56ull, 0x0ull);
    {   /* 00684e9c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00684e9du, 2u, 0xf633ull, 0x0ull);
    {   /* 00684e9d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00684e9fu, 2u, 0xc63bull, 0x0ull);
    {   /* 00684e9f CMP EAX,ESI */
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
    s3_instruction(c, 0x00684ea1u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00684ea1 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00684ea4u, 2u, 0x327cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00684ed8; }  /* 00684ea4 JL 0x684ed8 */
    s3_instruction(c, 0x00684ea6u, 3u, 0x9f883ull, 0x0ull);
    {   /* 00684ea6 CMP EAX,0x9 */
        uint32_t a_ = c->r[0], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00684ea9u, 2u, 0x2d7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00684ed8; }  /* 00684ea9 JGE 0x684ed8 */
    s3_instruction(c, 0x00684eabu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 00684eab MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00684eaeu, 2u, 0xd63bull, 0x0ull);
    {   /* 00684eae CMP EDX,ESI */
        uint32_t a_ = c->r[2], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00684eb0u, 2u, 0x267cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00684ed8; }  /* 00684eb0 JL 0x684ed8 */
    s3_instruction(c, 0x00684eb2u, 4u, 0x481448dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u + 0x4u);  /* 00684eb2 LEA EAX,dword ptr [ECX + EAX*0x4 + 0x4] */
    s3_instruction(c, 0x00684eb6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00684eb6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00684eb8u, 2u, 0xce3bull, 0x0ull);
    {   /* 00684eb8 CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00684ebau, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00684ed8; }  /* 00684eba JE 0x684ed8 */
    s3_instruction(c, 0x00684ebcu, 3u, 0xfc513bull, 0x0ull);
    {   /* 00684ebc CMP EDX,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00684ebfu, 2u, 0x1773ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00684ed8; }  /* 00684ebf JAE 0x684ed8 */
    s3_instruction(c, 0x00684ec1u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00684ec1 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00684ec4u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00684ec4 MOV EAX,ECX */
    s3_instruction(c, 0x00684ec6u, 4u, 0x4d0448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[2] * 8u + 0x4u));  /* 00684ec6 MOV EAX,dword ptr [EAX + EDX*0x8 + 0x4] */
    s3_instruction(c, 0x00684ecau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00684eca MOV ECX,ESI */
    s3_instruction(c, 0x00684eccu, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00684ecc MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00684ecfu, 5u, 0x1063e8ull, 0x0ull);
    {   /* 00684ecf CALL 0x685f37 */
        c->r[4] -= 4; wr32(c->r[4], 0x684ed4u);
        recomp_call(c, 0x685f37u);
    }
    s3_verify_return(c, 0x00684ed4u);
    s3_instruction(c, 0x00684ed4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00684ed4 MOV EAX,ESI */
    s3_instruction(c, 0x00684ed6u, 2u, 0x6ebull, 0x0ull);
    goto L_00684ede;  /* 00684ed6 JMP 0x684ede */
L_00684ed8: ;
    s3_instruction(c, 0x00684ed8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00684ed8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00684edbu, 3u, 0x47089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[6]));  /* 00684edb MOV dword ptr [EAX + 0x4],ESI */
L_00684ede: ;
    s3_instruction(c, 0x00684edeu, 1u, 0x5eull, 0x0ull);
    {   /* 00684ede POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00684edfu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00684edf LEAVE */
    s3_instruction(c, 0x00684ee0u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00684ee0 RET 0xc */
}
