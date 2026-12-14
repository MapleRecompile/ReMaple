#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007fe499(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007fe499u, 2u, 0xc033ull, 0x0ull);
    {   /* 007fe499 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe49bu, 6u, 0x37e0c181ull, 0x0ull);
    {   /* 007fe49b ADD ECX,0x37e0 */
        uint32_t a_ = c->r[1], b_ = 0x37e0u;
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
L_007fe4a1: ;
    s3_instruction(c, 0x007fe4a1u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 007fe4a1 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x007fe4a3u, 2u, 0xd285ull, 0x0ull);
    {   /* 007fe4a3 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe4a5u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fe4c3; }  /* 007fe4a5 JE 0x7fe4c3 */
    s3_instruction(c, 0x007fe4a7u, 3u, 0xfc423bull, 0x0ull);
    {   /* 007fe4a7 CMP EAX,dword ptr [EDX + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[2] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe4aau, 2u, 0x1773ull, 0x0ull);
    if (!c->eflags_cf) { goto L_007fe4c3; }  /* 007fe4aa JAE 0x7fe4c3 */
    s3_instruction(c, 0x007fe4acu, 3u, 0x82148bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + c->r[0] * 4u));  /* 007fe4ac MOV EDX,dword ptr [EDX + EAX*0x4] */
    s3_instruction(c, 0x007fe4afu, 4u, 0x424543bull, 0x0ull);
    {   /* 007fe4af CMP EDX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe4b3u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fe4b8; }  /* 007fe4b3 JE 0x7fe4b8 */
    s3_instruction(c, 0x007fe4b5u, 1u, 0x40ull, 0x0ull);
    {   /* 007fe4b5 INC EAX */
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
    s3_instruction(c, 0x007fe4b6u, 2u, 0xe9ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007fe4a1;  /* 007fe4b6 JMP 0x7fe4a1 */
L_007fe4b8: ;
    s3_instruction(c, 0x007fe4b8u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 007fe4b8 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x007fe4bau, 3u, 0x82048dull, 0x0ull);
    c->r[0] = (c->r[2] + c->r[0] * 4u);  /* 007fe4ba LEA EAX,dword ptr [EDX + EAX*0x4] */
    s3_instruction(c, 0x007fe4bdu, 1u, 0x50ull, 0x0ull);
    {   /* 007fe4bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe4beu, 5u, 0x38eee8ull, 0x0ull);
    {   /* 007fe4be CALL 0x801db1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe4c3u);
        CALL_FN(00801db1);
    }
    s3_verify_return(c, 0x007fe4c3u);
L_007fe4c3: ;
    s3_instruction(c, 0x007fe4c3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007fe4c3 RET 0x4 */
}
