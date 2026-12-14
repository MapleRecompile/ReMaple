#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a08c3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a08c3cu, 5u, 0xbed614a1ull, 0x0ull);
    c->r[0] = rd32(0xbed614u);  /* 00a08c3c MOV EAX,dword ptr [0xbed614] */
    s3_instruction(c, 0x00a08c41u, 1u, 0x56ull, 0x0ull);
    {   /* 00a08c41 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a08c42u, 6u, 0x250b08bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x250u));  /* 00a08c42 MOV ESI,dword ptr [EAX + 0x250] */
    s3_instruction(c, 0x00a08c48u, 1u, 0x57ull, 0x0ull);
    {   /* 00a08c48 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a08c49u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a08c49 MOV EDI,ECX */
L_00a08c4b: ;
    s3_instruction(c, 0x00a08c4bu, 2u, 0xf685ull, 0x0ull);
    {   /* 00a08c4b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a08c4du, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a08c7b; }  /* 00a08c4d JE 0xa08c7b */
    s3_instruction(c, 0x00a08c4fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a08c4f MOV ECX,ESI */
    s3_instruction(c, 0x00a08c51u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a08c51 MOV EAX,ESI */
    s3_instruction(c, 0x00a08c53u, 3u, 0xf0c683ull, 0x0ull);
    {   /* 00a08c53 ADD ESI,-0x10 */
        uint32_t a_ = c->r[6], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00a08c56u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a08c56 NEG EAX */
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
    s3_instruction(c, 0x00a08c58u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a08c58 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a08c5au, 2u, 0xc623ull, 0x0ull);
    {   /* 00a08c5a AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a08c5cu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00a08c5c MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a08c5fu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00a08c5f MOV EDX,EAX */
    s3_instruction(c, 0x00a08c61u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00a08c61 ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x00a08c64u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00a08c64 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x00a08c66u, 2u, 0xd21bull, 0x0ull);
    {   /* 00a08c66 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a08c68u, 2u, 0xd023ull, 0x0ull);
    {   /* 00a08c68 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a08c6au, 2u, 0xc033ull, 0x0ull);
    {   /* 00a08c6a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a08c6cu, 3u, 0x18b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[1])) & 0xffffu);  /* 00a08c6c MOV AX,word ptr [ECX] */
    s3_instruction(c, 0x00a08c6fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a08c6f MOV ECX,EDI */
    s3_instruction(c, 0x00a08c71u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 00a08c71 MOV ESI,EDX */
    s3_instruction(c, 0x00a08c73u, 1u, 0x50ull, 0x0ull);
    {   /* 00a08c73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a08c74u, 5u, 0x5e8ull, 0x0ull);
    {   /* 00a08c74 CALL 0xa08c7e */
        c->r[4] -= 4; wr32(c->r[4], 0xa08c79u);
        recomp_call(c, 0xa08c7eu);
    }
    s3_verify_return(c, 0x00a08c79u);
    s3_instruction(c, 0x00a08c79u, 2u, 0xd0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a08c4b;  /* 00a08c79 JMP 0xa08c4b */
L_00a08c7b: ;
    s3_instruction(c, 0x00a08c7bu, 1u, 0x5full, 0x0ull);
    {   /* 00a08c7b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a08c7cu, 1u, 0x5eull, 0x0ull);
    {   /* 00a08c7c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a08c7du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a08c7d RET */
}
