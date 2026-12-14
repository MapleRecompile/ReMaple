#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0092ec12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092ec12u, 1u, 0x55ull, 0x0ull);
    {   /* 0092ec12 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ec13u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0092ec13 MOV EBP,ESP */
    s3_instruction(c, 0x0092ec15u, 1u, 0x51ull, 0x0ull);
    {   /* 0092ec15 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ec16u, 6u, 0x1edc818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x1edcu));  /* 0092ec16 MOV EAX,dword ptr [ECX + 0x1edc] */
    s3_instruction(c, 0x0092ec1cu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0092ec1c MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0092ec1fu, 4u, 0x4c84c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + c->r[1] * 8u + 0x4u));  /* 0092ec1f MOV ECX,dword ptr [EAX + ECX*0x8 + 0x4] */
    s3_instruction(c, 0x0092ec23u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0092ec23 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092ec27u, 2u, 0xc985ull, 0x0ull);
    {   /* 0092ec27 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092ec29u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092ec32; }  /* 0092ec29 JE 0x92ec32 */
    s3_instruction(c, 0x0092ec2bu, 5u, 0xffdd4ec3e8ull, 0x0ull);
    {   /* 0092ec2b CALL 0x703af3 */
        c->r[4] -= 4; wr32(c->r[4], 0x92ec30u);
        recomp_call(c, 0x703af3u);
    }
    s3_verify_return(c, 0x0092ec30u);
    s3_instruction(c, 0x0092ec30u, 2u, 0x2ebull, 0x0ull);
    goto L_0092ec34;  /* 0092ec30 JMP 0x92ec34 */
L_0092ec32: ;
    s3_instruction(c, 0x0092ec32u, 2u, 0xc033ull, 0x0ull);
    {   /* 0092ec32 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0092ec34: ;
    s3_instruction(c, 0x0092ec34u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092ec34 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092ec36u, 1u, 0x56ull, 0x0ull);
    {   /* 0092ec36 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ec37u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0092ec37 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0092ec3au, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0092ec3a MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x0092ec3du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092ec49; }  /* 0092ec3d JE 0x92ec49 */
    s3_instruction(c, 0x0092ec3fu, 3u, 0x4c083ull, 0x0ull);
    {   /* 0092ec3f ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x0092ec42u, 1u, 0x50ull, 0x0ull);
    {   /* 0092ec42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ec43u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0092ec43 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x92ec49u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092ec49u);
L_0092ec49: ;
    s3_instruction(c, 0x0092ec49u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0092ec49 MOV EAX,ESI */
    s3_instruction(c, 0x0092ec4bu, 1u, 0x5eull, 0x0ull);
    {   /* 0092ec4b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0092ec4cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0092ec4c LEAVE */
    s3_instruction(c, 0x0092ec4du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0092ec4d RET 0x8 */
}
