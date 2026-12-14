#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009929a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009929a8u, 1u, 0x56ull, 0x0ull);
    {   /* 009929a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009929a9u, 6u, 0xbf150c358bull, 0x0ull);
    c->r[6] = rd32(0xbf150cu);  /* 009929a9 MOV ESI,dword ptr [0xbf150c] */
L_009929af: ;
    s3_instruction(c, 0x009929afu, 2u, 0xf685ull, 0x0ull);
    {   /* 009929af TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009929b1u, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_009929db; }  /* 009929b1 JE 0x9929db */
    s3_instruction(c, 0x009929b3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009929b3 MOV ECX,ESI */
    s3_instruction(c, 0x009929b5u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 009929b5 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x009929b7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009929b7 MOV EAX,ESI */
    s3_instruction(c, 0x009929b9u, 3u, 0xf0c683ull, 0x0ull);
    {   /* 009929b9 ADD ESI,-0x10 */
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
    s3_instruction(c, 0x009929bcu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009929bc NEG EAX */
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
    s3_instruction(c, 0x009929beu, 2u, 0xc01bull, 0x0ull);
    {   /* 009929be SBB EAX,EAX */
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
    s3_instruction(c, 0x009929c0u, 2u, 0xc623ull, 0x0ull);
    {   /* 009929c0 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009929c2u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 009929c2 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009929c5u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 009929c5 MOV EDX,EAX */
    s3_instruction(c, 0x009929c7u, 3u, 0x10c083ull, 0x0ull);
    {   /* 009929c7 ADD EAX,0x10 */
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
    s3_instruction(c, 0x009929cau, 2u, 0xdaf7ull, 0x0ull);
    {   /* 009929ca NEG EDX */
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
    s3_instruction(c, 0x009929ccu, 2u, 0xd21bull, 0x0ull);
    {   /* 009929cc SBB EDX,EDX */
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
    s3_instruction(c, 0x009929ceu, 2u, 0xd023ull, 0x0ull);
    {   /* 009929ce AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009929d0u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009929d0 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009929d2u, 2u, 0x26aull, 0x0ull);
    {   /* 009929d2 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009929d4u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 009929d4 MOV ESI,EDX */
    s3_instruction(c, 0x009929d6u, 3u, 0x3450ffull, 0x0ull);
    {   /* 009929d6 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x9929d9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009929d9u);
    s3_instruction(c, 0x009929d9u, 2u, 0xd4ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009929af;  /* 009929d9 JMP 0x9929af */
L_009929db: ;
    s3_instruction(c, 0x009929dbu, 1u, 0x5eull, 0x0ull);
    {   /* 009929db POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009929dcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009929dc RET */
}
void fn_00992cfd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00992cfdu, 5u, 0xae2216b8ull, 0x0ull);
    c->r[0] = 0xae2216u;  /* 00992cfd MOV EAX,0xae2216 */
    s3_instruction(c, 0x00992d02u, 5u, 0xcde91e8ull, 0x0ull);
    {   /* 00992d02 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x992d07u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00992d07u);
    s3_instruction(c, 0x00992d07u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00992d07 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00992d0au, 1u, 0x53ull, 0x0ull);
    {   /* 00992d0a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992d0bu, 1u, 0x56ull, 0x0ull);
    {   /* 00992d0b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992d0cu, 1u, 0x57ull, 0x0ull);
    {   /* 00992d0c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992d0du, 2u, 0xdb33ull, 0x0ull);
    {   /* 00992d0d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00992d0fu, 5u, 0xd868ull, 0x0ull);
    {   /* 00992d0f PUSH 0xd8 */
        uint32_t v_ = 0xd8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992d14u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00992d14 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00992d19u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00992d19 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00992d1cu, 5u, 0xffa70344e8ull, 0x0ull);
    {   /* 00992d1c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x992d21u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00992d21u);
    TAIL_FN(00992d21); return;
}
void fn_00992d21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00992d21u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00992d21 MOV ECX,EAX */
    s3_instruction(c, 0x00992d23u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00992d23 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00992d26u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00992d26 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00992d28u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00992d28 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00992d2cu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00992d35; }  /* 00992d2c JE 0x992d35 */
    s3_instruction(c, 0x00992d2eu, 5u, 0xfff424a1e8ull, 0x0ull);
    {   /* 00992d2e CALL 0x8d51d4 */
        c->r[4] -= 4; wr32(c->r[4], 0x992d33u);
        recomp_call(c, 0x8d51d4u);
    }
    s3_verify_return(c, 0x00992d33u);
    s3_instruction(c, 0x00992d33u, 2u, 0x2ebull, 0x0ull);
    goto L_00992d37;  /* 00992d33 JMP 0x992d37 */
L_00992d35: ;
    s3_instruction(c, 0x00992d35u, 2u, 0xc033ull, 0x0ull);
    {   /* 00992d35 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00992d37: ;
    s3_instruction(c, 0x00992d37u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00992d37 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00992d3au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00992d3a NEG EAX */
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
    s3_instruction(c, 0x00992d3cu, 2u, 0xc01bull, 0x0ull);
    {   /* 00992d3c SBB EAX,EAX */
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
    s3_instruction(c, 0x00992d3eu, 2u, 0xc123ull, 0x0ull);
    {   /* 00992d3e AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00992d40u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00992d40 MOV ECX,EAX */
    s3_instruction(c, 0x00992d42u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00992d42 ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x00992d45u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00992d45 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00992d47u, 2u, 0xc91bull, 0x0ull);
    {   /* 00992d47 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00992d49u, 2u, 0xc823ull, 0x0ull);
    {   /* 00992d49 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00992d4bu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00992d4b MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00992d4eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00992d4e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00992d51u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00992d51 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00992d54u, 5u, 0xfff4de2ce8ull, 0x0ull);
    {   /* 00992d54 CALL 0x8e0b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x992d59u);
        recomp_call(c, 0x8e0b85u);
    }
    s3_verify_return(c, 0x00992d59u);
    s3_instruction(c, 0x00992d59u, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 00992d59 MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00992d5cu, 2u, 0xf33bull, 0x0ull);
    {   /* 00992d5c CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00992d5eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00992d5e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00992d62u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00992d78; }  /* 00992d62 JE 0x992d78 */
    s3_instruction(c, 0x00992d64u, 3u, 0x45e39ull, 0x0ull);
    {   /* 00992d64 CMP dword ptr [ESI + 0x4],EBX */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00992d67u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00992d6e; }  /* 00992d67 JE 0x992d6e */
    s3_instruction(c, 0x00992d69u, 2u, 0x36aull, 0x0ull);
    {   /* 00992d69 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992d6bu, 1u, 0x5eull, 0x0ull);
    {   /* 00992d6b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00992d6cu, 2u, 0x67ebull, 0x0ull);
    goto L_00992dd5;  /* 00992d6c JMP 0x992dd5 */
L_00992d6e: ;
    s3_instruction(c, 0x00992d6eu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00992d6e PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992d71u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00992d71 MOV ECX,ESI */
    s3_instruction(c, 0x00992d73u, 5u, 0xffc6aaf3e8ull, 0x0ull);
    {   /* 00992d73 CALL 0x5fd86b */
        c->r[4] -= 4; wr32(c->r[4], 0x992d78u);
        recomp_call(c, 0x5fd86bu);
    }
    s3_verify_return(c, 0x00992d78u);
L_00992d78: ;
    s3_instruction(c, 0x00992d78u, 1u, 0x53ull, 0x0ull);
    {   /* 00992d78 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992d79u, 3u, 0x1875ffull, 0x0ull);
    {   /* 00992d79 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992d7cu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00992d7c LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00992d7fu, 3u, 0x1475ffull, 0x0ull);
    {   /* 00992d7f PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992d82u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00992d82 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992d85u, 1u, 0x51ull, 0x0ull);
    {   /* 00992d85 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992d86u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00992d86 MOV ECX,ESP */
    s3_instruction(c, 0x00992d88u, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 00992d88 MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x00992d8bu, 1u, 0x50ull, 0x0ull);
    {   /* 00992d8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992d8cu, 5u, 0xffa95480e8ull, 0x0ull);
    {   /* 00992d8c CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x992d91u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00992d91u);
    s3_instruction(c, 0x00992d91u, 5u, 0x3eb68ull, 0x0ull);
    {   /* 00992d91 PUSH 0x3eb */
        uint32_t v_ = 0x3ebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992d96u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00992d96 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00992d99u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00992d99 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00992d9du, 5u, 0xfff4ddb7e8ull, 0x0ull);
    {   /* 00992d9d CALL 0x8e0b59 */
        c->r[4] -= 4; wr32(c->r[4], 0x992da2u);
        recomp_call(c, 0x8e0b59u);
    }
    s3_verify_return(c, 0x00992da2u);
    s3_instruction(c, 0x00992da2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00992da2 MOV ECX,EAX */
    s3_instruction(c, 0x00992da4u, 5u, 0x131e8ull, 0x0ull);
    {   /* 00992da4 CALL 0x992eda */
        c->r[4] -= 4; wr32(c->r[4], 0x992da9u);
        recomp_call(c, 0x992edau);
    }
    s3_verify_return(c, 0x00992da9u);
    s3_instruction(c, 0x00992da9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00992da9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00992dacu, 1u, 0x53ull, 0x0ull);
    {   /* 00992dac PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992dadu, 2u, 0x16aull, 0x0ull);
    {   /* 00992dad PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992dafu, 1u, 0x53ull, 0x0ull);
    {   /* 00992daf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992db0u, 1u, 0x53ull, 0x0ull);
    {   /* 00992db0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992db1u, 5u, 0xffb5ad01e8ull, 0x0ull);
    {   /* 00992db1 CALL 0x4edab7 */
        c->r[4] -= 4; wr32(c->r[4], 0x992db6u);
        recomp_call(c, 0x4edab7u);
    }
    s3_verify_return(c, 0x00992db6u);
    s3_instruction(c, 0x00992db6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00992db6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00992db9u, 5u, 0xffb5ade3e8ull, 0x0ull);
    {   /* 00992db9 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x992dbeu);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x00992dbeu);
    s3_instruction(c, 0x00992dbeu, 2u, 0xf33bull, 0x0ull);
    {   /* 00992dbe CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00992dc0u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00992dc0 MOV EDI,EAX */
    s3_instruction(c, 0x00992dc2u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00992dd3; }  /* 00992dc2 JE 0x992dd3 */
    s3_instruction(c, 0x00992dc4u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00992dc4 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00992dc7u, 3u, 0xec453bull, 0x0ull);
    {   /* 00992dc7 CMP EAX,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffecu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00992dcau, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00992dd3; }  /* 00992dca JNE 0x992dd3 */
    s3_instruction(c, 0x00992dccu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00992dcc MOV ECX,ESI */
    s3_instruction(c, 0x00992dceu, 5u, 0xffa95b3ce8ull, 0x0ull);
    {   /* 00992dce CALL 0x42890f */
        c->r[4] -= 4; wr32(c->r[4], 0x992dd3u);
        recomp_call(c, 0x42890fu);
    }
    s3_verify_return(c, 0x00992dd3u);
L_00992dd3: ;
    s3_instruction(c, 0x00992dd3u, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 00992dd3 MOV ESI,EDI */
L_00992dd5: ;
    s3_instruction(c, 0x00992dd5u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00992dd5 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00992dd8u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00992dd8 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00992ddbu, 5u, 0xfff4ddc2e8ull, 0x0ull);
    {   /* 00992ddb CALL 0x8e0ba2 */
        c->r[4] -= 4; wr32(c->r[4], 0x992de0u);
        recomp_call(c, 0x8e0ba2u);
    }
    s3_verify_return(c, 0x00992de0u);
    TAIL_FN(00992de0); return;
}
void fn_00992de0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00992de0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00992de0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00992de4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00992de4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00992de7u, 5u, 0xffa734f3e8ull, 0x0ull);
    {   /* 00992de7 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x992decu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00992decu);
    s3_instruction(c, 0x00992decu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00992dec MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00992defu, 1u, 0x5full, 0x0ull);
    {   /* 00992def POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00992df0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00992df0 MOV EAX,ESI */
    s3_instruction(c, 0x00992df2u, 1u, 0x5eull, 0x0ull);
    {   /* 00992df2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00992df3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00992df3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00992dfau, 1u, 0x5bull, 0x0ull);
    {   /* 00992dfa POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00992dfbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00992dfb LEAVE */
    s3_instruction(c, 0x00992dfcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00992dfc RET */
}
void fn_0099307f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099307fu, 5u, 0xae22b0b8ull, 0x0ull);
    c->r[0] = 0xae22b0u;  /* 0099307f MOV EAX,0xae22b0 */
    s3_instruction(c, 0x00993084u, 5u, 0xcdb0fe8ull, 0x0ull);
    {   /* 00993084 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x993089u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00993089u);
    s3_instruction(c, 0x00993089u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00993089 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0099308cu, 1u, 0x57ull, 0x0ull);
    {   /* 0099308c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099308du, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0099308d MOV EDI,ECX */
    s3_instruction(c, 0x0099308fu, 3u, 0x8488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 0099308f MOV ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00993092u, 2u, 0xc985ull, 0x0ull);
    {   /* 00993092 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993094u, 2u, 0x7674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099310c; }  /* 00993094 JE 0x99310c */
    s3_instruction(c, 0x00993096u, 1u, 0x53ull, 0x0ull);
    {   /* 00993096 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993097u, 1u, 0x56ull, 0x0ull);
    {   /* 00993097 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993098u, 3u, 0xc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xcu));  /* 00993098 MOV ESI,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x0099309bu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0099309b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0099309d: ;
    s3_instruction(c, 0x0099309du, 2u, 0xf685ull, 0x0ull);
    {   /* 0099309d TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099309fu, 2u, 0x4e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009930ef; }  /* 0099309f JE 0x9930ef */
    s3_instruction(c, 0x009930a1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009930a1 MOV ECX,ESI */
    s3_instruction(c, 0x009930a3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009930a3 MOV EAX,ESI */
    s3_instruction(c, 0x009930a5u, 3u, 0xf0c683ull, 0x0ull);
    {   /* 009930a5 ADD ESI,-0x10 */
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
    s3_instruction(c, 0x009930a8u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009930a8 NEG EAX */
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
    s3_instruction(c, 0x009930aau, 2u, 0xc01bull, 0x0ull);
    {   /* 009930aa SBB EAX,EAX */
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
    s3_instruction(c, 0x009930acu, 2u, 0xc623ull, 0x0ull);
    {   /* 009930ac AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009930aeu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 009930ae MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009930b1u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 009930b1 MOV EDX,EAX */
    s3_instruction(c, 0x009930b3u, 3u, 0x10c083ull, 0x0ull);
    {   /* 009930b3 ADD EAX,0x10 */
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
    s3_instruction(c, 0x009930b6u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 009930b6 NEG EDX */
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
    s3_instruction(c, 0x009930b8u, 2u, 0xd21bull, 0x0ull);
    {   /* 009930b8 SBB EDX,EDX */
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
    s3_instruction(c, 0x009930bau, 4u, 0x86583ull, 0x0ull);
    {   /* 009930ba AND dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009930beu, 2u, 0xd023ull, 0x0ull);
    {   /* 009930be AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009930c0u, 1u, 0x51ull, 0x0ull);
    {   /* 009930c0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009930c1u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009930c1 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009930c4u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 009930c4 MOV ESI,EDX */
    s3_instruction(c, 0x009930c6u, 5u, 0xffa850fee8ull, 0x0ull);
    {   /* 009930c6 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9930cbu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009930cbu);
    s3_instruction(c, 0x009930cbu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009930cb AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009930cfu, 6u, 0xc48f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0xc4u));  /* 009930cf MOV ECX,dword ptr [EDI + 0xc4] */
    s3_instruction(c, 0x009930d5u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 009930d5 MOV EAX,EBX */
    s3_instruction(c, 0x009930d7u, 1u, 0x50ull, 0x0ull);
    {   /* 009930d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009930d8u, 3u, 0x875ffull, 0x0ull);
    {   /* 009930d8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009930dbu, 1u, 0x43ull, 0x0ull);
    {   /* 009930db INC EBX */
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
    s3_instruction(c, 0x009930dcu, 5u, 0xffb33cf5e8ull, 0x0ull);
    {   /* 009930dc CALL 0x4c6dd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9930e1u);
        recomp_call(c, 0x4c6dd6u);
    }
    s3_verify_return(c, 0x009930e1u);
    s3_instruction(c, 0x009930e1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009930e1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009930e5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009930e5 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009930e8u, 5u, 0xffa731f2e8ull, 0x0ull);
    {   /* 009930e8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9930edu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009930edu);
    s3_instruction(c, 0x009930edu, 2u, 0xaeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0099309d;  /* 009930ed JMP 0x99309d */
L_009930ef: ;
    s3_instruction(c, 0x009930efu, 6u, 0xc48f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0xc4u));  /* 009930ef MOV ECX,dword ptr [EDI + 0xc4] */
    s3_instruction(c, 0x009930f5u, 4u, 0x686183ull, 0x0ull);
    {   /* 009930f5 AND dword ptr [ECX + 0x68],0x0 */
        uint32_t ad_ = (c->r[1] + 0x68u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009930f9u, 6u, 0xc48f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0xc4u));  /* 009930f9 MOV ECX,dword ptr [EDI + 0xc4] */
    s3_instruction(c, 0x009930ffu, 6u, 0xc4878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xc4u);  /* 009930ff LEA EAX,dword ptr [EDI + 0xc4] */
    s3_instruction(c, 0x00993105u, 5u, 0xffb4d016e8ull, 0x0ull);
    {   /* 00993105 CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x99310au);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x0099310au);
    s3_instruction(c, 0x0099310au, 1u, 0x5eull, 0x0ull);
    {   /* 0099310a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0099310bu, 1u, 0x5bull, 0x0ull);
    {   /* 0099310b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0099310c: ;
    s3_instruction(c, 0x0099310cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0099310c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0099310fu, 1u, 0x5full, 0x0ull);
    {   /* 0099310f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00993110u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00993110 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00993117u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00993117 LEAVE */
    s3_instruction(c, 0x00993118u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00993118 RET 0x4 */
}
void fn_00994bcf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00994bcfu, 5u, 0xae266bb8ull, 0x0ull);
    c->r[0] = 0xae266bu;  /* 00994bcf MOV EAX,0xae266b */
    s3_instruction(c, 0x00994bd4u, 5u, 0xcbfbfe8ull, 0x0ull);
    {   /* 00994bd4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x994bd9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00994bd9u);
    s3_instruction(c, 0x00994bd9u, 1u, 0x51ull, 0x0ull);
    {   /* 00994bd9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994bdau, 1u, 0x53ull, 0x0ull);
    {   /* 00994bda PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994bdbu, 1u, 0x56ull, 0x0ull);
    {   /* 00994bdb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994bdcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00994bdc MOV ESI,ECX */
    s3_instruction(c, 0x00994bdeu, 1u, 0x57ull, 0x0ull);
    {   /* 00994bde PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994bdfu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00994bdf MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00994be2u, 5u, 0xffb58e15e8ull, 0x0ull);
    {   /* 00994be2 CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x994be7u);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x00994be7u);
    s3_instruction(c, 0x00994be7u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00994be7 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00994bebu, 4u, 0xff7c4e83ull, 0x0ull);
    {   /* 00994beb OR dword ptr [ESI + 0x7c],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x7cu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00994befu, 5u, 0x414569bbull, 0x0ull);
    c->r[3] = 0x414569u;  /* 00994bef MOV EBX,0x414569 */
    s3_instruction(c, 0x00994bf4u, 1u, 0x53ull, 0x0ull);
    {   /* 00994bf4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994bf5u, 5u, 0x463414bfull, 0x0ull);
    c->r[7] = 0x463414u;  /* 00994bf5 MOV EDI,0x463414 */
    s3_instruction(c, 0x00994bfau, 1u, 0x57ull, 0x0ull);
    {   /* 00994bfa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994bfbu, 2u, 0x36aull, 0x0ull);
    {   /* 00994bfb PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994bfdu, 2u, 0x46aull, 0x0ull);
    {   /* 00994bfd PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994bffu, 6u, 0x90868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x90u);  /* 00994bff LEA EAX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x00994c05u, 1u, 0x50ull, 0x0ull);
    {   /* 00994c05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994c06u, 5u, 0xcce33e8ull, 0x0ull);
    {   /* 00994c06 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x994c0bu);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00994c0bu);
    s3_instruction(c, 0x00994c0bu, 1u, 0x53ull, 0x0ull);
    {   /* 00994c0b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994c0cu, 1u, 0x57ull, 0x0ull);
    {   /* 00994c0c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994c0du, 2u, 0x36aull, 0x0ull);
    {   /* 00994c0d PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994c0fu, 2u, 0x46aull, 0x0ull);
    {   /* 00994c0f PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994c11u, 6u, 0x9c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x9cu);  /* 00994c11 LEA EAX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x00994c17u, 1u, 0x50ull, 0x0ull);
    {   /* 00994c17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994c18u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00994c18 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00994c1cu, 5u, 0xcce1de8ull, 0x0ull);
    {   /* 00994c1c CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x994c21u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00994c21u);
    s3_instruction(c, 0x00994c21u, 2u, 0xff33ull, 0x0ull);
    {   /* 00994c21 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00994c23u, 6u, 0xa8be89ull, 0x0ull);
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[7]));  /* 00994c23 MOV dword ptr [ESI + 0xa8],EDI */
    s3_instruction(c, 0x00994c29u, 6u, 0xacbe89ull, 0x0ull);
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[7]));  /* 00994c29 MOV dword ptr [ESI + 0xac],EDI */
    s3_instruction(c, 0x00994c2fu, 6u, 0xb4be89ull, 0x0ull);
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[7]));  /* 00994c2f MOV dword ptr [ESI + 0xb4],EDI */
    s3_instruction(c, 0x00994c35u, 6u, 0xbcbe89ull, 0x0ull);
    wr32((c->r[6] + 0xbcu), (uint32_t)(c->r[7]));  /* 00994c35 MOV dword ptr [ESI + 0xbc],EDI */
    s3_instruction(c, 0x00994c3bu, 6u, 0xb3d9e006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d9e0u));  /* 00994c3b MOV dword ptr [ESI],0xb3d9e0 */
    s3_instruction(c, 0x00994c41u, 7u, 0xb3d9940446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb3d994u));  /* 00994c41 MOV dword ptr [ESI + 0x4],0xb3d994 */
    s3_instruction(c, 0x00994c48u, 7u, 0xb3d9900846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb3d990u));  /* 00994c48 MOV dword ptr [ESI + 0x8],0xb3d990 */
    s3_instruction(c, 0x00994c4fu, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00994c4f MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00994c54u, 6u, 0x2058808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x2058u));  /* 00994c54 MOV EAX,dword ptr [EAX + 0x2058] */
    s3_instruction(c, 0x00994c5au, 6u, 0x808689ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[0]));  /* 00994c5a MOV dword ptr [ESI + 0x80],EAX */
    s3_instruction(c, 0x00994c60u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00994c60 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00994c65u, 6u, 0x36d4808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x36d4u));  /* 00994c65 MOV EAX,dword ptr [EAX + 0x36d4] */
    s3_instruction(c, 0x00994c6bu, 2u, 0xc73bull, 0x0ull);
    {   /* 00994c6b CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00994c6du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00994c6d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00994c71u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00994c77; }  /* 00994c71 JNE 0x994c77 */
    s3_instruction(c, 0x00994c73u, 2u, 0xc033ull, 0x0ull);
    {   /* 00994c73 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00994c75u, 2u, 0x3ebull, 0x0ull);
    goto L_00994c7a;  /* 00994c75 JMP 0x994c7a */
L_00994c77: ;
    s3_instruction(c, 0x00994c77u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00994c77 MOV EAX,dword ptr [EAX + -0x4] */
L_00994c7a: ;
    s3_instruction(c, 0x00994c7au, 2u, 0x66aull, 0x0ull);
    {   /* 00994c7a PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994c7cu, 6u, 0x848689ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[0]));  /* 00994c7c MOV dword ptr [ESI + 0x84],EAX */
    s3_instruction(c, 0x00994c82u, 1u, 0x59ull, 0x0ull);
    {   /* 00994c82 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00994c83u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00994c83 CDQ */
    s3_instruction(c, 0x00994c84u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x994c84u);  /* 00994c84 IDIV ECX */
    s3_instruction(c, 0x00994c86u, 2u, 0x16aull, 0x0ull);
    {   /* 00994c86 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994c88u, 1u, 0x57ull, 0x0ull);
    {   /* 00994c88 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994c89u, 2u, 0x16aull, 0x0ull);
    {   /* 00994c89 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994c8bu, 2u, 0xa6aull, 0x0ull);
    {   /* 00994c8b PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00994c8d); return;
}
void fn_00994c8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00994c8du, 3u, 0x15c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x15u);  /* 00994c8d IMUL EAX,EAX,0x15 */
    s3_instruction(c, 0x00994c90u, 3u, 0x7d488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x7du);  /* 00994c90 LEA ECX,dword ptr [EAX + 0x7d] */
    s3_instruction(c, 0x00994c93u, 5u, 0x258b8ull, 0x0ull);
    c->r[0] = 0x258u;  /* 00994c93 MOV EAX,0x258 */
    s3_instruction(c, 0x00994c98u, 2u, 0xc12bull, 0x0ull);
    {   /* 00994c98 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x00994c9au, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00994c9a CDQ */
    s3_instruction(c, 0x00994c9bu, 1u, 0x51ull, 0x0ull);
    {   /* 00994c9b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994c9cu, 2u, 0xc22bull, 0x0ull);
    {   /* 00994c9c SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x00994c9eu, 5u, 0x1b468ull, 0x0ull);
    {   /* 00994c9e PUSH 0x1b4 */
        uint32_t v_ = 0x1b4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994ca3u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 00994ca3 SAR EAX,0x1 */
    s3_instruction(c, 0x00994ca5u, 1u, 0x50ull, 0x0ull);
    {   /* 00994ca5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994ca6u, 6u, 0x888e89ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[1]));  /* 00994ca6 MOV dword ptr [ESI + 0x88],ECX */
    s3_instruction(c, 0x00994cacu, 5u, 0xb668ull, 0x0ull);
    {   /* 00994cac PUSH 0xb6 */
        uint32_t v_ = 0xb6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994cb1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00994cb1 MOV ECX,ESI */
    s3_instruction(c, 0x00994cb3u, 5u, 0x4981ae8ull, 0x0ull);
    {   /* 00994cb3 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x994cb8u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x00994cb8u);
    s3_instruction(c, 0x00994cb8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00994cb8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00994cbbu, 1u, 0x5full, 0x0ull);
    {   /* 00994cbb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00994cbcu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00994cbc MOV EAX,ESI */
    s3_instruction(c, 0x00994cbeu, 1u, 0x5eull, 0x0ull);
    {   /* 00994cbe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00994cbfu, 1u, 0x5bull, 0x0ull);
    {   /* 00994cbf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00994cc0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00994cc0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00994cc7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00994cc7 LEAVE */
    s3_instruction(c, 0x00994cc8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00994cc8 RET */
}
void fn_00996570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00996570u, 5u, 0xae29e0b8ull, 0x0ull);
    c->r[0] = 0xae29e0u;  /* 00996570 MOV EAX,0xae29e0 */
    s3_instruction(c, 0x00996575u, 5u, 0xca61ee8ull, 0x0ull);
    {   /* 00996575 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x99657au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0099657au);
    s3_instruction(c, 0x0099657au, 1u, 0x51ull, 0x0ull);
    {   /* 0099657a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099657bu, 1u, 0x53ull, 0x0ull);
    {   /* 0099657b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099657cu, 1u, 0x56ull, 0x0ull);
    {   /* 0099657c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099657du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0099657d MOV ESI,ECX */
    s3_instruction(c, 0x0099657fu, 1u, 0x57ull, 0x0ull);
    {   /* 0099657f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996580u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00996580 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00996583u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00996583 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00996585u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00996585 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00996588u, 5u, 0xffb5746fe8ull, 0x0ull);
    {   /* 00996588 CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x99658du);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x0099658du);
    s3_instruction(c, 0x0099658du, 6u, 0x809e89ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[3]));  /* 0099658d MOV dword ptr [ESI + 0x80],EBX */
    s3_instruction(c, 0x00996593u, 6u, 0x889e89ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[3]));  /* 00996593 MOV dword ptr [ESI + 0x88],EBX */
    s3_instruction(c, 0x00996599u, 6u, 0x909e89ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[3]));  /* 00996599 MOV dword ptr [ESI + 0x90],EBX */
    s3_instruction(c, 0x0099659fu, 6u, 0x989e89ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[3]));  /* 0099659f MOV dword ptr [ESI + 0x98],EBX */
    s3_instruction(c, 0x009965a5u, 6u, 0xa09e89ull, 0x0ull);
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[3]));  /* 009965a5 MOV dword ptr [ESI + 0xa0],EBX */
    s3_instruction(c, 0x009965abu, 6u, 0xa89e89ull, 0x0ull);
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[3]));  /* 009965ab MOV dword ptr [ESI + 0xa8],EBX */
    s3_instruction(c, 0x009965b1u, 6u, 0xb09e89ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[3]));  /* 009965b1 MOV dword ptr [ESI + 0xb0],EBX */
    s3_instruction(c, 0x009965b7u, 6u, 0xb89e89ull, 0x0ull);
    wr32((c->r[6] + 0xb8u), (uint32_t)(c->r[3]));  /* 009965b7 MOV dword ptr [ESI + 0xb8],EBX */
    s3_instruction(c, 0x009965bdu, 6u, 0xc09e89ull, 0x0ull);
    wr32((c->r[6] + 0xc0u), (uint32_t)(c->r[3]));  /* 009965bd MOV dword ptr [ESI + 0xc0],EBX */
    s3_instruction(c, 0x009965c3u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 009965c3 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009965c6u, 6u, 0xc48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc4u);  /* 009965c6 LEA ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x009965ccu, 1u, 0x50ull, 0x0ull);
    {   /* 009965cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009965cdu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 009965cd MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x009965d1u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 009965d1 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x009965d3u, 5u, 0xffa81bf1e8ull, 0x0ull);
    {   /* 009965d3 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9965d8u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009965d8u);
    s3_instruction(c, 0x009965d8u, 7u, 0xff000000c88e83ull, 0x0ull);
    {   /* 009965d8 OR dword ptr [ESI + 0xc8],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0xc8u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009965dfu, 10u, 0x5000000cc86c7ull, 0x0ull);
    wr32((c->r[6] + 0xccu), (uint32_t)(0x5u));  /* 009965df MOV dword ptr [ESI + 0xcc],0x5 */
    s3_instruction(c, 0x009965e9u, 6u, 0xd09e89ull, 0x0ull);
    wr32((c->r[6] + 0xd0u), (uint32_t)(c->r[3]));  /* 009965e9 MOV dword ptr [ESI + 0xd0],EBX */
    s3_instruction(c, 0x009965efu, 6u, 0xd49e89ull, 0x0ull);
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[3]));  /* 009965ef MOV dword ptr [ESI + 0xd4],EBX */
    s3_instruction(c, 0x009965f5u, 6u, 0xd89e89ull, 0x0ull);
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[3]));  /* 009965f5 MOV dword ptr [ESI + 0xd8],EBX */
    s3_instruction(c, 0x009965fbu, 6u, 0xb3da6806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3da68u));  /* 009965fb MOV dword ptr [ESI],0xb3da68 */
    s3_instruction(c, 0x00996601u, 7u, 0xb3da1c0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb3da1cu));  /* 00996601 MOV dword ptr [ESI + 0x4],0xb3da1c */
    s3_instruction(c, 0x00996608u, 7u, 0xb3da180846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb3da18u));  /* 00996608 MOV dword ptr [ESI + 0x8],0xb3da18 */
    s3_instruction(c, 0x0099660fu, 6u, 0xbe79183d8bull, 0x0ull);
    c->r[7] = rd32(0xbe7918u);  /* 0099660f MOV EDI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00996615u, 6u, 0x2ed4878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x2ed4u));  /* 00996615 MOV EAX,dword ptr [EDI + 0x2ed4] */
    s3_instruction(c, 0x0099661bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0099661b CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099661du, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0099661d MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00996621u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00996631); return; }  /* 00996621 JE 0x996631 */
    s3_instruction(c, 0x00996623u, 6u, 0x20a0878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x20a0u));  /* 00996623 MOV EAX,dword ptr [EDI + 0x20a0] */
    s3_instruction(c, 0x00996629u, 6u, 0x2f868739ull, 0x0ull);
    {   /* 00996629 CMP dword ptr [EDI + 0x2f86],EAX */
        uint32_t ad_ = (c->r[7] + 0x2f86u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(0099662f); return;
}
static void body_0099662f(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x996631u: goto L_00996631;
    default: break;
    }
    s3_instruction(c, 0x0099662fu, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00996645; }  /* 0099662f JNE 0x996645 */
L_00996631: ;
    s3_instruction(c, 0x00996631u, 10u, 0x1000000d086c7ull, 0x0ull);
    wr32((c->r[6] + 0xd0u), (uint32_t)(0x1u));  /* 00996631 MOV dword ptr [ESI + 0xd0],0x1 */
    s3_instruction(c, 0x0099663bu, 10u, 0x6000000cc86c7ull, 0x0ull);
    wr32((c->r[6] + 0xccu), (uint32_t)(0x6u));  /* 0099663b MOV dword ptr [ESI + 0xcc],0x6 */
L_00996645: ;
    s3_instruction(c, 0x00996645u, 6u, 0x3048878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x3048u));  /* 00996645 MOV EAX,dword ptr [EDI + 0x3048] */
    s3_instruction(c, 0x0099664bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0099664b CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099664du, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099667c; }  /* 0099664d JE 0x99667c */
    s3_instruction(c, 0x0099664fu, 6u, 0x20a0878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x20a0u));  /* 0099664f MOV EAX,dword ptr [EDI + 0x20a0] */
    s3_instruction(c, 0x00996655u, 6u, 0x30548f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x3054u));  /* 00996655 MOV ECX,dword ptr [EDI + 0x3054] */
    s3_instruction(c, 0x0099665bu, 2u, 0x139ull, 0x0ull);
    {   /* 0099665b CMP dword ptr [ECX],EAX */
        uint32_t ad_ = c->r[1];
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099665du, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099666c; }  /* 0099665d JE 0x99666c */
    s3_instruction(c, 0x0099665fu, 1u, 0x50ull, 0x0ull);
    {   /* 0099665f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996660u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00996660 MOV ECX,EDI */
    s3_instruction(c, 0x00996662u, 5u, 0xffb9a228e8ull, 0x0ull);
    {   /* 00996662 CALL 0x53088f */
        c->r[4] -= 4; wr32(c->r[4], 0x996667u);
        recomp_call(c, 0x53088fu);
    }
    s3_verify_return(c, 0x00996667u);
    s3_instruction(c, 0x00996667u, 3u, 0x2f883ull, 0x0ull);
    {   /* 00996667 CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099666au, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0099667c; }  /* 0099666a JNE 0x99667c */
L_0099666c: ;
    s3_instruction(c, 0x0099666cu, 6u, 0xcc86ffull, 0x0ull);
    {   /* 0099666c INC dword ptr [ESI + 0xcc] */
        uint32_t ad_ = (c->r[6] + 0xccu);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00996672u, 10u, 0x1000000d486c7ull, 0x0ull);
    wr32((c->r[6] + 0xd4u), (uint32_t)(0x1u));  /* 00996672 MOV dword ptr [ESI + 0xd4],0x1 */
L_0099667c: ;
    s3_instruction(c, 0x0099667cu, 6u, 0x38549f39ull, 0x0ull);
    {   /* 0099667c CMP dword ptr [EDI + 0x3854],EBX */
        uint32_t ad_ = (c->r[7] + 0x3854u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00996682u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_009966a4; }  /* 00996682 JE 0x9966a4 */
    s3_instruction(c, 0x00996684u, 7u, 0x3828878b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[7] + 0x3828u))) & 0xffffu);  /* 00996684 MOV AX,word ptr [EDI + 0x3828] */
    s3_instruction(c, 0x0099668bu, 7u, 0x382a873b66ull, 0x0ull);
    {   /* 0099668b CMP AX,word ptr [EDI + 0x382a] */
        uint32_t a_ = (uint16_t)c->r[0], b_ = rd16((c->r[7] + 0x382au));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00996692u, 2u, 0x1073ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009966a4; }  /* 00996692 JAE 0x9966a4 */
    s3_instruction(c, 0x00996694u, 6u, 0xcc86ffull, 0x0ull);
    {   /* 00996694 INC dword ptr [ESI + 0xcc] */
        uint32_t ad_ = (c->r[6] + 0xccu);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099669au, 10u, 0x1000000d886c7ull, 0x0ull);
    wr32((c->r[6] + 0xd8u), (uint32_t)(0x1u));  /* 0099669a MOV dword ptr [ESI + 0xd8],0x1 */
L_009966a4: ;
    s3_instruction(c, 0x009966a4u, 6u, 0xcc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xccu));  /* 009966a4 MOV EAX,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x009966aau, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 009966aa MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009966adu, 1u, 0x40ull, 0x0ull);
    {   /* 009966ad INC EAX */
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
    s3_instruction(c, 0x009966aeu, 1u, 0x40ull, 0x0ull);
    {   /* 009966ae INC EAX */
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
    s3_instruction(c, 0x009966afu, 3u, 0xfc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0xfu);  /* 009966af IMUL EAX,EAX,0xf */
    s3_instruction(c, 0x009966b2u, 3u, 0x23c8dull, 0x0ull);
    c->r[7] = (c->r[2] + c->r[0]);  /* 009966b2 LEA EDI,dword ptr [EDX + EAX*0x1] */
    s3_instruction(c, 0x009966b5u, 5u, 0x258b9ull, 0x0ull);
    c->r[1] = 0x258u;  /* 009966b5 MOV ECX,0x258 */
    s3_instruction(c, 0x009966bau, 2u, 0xf93bull, 0x0ull);
    {   /* 009966ba CMP EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009966bcu, 2u, 0x47eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009966c2; }  /* 009966bc JLE 0x9966c2 */
    s3_instruction(c, 0x009966beu, 2u, 0xc82bull, 0x0ull);
    {   /* 009966be SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009966c0u, 2u, 0x2ebull, 0x0ull);
    goto L_009966c4;  /* 009966c0 JMP 0x9966c4 */
L_009966c2: ;
    s3_instruction(c, 0x009966c2u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 009966c2 MOV ECX,EDX */
L_009966c4: ;
    s3_instruction(c, 0x009966c4u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 009966c4 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009966c7u, 3u, 0x647a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x64u);  /* 009966c7 LEA EDI,dword ptr [EDX + 0x64] */
    s3_instruction(c, 0x009966cau, 6u, 0x320ff81ull, 0x0ull);
    {   /* 009966ca CMP EDI,0x320 */
        uint32_t a_ = c->r[7], b_ = 0x320u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009966d0u, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009966d7; }  /* 009966d0 JLE 0x9966d7 */
    s3_instruction(c, 0x009966d2u, 5u, 0x2bcbaull, 0x0ull);
    c->r[2] = 0x2bcu;  /* 009966d2 MOV EDX,0x2bc */
L_009966d7: ;
    s3_instruction(c, 0x009966d7u, 1u, 0x53ull, 0x0ull);
    {   /* 009966d7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009966d8u, 2u, 0x16aull, 0x0ull);
    {   /* 009966d8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009966dau, 2u, 0xa6aull, 0x0ull);
    {   /* 009966da PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009966dcu, 1u, 0x50ull, 0x0ull);
    {   /* 009966dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009966ddu, 2u, 0x646aull, 0x0ull);
    {   /* 009966dd PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009966dfu, 1u, 0x51ull, 0x0ull);
    {   /* 009966df PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009966e0u, 1u, 0x52ull, 0x0ull);
    {   /* 009966e0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009966e1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009966e1 MOV ECX,ESI */
    s3_instruction(c, 0x009966e3u, 5u, 0xffb573ace8ull, 0x0ull);
    {   /* 009966e3 CALL 0x4eda94 */
        c->r[4] -= 4; wr32(c->r[4], 0x9966e8u);
        recomp_call(c, 0x4eda94u);
    }
    s3_verify_return(c, 0x009966e8u);
    s3_instruction(c, 0x009966e8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009966e8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009966ecu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009966ec LEA ECX,dword ptr [EBP + 0x8] */
    TAIL_FN2(009966ef); return;
}
void fn_0099662f(X86 *RECOMP_CTX c) { body_0099662f(c, 0u); }
void fn_00996631(X86 *RECOMP_CTX c) { body_0099662f(c, 0x996631u); }
void fn_009966ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009966efu, 5u, 0xffa6fbebe8ull, 0x0ull);
    {   /* 009966ef CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9966f4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009966f4u);
    s3_instruction(c, 0x009966f4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009966f4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009966f7u, 1u, 0x5full, 0x0ull);
    {   /* 009966f7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009966f8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009966f8 MOV EAX,ESI */
    s3_instruction(c, 0x009966fau, 1u, 0x5eull, 0x0ull);
    {   /* 009966fa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009966fbu, 1u, 0x5bull, 0x0ull);
    {   /* 009966fb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009966fcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009966fc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00996703u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00996703 LEAVE */
    s3_instruction(c, 0x00996704u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00996704 RET 0xc */
}
void fn_00998874(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00998874u, 5u, 0xae30c3b8ull, 0x0ull);
    c->r[0] = 0xae30c3u;  /* 00998874 MOV EAX,0xae30c3 */
    s3_instruction(c, 0x00998879u, 5u, 0xc831ae8ull, 0x0ull);
    {   /* 00998879 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x99887eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0099887eu);
    s3_instruction(c, 0x0099887eu, 1u, 0x51ull, 0x0ull);
    {   /* 0099887e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099887fu, 1u, 0x56ull, 0x0ull);
    {   /* 0099887f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998880u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00998880 MOV ESI,ECX */
    s3_instruction(c, 0x00998882u, 1u, 0x57ull, 0x0ull);
    {   /* 00998882 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998883u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00998883 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00998886u, 5u, 0xffb55171e8ull, 0x0ull);
    {   /* 00998886 CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x99888bu);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x0099888bu);
    s3_instruction(c, 0x0099888bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0099888b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0099888eu, 2u, 0xff33ull, 0x0ull);
    {   /* 0099888e XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00998890u, 3u, 0x7c4689ull, 0x0ull);
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[0]));  /* 00998890 MOV dword ptr [ESI + 0x7c],EAX */
    s3_instruction(c, 0x00998893u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00998893 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00998896u, 6u, 0x84be89ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[7]));  /* 00998896 MOV dword ptr [ESI + 0x84],EDI */
    s3_instruction(c, 0x0099889cu, 6u, 0x8cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[7]));  /* 0099889c MOV dword ptr [ESI + 0x8c],EDI */
    s3_instruction(c, 0x009988a2u, 2u, 0xc73bull, 0x0ull);
    {   /* 009988a2 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009988a4u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009988a4 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009988a8u, 6u, 0xb3dc0006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3dc00u));  /* 009988a8 MOV dword ptr [ESI],0xb3dc00 */
    s3_instruction(c, 0x009988aeu, 7u, 0xb3dbb40446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb3dbb4u));  /* 009988ae MOV dword ptr [ESI + 0x4],0xb3dbb4 */
    s3_instruction(c, 0x009988b5u, 7u, 0xb3dbb00846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb3dbb0u));  /* 009988b5 MOV dword ptr [ESI + 0x8],0xb3dbb0 */
    s3_instruction(c, 0x009988bcu, 2u, 0x2f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009988ed; }  /* 009988bc JNE 0x9988ed */
    s3_instruction(c, 0x009988beu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 009988be LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009988c1u, 5u, 0x12d768ull, 0x0ull);
    {   /* 009988c1 PUSH 0x12d7 */
        uint32_t v_ = 0x12d7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009988c6u, 1u, 0x50ull, 0x0ull);
    {   /* 009988c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009988c7u, 5u, 0xffe05f39e8ull, 0x0ull);
    {   /* 009988c7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9988ccu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009988ccu);
    s3_instruction(c, 0x009988ccu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009988cc MOV ECX,EAX */
    s3_instruction(c, 0x009988ceu, 5u, 0xffa6d9a3e8ull, 0x0ull);
    {   /* 009988ce CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x9988d3u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x009988d3u);
    s3_instruction(c, 0x009988d3u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009988d3 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009988d5u, 1u, 0x57ull, 0x0ull);
    {   /* 009988d5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009988d6u, 2u, 0x16aull, 0x0ull);
    {   /* 009988d6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009988d8u, 1u, 0x50ull, 0x0ull);
    {   /* 009988d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009988d9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009988d9 MOV ECX,ESI */
    s3_instruction(c, 0x009988dbu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009988db MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009988dfu, 5u, 0xffb5520be8ull, 0x0ull);
    {   /* 009988df CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x9988e4u);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x009988e4u);
    s3_instruction(c, 0x009988e4u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009988e4 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009988e8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009988e8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009988ebu, 2u, 0x66ebull, 0x0ull);
    goto L_00998953;  /* 009988eb JMP 0x998953 */
L_009988ed: ;
    s3_instruction(c, 0x009988edu, 3u, 0x1f883ull, 0x0ull);
    {   /* 009988ed CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009988f0u, 2u, 0x2f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00998921; }  /* 009988f0 JNE 0x998921 */
    s3_instruction(c, 0x009988f2u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 009988f2 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009988f5u, 5u, 0x12da68ull, 0x0ull);
    {   /* 009988f5 PUSH 0x12da */
        uint32_t v_ = 0x12dau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009988fau, 1u, 0x50ull, 0x0ull);
    {   /* 009988fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009988fbu, 5u, 0xffe05f05e8ull, 0x0ull);
    {   /* 009988fb CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x998900u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00998900u);
    s3_instruction(c, 0x00998900u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00998900 MOV ECX,EAX */
    s3_instruction(c, 0x00998902u, 5u, 0xffa6d96fe8ull, 0x0ull);
    {   /* 00998902 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x998907u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00998907u);
    s3_instruction(c, 0x00998907u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00998907 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00998909u, 1u, 0x57ull, 0x0ull);
    {   /* 00998909 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099890au, 2u, 0x16aull, 0x0ull);
    {   /* 0099890a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099890cu, 1u, 0x50ull, 0x0ull);
    {   /* 0099890c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099890du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0099890d MOV ECX,ESI */
    s3_instruction(c, 0x0099890fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0099890f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00998913u, 5u, 0xffb551d7e8ull, 0x0ull);
    {   /* 00998913 CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x998918u);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x00998918u);
    s3_instruction(c, 0x00998918u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00998918 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0099891cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0099891c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0099891fu, 2u, 0x32ebull, 0x0ull);
    goto L_00998953;  /* 0099891f JMP 0x998953 */
L_00998921: ;
    s3_instruction(c, 0x00998921u, 3u, 0x2f883ull, 0x0ull);
    {   /* 00998921 CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00998924u, 2u, 0x3275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00998958; }  /* 00998924 JNE 0x998958 */
    s3_instruction(c, 0x00998926u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00998926 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00998929u, 5u, 0x12df68ull, 0x0ull);
    {   /* 00998929 PUSH 0x12df */
        uint32_t v_ = 0x12dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099892eu, 1u, 0x50ull, 0x0ull);
    {   /* 0099892e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099892fu, 5u, 0xffe05ed1e8ull, 0x0ull);
    {   /* 0099892f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x998934u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00998934u);
    s3_instruction(c, 0x00998934u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00998934 MOV ECX,EAX */
    s3_instruction(c, 0x00998936u, 5u, 0xffa6d93be8ull, 0x0ull);
    {   /* 00998936 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x99893bu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0099893bu);
    s3_instruction(c, 0x0099893bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0099893b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0099893du, 1u, 0x57ull, 0x0ull);
    {   /* 0099893d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099893eu, 2u, 0x16aull, 0x0ull);
    {   /* 0099893e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998940u, 1u, 0x50ull, 0x0ull);
    {   /* 00998940 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998941u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00998941 MOV ECX,ESI */
    s3_instruction(c, 0x00998943u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00998943 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00998947u, 5u, 0xffb551a3e8ull, 0x0ull);
    {   /* 00998947 CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x99894cu);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x0099894cu);
    s3_instruction(c, 0x0099894cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0099894c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00998950u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00998950 LEA ECX,dword ptr [EBP + 0x8] */
L_00998953: ;
    s3_instruction(c, 0x00998953u, 5u, 0xffa69d06e8ull, 0x0ull);
    {   /* 00998953 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x998958u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00998958u);
L_00998958: ;
    s3_instruction(c, 0x00998958u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00998958 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0099895bu, 1u, 0x5full, 0x0ull);
    {   /* 0099895b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0099895cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0099895c MOV EAX,ESI */
    s3_instruction(c, 0x0099895eu, 1u, 0x5eull, 0x0ull);
    {   /* 0099895e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0099895fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0099895f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00998966u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00998966 LEAVE */
    s3_instruction(c, 0x00998967u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00998967 RET 0x4 */
}
void fn_00999c11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00999c11u, 5u, 0xae33f9b8ull, 0x0ull);
    c->r[0] = 0xae33f9u;  /* 00999c11 MOV EAX,0xae33f9 */
    s3_instruction(c, 0x00999c16u, 5u, 0xc6f7de8ull, 0x0ull);
    {   /* 00999c16 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x999c1bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00999c1bu);
    s3_instruction(c, 0x00999c1bu, 1u, 0x51ull, 0x0ull);
    {   /* 00999c1b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999c1cu, 1u, 0x53ull, 0x0ull);
    {   /* 00999c1c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999c1du, 1u, 0x56ull, 0x0ull);
    {   /* 00999c1d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999c1eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00999c1e MOV ESI,ECX */
    s3_instruction(c, 0x00999c20u, 1u, 0x57ull, 0x0ull);
    {   /* 00999c20 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999c21u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00999c21 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00999c24u, 5u, 0xffb5418ae8ull, 0x0ull);
    {   /* 00999c24 CALL 0x4eddb3 */
        c->r[4] -= 4; wr32(c->r[4], 0x999c29u);
        recomp_call(c, 0x4eddb3u);
    }
    s3_verify_return(c, 0x00999c29u);
    s3_instruction(c, 0x00999c29u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00999c29 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00999c2cu, 2u, 0xff33ull, 0x0ull);
    {   /* 00999c2c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999c2eu, 6u, 0x988689ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[0]));  /* 00999c2e MOV dword ptr [ESI + 0x98],EAX */
    s3_instruction(c, 0x00999c34u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00999c34 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00999c37u, 6u, 0x84be89ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[7]));  /* 00999c37 MOV dword ptr [ESI + 0x84],EDI */
    s3_instruction(c, 0x00999c3du, 6u, 0x9c8689ull, 0x0ull);
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[0]));  /* 00999c3d MOV dword ptr [ESI + 0x9c],EAX */
    s3_instruction(c, 0x00999c43u, 6u, 0xacbe89ull, 0x0ull);
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[7]));  /* 00999c43 MOV dword ptr [ESI + 0xac],EDI */
    s3_instruction(c, 0x00999c49u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00999c49 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00999c4cu, 6u, 0xbcbe89ull, 0x0ull);
    wr32((c->r[6] + 0xbcu), (uint32_t)(c->r[7]));  /* 00999c4c MOV dword ptr [ESI + 0xbc],EDI */
    s3_instruction(c, 0x00999c52u, 6u, 0xc4be89ull, 0x0ull);
    wr32((c->r[6] + 0xc4u), (uint32_t)(c->r[7]));  /* 00999c52 MOV dword ptr [ESI + 0xc4],EDI */
    s3_instruction(c, 0x00999c58u, 6u, 0xc89e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0xc8u);  /* 00999c58 LEA EBX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x00999c5eu, 3u, 0x47b89ull, 0x0ull);
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[7]));  /* 00999c5e MOV dword ptr [EBX + 0x4],EDI */
    s3_instruction(c, 0x00999c61u, 6u, 0xdcbe89ull, 0x0ull);
    wr32((c->r[6] + 0xdcu), (uint32_t)(c->r[7]));  /* 00999c61 MOV dword ptr [ESI + 0xdc],EDI */
    s3_instruction(c, 0x00999c67u, 6u, 0xe0be89ull, 0x0ull);
    wr32((c->r[6] + 0xe0u), (uint32_t)(c->r[7]));  /* 00999c67 MOV dword ptr [ESI + 0xe0],EDI */
    s3_instruction(c, 0x00999c6du, 6u, 0xe4be89ull, 0x0ull);
    wr32((c->r[6] + 0xe4u), (uint32_t)(c->r[7]));  /* 00999c6d MOV dword ptr [ESI + 0xe4],EDI */
    s3_instruction(c, 0x00999c73u, 6u, 0xf08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf0u);  /* 00999c73 LEA ECX,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x00999c79u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00999c79 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00999c7du, 5u, 0xfff4ad33e8ull, 0x0ull);
    {   /* 00999c7d CALL 0x8e49b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x999c82u);
        recomp_call(c, 0x8e49b5u);
    }
    s3_verify_return(c, 0x00999c82u);
    s3_instruction(c, 0x00999c82u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00999c82 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00999c85u, 5u, 0x13c968ull, 0x0ull);
    {   /* 00999c85 PUSH 0x13c9 */
        uint32_t v_ = 0x13c9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999c8au, 1u, 0x50ull, 0x0ull);
    {   /* 00999c8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999c8bu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00999c8b MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00999c8fu, 6u, 0xb3de2c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3de2cu));  /* 00999c8f MOV dword ptr [ESI],0xb3de2c */
    s3_instruction(c, 0x00999c95u, 7u, 0xb3dde00446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb3dde0u));  /* 00999c95 MOV dword ptr [ESI + 0x4],0xb3dde0 */
    s3_instruction(c, 0x00999c9cu, 7u, 0xb3dddc0846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb3dddcu));  /* 00999c9c MOV dword ptr [ESI + 0x8],0xb3dddc */
    s3_instruction(c, 0x00999ca3u, 5u, 0xffe04b5de8ull, 0x0ull);
    {   /* 00999ca3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x999ca8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00999ca8u);
    s3_instruction(c, 0x00999ca8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00999ca8 MOV ECX,EAX */
    s3_instruction(c, 0x00999caau, 5u, 0xffa6c5c7e8ull, 0x0ull);
    {   /* 00999caa CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x999cafu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00999cafu);
    s3_instruction(c, 0x00999cafu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00999caf MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00999cb1u, 1u, 0x57ull, 0x0ull);
    {   /* 00999cb1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999cb2u, 2u, 0x16aull, 0x0ull);
    {   /* 00999cb2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999cb4u, 1u, 0x50ull, 0x0ull);
    {   /* 00999cb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999cb5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00999cb5 MOV ECX,ESI */
    s3_instruction(c, 0x00999cb7u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00999cb7 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00999cbbu, 5u, 0xffb53e2fe8ull, 0x0ull);
    {   /* 00999cbb CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x999cc0u);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x00999cc0u);
    s3_instruction(c, 0x00999cc0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00999cc0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00999cc3u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00999cc3 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00999cc7u, 5u, 0xffa68992e8ull, 0x0ull);
    {   /* 00999cc7 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x999cccu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00999cccu);
    s3_instruction(c, 0x00999cccu, 3u, 0x47b39ull, 0x0ull);
    {   /* 00999ccc CMP dword ptr [EBX + 0x4],EDI */
        uint32_t ad_ = (c->r[3] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999ccfu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00999cdc); return; }  /* 00999ccf JE 0x999cdc */
    TAIL_FN(00999cd1); return;
}
static void body_00999cd1(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x999cdcu: goto L_00999cdc;
    default: break;
    }
    s3_instruction(c, 0x00999cd1u, 1u, 0x57ull, 0x0ull);
    {   /* 00999cd1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999cd2u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00999cd2 MOV ECX,EBX */
    s3_instruction(c, 0x00999cd4u, 5u, 0xffa8ed77e8ull, 0x0ull);
    {   /* 00999cd4 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x999cd9u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x00999cd9u);
    s3_instruction(c, 0x00999cd9u, 3u, 0x47b89ull, 0x0ull);
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[7]));  /* 00999cd9 MOV dword ptr [EBX + 0x4],EDI */
L_00999cdc: ;
    s3_instruction(c, 0x00999cdcu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00999cdc MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00999cdfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00999cdf MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00999ce2u, 6u, 0xa4be89ull, 0x0ull);
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[7]));  /* 00999ce2 MOV dword ptr [ESI + 0xa4],EDI */
    s3_instruction(c, 0x00999ce8u, 6u, 0xa8be89ull, 0x0ull);
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[7]));  /* 00999ce8 MOV dword ptr [ESI + 0xa8],EDI */
    s3_instruction(c, 0x00999ceeu, 6u, 0x88be89ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[7]));  /* 00999cee MOV dword ptr [ESI + 0x88],EDI */
    s3_instruction(c, 0x00999cf4u, 6u, 0x8cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[7]));  /* 00999cf4 MOV dword ptr [ESI + 0x8c],EDI */
    s3_instruction(c, 0x00999cfau, 6u, 0x94be89ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[7]));  /* 00999cfa MOV dword ptr [ESI + 0x94],EDI */
    s3_instruction(c, 0x00999d00u, 6u, 0xb0be89ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[7]));  /* 00999d00 MOV dword ptr [ESI + 0xb0],EDI */
    s3_instruction(c, 0x00999d06u, 6u, 0xb4be89ull, 0x0ull);
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[7]));  /* 00999d06 MOV dword ptr [ESI + 0xb4],EDI */
    s3_instruction(c, 0x00999d0cu, 6u, 0x808689ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[0]));  /* 00999d0c MOV dword ptr [ESI + 0x80],EAX */
    s3_instruction(c, 0x00999d12u, 1u, 0x5full, 0x0ull);
    {   /* 00999d12 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00999d13u, 10u, 0xfffe0000009086c7ull, 0xffffull);
    wr32((c->r[6] + 0x90u), (uint32_t)(0xfffffffeu));  /* 00999d13 MOV dword ptr [ESI + 0x90],0xfffffffe */
    s3_instruction(c, 0x00999d1du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00999d1d MOV EAX,ESI */
    s3_instruction(c, 0x00999d1fu, 1u, 0x5eull, 0x0ull);
    {   /* 00999d1f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00999d20u, 1u, 0x5bull, 0x0ull);
    {   /* 00999d20 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00999d21u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00999d21 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00999d28u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00999d28 LEAVE */
    s3_instruction(c, 0x00999d29u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00999d29 RET 0xc */
}
void fn_00999cd1(X86 *RECOMP_CTX c) { body_00999cd1(c, 0u); }
void fn_00999cdc(X86 *RECOMP_CTX c) { body_00999cd1(c, 0x999cdcu); }
