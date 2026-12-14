#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006f4db6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f4db6u, 1u, 0x56ull, 0x0ull);
    {   /* 006f4db6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f4db7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006f4db7 MOV ESI,ECX */
    s3_instruction(c, 0x006f4db9u, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 006f4db9 MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006f4dbcu, 2u, 0xc985ull, 0x0ull);
    {   /* 006f4dbc TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f4dbeu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f4dc9; }  /* 006f4dbe JE 0x6f4dc9 */
    s3_instruction(c, 0x006f4dc0u, 5u, 0xffd0e0e0e8ull, 0x0ull);
    {   /* 006f4dc0 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f4dc5u);
        CALL_FN(00402ea5);
    }
    s3_verify_return(c, 0x006f4dc5u);
    s3_instruction(c, 0x006f4dc5u, 4u, 0xc6683ull, 0x0ull);
    {   /* 006f4dc5 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f4dc9: ;
    s3_instruction(c, 0x006f4dc9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006f4dc9 MOV ECX,ESI */
    s3_instruction(c, 0x006f4dcbu, 5u, 0xffd1150fe8ull, 0x0ull);
    {   /* 006f4dcb CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6f4dd0u);
        CALL_FN(004062df);
    }
    s3_verify_return(c, 0x006f4dd0u);
    s3_instruction(c, 0x006f4dd0u, 1u, 0x5eull, 0x0ull);
    {   /* 006f4dd0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f4dd1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f4dd1 RET */
}
void fn_006f551e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f551eu, 5u, 0x5e8ull, 0x0ull);
    {   /* 006f551e CALL 0x6f5528 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5523u);
        CALL_FN(006f5528);
    }
    s3_verify_return(c, 0x006f5523u);
    s3_instruction(c, 0x006f5523u, 5u, 0x19e9ull, 0x0ull);
    TAIL_FN(006f5541); return;  /* 006f5523 JMP 0x6f5541 */
}
void fn_006f5528(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f5528u, 7u, 0xbedc902583ull, 0x0ull);
    {   /* 006f5528 AND dword ptr [0xbedc90],0x0 */
        uint32_t ad_ = 0xbedc90u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f552fu, 2u, 0xff6aull, 0x0ull);
    {   /* 006f552f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5531u, 5u, 0xaf073868ull, 0x0ull);
    {   /* 006f5531 PUSH 0xaf0738 */
        uint32_t v_ = 0xaf0738u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5536u, 5u, 0xbedc90b9ull, 0x0ull);
    c->r[1] = 0xbedc90u;  /* 006f5536 MOV ECX,0xbedc90 */
    s3_instruction(c, 0x006f553bu, 5u, 0xffd1f0d7e8ull, 0x0ull);
    {   /* 006f553b CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5540u);
        CALL_FN(00414617);
    }
    s3_verify_return(c, 0x006f5540u);
    s3_instruction(c, 0x006f5540u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f5540 RET */
}
void fn_006f5541(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f5541u, 5u, 0x6f554d68ull, 0x0ull);
    {   /* 006f5541 PUSH 0x6f554d */
        uint32_t v_ = 0x6f554du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5546u, 5u, 0x36b163e8ull, 0x0ull);
    {   /* 006f5546 CALL 0xa606ae */
        c->r[4] -= 4; wr32(c->r[4], 0x6f554bu);
        CALL_FN(00a606ae);
    }
    s3_verify_return(c, 0x006f554bu);
    s3_instruction(c, 0x006f554bu, 1u, 0x59ull, 0x0ull);
    {   /* 006f554b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f554cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f554c RET */
}
void fn_006f5d9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f5d9eu, 1u, 0x55ull, 0x0ull);
    {   /* 006f5d9e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5d9fu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006f5d9f MOV EBP,ESP */
    s3_instruction(c, 0x006f5da1u, 1u, 0x51ull, 0x0ull);
    {   /* 006f5da1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5da2u, 1u, 0x51ull, 0x0ull);
    {   /* 006f5da2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5da3u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006f5da3 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f5da6u, 1u, 0x56ull, 0x0ull);
    {   /* 006f5da6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5da7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006f5da7 MOV ESI,ECX */
    s3_instruction(c, 0x006f5da9u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 006f5da9 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x006f5dacu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006f5dac NEG EAX */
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
    s3_instruction(c, 0x006f5daeu, 2u, 0xc01bull, 0x0ull);
    {   /* 006f5dae SBB EAX,EAX */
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
    s3_instruction(c, 0x006f5db0u, 2u, 0xc123ull, 0x0ull);
    {   /* 006f5db0 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5db2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f5db2 MOV ECX,EAX */
    s3_instruction(c, 0x006f5db4u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 006f5db4 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x006f5db7u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 006f5db7 NEG ECX */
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
    s3_instruction(c, 0x006f5db9u, 2u, 0xc91bull, 0x0ull);
    {   /* 006f5db9 SBB ECX,ECX */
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
    s3_instruction(c, 0x006f5dbbu, 2u, 0xc823ull, 0x0ull);
    {   /* 006f5dbb AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5dbdu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 006f5dbd MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x006f5dc0u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 006f5dc0 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x006f5dc3u, 5u, 0xf5e8ull, 0x0ull);
    {   /* 006f5dc3 CALL 0x6f5ebd */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5dc8u);
        CALL_FN(006f5ebd);
    }
    s3_verify_return(c, 0x006f5dc8u);
    s3_instruction(c, 0x006f5dc8u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 006f5dc8 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006f5dcbu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006f5dcb MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006f5dceu, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 006f5dce MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x006f5dd1u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 006f5dd1 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x006f5dd4u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 006f5dd4 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x006f5dd7u, 5u, 0x9ce8ull, 0x0ull);
    {   /* 006f5dd7 CALL 0x6f5e78 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5ddcu);
        CALL_FN(006f5e78);
    }
    s3_verify_return(c, 0x006f5ddcu);
    s3_instruction(c, 0x006f5ddcu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006f5ddc MOV EAX,ESI */
    s3_instruction(c, 0x006f5ddeu, 1u, 0x5eull, 0x0ull);
    {   /* 006f5dde POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f5ddfu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006f5ddf LEAVE */
    s3_instruction(c, 0x006f5de0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006f5de0 RET 0x4 */
}
void fn_006f5e78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f5e78u, 1u, 0x56ull, 0x0ull);
    {   /* 006f5e78 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5e79u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006f5e79 MOV ESI,ECX */
    s3_instruction(c, 0x006f5e7bu, 4u, 0x47e83ull, 0x0ull);
    {   /* 006f5e7b CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x006f5e7fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f5e8c; }  /* 006f5e7f JE 0x6f5e8c */
    s3_instruction(c, 0x006f5e81u, 2u, 0x6aull, 0x0ull);
    {   /* 006f5e81 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5e83u, 5u, 0x52e8ull, 0x0ull);
    {   /* 006f5e83 CALL 0x6f5eda */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5e88u);
        CALL_FN(006f5eda);
    }
    s3_verify_return(c, 0x006f5e88u);
    s3_instruction(c, 0x006f5e88u, 4u, 0x46683ull, 0x0ull);
    {   /* 006f5e88 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f5e8c: ;
    s3_instruction(c, 0x006f5e8cu, 1u, 0x5eull, 0x0ull);
    {   /* 006f5e8c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f5e8du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f5e8d RET */
}
void fn_006f5ebd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f5ebdu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 006f5ebd MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x006f5ec0u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f5ec0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5ec2u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f5ed9; }  /* 006f5ec2 JE 0x6f5ed9 */
    s3_instruction(c, 0x006f5ec4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f5ec4 MOV ECX,EAX */
    s3_instruction(c, 0x006f5ec6u, 3u, 0x8c083ull, 0x0ull);
    {   /* 006f5ec6 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x006f5ec9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 006f5ec9 NEG ECX */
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
    s3_instruction(c, 0x006f5ecbu, 2u, 0xc91bull, 0x0ull);
    {   /* 006f5ecb SBB ECX,ECX */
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
    s3_instruction(c, 0x006f5ecdu, 2u, 0xc823ull, 0x0ull);
    {   /* 006f5ecd AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5ecfu, 3u, 0x4c183ull, 0x0ull);
    {   /* 006f5ecf ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x006f5ed2u, 1u, 0x51ull, 0x0ull);
    {   /* 006f5ed2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5ed3u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 006f5ed3 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x6f5ed9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f5ed9u);
L_006f5ed9: ;
    s3_instruction(c, 0x006f5ed9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f5ed9 RET */
}
void fn_006f5eda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f5edau, 1u, 0x56ull, 0x0ull);
    {   /* 006f5eda PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5edbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006f5edb MOV ESI,ECX */
    s3_instruction(c, 0x006f5eddu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006f5edd MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006f5ee0u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f5ee0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5ee2u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f5ee9; }  /* 006f5ee2 JE 0x6f5ee9 */
    s3_instruction(c, 0x006f5ee4u, 3u, 0x8c083ull, 0x0ull);
    {   /* 006f5ee4 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x006f5ee7u, 2u, 0x2ebull, 0x0ull);
    goto L_006f5eeb;  /* 006f5ee7 JMP 0x6f5eeb */
L_006f5ee9: ;
    s3_instruction(c, 0x006f5ee9u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f5ee9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f5eeb: ;
    s3_instruction(c, 0x006f5eebu, 3u, 0x4c083ull, 0x0ull);
    {   /* 006f5eeb ADD EAX,0x4 */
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
    s3_instruction(c, 0x006f5eeeu, 1u, 0x50ull, 0x0ull);
    {   /* 006f5eee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5eefu, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 006f5eef CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x6f5ef5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f5ef5u);
    s3_instruction(c, 0x006f5ef5u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f5ef5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5ef7u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f5f26; }  /* 006f5ef7 JNE 0x6f5f26 */
    s3_instruction(c, 0x006f5ef9u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006f5ef9 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006f5efcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f5efc MOV ECX,EAX */
    s3_instruction(c, 0x006f5efeu, 3u, 0x8c083ull, 0x0ull);
    {   /* 006f5efe ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x006f5f01u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 006f5f01 NEG ECX */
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
    s3_instruction(c, 0x006f5f03u, 2u, 0xc91bull, 0x0ull);
    {   /* 006f5f03 SBB ECX,ECX */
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
    s3_instruction(c, 0x006f5f05u, 2u, 0xc823ull, 0x0ull);
    {   /* 006f5f05 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5f07u, 3u, 0x4c183ull, 0x0ull);
    {   /* 006f5f07 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x006f5f0au, 1u, 0x51ull, 0x0ull);
    {   /* 006f5f0a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5f0bu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 006f5f0b CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x6f5f11u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f5f11u);
    s3_instruction(c, 0x006f5f11u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 006f5f11 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006f5f14u, 2u, 0xf685ull, 0x0ull);
    {   /* 006f5f14 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5f16u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f5f1d; }  /* 006f5f16 JE 0x6f5f1d */
    s3_instruction(c, 0x006f5f18u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 006f5f18 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006f5f1bu, 2u, 0x2ebull, 0x0ull);
    goto L_006f5f1f;  /* 006f5f1b JMP 0x6f5f1f */
L_006f5f1d: ;
    s3_instruction(c, 0x006f5f1du, 2u, 0xc033ull, 0x0ull);
    {   /* 006f5f1d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f5f1f: ;
    s3_instruction(c, 0x006f5f1fu, 1u, 0x50ull, 0x0ull);
    {   /* 006f5f1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5f20u, 5u, 0xffd0ce09e8ull, 0x0ull);
    {   /* 006f5f20 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5f25u);
        CALL_FN(00402d2e);
    }
    s3_verify_return(c, 0x006f5f25u);
    s3_instruction(c, 0x006f5f25u, 1u, 0x59ull, 0x0ull);
    {   /* 006f5f25 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_006f5f26: ;
    s3_instruction(c, 0x006f5f26u, 1u, 0x5eull, 0x0ull);
    {   /* 006f5f26 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f5f27u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006f5f27 RET 0x4 */
}
void fn_006f60bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f60bcu, 5u, 0x177e8ull, 0x0ull);
    {   /* 006f60bc CALL 0x6f6238 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f60c1u);
        CALL_FN(006f6238);
    }
    s3_verify_return(c, 0x006f60c1u);
    s3_instruction(c, 0x006f60c1u, 5u, 0x1b1e8ull, 0x0ull);
    {   /* 006f60c1 CALL 0x6f6277 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f60c6u);
        CALL_FN(006f6277);
    }
    s3_verify_return(c, 0x006f60c6u);
    s3_instruction(c, 0x006f60c6u, 5u, 0x1ebe8ull, 0x0ull);
    {   /* 006f60c6 CALL 0x6f62b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f60cbu);
        CALL_FN(006f62b6);
    }
    s3_verify_return(c, 0x006f60cbu);
    s3_instruction(c, 0x006f60cbu, 5u, 0x225e8ull, 0x0ull);
    {   /* 006f60cb CALL 0x6f62f5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f60d0u);
        CALL_FN(006f62f5);
    }
    s3_verify_return(c, 0x006f60d0u);
    s3_instruction(c, 0x006f60d0u, 5u, 0x25fe8ull, 0x0ull);
    {   /* 006f60d0 CALL 0x6f6334 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f60d5u);
        CALL_FN(006f6334);
    }
    s3_verify_return(c, 0x006f60d5u);
    s3_instruction(c, 0x006f60d5u, 5u, 0x299e8ull, 0x0ull);
    {   /* 006f60d5 CALL 0x6f6373 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f60dau);
        CALL_FN(006f6373);
    }
    s3_verify_return(c, 0x006f60dau);
    s3_instruction(c, 0x006f60dau, 5u, 0x2d3e8ull, 0x0ull);
    {   /* 006f60da CALL 0x6f63b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f60dfu);
        CALL_FN(006f63b2);
    }
    s3_verify_return(c, 0x006f60dfu);
    s3_instruction(c, 0x006f60dfu, 5u, 0x30de8ull, 0x0ull);
    {   /* 006f60df CALL 0x6f63f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f60e4u);
        CALL_FN(006f63f1);
    }
    s3_verify_return(c, 0x006f60e4u);
    s3_instruction(c, 0x006f60e4u, 5u, 0x347e8ull, 0x0ull);
    {   /* 006f60e4 CALL 0x6f6430 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f60e9u);
        CALL_FN(006f6430);
    }
    s3_verify_return(c, 0x006f60e9u);
    s3_instruction(c, 0x006f60e9u, 5u, 0x381e8ull, 0x0ull);
    {   /* 006f60e9 CALL 0x6f646f */
        c->r[4] -= 4; wr32(c->r[4], 0x6f60eeu);
        CALL_FN(006f646f);
    }
    s3_verify_return(c, 0x006f60eeu);
    s3_instruction(c, 0x006f60eeu, 5u, 0x3bbe8ull, 0x0ull);
    {   /* 006f60ee CALL 0x6f64ae */
        c->r[4] -= 4; wr32(c->r[4], 0x6f60f3u);
        CALL_FN(006f64ae);
    }
    s3_verify_return(c, 0x006f60f3u);
    s3_instruction(c, 0x006f60f3u, 5u, 0x3f5e8ull, 0x0ull);
    {   /* 006f60f3 CALL 0x6f64ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6f60f8u);
        CALL_FN(006f64ed);
    }
    s3_verify_return(c, 0x006f60f8u);
    s3_instruction(c, 0x006f60f8u, 5u, 0x42fe8ull, 0x0ull);
    {   /* 006f60f8 CALL 0x6f652c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f60fdu);
        CALL_FN(006f652c);
    }
    s3_verify_return(c, 0x006f60fdu);
    s3_instruction(c, 0x006f60fdu, 5u, 0x469e8ull, 0x0ull);
    {   /* 006f60fd CALL 0x6f656b */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6102u);
        CALL_FN(006f656b);
    }
    s3_verify_return(c, 0x006f6102u);
    s3_instruction(c, 0x006f6102u, 5u, 0x4a3e8ull, 0x0ull);
    {   /* 006f6102 CALL 0x6f65aa */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6107u);
        CALL_FN(006f65aa);
    }
    s3_verify_return(c, 0x006f6107u);
    s3_instruction(c, 0x006f6107u, 5u, 0x4dde8ull, 0x0ull);
    {   /* 006f6107 CALL 0x6f65e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f610cu);
        CALL_FN(006f65e9);
    }
    s3_verify_return(c, 0x006f610cu);
    s3_instruction(c, 0x006f610cu, 5u, 0x517e8ull, 0x0ull);
    {   /* 006f610c CALL 0x6f6628 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6111u);
        CALL_FN(006f6628);
    }
    s3_verify_return(c, 0x006f6111u);
    s3_instruction(c, 0x006f6111u, 5u, 0x551e8ull, 0x0ull);
    {   /* 006f6111 CALL 0x6f6667 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6116u);
        CALL_FN(006f6667);
    }
    s3_verify_return(c, 0x006f6116u);
    s3_instruction(c, 0x006f6116u, 5u, 0x58be8ull, 0x0ull);
    {   /* 006f6116 CALL 0x6f66a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f611bu);
        CALL_FN(006f66a6);
    }
    s3_verify_return(c, 0x006f611bu);
    s3_instruction(c, 0x006f611bu, 5u, 0x5c5e8ull, 0x0ull);
    {   /* 006f611b CALL 0x6f66e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6120u);
        CALL_FN(006f66e5);
    }
    s3_verify_return(c, 0x006f6120u);
    s3_instruction(c, 0x006f6120u, 5u, 0x5ffe8ull, 0x0ull);
    {   /* 006f6120 CALL 0x6f6724 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6125u);
        CALL_FN(006f6724);
    }
    s3_verify_return(c, 0x006f6125u);
    s3_instruction(c, 0x006f6125u, 5u, 0x639e8ull, 0x0ull);
    {   /* 006f6125 CALL 0x6f6763 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f612au);
        CALL_FN(006f6763);
    }
    s3_verify_return(c, 0x006f612au);
    s3_instruction(c, 0x006f612au, 5u, 0x673e8ull, 0x0ull);
    {   /* 006f612a CALL 0x6f67a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f612fu);
        CALL_FN(006f67a2);
    }
    s3_verify_return(c, 0x006f612fu);
    s3_instruction(c, 0x006f612fu, 5u, 0x6ade8ull, 0x0ull);
    {   /* 006f612f CALL 0x6f67e1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6134u);
        CALL_FN(006f67e1);
    }
    s3_verify_return(c, 0x006f6134u);
    s3_instruction(c, 0x006f6134u, 5u, 0x6e7e8ull, 0x0ull);
    {   /* 006f6134 CALL 0x6f6820 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6139u);
        CALL_FN(006f6820);
    }
    s3_verify_return(c, 0x006f6139u);
    s3_instruction(c, 0x006f6139u, 5u, 0x721e8ull, 0x0ull);
    {   /* 006f6139 CALL 0x6f685f */
        c->r[4] -= 4; wr32(c->r[4], 0x6f613eu);
        CALL_FN(006f685f);
    }
    s3_verify_return(c, 0x006f613eu);
    s3_instruction(c, 0x006f613eu, 5u, 0x75be8ull, 0x0ull);
    {   /* 006f613e CALL 0x6f689e */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6143u);
        CALL_FN(006f689e);
    }
    s3_verify_return(c, 0x006f6143u);
    s3_instruction(c, 0x006f6143u, 5u, 0x795e8ull, 0x0ull);
    {   /* 006f6143 CALL 0x6f68dd */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6148u);
        CALL_FN(006f68dd);
    }
    s3_verify_return(c, 0x006f6148u);
    s3_instruction(c, 0x006f6148u, 5u, 0x7cfe8ull, 0x0ull);
    {   /* 006f6148 CALL 0x6f691c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f614du);
        CALL_FN(006f691c);
    }
    s3_verify_return(c, 0x006f614du);
    s3_instruction(c, 0x006f614du, 5u, 0x809e8ull, 0x0ull);
    {   /* 006f614d CALL 0x6f695b */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6152u);
        CALL_FN(006f695b);
    }
    s3_verify_return(c, 0x006f6152u);
    s3_instruction(c, 0x006f6152u, 5u, 0x843e8ull, 0x0ull);
    {   /* 006f6152 CALL 0x6f699a */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6157u);
        CALL_FN(006f699a);
    }
    s3_verify_return(c, 0x006f6157u);
    s3_instruction(c, 0x006f6157u, 5u, 0x87de8ull, 0x0ull);
    {   /* 006f6157 CALL 0x6f69d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f615cu);
        CALL_FN(006f69d9);
    }
    s3_verify_return(c, 0x006f615cu);
    s3_instruction(c, 0x006f615cu, 5u, 0x8b7e8ull, 0x0ull);
    {   /* 006f615c CALL 0x6f6a18 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6161u);
        CALL_FN(006f6a18);
    }
    s3_verify_return(c, 0x006f6161u);
    s3_instruction(c, 0x006f6161u, 5u, 0x8f1e8ull, 0x0ull);
    {   /* 006f6161 CALL 0x6f6a57 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6166u);
        CALL_FN(006f6a57);
    }
    s3_verify_return(c, 0x006f6166u);
    s3_instruction(c, 0x006f6166u, 5u, 0x92be8ull, 0x0ull);
    {   /* 006f6166 CALL 0x6f6a96 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f616bu);
        CALL_FN(006f6a96);
    }
    s3_verify_return(c, 0x006f616bu);
    s3_instruction(c, 0x006f616bu, 5u, 0x965e8ull, 0x0ull);
    {   /* 006f616b CALL 0x6f6ad5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6170u);
        CALL_FN(006f6ad5);
    }
    s3_verify_return(c, 0x006f6170u);
    s3_instruction(c, 0x006f6170u, 5u, 0x99fe8ull, 0x0ull);
    {   /* 006f6170 CALL 0x6f6b14 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6175u);
        CALL_FN(006f6b14);
    }
    s3_verify_return(c, 0x006f6175u);
    s3_instruction(c, 0x006f6175u, 5u, 0x9d9e8ull, 0x0ull);
    {   /* 006f6175 CALL 0x6f6b53 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f617au);
        CALL_FN(006f6b53);
    }
    s3_verify_return(c, 0x006f617au);
    TAIL_FN(006f617a); return;
}
void fn_006f617a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f617au, 5u, 0xa13e8ull, 0x0ull);
    {   /* 006f617a CALL 0x6f6b92 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f617fu);
        CALL_FN(006f6b92);
    }
    s3_verify_return(c, 0x006f617fu);
    s3_instruction(c, 0x006f617fu, 5u, 0xa4de8ull, 0x0ull);
    {   /* 006f617f CALL 0x6f6bd1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6184u);
        CALL_FN(006f6bd1);
    }
    s3_verify_return(c, 0x006f6184u);
    s3_instruction(c, 0x006f6184u, 5u, 0xa87e8ull, 0x0ull);
    {   /* 006f6184 CALL 0x6f6c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6189u);
        CALL_FN(006f6c10);
    }
    s3_verify_return(c, 0x006f6189u);
    s3_instruction(c, 0x006f6189u, 5u, 0xac1e8ull, 0x0ull);
    {   /* 006f6189 CALL 0x6f6c4f */
        c->r[4] -= 4; wr32(c->r[4], 0x6f618eu);
        CALL_FN(006f6c4f);
    }
    s3_verify_return(c, 0x006f618eu);
    s3_instruction(c, 0x006f618eu, 5u, 0xafbe8ull, 0x0ull);
    {   /* 006f618e CALL 0x6f6c8e */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6193u);
        CALL_FN(006f6c8e);
    }
    s3_verify_return(c, 0x006f6193u);
    s3_instruction(c, 0x006f6193u, 5u, 0xb35e8ull, 0x0ull);
    {   /* 006f6193 CALL 0x6f6ccd */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6198u);
        CALL_FN(006f6ccd);
    }
    s3_verify_return(c, 0x006f6198u);
    s3_instruction(c, 0x006f6198u, 5u, 0xb6fe8ull, 0x0ull);
    {   /* 006f6198 CALL 0x6f6d0c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f619du);
        CALL_FN(006f6d0c);
    }
    s3_verify_return(c, 0x006f619du);
    s3_instruction(c, 0x006f619du, 5u, 0xba9e8ull, 0x0ull);
    {   /* 006f619d CALL 0x6f6d4b */
        c->r[4] -= 4; wr32(c->r[4], 0x6f61a2u);
        CALL_FN(006f6d4b);
    }
    s3_verify_return(c, 0x006f61a2u);
    s3_instruction(c, 0x006f61a2u, 5u, 0xbe3e8ull, 0x0ull);
    {   /* 006f61a2 CALL 0x6f6d8a */
        c->r[4] -= 4; wr32(c->r[4], 0x6f61a7u);
        CALL_FN(006f6d8a);
    }
    s3_verify_return(c, 0x006f61a7u);
    s3_instruction(c, 0x006f61a7u, 5u, 0xc1de8ull, 0x0ull);
    {   /* 006f61a7 CALL 0x6f6dc9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f61acu);
        CALL_FN(006f6dc9);
    }
    s3_verify_return(c, 0x006f61acu);
    s3_instruction(c, 0x006f61acu, 5u, 0xc57e8ull, 0x0ull);
    {   /* 006f61ac CALL 0x6f6e08 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f61b1u);
        CALL_FN(006f6e08);
    }
    s3_verify_return(c, 0x006f61b1u);
    s3_instruction(c, 0x006f61b1u, 5u, 0xc91e8ull, 0x0ull);
    {   /* 006f61b1 CALL 0x6f6e47 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f61b6u);
        CALL_FN(006f6e47);
    }
    s3_verify_return(c, 0x006f61b6u);
    s3_instruction(c, 0x006f61b6u, 5u, 0xccbe8ull, 0x0ull);
    {   /* 006f61b6 CALL 0x6f6e86 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f61bbu);
        CALL_FN(006f6e86);
    }
    s3_verify_return(c, 0x006f61bbu);
    s3_instruction(c, 0x006f61bbu, 5u, 0xd05e8ull, 0x0ull);
    {   /* 006f61bb CALL 0x6f6ec5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f61c0u);
        CALL_FN(006f6ec5);
    }
    s3_verify_return(c, 0x006f61c0u);
    s3_instruction(c, 0x006f61c0u, 5u, 0xd3fe8ull, 0x0ull);
    {   /* 006f61c0 CALL 0x6f6f04 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f61c5u);
        CALL_FN(006f6f04);
    }
    s3_verify_return(c, 0x006f61c5u);
    s3_instruction(c, 0x006f61c5u, 5u, 0xd79e8ull, 0x0ull);
    {   /* 006f61c5 CALL 0x6f6f43 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f61cau);
        CALL_FN(006f6f43);
    }
    s3_verify_return(c, 0x006f61cau);
    s3_instruction(c, 0x006f61cau, 5u, 0xdb3e8ull, 0x0ull);
    {   /* 006f61ca CALL 0x6f6f82 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f61cfu);
        CALL_FN(006f6f82);
    }
    s3_verify_return(c, 0x006f61cfu);
    s3_instruction(c, 0x006f61cfu, 5u, 0xdede8ull, 0x0ull);
    {   /* 006f61cf CALL 0x6f6fc1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f61d4u);
        CALL_FN(006f6fc1);
    }
    s3_verify_return(c, 0x006f61d4u);
    s3_instruction(c, 0x006f61d4u, 5u, 0xe27e8ull, 0x0ull);
    {   /* 006f61d4 CALL 0x6f7000 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f61d9u);
        CALL_FN(006f7000);
    }
    s3_verify_return(c, 0x006f61d9u);
    s3_instruction(c, 0x006f61d9u, 5u, 0xe61e8ull, 0x0ull);
    {   /* 006f61d9 CALL 0x6f703f */
        c->r[4] -= 4; wr32(c->r[4], 0x6f61deu);
        CALL_FN(006f703f);
    }
    s3_verify_return(c, 0x006f61deu);
    s3_instruction(c, 0x006f61deu, 5u, 0xe9be8ull, 0x0ull);
    {   /* 006f61de CALL 0x6f707e */
        c->r[4] -= 4; wr32(c->r[4], 0x6f61e3u);
        CALL_FN(006f707e);
    }
    s3_verify_return(c, 0x006f61e3u);
    s3_instruction(c, 0x006f61e3u, 5u, 0xed5e8ull, 0x0ull);
    {   /* 006f61e3 CALL 0x6f70bd */
        c->r[4] -= 4; wr32(c->r[4], 0x6f61e8u);
        CALL_FN(006f70bd);
    }
    s3_verify_return(c, 0x006f61e8u);
    s3_instruction(c, 0x006f61e8u, 5u, 0xf0fe8ull, 0x0ull);
    {   /* 006f61e8 CALL 0x6f70fc */
        c->r[4] -= 4; wr32(c->r[4], 0x6f61edu);
        CALL_FN(006f70fc);
    }
    s3_verify_return(c, 0x006f61edu);
    s3_instruction(c, 0x006f61edu, 5u, 0xf49e8ull, 0x0ull);
    {   /* 006f61ed CALL 0x6f713b */
        c->r[4] -= 4; wr32(c->r[4], 0x6f61f2u);
        CALL_FN(006f713b);
    }
    s3_verify_return(c, 0x006f61f2u);
    s3_instruction(c, 0x006f61f2u, 5u, 0xf83e8ull, 0x0ull);
    {   /* 006f61f2 CALL 0x6f717a */
        c->r[4] -= 4; wr32(c->r[4], 0x6f61f7u);
        CALL_FN(006f717a);
    }
    s3_verify_return(c, 0x006f61f7u);
    s3_instruction(c, 0x006f61f7u, 5u, 0xfbde8ull, 0x0ull);
    {   /* 006f61f7 CALL 0x6f71b9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f61fcu);
        CALL_FN(006f71b9);
    }
    s3_verify_return(c, 0x006f61fcu);
    s3_instruction(c, 0x006f61fcu, 5u, 0xff7e8ull, 0x0ull);
    {   /* 006f61fc CALL 0x6f71f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6201u);
        CALL_FN(006f71f8);
    }
    s3_verify_return(c, 0x006f6201u);
    s3_instruction(c, 0x006f6201u, 5u, 0x1031e8ull, 0x0ull);
    {   /* 006f6201 CALL 0x6f7237 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6206u);
        CALL_FN(006f7237);
    }
    s3_verify_return(c, 0x006f6206u);
    s3_instruction(c, 0x006f6206u, 5u, 0x106be8ull, 0x0ull);
    {   /* 006f6206 CALL 0x6f7276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f620bu);
        CALL_FN(006f7276);
    }
    s3_verify_return(c, 0x006f620bu);
    s3_instruction(c, 0x006f620bu, 5u, 0x10a5e8ull, 0x0ull);
    {   /* 006f620b CALL 0x6f72b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6210u);
        CALL_FN(006f72b5);
    }
    s3_verify_return(c, 0x006f6210u);
    s3_instruction(c, 0x006f6210u, 5u, 0x10dfe8ull, 0x0ull);
    {   /* 006f6210 CALL 0x6f72f4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6215u);
        CALL_FN(006f72f4);
    }
    s3_verify_return(c, 0x006f6215u);
    s3_instruction(c, 0x006f6215u, 5u, 0x1119e8ull, 0x0ull);
    {   /* 006f6215 CALL 0x6f7333 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f621au);
        CALL_FN(006f7333);
    }
    s3_verify_return(c, 0x006f621au);
    s3_instruction(c, 0x006f621au, 5u, 0x1153e8ull, 0x0ull);
    {   /* 006f621a CALL 0x6f7372 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f621fu);
        CALL_FN(006f7372);
    }
    s3_verify_return(c, 0x006f621fu);
    s3_instruction(c, 0x006f621fu, 5u, 0x118de8ull, 0x0ull);
    {   /* 006f621f CALL 0x6f73b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6224u);
        CALL_FN(006f73b1);
    }
    s3_verify_return(c, 0x006f6224u);
    s3_instruction(c, 0x006f6224u, 5u, 0x11c7e8ull, 0x0ull);
    {   /* 006f6224 CALL 0x6f73f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6229u);
        CALL_FN(006f73f0);
    }
    s3_verify_return(c, 0x006f6229u);
    s3_instruction(c, 0x006f6229u, 5u, 0x1201e8ull, 0x0ull);
    {   /* 006f6229 CALL 0x6f742f */
        c->r[4] -= 4; wr32(c->r[4], 0x6f622eu);
        CALL_FN(006f742f);
    }
    s3_verify_return(c, 0x006f622eu);
    s3_instruction(c, 0x006f622eu, 5u, 0x123be8ull, 0x0ull);
    {   /* 006f622e CALL 0x6f746e */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6233u);
        CALL_FN(006f746e);
    }
    s3_verify_return(c, 0x006f6233u);
    s3_instruction(c, 0x006f6233u, 5u, 0x1275e9ull, 0x0ull);
    TAIL_FN(006f74ad); return;  /* 006f6233 JMP 0x6f74ad */
}
void fn_006f6238(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6238u, 2u, 0x186aull, 0x0ull);
    {   /* 006f6238 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f623au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f623a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f623fu, 5u, 0xffd0ce21e8ull, 0x0ull);
    {   /* 006f623f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6244u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f6244u);
    TAIL_FN(006f6244); return;
}
void fn_006f6244(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6244u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f6244 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f6246u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f6246 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f6248u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f626f; }  /* 006f6248 JE 0x6f626f */
    s3_instruction(c, 0x006f624au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f624a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f6250u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f6250 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f6256u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f6256 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6259u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6259 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f625eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f625e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6261u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6261 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6264u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6264 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f6267u, 6u, 0xaf044400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0444u));  /* 006f6267 MOV dword ptr [EAX],0xaf0444 */
    s3_instruction(c, 0x006f626du, 2u, 0x2ebull, 0x0ull);
    goto L_006f6271;  /* 006f626d JMP 0x6f6271 */
L_006f626f: ;
    s3_instruction(c, 0x006f626fu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f626f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f6271: ;
    s3_instruction(c, 0x006f6271u, 5u, 0xbf6c68a3ull, 0x0ull);
    wr32(0xbf6c68u, (uint32_t)(c->r[0]));  /* 006f6271 MOV dword ptr [0xbf6c68],EAX */
    s3_instruction(c, 0x006f6276u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f6276 RET */
}
void fn_006f6277(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6277u, 2u, 0x186aull, 0x0ull);
    {   /* 006f6277 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f6279u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f6279 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f627eu, 5u, 0xffd0cde2e8ull, 0x0ull);
    {   /* 006f627e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6283u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f6283u);
    TAIL_FN(006f6283); return;
}
void fn_006f6283(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6283u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f6283 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f6285u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f6285 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f6287u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f62ae; }  /* 006f6287 JE 0x6f62ae */
    s3_instruction(c, 0x006f6289u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f6289 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f628fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f628f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f6295u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f6295 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6298u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6298 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f629du, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f629d MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f62a0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f62a0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f62a3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f62a3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f62a6u, 6u, 0xaf044c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf044cu));  /* 006f62a6 MOV dword ptr [EAX],0xaf044c */
    s3_instruction(c, 0x006f62acu, 2u, 0x2ebull, 0x0ull);
    goto L_006f62b0;  /* 006f62ac JMP 0x6f62b0 */
L_006f62ae: ;
    s3_instruction(c, 0x006f62aeu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f62ae XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f62b0: ;
    s3_instruction(c, 0x006f62b0u, 5u, 0xbf6c64a3ull, 0x0ull);
    wr32(0xbf6c64u, (uint32_t)(c->r[0]));  /* 006f62b0 MOV dword ptr [0xbf6c64],EAX */
    s3_instruction(c, 0x006f62b5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f62b5 RET */
}
void fn_006f62b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f62b6u, 2u, 0x186aull, 0x0ull);
    {   /* 006f62b6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f62b8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f62b8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f62bdu, 5u, 0xffd0cda3e8ull, 0x0ull);
    {   /* 006f62bd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f62c2u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f62c2u);
    TAIL_FN(006f62c2); return;
}
void fn_006f62c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f62c2u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f62c2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f62c4u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f62c4 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f62c6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f62ed; }  /* 006f62c6 JE 0x6f62ed */
    s3_instruction(c, 0x006f62c8u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f62c8 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f62ceu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f62ce MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f62d4u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f62d4 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f62d7u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f62d7 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f62dcu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f62dc MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f62dfu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f62df MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f62e2u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f62e2 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f62e5u, 6u, 0xaf045000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0450u));  /* 006f62e5 MOV dword ptr [EAX],0xaf0450 */
    s3_instruction(c, 0x006f62ebu, 2u, 0x2ebull, 0x0ull);
    goto L_006f62ef;  /* 006f62eb JMP 0x6f62ef */
L_006f62ed: ;
    s3_instruction(c, 0x006f62edu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f62ed XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f62ef: ;
    s3_instruction(c, 0x006f62efu, 5u, 0xbf6c60a3ull, 0x0ull);
    wr32(0xbf6c60u, (uint32_t)(c->r[0]));  /* 006f62ef MOV dword ptr [0xbf6c60],EAX */
    s3_instruction(c, 0x006f62f4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f62f4 RET */
}
void fn_006f62f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f62f5u, 2u, 0x186aull, 0x0ull);
    {   /* 006f62f5 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f62f7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f62f7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f62fcu, 5u, 0xffd0cd64e8ull, 0x0ull);
    {   /* 006f62fc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6301u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f6301u);
    TAIL_FN(006f6301); return;
}
void fn_006f6301(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6301u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f6301 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f6303u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f6303 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f6305u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f632c; }  /* 006f6305 JE 0x6f632c */
    s3_instruction(c, 0x006f6307u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f6307 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f630du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f630d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f6313u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f6313 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6316u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6316 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f631bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f631b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f631eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f631e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6321u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6321 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f6324u, 6u, 0xaf045400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0454u));  /* 006f6324 MOV dword ptr [EAX],0xaf0454 */
    s3_instruction(c, 0x006f632au, 2u, 0x2ebull, 0x0ull);
    goto L_006f632e;  /* 006f632a JMP 0x6f632e */
L_006f632c: ;
    s3_instruction(c, 0x006f632cu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f632c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f632e: ;
    s3_instruction(c, 0x006f632eu, 5u, 0xbf6c5ca3ull, 0x0ull);
    wr32(0xbf6c5cu, (uint32_t)(c->r[0]));  /* 006f632e MOV dword ptr [0xbf6c5c],EAX */
    s3_instruction(c, 0x006f6333u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f6333 RET */
}
void fn_006f6334(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6334u, 2u, 0x186aull, 0x0ull);
    {   /* 006f6334 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f6336u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f6336 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f633bu, 5u, 0xffd0cd25e8ull, 0x0ull);
    {   /* 006f633b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6340u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f6340u);
    TAIL_FN(006f6340); return;
}
void fn_006f6340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6340u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f6340 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f6342u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f6342 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f6344u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f636b; }  /* 006f6344 JE 0x6f636b */
    s3_instruction(c, 0x006f6346u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f6346 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f634cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f634c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f6352u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f6352 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6355u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6355 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f635au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f635a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f635du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f635d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6360u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6360 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f6363u, 6u, 0xaf045800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0458u));  /* 006f6363 MOV dword ptr [EAX],0xaf0458 */
    s3_instruction(c, 0x006f6369u, 2u, 0x2ebull, 0x0ull);
    goto L_006f636d;  /* 006f6369 JMP 0x6f636d */
L_006f636b: ;
    s3_instruction(c, 0x006f636bu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f636b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f636d: ;
    s3_instruction(c, 0x006f636du, 5u, 0xbf6c58a3ull, 0x0ull);
    wr32(0xbf6c58u, (uint32_t)(c->r[0]));  /* 006f636d MOV dword ptr [0xbf6c58],EAX */
    s3_instruction(c, 0x006f6372u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f6372 RET */
}
void fn_006f6373(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6373u, 2u, 0x186aull, 0x0ull);
    {   /* 006f6373 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f6375u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f6375 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f637au, 5u, 0xffd0cce6e8ull, 0x0ull);
    {   /* 006f637a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f637fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f637fu);
    TAIL_FN(006f637f); return;
}
void fn_006f637f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f637fu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f637f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f6381u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f6381 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f6383u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f63aa; }  /* 006f6383 JE 0x6f63aa */
    s3_instruction(c, 0x006f6385u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f6385 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f638bu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f638b MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f6391u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f6391 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6394u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6394 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f6399u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f6399 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f639cu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f639c MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f639fu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f639f MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f63a2u, 6u, 0xaf045c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf045cu));  /* 006f63a2 MOV dword ptr [EAX],0xaf045c */
    s3_instruction(c, 0x006f63a8u, 2u, 0x2ebull, 0x0ull);
    goto L_006f63ac;  /* 006f63a8 JMP 0x6f63ac */
L_006f63aa: ;
    s3_instruction(c, 0x006f63aau, 2u, 0xc033ull, 0x0ull);
    {   /* 006f63aa XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f63ac: ;
    s3_instruction(c, 0x006f63acu, 5u, 0xbf6c54a3ull, 0x0ull);
    wr32(0xbf6c54u, (uint32_t)(c->r[0]));  /* 006f63ac MOV dword ptr [0xbf6c54],EAX */
    s3_instruction(c, 0x006f63b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f63b1 RET */
}
void fn_006f63b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f63b2u, 2u, 0x186aull, 0x0ull);
    {   /* 006f63b2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f63b4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f63b4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f63b9u, 5u, 0xffd0cca7e8ull, 0x0ull);
    {   /* 006f63b9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f63beu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f63beu);
    TAIL_FN(006f63be); return;
}
void fn_006f63be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f63beu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f63be XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f63c0u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f63c0 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f63c2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f63e9; }  /* 006f63c2 JE 0x6f63e9 */
    s3_instruction(c, 0x006f63c4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f63c4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f63cau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f63ca MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f63d0u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f63d0 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f63d3u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f63d3 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f63d8u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f63d8 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f63dbu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f63db MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f63deu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f63de MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f63e1u, 6u, 0xaf046000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0460u));  /* 006f63e1 MOV dword ptr [EAX],0xaf0460 */
    s3_instruction(c, 0x006f63e7u, 2u, 0x2ebull, 0x0ull);
    goto L_006f63eb;  /* 006f63e7 JMP 0x6f63eb */
L_006f63e9: ;
    s3_instruction(c, 0x006f63e9u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f63e9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f63eb: ;
    s3_instruction(c, 0x006f63ebu, 5u, 0xbf6c50a3ull, 0x0ull);
    wr32(0xbf6c50u, (uint32_t)(c->r[0]));  /* 006f63eb MOV dword ptr [0xbf6c50],EAX */
    s3_instruction(c, 0x006f63f0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f63f0 RET */
}
void fn_006f63f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f63f1u, 2u, 0x186aull, 0x0ull);
    {   /* 006f63f1 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f63f3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f63f3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f63f8u, 5u, 0xffd0cc68e8ull, 0x0ull);
    {   /* 006f63f8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f63fdu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f63fdu);
    TAIL_FN(006f63fd); return;
}
void fn_006f63fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f63fdu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f63fd XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f63ffu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f63ff CMP EAX,ECX */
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
    s3_instruction(c, 0x006f6401u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f6428; }  /* 006f6401 JE 0x6f6428 */
    s3_instruction(c, 0x006f6403u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f6403 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f6409u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f6409 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f640fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f640f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6412u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6412 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f6417u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f6417 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f641au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f641a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f641du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f641d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f6420u, 6u, 0xaf046400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0464u));  /* 006f6420 MOV dword ptr [EAX],0xaf0464 */
    s3_instruction(c, 0x006f6426u, 2u, 0x2ebull, 0x0ull);
    goto L_006f642a;  /* 006f6426 JMP 0x6f642a */
L_006f6428: ;
    s3_instruction(c, 0x006f6428u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f6428 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f642a: ;
    s3_instruction(c, 0x006f642au, 5u, 0xbf6c4ca3ull, 0x0ull);
    wr32(0xbf6c4cu, (uint32_t)(c->r[0]));  /* 006f642a MOV dword ptr [0xbf6c4c],EAX */
    s3_instruction(c, 0x006f642fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f642f RET */
}
void fn_006f6430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6430u, 2u, 0x186aull, 0x0ull);
    {   /* 006f6430 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f6432u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f6432 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f6437u, 5u, 0xffd0cc29e8ull, 0x0ull);
    {   /* 006f6437 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f643cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f643cu);
    TAIL_FN(006f643c); return;
}
void fn_006f643c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f643cu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f643c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f643eu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f643e CMP EAX,ECX */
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
    s3_instruction(c, 0x006f6440u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f6467; }  /* 006f6440 JE 0x6f6467 */
    s3_instruction(c, 0x006f6442u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f6442 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f6448u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f6448 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f644eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f644e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6451u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6451 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f6456u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f6456 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6459u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6459 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f645cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f645c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f645fu, 6u, 0xaf046800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0468u));  /* 006f645f MOV dword ptr [EAX],0xaf0468 */
    s3_instruction(c, 0x006f6465u, 2u, 0x2ebull, 0x0ull);
    goto L_006f6469;  /* 006f6465 JMP 0x6f6469 */
L_006f6467: ;
    s3_instruction(c, 0x006f6467u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f6467 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f6469: ;
    s3_instruction(c, 0x006f6469u, 5u, 0xbf6c48a3ull, 0x0ull);
    wr32(0xbf6c48u, (uint32_t)(c->r[0]));  /* 006f6469 MOV dword ptr [0xbf6c48],EAX */
    s3_instruction(c, 0x006f646eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f646e RET */
}
void fn_006f646f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f646fu, 2u, 0x186aull, 0x0ull);
    {   /* 006f646f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f6471u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f6471 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f6476u, 5u, 0xffd0cbeae8ull, 0x0ull);
    {   /* 006f6476 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f647bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f647bu);
    TAIL_FN(006f647b); return;
}
void fn_006f647b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f647bu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f647b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f647du, 2u, 0xc13bull, 0x0ull);
    {   /* 006f647d CMP EAX,ECX */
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
    s3_instruction(c, 0x006f647fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f64a6; }  /* 006f647f JE 0x6f64a6 */
    s3_instruction(c, 0x006f6481u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f6481 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f6487u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f6487 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f648du, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f648d MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6490u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6490 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f6495u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f6495 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6498u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6498 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f649bu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f649b MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f649eu, 6u, 0xaf046c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf046cu));  /* 006f649e MOV dword ptr [EAX],0xaf046c */
    s3_instruction(c, 0x006f64a4u, 2u, 0x2ebull, 0x0ull);
    goto L_006f64a8;  /* 006f64a4 JMP 0x6f64a8 */
L_006f64a6: ;
    s3_instruction(c, 0x006f64a6u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f64a6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f64a8: ;
    s3_instruction(c, 0x006f64a8u, 5u, 0xbf6c44a3ull, 0x0ull);
    wr32(0xbf6c44u, (uint32_t)(c->r[0]));  /* 006f64a8 MOV dword ptr [0xbf6c44],EAX */
    s3_instruction(c, 0x006f64adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f64ad RET */
}
void fn_006f64ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f64aeu, 2u, 0x186aull, 0x0ull);
    {   /* 006f64ae PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f64b0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f64b0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f64b5u, 5u, 0xffd0cbabe8ull, 0x0ull);
    {   /* 006f64b5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f64bau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f64bau);
    TAIL_FN(006f64ba); return;
}
void fn_006f64ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f64bau, 2u, 0xc933ull, 0x0ull);
    {   /* 006f64ba XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f64bcu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f64bc CMP EAX,ECX */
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
    s3_instruction(c, 0x006f64beu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f64e5; }  /* 006f64be JE 0x6f64e5 */
    s3_instruction(c, 0x006f64c0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f64c0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f64c6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f64c6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f64ccu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f64cc MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f64cfu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f64cf MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f64d4u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f64d4 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f64d7u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f64d7 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f64dau, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f64da MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f64ddu, 6u, 0xaf047000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0470u));  /* 006f64dd MOV dword ptr [EAX],0xaf0470 */
    s3_instruction(c, 0x006f64e3u, 2u, 0x2ebull, 0x0ull);
    goto L_006f64e7;  /* 006f64e3 JMP 0x6f64e7 */
L_006f64e5: ;
    s3_instruction(c, 0x006f64e5u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f64e5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f64e7: ;
    s3_instruction(c, 0x006f64e7u, 5u, 0xbf6c40a3ull, 0x0ull);
    wr32(0xbf6c40u, (uint32_t)(c->r[0]));  /* 006f64e7 MOV dword ptr [0xbf6c40],EAX */
    s3_instruction(c, 0x006f64ecu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f64ec RET */
}
void fn_006f64ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f64edu, 2u, 0x186aull, 0x0ull);
    {   /* 006f64ed PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f64efu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f64ef MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f64f4u, 5u, 0xffd0cb6ce8ull, 0x0ull);
    {   /* 006f64f4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f64f9u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f64f9u);
    TAIL_FN(006f64f9); return;
}
void fn_006f64f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f64f9u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f64f9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f64fbu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f64fb CMP EAX,ECX */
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
    s3_instruction(c, 0x006f64fdu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f6524; }  /* 006f64fd JE 0x6f6524 */
    s3_instruction(c, 0x006f64ffu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f64ff MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f6505u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f6505 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f650bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f650b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f650eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f650e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f6513u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f6513 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6516u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6516 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6519u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6519 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f651cu, 6u, 0xaf047400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0474u));  /* 006f651c MOV dword ptr [EAX],0xaf0474 */
    s3_instruction(c, 0x006f6522u, 2u, 0x2ebull, 0x0ull);
    goto L_006f6526;  /* 006f6522 JMP 0x6f6526 */
L_006f6524: ;
    s3_instruction(c, 0x006f6524u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f6524 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f6526: ;
    s3_instruction(c, 0x006f6526u, 5u, 0xbf6c3ca3ull, 0x0ull);
    wr32(0xbf6c3cu, (uint32_t)(c->r[0]));  /* 006f6526 MOV dword ptr [0xbf6c3c],EAX */
    s3_instruction(c, 0x006f652bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f652b RET */
}
void fn_006f652c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f652cu, 2u, 0x186aull, 0x0ull);
    {   /* 006f652c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f652eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f652e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f6533u, 5u, 0xffd0cb2de8ull, 0x0ull);
    {   /* 006f6533 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6538u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f6538u);
    TAIL_FN(006f6538); return;
}
void fn_006f6538(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6538u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f6538 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f653au, 2u, 0xc13bull, 0x0ull);
    {   /* 006f653a CMP EAX,ECX */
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
    s3_instruction(c, 0x006f653cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f6563; }  /* 006f653c JE 0x6f6563 */
    s3_instruction(c, 0x006f653eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f653e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f6544u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f6544 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f654au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f654a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f654du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f654d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f6552u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f6552 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6555u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6555 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6558u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6558 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f655bu, 6u, 0xaf047800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0478u));  /* 006f655b MOV dword ptr [EAX],0xaf0478 */
    s3_instruction(c, 0x006f6561u, 2u, 0x2ebull, 0x0ull);
    goto L_006f6565;  /* 006f6561 JMP 0x6f6565 */
L_006f6563: ;
    s3_instruction(c, 0x006f6563u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f6563 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f6565: ;
    s3_instruction(c, 0x006f6565u, 5u, 0xbf6c38a3ull, 0x0ull);
    wr32(0xbf6c38u, (uint32_t)(c->r[0]));  /* 006f6565 MOV dword ptr [0xbf6c38],EAX */
    s3_instruction(c, 0x006f656au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f656a RET */
}
void fn_006f656b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f656bu, 2u, 0x186aull, 0x0ull);
    {   /* 006f656b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f656du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f656d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f6572u, 5u, 0xffd0caeee8ull, 0x0ull);
    {   /* 006f6572 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6577u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f6577u);
    TAIL_FN(006f6577); return;
}
void fn_006f6577(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6577u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f6577 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f6579u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f6579 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f657bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f65a2; }  /* 006f657b JE 0x6f65a2 */
    s3_instruction(c, 0x006f657du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f657d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f6583u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f6583 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f6589u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f6589 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f658cu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f658c MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f6591u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f6591 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6594u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6594 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6597u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6597 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f659au, 6u, 0xaf047c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf047cu));  /* 006f659a MOV dword ptr [EAX],0xaf047c */
    s3_instruction(c, 0x006f65a0u, 2u, 0x2ebull, 0x0ull);
    goto L_006f65a4;  /* 006f65a0 JMP 0x6f65a4 */
L_006f65a2: ;
    s3_instruction(c, 0x006f65a2u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f65a2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f65a4: ;
    s3_instruction(c, 0x006f65a4u, 5u, 0xbf6c34a3ull, 0x0ull);
    wr32(0xbf6c34u, (uint32_t)(c->r[0]));  /* 006f65a4 MOV dword ptr [0xbf6c34],EAX */
    s3_instruction(c, 0x006f65a9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f65a9 RET */
}
void fn_006f65aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f65aau, 2u, 0x186aull, 0x0ull);
    {   /* 006f65aa PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f65acu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f65ac MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f65b1u, 5u, 0xffd0caafe8ull, 0x0ull);
    {   /* 006f65b1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f65b6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f65b6u);
    TAIL_FN(006f65b6); return;
}
void fn_006f65b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f65b6u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f65b6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f65b8u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f65b8 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f65bau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f65e1; }  /* 006f65ba JE 0x6f65e1 */
    s3_instruction(c, 0x006f65bcu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f65bc MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f65c2u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f65c2 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f65c8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f65c8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f65cbu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f65cb MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f65d0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f65d0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f65d3u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f65d3 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f65d6u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f65d6 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f65d9u, 6u, 0xaf048000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0480u));  /* 006f65d9 MOV dword ptr [EAX],0xaf0480 */
    s3_instruction(c, 0x006f65dfu, 2u, 0x2ebull, 0x0ull);
    goto L_006f65e3;  /* 006f65df JMP 0x6f65e3 */
L_006f65e1: ;
    s3_instruction(c, 0x006f65e1u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f65e1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f65e3: ;
    s3_instruction(c, 0x006f65e3u, 5u, 0xbf6c30a3ull, 0x0ull);
    wr32(0xbf6c30u, (uint32_t)(c->r[0]));  /* 006f65e3 MOV dword ptr [0xbf6c30],EAX */
    s3_instruction(c, 0x006f65e8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f65e8 RET */
}
void fn_006f65e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f65e9u, 2u, 0x186aull, 0x0ull);
    {   /* 006f65e9 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f65ebu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f65eb MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f65f0u, 5u, 0xffd0ca70e8ull, 0x0ull);
    {   /* 006f65f0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f65f5u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f65f5u);
    TAIL_FN(006f65f5); return;
}
void fn_006f65f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f65f5u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f65f5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f65f7u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f65f7 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f65f9u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f6620; }  /* 006f65f9 JE 0x6f6620 */
    s3_instruction(c, 0x006f65fbu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f65fb MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f6601u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f6601 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f6607u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f6607 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f660au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f660a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f660fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f660f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6612u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6612 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6615u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6615 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f6618u, 6u, 0xaf048400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0484u));  /* 006f6618 MOV dword ptr [EAX],0xaf0484 */
    s3_instruction(c, 0x006f661eu, 2u, 0x2ebull, 0x0ull);
    goto L_006f6622;  /* 006f661e JMP 0x6f6622 */
L_006f6620: ;
    s3_instruction(c, 0x006f6620u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f6620 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f6622: ;
    s3_instruction(c, 0x006f6622u, 5u, 0xbf6c2ca3ull, 0x0ull);
    wr32(0xbf6c2cu, (uint32_t)(c->r[0]));  /* 006f6622 MOV dword ptr [0xbf6c2c],EAX */
    s3_instruction(c, 0x006f6627u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f6627 RET */
}
void fn_006f6628(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6628u, 2u, 0x186aull, 0x0ull);
    {   /* 006f6628 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f662au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f662a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f662fu, 5u, 0xffd0ca31e8ull, 0x0ull);
    {   /* 006f662f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6634u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f6634u);
    TAIL_FN(006f6634); return;
}
void fn_006f6634(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6634u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f6634 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f6636u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f6636 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f6638u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f665f; }  /* 006f6638 JE 0x6f665f */
    s3_instruction(c, 0x006f663au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f663a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f6640u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f6640 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f6646u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f6646 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6649u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6649 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f664eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f664e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6651u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6651 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6654u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6654 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f6657u, 6u, 0xaf048800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0488u));  /* 006f6657 MOV dword ptr [EAX],0xaf0488 */
    s3_instruction(c, 0x006f665du, 2u, 0x2ebull, 0x0ull);
    goto L_006f6661;  /* 006f665d JMP 0x6f6661 */
L_006f665f: ;
    s3_instruction(c, 0x006f665fu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f665f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f6661: ;
    s3_instruction(c, 0x006f6661u, 5u, 0xbf6c28a3ull, 0x0ull);
    wr32(0xbf6c28u, (uint32_t)(c->r[0]));  /* 006f6661 MOV dword ptr [0xbf6c28],EAX */
    s3_instruction(c, 0x006f6666u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f6666 RET */
}
void fn_006f6667(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6667u, 2u, 0x186aull, 0x0ull);
    {   /* 006f6667 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f6669u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f6669 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f666eu, 5u, 0xffd0c9f2e8ull, 0x0ull);
    {   /* 006f666e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6673u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f6673u);
    TAIL_FN(006f6673); return;
}
void fn_006f6673(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6673u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f6673 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f6675u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f6675 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f6677u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f669e; }  /* 006f6677 JE 0x6f669e */
    s3_instruction(c, 0x006f6679u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f6679 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f667fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f667f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f6685u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f6685 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6688u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6688 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f668du, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f668d MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6690u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6690 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6693u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6693 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f6696u, 6u, 0xaf048c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf048cu));  /* 006f6696 MOV dword ptr [EAX],0xaf048c */
    s3_instruction(c, 0x006f669cu, 2u, 0x2ebull, 0x0ull);
    goto L_006f66a0;  /* 006f669c JMP 0x6f66a0 */
L_006f669e: ;
    s3_instruction(c, 0x006f669eu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f669e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f66a0: ;
    s3_instruction(c, 0x006f66a0u, 5u, 0xbf6c24a3ull, 0x0ull);
    wr32(0xbf6c24u, (uint32_t)(c->r[0]));  /* 006f66a0 MOV dword ptr [0xbf6c24],EAX */
    s3_instruction(c, 0x006f66a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f66a5 RET */
}
void fn_006f66a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f66a6u, 2u, 0x186aull, 0x0ull);
    {   /* 006f66a6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f66a8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f66a8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f66adu, 5u, 0xffd0c9b3e8ull, 0x0ull);
    {   /* 006f66ad CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f66b2u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f66b2u);
    TAIL_FN(006f66b2); return;
}
void fn_006f66b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f66b2u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f66b2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f66b4u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f66b4 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f66b6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f66dd; }  /* 006f66b6 JE 0x6f66dd */
    s3_instruction(c, 0x006f66b8u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f66b8 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f66beu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f66be MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f66c4u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f66c4 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f66c7u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f66c7 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f66ccu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f66cc MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f66cfu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f66cf MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f66d2u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f66d2 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f66d5u, 6u, 0xaf049000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0490u));  /* 006f66d5 MOV dword ptr [EAX],0xaf0490 */
    s3_instruction(c, 0x006f66dbu, 2u, 0x2ebull, 0x0ull);
    goto L_006f66df;  /* 006f66db JMP 0x6f66df */
L_006f66dd: ;
    s3_instruction(c, 0x006f66ddu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f66dd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f66df: ;
    s3_instruction(c, 0x006f66dfu, 5u, 0xbf6c20a3ull, 0x0ull);
    wr32(0xbf6c20u, (uint32_t)(c->r[0]));  /* 006f66df MOV dword ptr [0xbf6c20],EAX */
    s3_instruction(c, 0x006f66e4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f66e4 RET */
}
void fn_006f66e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f66e5u, 2u, 0x186aull, 0x0ull);
    {   /* 006f66e5 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f66e7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f66e7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f66ecu, 5u, 0xffd0c974e8ull, 0x0ull);
    {   /* 006f66ec CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f66f1u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f66f1u);
    TAIL_FN(006f66f1); return;
}
void fn_006f66f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f66f1u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f66f1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f66f3u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f66f3 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f66f5u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f671c; }  /* 006f66f5 JE 0x6f671c */
    s3_instruction(c, 0x006f66f7u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f66f7 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f66fdu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f66fd MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f6703u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f6703 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6706u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6706 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f670bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f670b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f670eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f670e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6711u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6711 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f6714u, 6u, 0xaf049400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0494u));  /* 006f6714 MOV dword ptr [EAX],0xaf0494 */
    s3_instruction(c, 0x006f671au, 2u, 0x2ebull, 0x0ull);
    goto L_006f671e;  /* 006f671a JMP 0x6f671e */
L_006f671c: ;
    s3_instruction(c, 0x006f671cu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f671c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f671e: ;
    s3_instruction(c, 0x006f671eu, 5u, 0xbf6c1ca3ull, 0x0ull);
    wr32(0xbf6c1cu, (uint32_t)(c->r[0]));  /* 006f671e MOV dword ptr [0xbf6c1c],EAX */
    s3_instruction(c, 0x006f6723u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f6723 RET */
}
void fn_006f6724(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6724u, 2u, 0x186aull, 0x0ull);
    {   /* 006f6724 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f6726u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f6726 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f672bu, 5u, 0xffd0c935e8ull, 0x0ull);
    {   /* 006f672b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6730u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f6730u);
    TAIL_FN(006f6730); return;
}
void fn_006f6730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6730u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f6730 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f6732u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f6732 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f6734u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f675b; }  /* 006f6734 JE 0x6f675b */
    s3_instruction(c, 0x006f6736u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f6736 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f673cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f673c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f6742u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f6742 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6745u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6745 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f674au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f674a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f674du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f674d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6750u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6750 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f6753u, 6u, 0xaf049800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0498u));  /* 006f6753 MOV dword ptr [EAX],0xaf0498 */
    s3_instruction(c, 0x006f6759u, 2u, 0x2ebull, 0x0ull);
    goto L_006f675d;  /* 006f6759 JMP 0x6f675d */
L_006f675b: ;
    s3_instruction(c, 0x006f675bu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f675b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f675d: ;
    s3_instruction(c, 0x006f675du, 5u, 0xbf6c18a3ull, 0x0ull);
    wr32(0xbf6c18u, (uint32_t)(c->r[0]));  /* 006f675d MOV dword ptr [0xbf6c18],EAX */
    s3_instruction(c, 0x006f6762u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f6762 RET */
}
void fn_006f6763(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6763u, 2u, 0x186aull, 0x0ull);
    {   /* 006f6763 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f6765u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f6765 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f676au, 5u, 0xffd0c8f6e8ull, 0x0ull);
    {   /* 006f676a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f676fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f676fu);
    TAIL_FN(006f676f); return;
}
void fn_006f676f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f676fu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f676f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f6771u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f6771 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f6773u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f679a; }  /* 006f6773 JE 0x6f679a */
    s3_instruction(c, 0x006f6775u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f6775 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f677bu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f677b MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f6781u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f6781 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6784u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6784 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f6789u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f6789 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f678cu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f678c MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f678fu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f678f MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f6792u, 6u, 0xaf049c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf049cu));  /* 006f6792 MOV dword ptr [EAX],0xaf049c */
    s3_instruction(c, 0x006f6798u, 2u, 0x2ebull, 0x0ull);
    goto L_006f679c;  /* 006f6798 JMP 0x6f679c */
L_006f679a: ;
    s3_instruction(c, 0x006f679au, 2u, 0xc033ull, 0x0ull);
    {   /* 006f679a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f679c: ;
    s3_instruction(c, 0x006f679cu, 5u, 0xbf6c14a3ull, 0x0ull);
    wr32(0xbf6c14u, (uint32_t)(c->r[0]));  /* 006f679c MOV dword ptr [0xbf6c14],EAX */
    s3_instruction(c, 0x006f67a1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f67a1 RET */
}
void fn_006f67a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f67a2u, 2u, 0x186aull, 0x0ull);
    {   /* 006f67a2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f67a4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f67a4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f67a9u, 5u, 0xffd0c8b7e8ull, 0x0ull);
    {   /* 006f67a9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f67aeu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f67aeu);
    TAIL_FN(006f67ae); return;
}
void fn_006f67ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f67aeu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f67ae XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f67b0u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f67b0 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f67b2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f67d9; }  /* 006f67b2 JE 0x6f67d9 */
    s3_instruction(c, 0x006f67b4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f67b4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f67bau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f67ba MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f67c0u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f67c0 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f67c3u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f67c3 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f67c8u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f67c8 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f67cbu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f67cb MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f67ceu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f67ce MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f67d1u, 6u, 0xaf04a000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04a0u));  /* 006f67d1 MOV dword ptr [EAX],0xaf04a0 */
    s3_instruction(c, 0x006f67d7u, 2u, 0x2ebull, 0x0ull);
    goto L_006f67db;  /* 006f67d7 JMP 0x6f67db */
L_006f67d9: ;
    s3_instruction(c, 0x006f67d9u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f67d9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f67db: ;
    s3_instruction(c, 0x006f67dbu, 5u, 0xbf6c10a3ull, 0x0ull);
    wr32(0xbf6c10u, (uint32_t)(c->r[0]));  /* 006f67db MOV dword ptr [0xbf6c10],EAX */
    s3_instruction(c, 0x006f67e0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f67e0 RET */
}
void fn_006f67e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f67e1u, 2u, 0x186aull, 0x0ull);
    {   /* 006f67e1 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f67e3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f67e3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f67e8u, 5u, 0xffd0c878e8ull, 0x0ull);
    {   /* 006f67e8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f67edu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f67edu);
    TAIL_FN(006f67ed); return;
}
void fn_006f67ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f67edu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f67ed XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f67efu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f67ef CMP EAX,ECX */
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
    s3_instruction(c, 0x006f67f1u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f6818; }  /* 006f67f1 JE 0x6f6818 */
    s3_instruction(c, 0x006f67f3u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f67f3 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f67f9u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f67f9 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f67ffu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f67ff MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6802u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6802 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f6807u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f6807 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f680au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f680a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f680du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f680d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f6810u, 6u, 0xaf04a400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04a4u));  /* 006f6810 MOV dword ptr [EAX],0xaf04a4 */
    s3_instruction(c, 0x006f6816u, 2u, 0x2ebull, 0x0ull);
    goto L_006f681a;  /* 006f6816 JMP 0x6f681a */
L_006f6818: ;
    s3_instruction(c, 0x006f6818u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f6818 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f681a: ;
    s3_instruction(c, 0x006f681au, 5u, 0xbf6c0ca3ull, 0x0ull);
    wr32(0xbf6c0cu, (uint32_t)(c->r[0]));  /* 006f681a MOV dword ptr [0xbf6c0c],EAX */
    s3_instruction(c, 0x006f681fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f681f RET */
}
void fn_006f6820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6820u, 2u, 0x186aull, 0x0ull);
    {   /* 006f6820 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f6822u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f6822 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f6827u, 5u, 0xffd0c839e8ull, 0x0ull);
    {   /* 006f6827 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f682cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f682cu);
    TAIL_FN(006f682c); return;
}
void fn_006f682c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f682cu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f682c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f682eu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f682e CMP EAX,ECX */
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
    s3_instruction(c, 0x006f6830u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f6857; }  /* 006f6830 JE 0x6f6857 */
    s3_instruction(c, 0x006f6832u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f6832 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f6838u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f6838 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f683eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f683e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6841u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6841 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f6846u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f6846 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6849u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6849 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f684cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f684c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f684fu, 6u, 0xaf04a800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04a8u));  /* 006f684f MOV dword ptr [EAX],0xaf04a8 */
    s3_instruction(c, 0x006f6855u, 2u, 0x2ebull, 0x0ull);
    goto L_006f6859;  /* 006f6855 JMP 0x6f6859 */
L_006f6857: ;
    s3_instruction(c, 0x006f6857u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f6857 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f6859: ;
    s3_instruction(c, 0x006f6859u, 5u, 0xbf6c08a3ull, 0x0ull);
    wr32(0xbf6c08u, (uint32_t)(c->r[0]));  /* 006f6859 MOV dword ptr [0xbf6c08],EAX */
    s3_instruction(c, 0x006f685eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f685e RET */
}
void fn_006f685f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f685fu, 2u, 0x186aull, 0x0ull);
    {   /* 006f685f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f6861u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f6861 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f6866u, 5u, 0xffd0c7fae8ull, 0x0ull);
    {   /* 006f6866 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f686bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f686bu);
    TAIL_FN(006f686b); return;
}
void fn_006f686b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f686bu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f686b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f686du, 2u, 0xc13bull, 0x0ull);
    {   /* 006f686d CMP EAX,ECX */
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
    s3_instruction(c, 0x006f686fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f6896; }  /* 006f686f JE 0x6f6896 */
    s3_instruction(c, 0x006f6871u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f6871 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f6877u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f6877 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f687du, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f687d MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6880u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6880 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f6885u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f6885 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6888u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6888 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f688bu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f688b MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f688eu, 6u, 0xaf04ac00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04acu));  /* 006f688e MOV dword ptr [EAX],0xaf04ac */
    s3_instruction(c, 0x006f6894u, 2u, 0x2ebull, 0x0ull);
    goto L_006f6898;  /* 006f6894 JMP 0x6f6898 */
L_006f6896: ;
    s3_instruction(c, 0x006f6896u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f6896 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f6898: ;
    s3_instruction(c, 0x006f6898u, 5u, 0xbf6c04a3ull, 0x0ull);
    wr32(0xbf6c04u, (uint32_t)(c->r[0]));  /* 006f6898 MOV dword ptr [0xbf6c04],EAX */
    s3_instruction(c, 0x006f689du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f689d RET */
}
void fn_006f689e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f689eu, 2u, 0x186aull, 0x0ull);
    {   /* 006f689e PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f68a0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f68a0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f68a5u, 5u, 0xffd0c7bbe8ull, 0x0ull);
    {   /* 006f68a5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f68aau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f68aau);
    TAIL_FN(006f68aa); return;
}
void fn_006f68aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f68aau, 2u, 0xc933ull, 0x0ull);
    {   /* 006f68aa XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f68acu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f68ac CMP EAX,ECX */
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
    s3_instruction(c, 0x006f68aeu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f68d5; }  /* 006f68ae JE 0x6f68d5 */
    s3_instruction(c, 0x006f68b0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f68b0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f68b6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f68b6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f68bcu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f68bc MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f68bfu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f68bf MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f68c4u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f68c4 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f68c7u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f68c7 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f68cau, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f68ca MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f68cdu, 6u, 0xaf04b000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04b0u));  /* 006f68cd MOV dword ptr [EAX],0xaf04b0 */
    s3_instruction(c, 0x006f68d3u, 2u, 0x2ebull, 0x0ull);
    goto L_006f68d7;  /* 006f68d3 JMP 0x6f68d7 */
L_006f68d5: ;
    s3_instruction(c, 0x006f68d5u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f68d5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f68d7: ;
    s3_instruction(c, 0x006f68d7u, 5u, 0xbf6c00a3ull, 0x0ull);
    wr32(0xbf6c00u, (uint32_t)(c->r[0]));  /* 006f68d7 MOV dword ptr [0xbf6c00],EAX */
    s3_instruction(c, 0x006f68dcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f68dc RET */
}
void fn_006f68dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f68ddu, 2u, 0x186aull, 0x0ull);
    {   /* 006f68dd PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f68dfu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f68df MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f68e4u, 5u, 0xffd0c77ce8ull, 0x0ull);
    {   /* 006f68e4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f68e9u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f68e9u);
    TAIL_FN(006f68e9); return;
}
void fn_006f68e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f68e9u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f68e9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f68ebu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f68eb CMP EAX,ECX */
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
    s3_instruction(c, 0x006f68edu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f6914; }  /* 006f68ed JE 0x6f6914 */
    s3_instruction(c, 0x006f68efu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f68ef MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f68f5u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f68f5 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f68fbu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f68fb MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f68feu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f68fe MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f6903u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f6903 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6906u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6906 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6909u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6909 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f690cu, 6u, 0xaf04b400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04b4u));  /* 006f690c MOV dword ptr [EAX],0xaf04b4 */
    s3_instruction(c, 0x006f6912u, 2u, 0x2ebull, 0x0ull);
    goto L_006f6916;  /* 006f6912 JMP 0x6f6916 */
L_006f6914: ;
    s3_instruction(c, 0x006f6914u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f6914 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f6916: ;
    s3_instruction(c, 0x006f6916u, 5u, 0xbf6bfca3ull, 0x0ull);
    wr32(0xbf6bfcu, (uint32_t)(c->r[0]));  /* 006f6916 MOV dword ptr [0xbf6bfc],EAX */
    s3_instruction(c, 0x006f691bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f691b RET */
}
void fn_006f691c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f691cu, 2u, 0x186aull, 0x0ull);
    {   /* 006f691c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f691eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f691e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f6923u, 5u, 0xffd0c73de8ull, 0x0ull);
    {   /* 006f6923 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6928u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f6928u);
    TAIL_FN(006f6928); return;
}
void fn_006f6928(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6928u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f6928 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f692au, 2u, 0xc13bull, 0x0ull);
    {   /* 006f692a CMP EAX,ECX */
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
    s3_instruction(c, 0x006f692cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f6953; }  /* 006f692c JE 0x6f6953 */
    s3_instruction(c, 0x006f692eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f692e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f6934u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f6934 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f693au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f693a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f693du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f693d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f6942u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f6942 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6945u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6945 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6948u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6948 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f694bu, 6u, 0xaf04b800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04b8u));  /* 006f694b MOV dword ptr [EAX],0xaf04b8 */
    s3_instruction(c, 0x006f6951u, 2u, 0x2ebull, 0x0ull);
    goto L_006f6955;  /* 006f6951 JMP 0x6f6955 */
L_006f6953: ;
    s3_instruction(c, 0x006f6953u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f6953 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f6955: ;
    s3_instruction(c, 0x006f6955u, 5u, 0xbf6bf8a3ull, 0x0ull);
    wr32(0xbf6bf8u, (uint32_t)(c->r[0]));  /* 006f6955 MOV dword ptr [0xbf6bf8],EAX */
    s3_instruction(c, 0x006f695au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f695a RET */
}
void fn_006f695b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f695bu, 2u, 0x186aull, 0x0ull);
    {   /* 006f695b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f695du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f695d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f6962u, 5u, 0xffd0c6fee8ull, 0x0ull);
    {   /* 006f6962 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6967u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f6967u);
    TAIL_FN(006f6967); return;
}
void fn_006f6967(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6967u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f6967 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f6969u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f6969 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f696bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f6992; }  /* 006f696b JE 0x6f6992 */
    s3_instruction(c, 0x006f696du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f696d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f6973u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f6973 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f6979u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f6979 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f697cu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f697c MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f6981u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f6981 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6984u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6984 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6987u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6987 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f698au, 6u, 0xaf04bc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04bcu));  /* 006f698a MOV dword ptr [EAX],0xaf04bc */
    s3_instruction(c, 0x006f6990u, 2u, 0x2ebull, 0x0ull);
    goto L_006f6994;  /* 006f6990 JMP 0x6f6994 */
L_006f6992: ;
    s3_instruction(c, 0x006f6992u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f6992 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f6994: ;
    s3_instruction(c, 0x006f6994u, 5u, 0xbf6bf4a3ull, 0x0ull);
    wr32(0xbf6bf4u, (uint32_t)(c->r[0]));  /* 006f6994 MOV dword ptr [0xbf6bf4],EAX */
    s3_instruction(c, 0x006f6999u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f6999 RET */
}
void fn_006f699a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f699au, 2u, 0x186aull, 0x0ull);
    {   /* 006f699a PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f699cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f699c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f69a1u, 5u, 0xffd0c6bfe8ull, 0x0ull);
    {   /* 006f69a1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f69a6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f69a6u);
    TAIL_FN(006f69a6); return;
}
void fn_006f69a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f69a6u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f69a6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f69a8u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f69a8 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f69aau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f69d1; }  /* 006f69aa JE 0x6f69d1 */
    s3_instruction(c, 0x006f69acu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f69ac MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f69b2u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f69b2 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f69b8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f69b8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f69bbu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f69bb MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f69c0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f69c0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f69c3u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f69c3 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f69c6u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f69c6 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f69c9u, 6u, 0xaf04c000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04c0u));  /* 006f69c9 MOV dword ptr [EAX],0xaf04c0 */
    s3_instruction(c, 0x006f69cfu, 2u, 0x2ebull, 0x0ull);
    goto L_006f69d3;  /* 006f69cf JMP 0x6f69d3 */
L_006f69d1: ;
    s3_instruction(c, 0x006f69d1u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f69d1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f69d3: ;
    s3_instruction(c, 0x006f69d3u, 5u, 0xbf6bf0a3ull, 0x0ull);
    wr32(0xbf6bf0u, (uint32_t)(c->r[0]));  /* 006f69d3 MOV dword ptr [0xbf6bf0],EAX */
    s3_instruction(c, 0x006f69d8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f69d8 RET */
}
void fn_006f69d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f69d9u, 2u, 0x186aull, 0x0ull);
    {   /* 006f69d9 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f69dbu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f69db MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f69e0u, 5u, 0xffd0c680e8ull, 0x0ull);
    {   /* 006f69e0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f69e5u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f69e5u);
    TAIL_FN(006f69e5); return;
}
void fn_006f69e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f69e5u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f69e5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f69e7u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f69e7 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f69e9u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f6a10; }  /* 006f69e9 JE 0x6f6a10 */
    s3_instruction(c, 0x006f69ebu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f69eb MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f69f1u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f69f1 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f69f7u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f69f7 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f69fau, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f69fa MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f69ffu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f69ff MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6a02u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6a02 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6a05u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6a05 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f6a08u, 6u, 0xaf083800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0838u));  /* 006f6a08 MOV dword ptr [EAX],0xaf0838 */
    s3_instruction(c, 0x006f6a0eu, 2u, 0x2ebull, 0x0ull);
    goto L_006f6a12;  /* 006f6a0e JMP 0x6f6a12 */
L_006f6a10: ;
    s3_instruction(c, 0x006f6a10u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f6a10 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f6a12: ;
    s3_instruction(c, 0x006f6a12u, 5u, 0xbf6ae4a3ull, 0x0ull);
    wr32(0xbf6ae4u, (uint32_t)(c->r[0]));  /* 006f6a12 MOV dword ptr [0xbf6ae4],EAX */
    s3_instruction(c, 0x006f6a17u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f6a17 RET */
}
void fn_006f6a18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6a18u, 2u, 0x186aull, 0x0ull);
    {   /* 006f6a18 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f6a1au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f6a1a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f6a1fu, 5u, 0xffd0c641e8ull, 0x0ull);
    {   /* 006f6a1f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6a24u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f6a24u);
    TAIL_FN(006f6a24); return;
}
void fn_006f6a24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6a24u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f6a24 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f6a26u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f6a26 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f6a28u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f6a4f; }  /* 006f6a28 JE 0x6f6a4f */
    s3_instruction(c, 0x006f6a2au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f6a2a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f6a30u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f6a30 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f6a36u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f6a36 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6a39u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6a39 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f6a3eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f6a3e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6a41u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6a41 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6a44u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6a44 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f6a47u, 6u, 0xaf0c3c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c3cu));  /* 006f6a47 MOV dword ptr [EAX],0xaf0c3c */
    s3_instruction(c, 0x006f6a4du, 2u, 0x2ebull, 0x0ull);
    goto L_006f6a51;  /* 006f6a4d JMP 0x6f6a51 */
L_006f6a4f: ;
    s3_instruction(c, 0x006f6a4fu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f6a4f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f6a51: ;
    s3_instruction(c, 0x006f6a51u, 5u, 0xbf6a00a3ull, 0x0ull);
    wr32(0xbf6a00u, (uint32_t)(c->r[0]));  /* 006f6a51 MOV dword ptr [0xbf6a00],EAX */
    s3_instruction(c, 0x006f6a56u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f6a56 RET */
}
void fn_006f6a57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6a57u, 2u, 0x186aull, 0x0ull);
    {   /* 006f6a57 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f6a59u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f6a59 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f6a5eu, 5u, 0xffd0c602e8ull, 0x0ull);
    {   /* 006f6a5e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6a63u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f6a63u);
    TAIL_FN(006f6a63); return;
}
void fn_006f6a63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6a63u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f6a63 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f6a65u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f6a65 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f6a67u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f6a8e; }  /* 006f6a67 JE 0x6f6a8e */
    s3_instruction(c, 0x006f6a69u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f6a69 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f6a6fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f6a6f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f6a75u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f6a75 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6a78u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6a78 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f6a7du, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f6a7d MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6a80u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6a80 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6a83u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6a83 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f6a86u, 6u, 0xaf082800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0828u));  /* 006f6a86 MOV dword ptr [EAX],0xaf0828 */
    s3_instruction(c, 0x006f6a8cu, 2u, 0x2ebull, 0x0ull);
    goto L_006f6a90;  /* 006f6a8c JMP 0x6f6a90 */
L_006f6a8e: ;
    s3_instruction(c, 0x006f6a8eu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f6a8e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f6a90: ;
    s3_instruction(c, 0x006f6a90u, 5u, 0xbf6af4a3ull, 0x0ull);
    wr32(0xbf6af4u, (uint32_t)(c->r[0]));  /* 006f6a90 MOV dword ptr [0xbf6af4],EAX */
    s3_instruction(c, 0x006f6a95u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f6a95 RET */
}
void fn_006f6a96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6a96u, 2u, 0x186aull, 0x0ull);
    {   /* 006f6a96 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f6a98u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f6a98 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f6a9du, 5u, 0xffd0c5c3e8ull, 0x0ull);
    {   /* 006f6a9d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6aa2u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f6aa2u);
    TAIL_FN(006f6aa2); return;
}
void fn_006f6aa2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6aa2u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f6aa2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f6aa4u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f6aa4 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f6aa6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f6acd; }  /* 006f6aa6 JE 0x6f6acd */
    s3_instruction(c, 0x006f6aa8u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f6aa8 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f6aaeu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f6aae MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f6ab4u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f6ab4 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6ab7u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6ab7 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f6abcu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f6abc MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6abfu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6abf MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6ac2u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6ac2 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f6ac5u, 6u, 0xaf0c4000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c40u));  /* 006f6ac5 MOV dword ptr [EAX],0xaf0c40 */
    s3_instruction(c, 0x006f6acbu, 2u, 0x2ebull, 0x0ull);
    goto L_006f6acf;  /* 006f6acb JMP 0x6f6acf */
L_006f6acd: ;
    s3_instruction(c, 0x006f6acdu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f6acd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f6acf: ;
    s3_instruction(c, 0x006f6acfu, 5u, 0xbf69fca3ull, 0x0ull);
    wr32(0xbf69fcu, (uint32_t)(c->r[0]));  /* 006f6acf MOV dword ptr [0xbf69fc],EAX */
    s3_instruction(c, 0x006f6ad4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f6ad4 RET */
}
void fn_006f6ad5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6ad5u, 2u, 0x186aull, 0x0ull);
    {   /* 006f6ad5 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f6ad7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f6ad7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f6adcu, 5u, 0xffd0c584e8ull, 0x0ull);
    {   /* 006f6adc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6ae1u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f6ae1u);
    TAIL_FN(006f6ae1); return;
}
void fn_006f6ae1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6ae1u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f6ae1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f6ae3u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f6ae3 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f6ae5u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f6b0c; }  /* 006f6ae5 JE 0x6f6b0c */
    s3_instruction(c, 0x006f6ae7u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f6ae7 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f6aedu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f6aed MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f6af3u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f6af3 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6af6u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6af6 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f6afbu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f6afb MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6afeu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6afe MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6b01u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6b01 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f6b04u, 6u, 0xaf0c4400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c44u));  /* 006f6b04 MOV dword ptr [EAX],0xaf0c44 */
    s3_instruction(c, 0x006f6b0au, 2u, 0x2ebull, 0x0ull);
    goto L_006f6b0e;  /* 006f6b0a JMP 0x6f6b0e */
L_006f6b0c: ;
    s3_instruction(c, 0x006f6b0cu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f6b0c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f6b0e: ;
    s3_instruction(c, 0x006f6b0eu, 5u, 0xbf69f8a3ull, 0x0ull);
    wr32(0xbf69f8u, (uint32_t)(c->r[0]));  /* 006f6b0e MOV dword ptr [0xbf69f8],EAX */
    s3_instruction(c, 0x006f6b13u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f6b13 RET */
}
void fn_006f6b14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6b14u, 2u, 0x186aull, 0x0ull);
    {   /* 006f6b14 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f6b16u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f6b16 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f6b1bu, 5u, 0xffd0c545e8ull, 0x0ull);
    {   /* 006f6b1b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6b20u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f6b20u);
    TAIL_FN(006f6b20); return;
}
void fn_006f6b20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6b20u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f6b20 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f6b22u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f6b22 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f6b24u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f6b4b; }  /* 006f6b24 JE 0x6f6b4b */
    s3_instruction(c, 0x006f6b26u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f6b26 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f6b2cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f6b2c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f6b32u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f6b32 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6b35u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6b35 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f6b3au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f6b3a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6b3du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6b3d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6b40u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6b40 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f6b43u, 6u, 0xaf0c4800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c48u));  /* 006f6b43 MOV dword ptr [EAX],0xaf0c48 */
    s3_instruction(c, 0x006f6b49u, 2u, 0x2ebull, 0x0ull);
    goto L_006f6b4d;  /* 006f6b49 JMP 0x6f6b4d */
L_006f6b4b: ;
    s3_instruction(c, 0x006f6b4bu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f6b4b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f6b4d: ;
    s3_instruction(c, 0x006f6b4du, 5u, 0xbf69f4a3ull, 0x0ull);
    wr32(0xbf69f4u, (uint32_t)(c->r[0]));  /* 006f6b4d MOV dword ptr [0xbf69f4],EAX */
    s3_instruction(c, 0x006f6b52u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f6b52 RET */
}
void fn_006f6b53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6b53u, 2u, 0x186aull, 0x0ull);
    {   /* 006f6b53 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f6b55u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f6b55 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f6b5au, 5u, 0xffd0c506e8ull, 0x0ull);
    {   /* 006f6b5a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6b5fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f6b5fu);
    TAIL_FN(006f6b5f); return;
}
void fn_006f6b5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6b5fu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f6b5f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f6b61u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f6b61 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f6b63u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f6b8a; }  /* 006f6b63 JE 0x6f6b8a */
    s3_instruction(c, 0x006f6b65u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f6b65 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f6b6bu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f6b6b MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f6b71u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f6b71 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6b74u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6b74 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f6b79u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f6b79 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6b7cu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6b7c MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6b7fu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6b7f MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f6b82u, 6u, 0xaf07e400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07e4u));  /* 006f6b82 MOV dword ptr [EAX],0xaf07e4 */
    s3_instruction(c, 0x006f6b88u, 2u, 0x2ebull, 0x0ull);
    goto L_006f6b8c;  /* 006f6b88 JMP 0x6f6b8c */
L_006f6b8a: ;
    s3_instruction(c, 0x006f6b8au, 2u, 0xc033ull, 0x0ull);
    {   /* 006f6b8a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f6b8c: ;
    s3_instruction(c, 0x006f6b8cu, 5u, 0xbf6b5ca3ull, 0x0ull);
    wr32(0xbf6b5cu, (uint32_t)(c->r[0]));  /* 006f6b8c MOV dword ptr [0xbf6b5c],EAX */
    s3_instruction(c, 0x006f6b91u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f6b91 RET */
}
void fn_006f6b92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6b92u, 2u, 0x186aull, 0x0ull);
    {   /* 006f6b92 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f6b94u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f6b94 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f6b99u, 5u, 0xffd0c4c7e8ull, 0x0ull);
    {   /* 006f6b99 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6b9eu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f6b9eu);
    TAIL_FN(006f6b9e); return;
}
void fn_006f6b9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6b9eu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f6b9e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f6ba0u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f6ba0 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f6ba2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f6bc9; }  /* 006f6ba2 JE 0x6f6bc9 */
    s3_instruction(c, 0x006f6ba4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f6ba4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f6baau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f6baa MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f6bb0u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f6bb0 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6bb3u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6bb3 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f6bb8u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f6bb8 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6bbbu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6bbb MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6bbeu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6bbe MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f6bc1u, 6u, 0xaf07e800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07e8u));  /* 006f6bc1 MOV dword ptr [EAX],0xaf07e8 */
    s3_instruction(c, 0x006f6bc7u, 2u, 0x2ebull, 0x0ull);
    goto L_006f6bcb;  /* 006f6bc7 JMP 0x6f6bcb */
L_006f6bc9: ;
    s3_instruction(c, 0x006f6bc9u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f6bc9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f6bcb: ;
    s3_instruction(c, 0x006f6bcbu, 5u, 0xbf6b58a3ull, 0x0ull);
    wr32(0xbf6b58u, (uint32_t)(c->r[0]));  /* 006f6bcb MOV dword ptr [0xbf6b58],EAX */
    s3_instruction(c, 0x006f6bd0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f6bd0 RET */
}
void fn_006f6bd1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6bd1u, 2u, 0x186aull, 0x0ull);
    {   /* 006f6bd1 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f6bd3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f6bd3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f6bd8u, 5u, 0xffd0c488e8ull, 0x0ull);
    {   /* 006f6bd8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6bddu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f6bddu);
    TAIL_FN(006f6bdd); return;
}
void fn_006f6bdd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6bddu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f6bdd XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f6bdfu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f6bdf CMP EAX,ECX */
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
    s3_instruction(c, 0x006f6be1u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f6c08; }  /* 006f6be1 JE 0x6f6c08 */
    s3_instruction(c, 0x006f6be3u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f6be3 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f6be9u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f6be9 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f6befu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f6bef MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6bf2u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6bf2 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f6bf7u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f6bf7 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6bfau, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6bfa MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6bfdu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6bfd MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f6c00u, 6u, 0xaf07ec00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07ecu));  /* 006f6c00 MOV dword ptr [EAX],0xaf07ec */
    s3_instruction(c, 0x006f6c06u, 2u, 0x2ebull, 0x0ull);
    goto L_006f6c0a;  /* 006f6c06 JMP 0x6f6c0a */
L_006f6c08: ;
    s3_instruction(c, 0x006f6c08u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f6c08 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f6c0a: ;
    s3_instruction(c, 0x006f6c0au, 5u, 0xbf6b54a3ull, 0x0ull);
    wr32(0xbf6b54u, (uint32_t)(c->r[0]));  /* 006f6c0a MOV dword ptr [0xbf6b54],EAX */
    s3_instruction(c, 0x006f6c0fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f6c0f RET */
}
void fn_006f6c10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6c10u, 2u, 0x186aull, 0x0ull);
    {   /* 006f6c10 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f6c12u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f6c12 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f6c17u, 5u, 0xffd0c449e8ull, 0x0ull);
    {   /* 006f6c17 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6c1cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f6c1cu);
    TAIL_FN(006f6c1c); return;
}
void fn_006f6c1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6c1cu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f6c1c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f6c1eu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f6c1e CMP EAX,ECX */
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
    s3_instruction(c, 0x006f6c20u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f6c47; }  /* 006f6c20 JE 0x6f6c47 */
    s3_instruction(c, 0x006f6c22u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f6c22 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f6c28u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f6c28 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f6c2eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f6c2e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6c31u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6c31 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f6c36u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f6c36 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6c39u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6c39 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6c3cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6c3c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f6c3fu, 6u, 0xaf07f000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07f0u));  /* 006f6c3f MOV dword ptr [EAX],0xaf07f0 */
    s3_instruction(c, 0x006f6c45u, 2u, 0x2ebull, 0x0ull);
    goto L_006f6c49;  /* 006f6c45 JMP 0x6f6c49 */
L_006f6c47: ;
    s3_instruction(c, 0x006f6c47u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f6c47 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f6c49: ;
    s3_instruction(c, 0x006f6c49u, 5u, 0xbf6b50a3ull, 0x0ull);
    wr32(0xbf6b50u, (uint32_t)(c->r[0]));  /* 006f6c49 MOV dword ptr [0xbf6b50],EAX */
    s3_instruction(c, 0x006f6c4eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f6c4e RET */
}
void fn_006f6c4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6c4fu, 2u, 0x186aull, 0x0ull);
    {   /* 006f6c4f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f6c51u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f6c51 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f6c56u, 5u, 0xffd0c40ae8ull, 0x0ull);
    {   /* 006f6c56 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6c5bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f6c5bu);
    TAIL_FN(006f6c5b); return;
}
void fn_006f6c5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6c5bu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f6c5b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f6c5du, 2u, 0xc13bull, 0x0ull);
    {   /* 006f6c5d CMP EAX,ECX */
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
    s3_instruction(c, 0x006f6c5fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f6c86; }  /* 006f6c5f JE 0x6f6c86 */
    s3_instruction(c, 0x006f6c61u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f6c61 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f6c67u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f6c67 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f6c6du, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f6c6d MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6c70u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6c70 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f6c75u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f6c75 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6c78u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6c78 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6c7bu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6c7b MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f6c7eu, 6u, 0xaf07f400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07f4u));  /* 006f6c7e MOV dword ptr [EAX],0xaf07f4 */
    s3_instruction(c, 0x006f6c84u, 2u, 0x2ebull, 0x0ull);
    goto L_006f6c88;  /* 006f6c84 JMP 0x6f6c88 */
L_006f6c86: ;
    s3_instruction(c, 0x006f6c86u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f6c86 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f6c88: ;
    s3_instruction(c, 0x006f6c88u, 5u, 0xbf6b4ca3ull, 0x0ull);
    wr32(0xbf6b4cu, (uint32_t)(c->r[0]));  /* 006f6c88 MOV dword ptr [0xbf6b4c],EAX */
    s3_instruction(c, 0x006f6c8du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f6c8d RET */
}
void fn_006f6c8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6c8eu, 2u, 0x186aull, 0x0ull);
    {   /* 006f6c8e PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f6c90u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f6c90 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f6c95u, 5u, 0xffd0c3cbe8ull, 0x0ull);
    {   /* 006f6c95 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6c9au);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f6c9au);
    TAIL_FN(006f6c9a); return;
}
void fn_006f6c9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6c9au, 2u, 0xc933ull, 0x0ull);
    {   /* 006f6c9a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f6c9cu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f6c9c CMP EAX,ECX */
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
    s3_instruction(c, 0x006f6c9eu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f6cc5; }  /* 006f6c9e JE 0x6f6cc5 */
    s3_instruction(c, 0x006f6ca0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f6ca0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f6ca6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f6ca6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f6cacu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f6cac MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6cafu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6caf MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f6cb4u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f6cb4 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6cb7u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6cb7 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6cbau, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6cba MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f6cbdu, 6u, 0xaf07f800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07f8u));  /* 006f6cbd MOV dword ptr [EAX],0xaf07f8 */
    s3_instruction(c, 0x006f6cc3u, 2u, 0x2ebull, 0x0ull);
    goto L_006f6cc7;  /* 006f6cc3 JMP 0x6f6cc7 */
L_006f6cc5: ;
    s3_instruction(c, 0x006f6cc5u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f6cc5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f6cc7: ;
    s3_instruction(c, 0x006f6cc7u, 5u, 0xbf6b48a3ull, 0x0ull);
    wr32(0xbf6b48u, (uint32_t)(c->r[0]));  /* 006f6cc7 MOV dword ptr [0xbf6b48],EAX */
    s3_instruction(c, 0x006f6cccu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f6ccc RET */
}
void fn_006f6ccd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6ccdu, 2u, 0x186aull, 0x0ull);
    {   /* 006f6ccd PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f6ccfu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f6ccf MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f6cd4u, 5u, 0xffd0c38ce8ull, 0x0ull);
    {   /* 006f6cd4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6cd9u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f6cd9u);
    TAIL_FN(006f6cd9); return;
}
void fn_006f6cd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6cd9u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f6cd9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f6cdbu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f6cdb CMP EAX,ECX */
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
    s3_instruction(c, 0x006f6cddu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f6d04; }  /* 006f6cdd JE 0x6f6d04 */
    s3_instruction(c, 0x006f6cdfu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f6cdf MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f6ce5u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f6ce5 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f6cebu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f6ceb MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6ceeu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6cee MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f6cf3u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f6cf3 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6cf6u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6cf6 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6cf9u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6cf9 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f6cfcu, 6u, 0xaf07fc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07fcu));  /* 006f6cfc MOV dword ptr [EAX],0xaf07fc */
    s3_instruction(c, 0x006f6d02u, 2u, 0x2ebull, 0x0ull);
    goto L_006f6d06;  /* 006f6d02 JMP 0x6f6d06 */
L_006f6d04: ;
    s3_instruction(c, 0x006f6d04u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f6d04 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f6d06: ;
    s3_instruction(c, 0x006f6d06u, 5u, 0xbf6b40a3ull, 0x0ull);
    wr32(0xbf6b40u, (uint32_t)(c->r[0]));  /* 006f6d06 MOV dword ptr [0xbf6b40],EAX */
    s3_instruction(c, 0x006f6d0bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f6d0b RET */
}
void fn_006f6d0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6d0cu, 2u, 0x186aull, 0x0ull);
    {   /* 006f6d0c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f6d0eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f6d0e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f6d13u, 5u, 0xffd0c34de8ull, 0x0ull);
    {   /* 006f6d13 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6d18u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f6d18u);
    TAIL_FN(006f6d18); return;
}
void fn_006f6d18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6d18u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f6d18 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f6d1au, 2u, 0xc13bull, 0x0ull);
    {   /* 006f6d1a CMP EAX,ECX */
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
    s3_instruction(c, 0x006f6d1cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f6d43; }  /* 006f6d1c JE 0x6f6d43 */
    s3_instruction(c, 0x006f6d1eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f6d1e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f6d24u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f6d24 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f6d2au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f6d2a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6d2du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6d2d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f6d32u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f6d32 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6d35u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6d35 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6d38u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6d38 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f6d3bu, 6u, 0xaf080000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0800u));  /* 006f6d3b MOV dword ptr [EAX],0xaf0800 */
    s3_instruction(c, 0x006f6d41u, 2u, 0x2ebull, 0x0ull);
    goto L_006f6d45;  /* 006f6d41 JMP 0x6f6d45 */
L_006f6d43: ;
    s3_instruction(c, 0x006f6d43u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f6d43 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f6d45: ;
    s3_instruction(c, 0x006f6d45u, 5u, 0xbf6b3ca3ull, 0x0ull);
    wr32(0xbf6b3cu, (uint32_t)(c->r[0]));  /* 006f6d45 MOV dword ptr [0xbf6b3c],EAX */
    s3_instruction(c, 0x006f6d4au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f6d4a RET */
}
void fn_006f6d4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6d4bu, 2u, 0x186aull, 0x0ull);
    {   /* 006f6d4b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f6d4du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f6d4d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f6d52u, 5u, 0xffd0c30ee8ull, 0x0ull);
    {   /* 006f6d52 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6d57u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f6d57u);
    TAIL_FN(006f6d57); return;
}
void fn_006f6d57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6d57u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f6d57 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f6d59u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f6d59 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f6d5bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f6d82; }  /* 006f6d5b JE 0x6f6d82 */
    s3_instruction(c, 0x006f6d5du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f6d5d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f6d63u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f6d63 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f6d69u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f6d69 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6d6cu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6d6c MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f6d71u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f6d71 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6d74u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6d74 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6d77u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6d77 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f6d7au, 6u, 0xaf080400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0804u));  /* 006f6d7a MOV dword ptr [EAX],0xaf0804 */
    s3_instruction(c, 0x006f6d80u, 2u, 0x2ebull, 0x0ull);
    goto L_006f6d84;  /* 006f6d80 JMP 0x6f6d84 */
L_006f6d82: ;
    s3_instruction(c, 0x006f6d82u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f6d82 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f6d84: ;
    s3_instruction(c, 0x006f6d84u, 5u, 0xbf6b38a3ull, 0x0ull);
    wr32(0xbf6b38u, (uint32_t)(c->r[0]));  /* 006f6d84 MOV dword ptr [0xbf6b38],EAX */
    s3_instruction(c, 0x006f6d89u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f6d89 RET */
}
void fn_006f6d8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6d8au, 2u, 0x186aull, 0x0ull);
    {   /* 006f6d8a PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f6d8cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f6d8c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f6d91u, 5u, 0xffd0c2cfe8ull, 0x0ull);
    {   /* 006f6d91 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6d96u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f6d96u);
    TAIL_FN(006f6d96); return;
}
void fn_006f6d96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6d96u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f6d96 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f6d98u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f6d98 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f6d9au, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f6dc1; }  /* 006f6d9a JE 0x6f6dc1 */
    s3_instruction(c, 0x006f6d9cu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f6d9c MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f6da2u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f6da2 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f6da8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f6da8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6dabu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6dab MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f6db0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f6db0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6db3u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6db3 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6db6u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6db6 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f6db9u, 6u, 0xaf080800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0808u));  /* 006f6db9 MOV dword ptr [EAX],0xaf0808 */
    s3_instruction(c, 0x006f6dbfu, 2u, 0x2ebull, 0x0ull);
    goto L_006f6dc3;  /* 006f6dbf JMP 0x6f6dc3 */
L_006f6dc1: ;
    s3_instruction(c, 0x006f6dc1u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f6dc1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f6dc3: ;
    s3_instruction(c, 0x006f6dc3u, 5u, 0xbf6b34a3ull, 0x0ull);
    wr32(0xbf6b34u, (uint32_t)(c->r[0]));  /* 006f6dc3 MOV dword ptr [0xbf6b34],EAX */
    s3_instruction(c, 0x006f6dc8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f6dc8 RET */
}
void fn_006f6dc9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6dc9u, 2u, 0x186aull, 0x0ull);
    {   /* 006f6dc9 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f6dcbu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f6dcb MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f6dd0u, 5u, 0xffd0c290e8ull, 0x0ull);
    {   /* 006f6dd0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6dd5u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f6dd5u);
    TAIL_FN(006f6dd5); return;
}
void fn_006f6dd5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6dd5u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f6dd5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f6dd7u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f6dd7 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f6dd9u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f6e00; }  /* 006f6dd9 JE 0x6f6e00 */
    s3_instruction(c, 0x006f6ddbu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f6ddb MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f6de1u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f6de1 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f6de7u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f6de7 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6deau, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6dea MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f6defu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f6def MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6df2u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6df2 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6df5u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6df5 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f6df8u, 6u, 0xaf080c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf080cu));  /* 006f6df8 MOV dword ptr [EAX],0xaf080c */
    s3_instruction(c, 0x006f6dfeu, 2u, 0x2ebull, 0x0ull);
    goto L_006f6e02;  /* 006f6dfe JMP 0x6f6e02 */
L_006f6e00: ;
    s3_instruction(c, 0x006f6e00u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f6e00 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f6e02: ;
    s3_instruction(c, 0x006f6e02u, 5u, 0xbf6b30a3ull, 0x0ull);
    wr32(0xbf6b30u, (uint32_t)(c->r[0]));  /* 006f6e02 MOV dword ptr [0xbf6b30],EAX */
    s3_instruction(c, 0x006f6e07u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f6e07 RET */
}
void fn_006f6e08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6e08u, 2u, 0x186aull, 0x0ull);
    {   /* 006f6e08 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f6e0au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f6e0a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f6e0fu, 5u, 0xffd0c251e8ull, 0x0ull);
    {   /* 006f6e0f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6e14u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f6e14u);
    TAIL_FN(006f6e14); return;
}
void fn_006f6e14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6e14u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f6e14 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f6e16u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f6e16 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f6e18u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f6e3f; }  /* 006f6e18 JE 0x6f6e3f */
    s3_instruction(c, 0x006f6e1au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f6e1a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f6e20u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f6e20 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f6e26u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f6e26 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6e29u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6e29 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f6e2eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f6e2e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6e31u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6e31 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6e34u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6e34 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f6e37u, 6u, 0xaf081000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0810u));  /* 006f6e37 MOV dword ptr [EAX],0xaf0810 */
    s3_instruction(c, 0x006f6e3du, 2u, 0x2ebull, 0x0ull);
    goto L_006f6e41;  /* 006f6e3d JMP 0x6f6e41 */
L_006f6e3f: ;
    s3_instruction(c, 0x006f6e3fu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f6e3f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f6e41: ;
    s3_instruction(c, 0x006f6e41u, 5u, 0xbf6b2ca3ull, 0x0ull);
    wr32(0xbf6b2cu, (uint32_t)(c->r[0]));  /* 006f6e41 MOV dword ptr [0xbf6b2c],EAX */
    s3_instruction(c, 0x006f6e46u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f6e46 RET */
}
void fn_006f6e47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6e47u, 2u, 0x186aull, 0x0ull);
    {   /* 006f6e47 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f6e49u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f6e49 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f6e4eu, 5u, 0xffd0c212e8ull, 0x0ull);
    {   /* 006f6e4e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6e53u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f6e53u);
    TAIL_FN(006f6e53); return;
}
void fn_006f6e53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6e53u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f6e53 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f6e55u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f6e55 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f6e57u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f6e7e; }  /* 006f6e57 JE 0x6f6e7e */
    s3_instruction(c, 0x006f6e59u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f6e59 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f6e5fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f6e5f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f6e65u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f6e65 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6e68u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6e68 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f6e6du, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f6e6d MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6e70u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6e70 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6e73u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6e73 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f6e76u, 6u, 0xaf081400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0814u));  /* 006f6e76 MOV dword ptr [EAX],0xaf0814 */
    s3_instruction(c, 0x006f6e7cu, 2u, 0x2ebull, 0x0ull);
    goto L_006f6e80;  /* 006f6e7c JMP 0x6f6e80 */
L_006f6e7e: ;
    s3_instruction(c, 0x006f6e7eu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f6e7e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f6e80: ;
    s3_instruction(c, 0x006f6e80u, 5u, 0xbf6b28a3ull, 0x0ull);
    wr32(0xbf6b28u, (uint32_t)(c->r[0]));  /* 006f6e80 MOV dword ptr [0xbf6b28],EAX */
    s3_instruction(c, 0x006f6e85u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f6e85 RET */
}
void fn_006f6e86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6e86u, 2u, 0x186aull, 0x0ull);
    {   /* 006f6e86 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f6e88u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f6e88 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f6e8du, 5u, 0xffd0c1d3e8ull, 0x0ull);
    {   /* 006f6e8d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6e92u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f6e92u);
    TAIL_FN(006f6e92); return;
}
void fn_006f6e92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6e92u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f6e92 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f6e94u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f6e94 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f6e96u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f6ebd; }  /* 006f6e96 JE 0x6f6ebd */
    s3_instruction(c, 0x006f6e98u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f6e98 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f6e9eu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f6e9e MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f6ea4u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f6ea4 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6ea7u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6ea7 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f6eacu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f6eac MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6eafu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6eaf MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6eb2u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6eb2 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f6eb5u, 6u, 0xaf081800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0818u));  /* 006f6eb5 MOV dword ptr [EAX],0xaf0818 */
    s3_instruction(c, 0x006f6ebbu, 2u, 0x2ebull, 0x0ull);
    goto L_006f6ebf;  /* 006f6ebb JMP 0x6f6ebf */
L_006f6ebd: ;
    s3_instruction(c, 0x006f6ebdu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f6ebd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f6ebf: ;
    s3_instruction(c, 0x006f6ebfu, 5u, 0xbf6b24a3ull, 0x0ull);
    wr32(0xbf6b24u, (uint32_t)(c->r[0]));  /* 006f6ebf MOV dword ptr [0xbf6b24],EAX */
    s3_instruction(c, 0x006f6ec4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f6ec4 RET */
}
void fn_006f6ec5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6ec5u, 2u, 0x186aull, 0x0ull);
    {   /* 006f6ec5 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f6ec7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f6ec7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f6eccu, 5u, 0xffd0c194e8ull, 0x0ull);
    {   /* 006f6ecc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6ed1u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f6ed1u);
    TAIL_FN(006f6ed1); return;
}
void fn_006f6ed1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6ed1u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f6ed1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f6ed3u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f6ed3 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f6ed5u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f6efc; }  /* 006f6ed5 JE 0x6f6efc */
    s3_instruction(c, 0x006f6ed7u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f6ed7 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f6eddu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f6edd MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f6ee3u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f6ee3 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6ee6u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6ee6 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f6eebu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f6eeb MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6eeeu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6eee MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6ef1u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6ef1 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f6ef4u, 6u, 0xaf081c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf081cu));  /* 006f6ef4 MOV dword ptr [EAX],0xaf081c */
    s3_instruction(c, 0x006f6efau, 2u, 0x2ebull, 0x0ull);
    goto L_006f6efe;  /* 006f6efa JMP 0x6f6efe */
L_006f6efc: ;
    s3_instruction(c, 0x006f6efcu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f6efc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f6efe: ;
    s3_instruction(c, 0x006f6efeu, 5u, 0xbf6b20a3ull, 0x0ull);
    wr32(0xbf6b20u, (uint32_t)(c->r[0]));  /* 006f6efe MOV dword ptr [0xbf6b20],EAX */
    s3_instruction(c, 0x006f6f03u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f6f03 RET */
}
void fn_006f6f04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6f04u, 2u, 0x186aull, 0x0ull);
    {   /* 006f6f04 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f6f06u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f6f06 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f6f0bu, 5u, 0xffd0c155e8ull, 0x0ull);
    {   /* 006f6f0b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6f10u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f6f10u);
    TAIL_FN(006f6f10); return;
}
void fn_006f6f10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6f10u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f6f10 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f6f12u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f6f12 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f6f14u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f6f3b; }  /* 006f6f14 JE 0x6f6f3b */
    s3_instruction(c, 0x006f6f16u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f6f16 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f6f1cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f6f1c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f6f22u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f6f22 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6f25u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6f25 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f6f2au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f6f2a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6f2du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6f2d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6f30u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6f30 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f6f33u, 6u, 0xaf082000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0820u));  /* 006f6f33 MOV dword ptr [EAX],0xaf0820 */
    s3_instruction(c, 0x006f6f39u, 2u, 0x2ebull, 0x0ull);
    goto L_006f6f3d;  /* 006f6f39 JMP 0x6f6f3d */
L_006f6f3b: ;
    s3_instruction(c, 0x006f6f3bu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f6f3b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f6f3d: ;
    s3_instruction(c, 0x006f6f3du, 5u, 0xbf6b1ca3ull, 0x0ull);
    wr32(0xbf6b1cu, (uint32_t)(c->r[0]));  /* 006f6f3d MOV dword ptr [0xbf6b1c],EAX */
    s3_instruction(c, 0x006f6f42u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f6f42 RET */
}
void fn_006f6f43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6f43u, 2u, 0x186aull, 0x0ull);
    {   /* 006f6f43 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f6f45u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f6f45 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f6f4au, 5u, 0xffd0c116e8ull, 0x0ull);
    {   /* 006f6f4a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6f4fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f6f4fu);
    TAIL_FN(006f6f4f); return;
}
void fn_006f6f4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6f4fu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f6f4f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f6f51u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f6f51 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f6f53u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f6f7a; }  /* 006f6f53 JE 0x6f6f7a */
    s3_instruction(c, 0x006f6f55u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f6f55 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f6f5bu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f6f5b MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f6f61u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f6f61 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6f64u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6f64 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f6f69u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f6f69 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6f6cu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6f6c MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6f6fu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6f6f MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f6f72u, 6u, 0xaf082400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0824u));  /* 006f6f72 MOV dword ptr [EAX],0xaf0824 */
    s3_instruction(c, 0x006f6f78u, 2u, 0x2ebull, 0x0ull);
    goto L_006f6f7c;  /* 006f6f78 JMP 0x6f6f7c */
L_006f6f7a: ;
    s3_instruction(c, 0x006f6f7au, 2u, 0xc033ull, 0x0ull);
    {   /* 006f6f7a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f6f7c: ;
    s3_instruction(c, 0x006f6f7cu, 5u, 0xbf6af8a3ull, 0x0ull);
    wr32(0xbf6af8u, (uint32_t)(c->r[0]));  /* 006f6f7c MOV dword ptr [0xbf6af8],EAX */
    s3_instruction(c, 0x006f6f81u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f6f81 RET */
}
void fn_006f6f82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6f82u, 2u, 0x186aull, 0x0ull);
    {   /* 006f6f82 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f6f84u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f6f84 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f6f89u, 5u, 0xffd0c0d7e8ull, 0x0ull);
    {   /* 006f6f89 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6f8eu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f6f8eu);
    TAIL_FN(006f6f8e); return;
}
void fn_006f6f8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6f8eu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f6f8e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f6f90u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f6f90 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f6f92u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f6fb9; }  /* 006f6f92 JE 0x6f6fb9 */
    s3_instruction(c, 0x006f6f94u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f6f94 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f6f9au, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f6f9a MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f6fa0u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f6fa0 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6fa3u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6fa3 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f6fa8u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f6fa8 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6fabu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6fab MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6faeu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6fae MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f6fb1u, 6u, 0xaf0c3800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c38u));  /* 006f6fb1 MOV dword ptr [EAX],0xaf0c38 */
    s3_instruction(c, 0x006f6fb7u, 2u, 0x2ebull, 0x0ull);
    goto L_006f6fbb;  /* 006f6fb7 JMP 0x6f6fbb */
L_006f6fb9: ;
    s3_instruction(c, 0x006f6fb9u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f6fb9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f6fbb: ;
    s3_instruction(c, 0x006f6fbbu, 5u, 0xbf6a04a3ull, 0x0ull);
    wr32(0xbf6a04u, (uint32_t)(c->r[0]));  /* 006f6fbb MOV dword ptr [0xbf6a04],EAX */
    s3_instruction(c, 0x006f6fc0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f6fc0 RET */
}
void fn_006f6fc1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6fc1u, 2u, 0x186aull, 0x0ull);
    {   /* 006f6fc1 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f6fc3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f6fc3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f6fc8u, 5u, 0xffd0c098e8ull, 0x0ull);
    {   /* 006f6fc8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6fcdu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f6fcdu);
    TAIL_FN(006f6fcd); return;
}
void fn_006f6fcd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6fcdu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f6fcd XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f6fcfu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f6fcf CMP EAX,ECX */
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
    s3_instruction(c, 0x006f6fd1u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f6ff8; }  /* 006f6fd1 JE 0x6f6ff8 */
    s3_instruction(c, 0x006f6fd3u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f6fd3 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f6fd9u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f6fd9 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f6fdfu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f6fdf MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f6fe2u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f6fe2 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f6fe7u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f6fe7 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f6feau, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f6fea MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f6fedu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f6fed MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f6ff0u, 6u, 0xaf07c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07c4u));  /* 006f6ff0 MOV dword ptr [EAX],0xaf07c4 */
    s3_instruction(c, 0x006f6ff6u, 2u, 0x2ebull, 0x0ull);
    goto L_006f6ffa;  /* 006f6ff6 JMP 0x6f6ffa */
L_006f6ff8: ;
    s3_instruction(c, 0x006f6ff8u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f6ff8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f6ffa: ;
    s3_instruction(c, 0x006f6ffau, 5u, 0xbf6b18a3ull, 0x0ull);
    wr32(0xbf6b18u, (uint32_t)(c->r[0]));  /* 006f6ffa MOV dword ptr [0xbf6b18],EAX */
    s3_instruction(c, 0x006f6fffu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f6fff RET */
}
void fn_006f7000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7000u, 2u, 0x186aull, 0x0ull);
    {   /* 006f7000 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7002u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f7002 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f7007u, 5u, 0xffd0c059e8ull, 0x0ull);
    {   /* 006f7007 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f700cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f700cu);
    TAIL_FN(006f700c); return;
}
void fn_006f700c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f700cu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f700c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f700eu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f700e CMP EAX,ECX */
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
    s3_instruction(c, 0x006f7010u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f7037; }  /* 006f7010 JE 0x6f7037 */
    s3_instruction(c, 0x006f7012u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f7012 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f7018u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f7018 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f701eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f701e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f7021u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f7021 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f7026u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f7026 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f7029u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f7029 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f702cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f702c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f702fu, 6u, 0xaf083c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf083cu));  /* 006f702f MOV dword ptr [EAX],0xaf083c */
    s3_instruction(c, 0x006f7035u, 2u, 0x2ebull, 0x0ull);
    goto L_006f7039;  /* 006f7035 JMP 0x6f7039 */
L_006f7037: ;
    s3_instruction(c, 0x006f7037u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f7037 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f7039: ;
    s3_instruction(c, 0x006f7039u, 5u, 0xbf6ae0a3ull, 0x0ull);
    wr32(0xbf6ae0u, (uint32_t)(c->r[0]));  /* 006f7039 MOV dword ptr [0xbf6ae0],EAX */
    s3_instruction(c, 0x006f703eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f703e RET */
}
void fn_006f703f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f703fu, 2u, 0x186aull, 0x0ull);
    {   /* 006f703f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7041u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f7041 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f7046u, 5u, 0xffd0c01ae8ull, 0x0ull);
    {   /* 006f7046 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f704bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f704bu);
    TAIL_FN(006f704b); return;
}
void fn_006f704b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f704bu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f704b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f704du, 2u, 0xc13bull, 0x0ull);
    {   /* 006f704d CMP EAX,ECX */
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
    s3_instruction(c, 0x006f704fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f7076; }  /* 006f704f JE 0x6f7076 */
    s3_instruction(c, 0x006f7051u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f7051 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f7057u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f7057 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f705du, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f705d MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f7060u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f7060 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f7065u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f7065 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f7068u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f7068 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f706bu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f706b MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f706eu, 6u, 0xaf084000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0840u));  /* 006f706e MOV dword ptr [EAX],0xaf0840 */
    s3_instruction(c, 0x006f7074u, 2u, 0x2ebull, 0x0ull);
    goto L_006f7078;  /* 006f7074 JMP 0x6f7078 */
L_006f7076: ;
    s3_instruction(c, 0x006f7076u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f7076 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f7078: ;
    s3_instruction(c, 0x006f7078u, 5u, 0xbf6adca3ull, 0x0ull);
    wr32(0xbf6adcu, (uint32_t)(c->r[0]));  /* 006f7078 MOV dword ptr [0xbf6adc],EAX */
    s3_instruction(c, 0x006f707du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f707d RET */
}
void fn_006f707e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f707eu, 2u, 0x186aull, 0x0ull);
    {   /* 006f707e PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7080u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f7080 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f7085u, 5u, 0xffd0bfdbe8ull, 0x0ull);
    {   /* 006f7085 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f708au);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f708au);
    TAIL_FN(006f708a); return;
}
void fn_006f708a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f708au, 2u, 0xc933ull, 0x0ull);
    {   /* 006f708a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f708cu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f708c CMP EAX,ECX */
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
    s3_instruction(c, 0x006f708eu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f70b5; }  /* 006f708e JE 0x6f70b5 */
    s3_instruction(c, 0x006f7090u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f7090 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f7096u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f7096 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f709cu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f709c MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f709fu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f709f MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f70a4u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f70a4 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f70a7u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f70a7 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f70aau, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f70aa MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f70adu, 6u, 0xaf084400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0844u));  /* 006f70ad MOV dword ptr [EAX],0xaf0844 */
    s3_instruction(c, 0x006f70b3u, 2u, 0x2ebull, 0x0ull);
    goto L_006f70b7;  /* 006f70b3 JMP 0x6f70b7 */
L_006f70b5: ;
    s3_instruction(c, 0x006f70b5u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f70b5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f70b7: ;
    s3_instruction(c, 0x006f70b7u, 5u, 0xbf6ad8a3ull, 0x0ull);
    wr32(0xbf6ad8u, (uint32_t)(c->r[0]));  /* 006f70b7 MOV dword ptr [0xbf6ad8],EAX */
    s3_instruction(c, 0x006f70bcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f70bc RET */
}
void fn_006f70bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f70bdu, 2u, 0x186aull, 0x0ull);
    {   /* 006f70bd PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f70bfu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f70bf MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f70c4u, 5u, 0xffd0bf9ce8ull, 0x0ull);
    {   /* 006f70c4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f70c9u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f70c9u);
    TAIL_FN(006f70c9); return;
}
void fn_006f70c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f70c9u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f70c9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f70cbu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f70cb CMP EAX,ECX */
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
    s3_instruction(c, 0x006f70cdu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f70f4; }  /* 006f70cd JE 0x6f70f4 */
    s3_instruction(c, 0x006f70cfu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f70cf MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f70d5u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f70d5 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f70dbu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f70db MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f70deu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f70de MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f70e3u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f70e3 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f70e6u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f70e6 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f70e9u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f70e9 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f70ecu, 6u, 0xaf0c4c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c4cu));  /* 006f70ec MOV dword ptr [EAX],0xaf0c4c */
    s3_instruction(c, 0x006f70f2u, 2u, 0x2ebull, 0x0ull);
    goto L_006f70f6;  /* 006f70f2 JMP 0x6f70f6 */
L_006f70f4: ;
    s3_instruction(c, 0x006f70f4u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f70f4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f70f6: ;
    s3_instruction(c, 0x006f70f6u, 5u, 0xbf69f0a3ull, 0x0ull);
    wr32(0xbf69f0u, (uint32_t)(c->r[0]));  /* 006f70f6 MOV dword ptr [0xbf69f0],EAX */
    s3_instruction(c, 0x006f70fbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f70fb RET */
}
void fn_006f70fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f70fcu, 2u, 0x186aull, 0x0ull);
    {   /* 006f70fc PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f70feu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f70fe MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f7103u, 5u, 0xffd0bf5de8ull, 0x0ull);
    {   /* 006f7103 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7108u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f7108u);
    TAIL_FN(006f7108); return;
}
void fn_006f7108(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7108u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f7108 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f710au, 2u, 0xc13bull, 0x0ull);
    {   /* 006f710a CMP EAX,ECX */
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
    s3_instruction(c, 0x006f710cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f7133; }  /* 006f710c JE 0x6f7133 */
    s3_instruction(c, 0x006f710eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f710e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f7114u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f7114 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f711au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f711a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f711du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f711d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f7122u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f7122 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f7125u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f7125 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f7128u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f7128 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f712bu, 6u, 0xaf0c5000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c50u));  /* 006f712b MOV dword ptr [EAX],0xaf0c50 */
    s3_instruction(c, 0x006f7131u, 2u, 0x2ebull, 0x0ull);
    goto L_006f7135;  /* 006f7131 JMP 0x6f7135 */
L_006f7133: ;
    s3_instruction(c, 0x006f7133u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f7133 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f7135: ;
    s3_instruction(c, 0x006f7135u, 5u, 0xbf69eca3ull, 0x0ull);
    wr32(0xbf69ecu, (uint32_t)(c->r[0]));  /* 006f7135 MOV dword ptr [0xbf69ec],EAX */
    s3_instruction(c, 0x006f713au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f713a RET */
}
void fn_006f713b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f713bu, 2u, 0x186aull, 0x0ull);
    {   /* 006f713b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f713du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f713d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f7142u, 5u, 0xffd0bf1ee8ull, 0x0ull);
    {   /* 006f7142 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7147u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f7147u);
    TAIL_FN(006f7147); return;
}
void fn_006f7147(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7147u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f7147 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7149u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f7149 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f714bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f7172; }  /* 006f714b JE 0x6f7172 */
    s3_instruction(c, 0x006f714du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f714d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f7153u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f7153 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f7159u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f7159 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f715cu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f715c MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f7161u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f7161 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f7164u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f7164 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f7167u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f7167 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f716au, 6u, 0xaf0c5400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c54u));  /* 006f716a MOV dword ptr [EAX],0xaf0c54 */
    s3_instruction(c, 0x006f7170u, 2u, 0x2ebull, 0x0ull);
    goto L_006f7174;  /* 006f7170 JMP 0x6f7174 */
L_006f7172: ;
    s3_instruction(c, 0x006f7172u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f7172 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f7174: ;
    s3_instruction(c, 0x006f7174u, 5u, 0xbf69e8a3ull, 0x0ull);
    wr32(0xbf69e8u, (uint32_t)(c->r[0]));  /* 006f7174 MOV dword ptr [0xbf69e8],EAX */
    s3_instruction(c, 0x006f7179u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f7179 RET */
}
void fn_006f717a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f717au, 2u, 0x186aull, 0x0ull);
    {   /* 006f717a PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f717cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f717c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f7181u, 5u, 0xffd0bedfe8ull, 0x0ull);
    {   /* 006f7181 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7186u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f7186u);
    TAIL_FN(006f7186); return;
}
void fn_006f7186(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7186u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f7186 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7188u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f7188 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f718au, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f71b1; }  /* 006f718a JE 0x6f71b1 */
    s3_instruction(c, 0x006f718cu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f718c MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f7192u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f7192 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f7198u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f7198 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f719bu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f719b MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f71a0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f71a0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f71a3u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f71a3 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f71a6u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f71a6 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f71a9u, 6u, 0xaf0c5800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c58u));  /* 006f71a9 MOV dword ptr [EAX],0xaf0c58 */
    s3_instruction(c, 0x006f71afu, 2u, 0x2ebull, 0x0ull);
    goto L_006f71b3;  /* 006f71af JMP 0x6f71b3 */
L_006f71b1: ;
    s3_instruction(c, 0x006f71b1u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f71b1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f71b3: ;
    s3_instruction(c, 0x006f71b3u, 5u, 0xbf69e4a3ull, 0x0ull);
    wr32(0xbf69e4u, (uint32_t)(c->r[0]));  /* 006f71b3 MOV dword ptr [0xbf69e4],EAX */
    s3_instruction(c, 0x006f71b8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f71b8 RET */
}
void fn_006f71b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f71b9u, 2u, 0x186aull, 0x0ull);
    {   /* 006f71b9 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f71bbu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f71bb MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f71c0u, 5u, 0xffd0bea0e8ull, 0x0ull);
    {   /* 006f71c0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f71c5u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f71c5u);
    TAIL_FN(006f71c5); return;
}
void fn_006f71c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f71c5u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f71c5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f71c7u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f71c7 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f71c9u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f71f0; }  /* 006f71c9 JE 0x6f71f0 */
    s3_instruction(c, 0x006f71cbu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f71cb MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f71d1u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f71d1 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f71d7u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f71d7 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f71dau, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f71da MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f71dfu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f71df MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f71e2u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f71e2 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f71e5u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f71e5 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f71e8u, 6u, 0xaf04c800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04c8u));  /* 006f71e8 MOV dword ptr [EAX],0xaf04c8 */
    s3_instruction(c, 0x006f71eeu, 2u, 0x2ebull, 0x0ull);
    goto L_006f71f2;  /* 006f71ee JMP 0x6f71f2 */
L_006f71f0: ;
    s3_instruction(c, 0x006f71f0u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f71f0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f71f2: ;
    s3_instruction(c, 0x006f71f2u, 5u, 0xbf6beca3ull, 0x0ull);
    wr32(0xbf6becu, (uint32_t)(c->r[0]));  /* 006f71f2 MOV dword ptr [0xbf6bec],EAX */
    s3_instruction(c, 0x006f71f7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f71f7 RET */
}
void fn_006f71f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f71f8u, 2u, 0x186aull, 0x0ull);
    {   /* 006f71f8 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f71fau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f71fa MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f71ffu, 5u, 0xffd0be61e8ull, 0x0ull);
    {   /* 006f71ff CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7204u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f7204u);
    TAIL_FN(006f7204); return;
}
void fn_006f7204(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7204u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f7204 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7206u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f7206 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f7208u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f722f; }  /* 006f7208 JE 0x6f722f */
    s3_instruction(c, 0x006f720au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f720a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f7210u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f7210 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f7216u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f7216 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f7219u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f7219 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f721eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f721e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f7221u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f7221 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f7224u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f7224 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f7227u, 6u, 0xaf04cc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04ccu));  /* 006f7227 MOV dword ptr [EAX],0xaf04cc */
    s3_instruction(c, 0x006f722du, 2u, 0x2ebull, 0x0ull);
    goto L_006f7231;  /* 006f722d JMP 0x6f7231 */
L_006f722f: ;
    s3_instruction(c, 0x006f722fu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f722f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f7231: ;
    s3_instruction(c, 0x006f7231u, 5u, 0xbf6be8a3ull, 0x0ull);
    wr32(0xbf6be8u, (uint32_t)(c->r[0]));  /* 006f7231 MOV dword ptr [0xbf6be8],EAX */
    s3_instruction(c, 0x006f7236u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f7236 RET */
}
void fn_006f7237(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7237u, 2u, 0x186aull, 0x0ull);
    {   /* 006f7237 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7239u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f7239 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f723eu, 5u, 0xffd0be22e8ull, 0x0ull);
    {   /* 006f723e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7243u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f7243u);
    TAIL_FN(006f7243); return;
}
void fn_006f7243(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7243u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f7243 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7245u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f7245 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f7247u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f726e; }  /* 006f7247 JE 0x6f726e */
    s3_instruction(c, 0x006f7249u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f7249 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f724fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f724f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f7255u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f7255 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f7258u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f7258 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f725du, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f725d MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f7260u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f7260 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f7263u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f7263 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f7266u, 6u, 0xaf04d000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04d0u));  /* 006f7266 MOV dword ptr [EAX],0xaf04d0 */
    s3_instruction(c, 0x006f726cu, 2u, 0x2ebull, 0x0ull);
    goto L_006f7270;  /* 006f726c JMP 0x6f7270 */
L_006f726e: ;
    s3_instruction(c, 0x006f726eu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f726e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f7270: ;
    s3_instruction(c, 0x006f7270u, 5u, 0xbf6be4a3ull, 0x0ull);
    wr32(0xbf6be4u, (uint32_t)(c->r[0]));  /* 006f7270 MOV dword ptr [0xbf6be4],EAX */
    s3_instruction(c, 0x006f7275u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f7275 RET */
}
void fn_006f7276(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7276u, 2u, 0x186aull, 0x0ull);
    {   /* 006f7276 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7278u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f7278 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f727du, 5u, 0xffd0bde3e8ull, 0x0ull);
    {   /* 006f727d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7282u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f7282u);
    TAIL_FN(006f7282); return;
}
void fn_006f7282(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7282u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f7282 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7284u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f7284 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f7286u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f72ad; }  /* 006f7286 JE 0x6f72ad */
    s3_instruction(c, 0x006f7288u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f7288 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f728eu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f728e MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f7294u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f7294 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f7297u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f7297 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f729cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f729c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f729fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f729f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f72a2u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f72a2 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f72a5u, 6u, 0xaf04d400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04d4u));  /* 006f72a5 MOV dword ptr [EAX],0xaf04d4 */
    s3_instruction(c, 0x006f72abu, 2u, 0x2ebull, 0x0ull);
    goto L_006f72af;  /* 006f72ab JMP 0x6f72af */
L_006f72ad: ;
    s3_instruction(c, 0x006f72adu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f72ad XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f72af: ;
    s3_instruction(c, 0x006f72afu, 5u, 0xbf6be0a3ull, 0x0ull);
    wr32(0xbf6be0u, (uint32_t)(c->r[0]));  /* 006f72af MOV dword ptr [0xbf6be0],EAX */
    s3_instruction(c, 0x006f72b4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f72b4 RET */
}
void fn_006f72b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f72b5u, 2u, 0x186aull, 0x0ull);
    {   /* 006f72b5 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f72b7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f72b7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f72bcu, 5u, 0xffd0bda4e8ull, 0x0ull);
    {   /* 006f72bc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f72c1u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f72c1u);
    TAIL_FN(006f72c1); return;
}
void fn_006f72c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f72c1u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f72c1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f72c3u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f72c3 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f72c5u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f72ec; }  /* 006f72c5 JE 0x6f72ec */
    s3_instruction(c, 0x006f72c7u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f72c7 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f72cdu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f72cd MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f72d3u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f72d3 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f72d6u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f72d6 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f72dbu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f72db MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f72deu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f72de MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f72e1u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f72e1 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f72e4u, 6u, 0xaf04d800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04d8u));  /* 006f72e4 MOV dword ptr [EAX],0xaf04d8 */
    s3_instruction(c, 0x006f72eau, 2u, 0x2ebull, 0x0ull);
    goto L_006f72ee;  /* 006f72ea JMP 0x6f72ee */
L_006f72ec: ;
    s3_instruction(c, 0x006f72ecu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f72ec XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f72ee: ;
    s3_instruction(c, 0x006f72eeu, 5u, 0xbf6bdca3ull, 0x0ull);
    wr32(0xbf6bdcu, (uint32_t)(c->r[0]));  /* 006f72ee MOV dword ptr [0xbf6bdc],EAX */
    s3_instruction(c, 0x006f72f3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f72f3 RET */
}
void fn_006f72f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f72f4u, 2u, 0x186aull, 0x0ull);
    {   /* 006f72f4 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f72f6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f72f6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f72fbu, 5u, 0xffd0bd65e8ull, 0x0ull);
    {   /* 006f72fb CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7300u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f7300u);
    TAIL_FN(006f7300); return;
}
void fn_006f7300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7300u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f7300 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7302u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f7302 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f7304u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f732b; }  /* 006f7304 JE 0x6f732b */
    s3_instruction(c, 0x006f7306u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f7306 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f730cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f730c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f7312u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f7312 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f7315u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f7315 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f731au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f731a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f731du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f731d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f7320u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f7320 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f7323u, 6u, 0xaf04dc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04dcu));  /* 006f7323 MOV dword ptr [EAX],0xaf04dc */
    s3_instruction(c, 0x006f7329u, 2u, 0x2ebull, 0x0ull);
    goto L_006f732d;  /* 006f7329 JMP 0x6f732d */
L_006f732b: ;
    s3_instruction(c, 0x006f732bu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f732b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f732d: ;
    s3_instruction(c, 0x006f732du, 5u, 0xbf6bd8a3ull, 0x0ull);
    wr32(0xbf6bd8u, (uint32_t)(c->r[0]));  /* 006f732d MOV dword ptr [0xbf6bd8],EAX */
    s3_instruction(c, 0x006f7332u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f7332 RET */
}
void fn_006f7333(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7333u, 2u, 0x186aull, 0x0ull);
    {   /* 006f7333 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7335u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f7335 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f733au, 5u, 0xffd0bd26e8ull, 0x0ull);
    {   /* 006f733a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f733fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f733fu);
    TAIL_FN(006f733f); return;
}
void fn_006f733f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f733fu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f733f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7341u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f7341 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f7343u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f736a; }  /* 006f7343 JE 0x6f736a */
    s3_instruction(c, 0x006f7345u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f7345 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f734bu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f734b MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f7351u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f7351 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f7354u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f7354 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f7359u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f7359 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f735cu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f735c MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f735fu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f735f MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f7362u, 6u, 0xaf04e000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04e0u));  /* 006f7362 MOV dword ptr [EAX],0xaf04e0 */
    s3_instruction(c, 0x006f7368u, 2u, 0x2ebull, 0x0ull);
    goto L_006f736c;  /* 006f7368 JMP 0x6f736c */
L_006f736a: ;
    s3_instruction(c, 0x006f736au, 2u, 0xc033ull, 0x0ull);
    {   /* 006f736a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f736c: ;
    s3_instruction(c, 0x006f736cu, 5u, 0xbf6bd4a3ull, 0x0ull);
    wr32(0xbf6bd4u, (uint32_t)(c->r[0]));  /* 006f736c MOV dword ptr [0xbf6bd4],EAX */
    s3_instruction(c, 0x006f7371u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f7371 RET */
}
void fn_006f7372(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7372u, 2u, 0x186aull, 0x0ull);
    {   /* 006f7372 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7374u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f7374 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f7379u, 5u, 0xffd0bce7e8ull, 0x0ull);
    {   /* 006f7379 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f737eu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f737eu);
    TAIL_FN(006f737e); return;
}
void fn_006f737e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f737eu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f737e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7380u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f7380 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f7382u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f73a9; }  /* 006f7382 JE 0x6f73a9 */
    s3_instruction(c, 0x006f7384u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f7384 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f738au, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f738a MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f7390u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f7390 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f7393u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f7393 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f7398u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f7398 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f739bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f739b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f739eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f739e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f73a1u, 6u, 0xaf04e400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04e4u));  /* 006f73a1 MOV dword ptr [EAX],0xaf04e4 */
    s3_instruction(c, 0x006f73a7u, 2u, 0x2ebull, 0x0ull);
    goto L_006f73ab;  /* 006f73a7 JMP 0x6f73ab */
L_006f73a9: ;
    s3_instruction(c, 0x006f73a9u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f73a9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f73ab: ;
    s3_instruction(c, 0x006f73abu, 5u, 0xbf6bd0a3ull, 0x0ull);
    wr32(0xbf6bd0u, (uint32_t)(c->r[0]));  /* 006f73ab MOV dword ptr [0xbf6bd0],EAX */
    s3_instruction(c, 0x006f73b0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f73b0 RET */
}
void fn_006f73b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f73b1u, 2u, 0x186aull, 0x0ull);
    {   /* 006f73b1 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f73b3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f73b3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f73b8u, 5u, 0xffd0bca8e8ull, 0x0ull);
    {   /* 006f73b8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f73bdu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f73bdu);
    TAIL_FN(006f73bd); return;
}
void fn_006f73bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f73bdu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f73bd XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f73bfu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f73bf CMP EAX,ECX */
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
    s3_instruction(c, 0x006f73c1u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f73e8; }  /* 006f73c1 JE 0x6f73e8 */
    s3_instruction(c, 0x006f73c3u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f73c3 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f73c9u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f73c9 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f73cfu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f73cf MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f73d2u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f73d2 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f73d7u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f73d7 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f73dau, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f73da MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f73ddu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f73dd MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f73e0u, 6u, 0xaf04e800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04e8u));  /* 006f73e0 MOV dword ptr [EAX],0xaf04e8 */
    s3_instruction(c, 0x006f73e6u, 2u, 0x2ebull, 0x0ull);
    goto L_006f73ea;  /* 006f73e6 JMP 0x6f73ea */
L_006f73e8: ;
    s3_instruction(c, 0x006f73e8u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f73e8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f73ea: ;
    s3_instruction(c, 0x006f73eau, 5u, 0xbf6bcca3ull, 0x0ull);
    wr32(0xbf6bccu, (uint32_t)(c->r[0]));  /* 006f73ea MOV dword ptr [0xbf6bcc],EAX */
    s3_instruction(c, 0x006f73efu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f73ef RET */
}
void fn_006f73f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f73f0u, 2u, 0x186aull, 0x0ull);
    {   /* 006f73f0 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f73f2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f73f2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f73f7u, 5u, 0xffd0bc69e8ull, 0x0ull);
    {   /* 006f73f7 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f73fcu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f73fcu);
    TAIL_FN(006f73fc); return;
}
void fn_006f73fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f73fcu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f73fc XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f73feu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f73fe CMP EAX,ECX */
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
    s3_instruction(c, 0x006f7400u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f7427; }  /* 006f7400 JE 0x6f7427 */
    s3_instruction(c, 0x006f7402u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f7402 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f7408u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f7408 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f740eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f740e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f7411u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f7411 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f7416u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f7416 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f7419u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f7419 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f741cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f741c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f741fu, 6u, 0xaf04ec00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04ecu));  /* 006f741f MOV dword ptr [EAX],0xaf04ec */
    s3_instruction(c, 0x006f7425u, 2u, 0x2ebull, 0x0ull);
    goto L_006f7429;  /* 006f7425 JMP 0x6f7429 */
L_006f7427: ;
    s3_instruction(c, 0x006f7427u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f7427 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f7429: ;
    s3_instruction(c, 0x006f7429u, 5u, 0xbf6bc8a3ull, 0x0ull);
    wr32(0xbf6bc8u, (uint32_t)(c->r[0]));  /* 006f7429 MOV dword ptr [0xbf6bc8],EAX */
    s3_instruction(c, 0x006f742eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f742e RET */
}
void fn_006f742f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f742fu, 2u, 0x186aull, 0x0ull);
    {   /* 006f742f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7431u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f7431 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f7436u, 5u, 0xffd0bc2ae8ull, 0x0ull);
    {   /* 006f7436 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f743bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f743bu);
    TAIL_FN(006f743b); return;
}
void fn_006f743b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f743bu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f743b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f743du, 2u, 0xc13bull, 0x0ull);
    {   /* 006f743d CMP EAX,ECX */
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
    s3_instruction(c, 0x006f743fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f7466; }  /* 006f743f JE 0x6f7466 */
    s3_instruction(c, 0x006f7441u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f7441 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f7447u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f7447 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f744du, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f744d MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f7450u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f7450 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f7455u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f7455 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f7458u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f7458 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f745bu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f745b MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f745eu, 6u, 0xaf04f000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04f0u));  /* 006f745e MOV dword ptr [EAX],0xaf04f0 */
    s3_instruction(c, 0x006f7464u, 2u, 0x2ebull, 0x0ull);
    goto L_006f7468;  /* 006f7464 JMP 0x6f7468 */
L_006f7466: ;
    s3_instruction(c, 0x006f7466u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f7466 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f7468: ;
    s3_instruction(c, 0x006f7468u, 5u, 0xbf6bc4a3ull, 0x0ull);
    wr32(0xbf6bc4u, (uint32_t)(c->r[0]));  /* 006f7468 MOV dword ptr [0xbf6bc4],EAX */
    s3_instruction(c, 0x006f746du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f746d RET */
}
void fn_006f746e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f746eu, 2u, 0x186aull, 0x0ull);
    {   /* 006f746e PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7470u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f7470 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f7475u, 5u, 0xffd0bbebe8ull, 0x0ull);
    {   /* 006f7475 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f747au);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f747au);
    TAIL_FN(006f747a); return;
}
void fn_006f747a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f747au, 2u, 0xc933ull, 0x0ull);
    {   /* 006f747a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f747cu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f747c CMP EAX,ECX */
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
    s3_instruction(c, 0x006f747eu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f74a5; }  /* 006f747e JE 0x6f74a5 */
    s3_instruction(c, 0x006f7480u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f7480 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f7486u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f7486 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f748cu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f748c MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f748fu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f748f MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f7494u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f7494 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f7497u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f7497 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f749au, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f749a MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f749du, 6u, 0xaf350400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf3504u));  /* 006f749d MOV dword ptr [EAX],0xaf3504 */
    s3_instruction(c, 0x006f74a3u, 2u, 0x2ebull, 0x0ull);
    goto L_006f74a7;  /* 006f74a3 JMP 0x6f74a7 */
L_006f74a5: ;
    s3_instruction(c, 0x006f74a5u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f74a5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f74a7: ;
    s3_instruction(c, 0x006f74a7u, 5u, 0xbf6884a3ull, 0x0ull);
    wr32(0xbf6884u, (uint32_t)(c->r[0]));  /* 006f74a7 MOV dword ptr [0xbf6884],EAX */
    s3_instruction(c, 0x006f74acu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f74ac RET */
}
void fn_006f74ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f74adu, 2u, 0x186aull, 0x0ull);
    {   /* 006f74ad PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f74afu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f74af MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f74b4u, 5u, 0xffd0bbace8ull, 0x0ull);
    {   /* 006f74b4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f74b9u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f74b9u);
    TAIL_FN(006f74b9); return;
}
void fn_006f74b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f74b9u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f74b9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f74bbu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f74bb CMP EAX,ECX */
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
    s3_instruction(c, 0x006f74bdu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f74e4; }  /* 006f74bd JE 0x6f74e4 */
    s3_instruction(c, 0x006f74bfu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f74bf MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f74c5u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f74c5 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f74cbu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f74cb MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f74ceu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f74ce MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f74d3u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f74d3 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f74d6u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f74d6 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f74d9u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f74d9 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f74dcu, 6u, 0xaf084800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0848u));  /* 006f74dc MOV dword ptr [EAX],0xaf0848 */
    s3_instruction(c, 0x006f74e2u, 2u, 0x2ebull, 0x0ull);
    goto L_006f74e6;  /* 006f74e2 JMP 0x6f74e6 */
L_006f74e4: ;
    s3_instruction(c, 0x006f74e4u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f74e4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f74e6: ;
    s3_instruction(c, 0x006f74e6u, 5u, 0xbf6ad4a3ull, 0x0ull);
    wr32(0xbf6ad4u, (uint32_t)(c->r[0]));  /* 006f74e6 MOV dword ptr [0xbf6ad4],EAX */
    s3_instruction(c, 0x006f74ebu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f74eb RET */
}
void fn_006f7758(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7758u, 7u, 0x100bf6ad005f6ull, 0x0ull);
    {   /* 006f7758 TEST byte ptr [0xbf6ad0],0x1 */
        uint32_t r_ = (rd8(0xbf6ad0u) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f775fu, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f776f; }  /* 006f775f JNE 0x6f776f */
    s3_instruction(c, 0x006f7761u, 7u, 0x100bf6ad00d80ull, 0x0ull);
    {   /* 006f7761 OR byte ptr [0xbf6ad0],0x1 */
        uint32_t ad_ = 0xbf6ad0u;
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7768u, 7u, 0xbf6b442583ull, 0x0ull);
    {   /* 006f7768 AND dword ptr [0xbf6b44],0x0 */
        uint32_t ad_ = 0xbf6b44u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f776f: ;
    s3_instruction(c, 0x006f776fu, 5u, 0x19ae8ull, 0x0ull);
    {   /* 006f776f CALL 0x6f790e */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7774u);
        CALL_FN(006f790e);
    }
    s3_verify_return(c, 0x006f7774u);
    s3_instruction(c, 0x006f7774u, 5u, 0x1a1e8ull, 0x0ull);
    {   /* 006f7774 CALL 0x6f791a */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7779u);
        CALL_FN(006f791a);
    }
    s3_verify_return(c, 0x006f7779u);
    s3_instruction(c, 0x006f7779u, 5u, 0x1dbe8ull, 0x0ull);
    {   /* 006f7779 CALL 0x6f7959 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f777eu);
        CALL_FN(006f7959);
    }
    s3_verify_return(c, 0x006f777eu);
    s3_instruction(c, 0x006f777eu, 5u, 0x215e8ull, 0x0ull);
    {   /* 006f777e CALL 0x6f7998 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7783u);
        CALL_FN(006f7998);
    }
    s3_verify_return(c, 0x006f7783u);
    s3_instruction(c, 0x006f7783u, 5u, 0x24fe8ull, 0x0ull);
    {   /* 006f7783 CALL 0x6f79d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7788u);
        CALL_FN(006f79d7);
    }
    s3_verify_return(c, 0x006f7788u);
    s3_instruction(c, 0x006f7788u, 5u, 0x289e8ull, 0x0ull);
    {   /* 006f7788 CALL 0x6f7a16 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f778du);
        CALL_FN(006f7a16);
    }
    s3_verify_return(c, 0x006f778du);
    s3_instruction(c, 0x006f778du, 5u, 0x2c3e8ull, 0x0ull);
    {   /* 006f778d CALL 0x6f7a55 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7792u);
        CALL_FN(006f7a55);
    }
    s3_verify_return(c, 0x006f7792u);
    s3_instruction(c, 0x006f7792u, 5u, 0x2fde8ull, 0x0ull);
    {   /* 006f7792 CALL 0x6f7a94 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7797u);
        CALL_FN(006f7a94);
    }
    s3_verify_return(c, 0x006f7797u);
    s3_instruction(c, 0x006f7797u, 5u, 0x337e8ull, 0x0ull);
    {   /* 006f7797 CALL 0x6f7ad3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f779cu);
        CALL_FN(006f7ad3);
    }
    s3_verify_return(c, 0x006f779cu);
    s3_instruction(c, 0x006f779cu, 5u, 0x371e8ull, 0x0ull);
    {   /* 006f779c CALL 0x6f7b12 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f77a1u);
        CALL_FN(006f7b12);
    }
    s3_verify_return(c, 0x006f77a1u);
    s3_instruction(c, 0x006f77a1u, 5u, 0x3abe8ull, 0x0ull);
    {   /* 006f77a1 CALL 0x6f7b51 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f77a6u);
        CALL_FN(006f7b51);
    }
    s3_verify_return(c, 0x006f77a6u);
    s3_instruction(c, 0x006f77a6u, 5u, 0x3e5e8ull, 0x0ull);
    {   /* 006f77a6 CALL 0x6f7b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f77abu);
        CALL_FN(006f7b90);
    }
    s3_verify_return(c, 0x006f77abu);
    s3_instruction(c, 0x006f77abu, 5u, 0x41fe8ull, 0x0ull);
    {   /* 006f77ab CALL 0x6f7bcf */
        c->r[4] -= 4; wr32(c->r[4], 0x6f77b0u);
        CALL_FN(006f7bcf);
    }
    s3_verify_return(c, 0x006f77b0u);
    s3_instruction(c, 0x006f77b0u, 5u, 0x459e8ull, 0x0ull);
    {   /* 006f77b0 CALL 0x6f7c0e */
        c->r[4] -= 4; wr32(c->r[4], 0x6f77b5u);
        CALL_FN(006f7c0e);
    }
    s3_verify_return(c, 0x006f77b5u);
    s3_instruction(c, 0x006f77b5u, 5u, 0x493e8ull, 0x0ull);
    {   /* 006f77b5 CALL 0x6f7c4d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f77bau);
        CALL_FN(006f7c4d);
    }
    s3_verify_return(c, 0x006f77bau);
    s3_instruction(c, 0x006f77bau, 5u, 0x4cde8ull, 0x0ull);
    {   /* 006f77ba CALL 0x6f7c8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f77bfu);
        CALL_FN(006f7c8c);
    }
    s3_verify_return(c, 0x006f77bfu);
    s3_instruction(c, 0x006f77bfu, 5u, 0x507e8ull, 0x0ull);
    {   /* 006f77bf CALL 0x6f7ccb */
        c->r[4] -= 4; wr32(c->r[4], 0x6f77c4u);
        CALL_FN(006f7ccb);
    }
    s3_verify_return(c, 0x006f77c4u);
    s3_instruction(c, 0x006f77c4u, 5u, 0x541e8ull, 0x0ull);
    {   /* 006f77c4 CALL 0x6f7d0a */
        c->r[4] -= 4; wr32(c->r[4], 0x6f77c9u);
        CALL_FN(006f7d0a);
    }
    s3_verify_return(c, 0x006f77c9u);
    s3_instruction(c, 0x006f77c9u, 5u, 0x57be8ull, 0x0ull);
    {   /* 006f77c9 CALL 0x6f7d49 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f77ceu);
        CALL_FN(006f7d49);
    }
    s3_verify_return(c, 0x006f77ceu);
    s3_instruction(c, 0x006f77ceu, 5u, 0x5b5e8ull, 0x0ull);
    {   /* 006f77ce CALL 0x6f7d88 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f77d3u);
        CALL_FN(006f7d88);
    }
    s3_verify_return(c, 0x006f77d3u);
    s3_instruction(c, 0x006f77d3u, 5u, 0x5efe8ull, 0x0ull);
    {   /* 006f77d3 CALL 0x6f7dc7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f77d8u);
        CALL_FN(006f7dc7);
    }
    s3_verify_return(c, 0x006f77d8u);
    s3_instruction(c, 0x006f77d8u, 5u, 0x629e8ull, 0x0ull);
    {   /* 006f77d8 CALL 0x6f7e06 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f77ddu);
        CALL_FN(006f7e06);
    }
    s3_verify_return(c, 0x006f77ddu);
    s3_instruction(c, 0x006f77ddu, 5u, 0x663e8ull, 0x0ull);
    {   /* 006f77dd CALL 0x6f7e45 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f77e2u);
        CALL_FN(006f7e45);
    }
    s3_verify_return(c, 0x006f77e2u);
    s3_instruction(c, 0x006f77e2u, 5u, 0x69de8ull, 0x0ull);
    {   /* 006f77e2 CALL 0x6f7e84 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f77e7u);
        CALL_FN(006f7e84);
    }
    s3_verify_return(c, 0x006f77e7u);
    s3_instruction(c, 0x006f77e7u, 5u, 0x6d7e8ull, 0x0ull);
    {   /* 006f77e7 CALL 0x6f7ec3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f77ecu);
        CALL_FN(006f7ec3);
    }
    s3_verify_return(c, 0x006f77ecu);
    s3_instruction(c, 0x006f77ecu, 5u, 0x711e8ull, 0x0ull);
    {   /* 006f77ec CALL 0x6f7f02 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f77f1u);
        CALL_FN(006f7f02);
    }
    s3_verify_return(c, 0x006f77f1u);
    s3_instruction(c, 0x006f77f1u, 5u, 0x74be8ull, 0x0ull);
    {   /* 006f77f1 CALL 0x6f7f41 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f77f6u);
        CALL_FN(006f7f41);
    }
    s3_verify_return(c, 0x006f77f6u);
    s3_instruction(c, 0x006f77f6u, 5u, 0x785e8ull, 0x0ull);
    {   /* 006f77f6 CALL 0x6f7f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f77fbu);
        CALL_FN(006f7f80);
    }
    s3_verify_return(c, 0x006f77fbu);
    s3_instruction(c, 0x006f77fbu, 5u, 0x7bfe8ull, 0x0ull);
    {   /* 006f77fb CALL 0x6f7fbf */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7800u);
        CALL_FN(006f7fbf);
    }
    s3_verify_return(c, 0x006f7800u);
    s3_instruction(c, 0x006f7800u, 5u, 0x7f9e8ull, 0x0ull);
    {   /* 006f7800 CALL 0x6f7ffe */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7805u);
        CALL_FN(006f7ffe);
    }
    s3_verify_return(c, 0x006f7805u);
    s3_instruction(c, 0x006f7805u, 5u, 0x833e8ull, 0x0ull);
    {   /* 006f7805 CALL 0x6f803d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f780au);
        CALL_FN(006f803d);
    }
    s3_verify_return(c, 0x006f780au);
    s3_instruction(c, 0x006f780au, 5u, 0x86de8ull, 0x0ull);
    {   /* 006f780a CALL 0x6f807c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f780fu);
        CALL_FN(006f807c);
    }
    s3_verify_return(c, 0x006f780fu);
    s3_instruction(c, 0x006f780fu, 5u, 0x8a7e8ull, 0x0ull);
    {   /* 006f780f CALL 0x6f80bb */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7814u);
        CALL_FN(006f80bb);
    }
    s3_verify_return(c, 0x006f7814u);
    TAIL_FN(006f7814); return;
}
void fn_006f7814(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7814u, 5u, 0x8e1e8ull, 0x0ull);
    {   /* 006f7814 CALL 0x6f80fa */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7819u);
        CALL_FN(006f80fa);
    }
    s3_verify_return(c, 0x006f7819u);
    s3_instruction(c, 0x006f7819u, 5u, 0x91be8ull, 0x0ull);
    {   /* 006f7819 CALL 0x6f8139 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f781eu);
        CALL_FN(006f8139);
    }
    s3_verify_return(c, 0x006f781eu);
    s3_instruction(c, 0x006f781eu, 5u, 0x955e8ull, 0x0ull);
    {   /* 006f781e CALL 0x6f8178 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7823u);
        CALL_FN(006f8178);
    }
    s3_verify_return(c, 0x006f7823u);
    s3_instruction(c, 0x006f7823u, 5u, 0x98fe8ull, 0x0ull);
    {   /* 006f7823 CALL 0x6f81b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7828u);
        CALL_FN(006f81b7);
    }
    s3_verify_return(c, 0x006f7828u);
    s3_instruction(c, 0x006f7828u, 5u, 0x9c9e8ull, 0x0ull);
    {   /* 006f7828 CALL 0x6f81f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f782du);
        CALL_FN(006f81f6);
    }
    s3_verify_return(c, 0x006f782du);
    s3_instruction(c, 0x006f782du, 5u, 0xa03e8ull, 0x0ull);
    {   /* 006f782d CALL 0x6f8235 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7832u);
        CALL_FN(006f8235);
    }
    s3_verify_return(c, 0x006f7832u);
    s3_instruction(c, 0x006f7832u, 5u, 0xa3de8ull, 0x0ull);
    {   /* 006f7832 CALL 0x6f8274 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7837u);
        CALL_FN(006f8274);
    }
    s3_verify_return(c, 0x006f7837u);
    s3_instruction(c, 0x006f7837u, 5u, 0xa77e8ull, 0x0ull);
    {   /* 006f7837 CALL 0x6f82b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f783cu);
        CALL_FN(006f82b3);
    }
    s3_verify_return(c, 0x006f783cu);
    s3_instruction(c, 0x006f783cu, 5u, 0xab1e8ull, 0x0ull);
    {   /* 006f783c CALL 0x6f82f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7841u);
        CALL_FN(006f82f2);
    }
    s3_verify_return(c, 0x006f7841u);
    s3_instruction(c, 0x006f7841u, 5u, 0xaebe8ull, 0x0ull);
    {   /* 006f7841 CALL 0x6f8331 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7846u);
        CALL_FN(006f8331);
    }
    s3_verify_return(c, 0x006f7846u);
    s3_instruction(c, 0x006f7846u, 5u, 0xb25e8ull, 0x0ull);
    {   /* 006f7846 CALL 0x6f8370 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f784bu);
        CALL_FN(006f8370);
    }
    s3_verify_return(c, 0x006f784bu);
    s3_instruction(c, 0x006f784bu, 5u, 0xb5fe8ull, 0x0ull);
    {   /* 006f784b CALL 0x6f83af */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7850u);
        CALL_FN(006f83af);
    }
    s3_verify_return(c, 0x006f7850u);
    s3_instruction(c, 0x006f7850u, 5u, 0xb99e8ull, 0x0ull);
    {   /* 006f7850 CALL 0x6f83ee */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7855u);
        CALL_FN(006f83ee);
    }
    s3_verify_return(c, 0x006f7855u);
    s3_instruction(c, 0x006f7855u, 5u, 0xbd3e8ull, 0x0ull);
    {   /* 006f7855 CALL 0x6f842d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f785au);
        CALL_FN(006f842d);
    }
    s3_verify_return(c, 0x006f785au);
    s3_instruction(c, 0x006f785au, 5u, 0xc0de8ull, 0x0ull);
    {   /* 006f785a CALL 0x6f846c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f785fu);
        CALL_FN(006f846c);
    }
    s3_verify_return(c, 0x006f785fu);
    s3_instruction(c, 0x006f785fu, 5u, 0xc47e8ull, 0x0ull);
    {   /* 006f785f CALL 0x6f84ab */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7864u);
        CALL_FN(006f84ab);
    }
    s3_verify_return(c, 0x006f7864u);
    s3_instruction(c, 0x006f7864u, 5u, 0xc81e8ull, 0x0ull);
    {   /* 006f7864 CALL 0x6f84ea */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7869u);
        CALL_FN(006f84ea);
    }
    s3_verify_return(c, 0x006f7869u);
    s3_instruction(c, 0x006f7869u, 5u, 0xcbbe8ull, 0x0ull);
    {   /* 006f7869 CALL 0x6f8529 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f786eu);
        CALL_FN(006f8529);
    }
    s3_verify_return(c, 0x006f786eu);
    s3_instruction(c, 0x006f786eu, 5u, 0xcf5e8ull, 0x0ull);
    {   /* 006f786e CALL 0x6f8568 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7873u);
        CALL_FN(006f8568);
    }
    s3_verify_return(c, 0x006f7873u);
    s3_instruction(c, 0x006f7873u, 5u, 0xd2fe8ull, 0x0ull);
    {   /* 006f7873 CALL 0x6f85a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7878u);
        CALL_FN(006f85a7);
    }
    s3_verify_return(c, 0x006f7878u);
    s3_instruction(c, 0x006f7878u, 5u, 0xd69e8ull, 0x0ull);
    {   /* 006f7878 CALL 0x6f85e6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f787du);
        CALL_FN(006f85e6);
    }
    s3_verify_return(c, 0x006f787du);
    s3_instruction(c, 0x006f787du, 5u, 0xda3e8ull, 0x0ull);
    {   /* 006f787d CALL 0x6f8625 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7882u);
        CALL_FN(006f8625);
    }
    s3_verify_return(c, 0x006f7882u);
    s3_instruction(c, 0x006f7882u, 5u, 0xddde8ull, 0x0ull);
    {   /* 006f7882 CALL 0x6f8664 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7887u);
        CALL_FN(006f8664);
    }
    s3_verify_return(c, 0x006f7887u);
    s3_instruction(c, 0x006f7887u, 5u, 0xe17e8ull, 0x0ull);
    {   /* 006f7887 CALL 0x6f86a3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f788cu);
        CALL_FN(006f86a3);
    }
    s3_verify_return(c, 0x006f788cu);
    s3_instruction(c, 0x006f788cu, 5u, 0xe51e8ull, 0x0ull);
    {   /* 006f788c CALL 0x6f86e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7891u);
        CALL_FN(006f86e2);
    }
    s3_verify_return(c, 0x006f7891u);
    s3_instruction(c, 0x006f7891u, 5u, 0xe8be8ull, 0x0ull);
    {   /* 006f7891 CALL 0x6f8721 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7896u);
        CALL_FN(006f8721);
    }
    s3_verify_return(c, 0x006f7896u);
    s3_instruction(c, 0x006f7896u, 5u, 0xec5e8ull, 0x0ull);
    {   /* 006f7896 CALL 0x6f8760 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f789bu);
        CALL_FN(006f8760);
    }
    s3_verify_return(c, 0x006f789bu);
    s3_instruction(c, 0x006f789bu, 5u, 0xeffe8ull, 0x0ull);
    {   /* 006f789b CALL 0x6f879f */
        c->r[4] -= 4; wr32(c->r[4], 0x6f78a0u);
        CALL_FN(006f879f);
    }
    s3_verify_return(c, 0x006f78a0u);
    s3_instruction(c, 0x006f78a0u, 5u, 0xf39e8ull, 0x0ull);
    {   /* 006f78a0 CALL 0x6f87de */
        c->r[4] -= 4; wr32(c->r[4], 0x6f78a5u);
        CALL_FN(006f87de);
    }
    s3_verify_return(c, 0x006f78a5u);
    s3_instruction(c, 0x006f78a5u, 5u, 0xf73e8ull, 0x0ull);
    {   /* 006f78a5 CALL 0x6f881d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f78aau);
        CALL_FN(006f881d);
    }
    s3_verify_return(c, 0x006f78aau);
    s3_instruction(c, 0x006f78aau, 5u, 0xfade8ull, 0x0ull);
    {   /* 006f78aa CALL 0x6f885c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f78afu);
        CALL_FN(006f885c);
    }
    s3_verify_return(c, 0x006f78afu);
    s3_instruction(c, 0x006f78afu, 5u, 0xfe7e8ull, 0x0ull);
    {   /* 006f78af CALL 0x6f889b */
        c->r[4] -= 4; wr32(c->r[4], 0x6f78b4u);
        CALL_FN(006f889b);
    }
    s3_verify_return(c, 0x006f78b4u);
    s3_instruction(c, 0x006f78b4u, 5u, 0x1021e8ull, 0x0ull);
    {   /* 006f78b4 CALL 0x6f88da */
        c->r[4] -= 4; wr32(c->r[4], 0x6f78b9u);
        CALL_FN(006f88da);
    }
    s3_verify_return(c, 0x006f78b9u);
    s3_instruction(c, 0x006f78b9u, 5u, 0x105be8ull, 0x0ull);
    {   /* 006f78b9 CALL 0x6f8919 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f78beu);
        CALL_FN(006f8919);
    }
    s3_verify_return(c, 0x006f78beu);
    s3_instruction(c, 0x006f78beu, 5u, 0x1095e8ull, 0x0ull);
    {   /* 006f78be CALL 0x6f8958 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f78c3u);
        CALL_FN(006f8958);
    }
    s3_verify_return(c, 0x006f78c3u);
    s3_instruction(c, 0x006f78c3u, 5u, 0x10cfe8ull, 0x0ull);
    {   /* 006f78c3 CALL 0x6f8997 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f78c8u);
        CALL_FN(006f8997);
    }
    s3_verify_return(c, 0x006f78c8u);
    s3_instruction(c, 0x006f78c8u, 5u, 0x1109e8ull, 0x0ull);
    {   /* 006f78c8 CALL 0x6f89d6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f78cdu);
        CALL_FN(006f89d6);
    }
    s3_verify_return(c, 0x006f78cdu);
    s3_instruction(c, 0x006f78cdu, 5u, 0x1143e8ull, 0x0ull);
    {   /* 006f78cd CALL 0x6f8a15 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f78d2u);
        CALL_FN(006f8a15);
    }
    s3_verify_return(c, 0x006f78d2u);
    TAIL_FN(006f78d2); return;
}
void fn_006f78d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f78d2u, 5u, 0x117de8ull, 0x0ull);
    {   /* 006f78d2 CALL 0x6f8a54 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f78d7u);
        CALL_FN(006f8a54);
    }
    s3_verify_return(c, 0x006f78d7u);
    s3_instruction(c, 0x006f78d7u, 5u, 0x11b7e8ull, 0x0ull);
    {   /* 006f78d7 CALL 0x6f8a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f78dcu);
        CALL_FN(006f8a93);
    }
    s3_verify_return(c, 0x006f78dcu);
    s3_instruction(c, 0x006f78dcu, 5u, 0x11f1e8ull, 0x0ull);
    {   /* 006f78dc CALL 0x6f8ad2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f78e1u);
        CALL_FN(006f8ad2);
    }
    s3_verify_return(c, 0x006f78e1u);
    s3_instruction(c, 0x006f78e1u, 5u, 0x122be8ull, 0x0ull);
    {   /* 006f78e1 CALL 0x6f8b11 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f78e6u);
        CALL_FN(006f8b11);
    }
    s3_verify_return(c, 0x006f78e6u);
    s3_instruction(c, 0x006f78e6u, 5u, 0x1265e8ull, 0x0ull);
    {   /* 006f78e6 CALL 0x6f8b50 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f78ebu);
        CALL_FN(006f8b50);
    }
    s3_verify_return(c, 0x006f78ebu);
    s3_instruction(c, 0x006f78ebu, 5u, 0x129fe8ull, 0x0ull);
    {   /* 006f78eb CALL 0x6f8b8f */
        c->r[4] -= 4; wr32(c->r[4], 0x6f78f0u);
        CALL_FN(006f8b8f);
    }
    s3_verify_return(c, 0x006f78f0u);
    s3_instruction(c, 0x006f78f0u, 5u, 0x12d9e8ull, 0x0ull);
    {   /* 006f78f0 CALL 0x6f8bce */
        c->r[4] -= 4; wr32(c->r[4], 0x6f78f5u);
        CALL_FN(006f8bce);
    }
    s3_verify_return(c, 0x006f78f5u);
    s3_instruction(c, 0x006f78f5u, 5u, 0x1313e8ull, 0x0ull);
    {   /* 006f78f5 CALL 0x6f8c0d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f78fau);
        CALL_FN(006f8c0d);
    }
    s3_verify_return(c, 0x006f78fau);
    s3_instruction(c, 0x006f78fau, 5u, 0x134de8ull, 0x0ull);
    {   /* 006f78fa CALL 0x6f8c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f78ffu);
        CALL_FN(006f8c4c);
    }
    s3_verify_return(c, 0x006f78ffu);
    s3_instruction(c, 0x006f78ffu, 5u, 0x1387e8ull, 0x0ull);
    {   /* 006f78ff CALL 0x6f8c8b */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7904u);
        CALL_FN(006f8c8b);
    }
    s3_verify_return(c, 0x006f7904u);
    s3_instruction(c, 0x006f7904u, 5u, 0x13c1e8ull, 0x0ull);
    {   /* 006f7904 CALL 0x6f8cca */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7909u);
        CALL_FN(006f8cca);
    }
    s3_verify_return(c, 0x006f7909u);
    s3_instruction(c, 0x006f7909u, 5u, 0x13fbe9ull, 0x0ull);
    TAIL_FN(006f8d09); return;  /* 006f7909 JMP 0x6f8d09 */
}
void fn_006f790e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f790eu, 5u, 0x41fe4e68ull, 0x0ull);
    {   /* 006f790e PUSH 0x41fe4e */
        uint32_t v_ = 0x41fe4eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7913u, 5u, 0x368d96e8ull, 0x0ull);
    {   /* 006f7913 CALL 0xa606ae */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7918u);
        CALL_FN(00a606ae);
    }
    s3_verify_return(c, 0x006f7918u);
    s3_instruction(c, 0x006f7918u, 1u, 0x59ull, 0x0ull);
    {   /* 006f7918 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f7919u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f7919 RET */
}
void fn_006f791a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f791au, 2u, 0x186aull, 0x0ull);
    {   /* 006f791a PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f791cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f791c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f7921u, 5u, 0xffd0b73fe8ull, 0x0ull);
    {   /* 006f7921 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7926u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f7926u);
    TAIL_FN(006f7926); return;
}
void fn_006f7926(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7926u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f7926 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7928u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f7928 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f792au, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f7951; }  /* 006f792a JE 0x6f7951 */
    s3_instruction(c, 0x006f792cu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f792c MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f7932u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f7932 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f7938u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f7938 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f793bu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f793b MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f7940u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f7940 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f7943u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f7943 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f7946u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f7946 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f7949u, 6u, 0xaf050800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0508u));  /* 006f7949 MOV dword ptr [EAX],0xaf0508 */
    s3_instruction(c, 0x006f794fu, 2u, 0x2ebull, 0x0ull);
    goto L_006f7953;  /* 006f794f JMP 0x6f7953 */
L_006f7951: ;
    s3_instruction(c, 0x006f7951u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f7951 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f7953: ;
    s3_instruction(c, 0x006f7953u, 5u, 0xbf6bc0a3ull, 0x0ull);
    wr32(0xbf6bc0u, (uint32_t)(c->r[0]));  /* 006f7953 MOV dword ptr [0xbf6bc0],EAX */
    s3_instruction(c, 0x006f7958u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f7958 RET */
}
void fn_006f7959(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7959u, 2u, 0x186aull, 0x0ull);
    {   /* 006f7959 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f795bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f795b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f7960u, 5u, 0xffd0b700e8ull, 0x0ull);
    {   /* 006f7960 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7965u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f7965u);
    TAIL_FN(006f7965); return;
}
void fn_006f7965(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7965u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f7965 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7967u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f7967 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f7969u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f7990; }  /* 006f7969 JE 0x6f7990 */
    s3_instruction(c, 0x006f796bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f796b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f7971u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f7971 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f7977u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f7977 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f797au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f797a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f797fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f797f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f7982u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f7982 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f7985u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f7985 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f7988u, 6u, 0xaf050c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf050cu));  /* 006f7988 MOV dword ptr [EAX],0xaf050c */
    s3_instruction(c, 0x006f798eu, 2u, 0x2ebull, 0x0ull);
    goto L_006f7992;  /* 006f798e JMP 0x6f7992 */
L_006f7990: ;
    s3_instruction(c, 0x006f7990u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f7990 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f7992: ;
    s3_instruction(c, 0x006f7992u, 5u, 0xbf6bbca3ull, 0x0ull);
    wr32(0xbf6bbcu, (uint32_t)(c->r[0]));  /* 006f7992 MOV dword ptr [0xbf6bbc],EAX */
    s3_instruction(c, 0x006f7997u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f7997 RET */
}
void fn_006f7998(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7998u, 2u, 0x186aull, 0x0ull);
    {   /* 006f7998 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f799au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f799a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f799fu, 5u, 0xffd0b6c1e8ull, 0x0ull);
    {   /* 006f799f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f79a4u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f79a4u);
    TAIL_FN(006f79a4); return;
}
void fn_006f79a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f79a4u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f79a4 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f79a6u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f79a6 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f79a8u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f79cf; }  /* 006f79a8 JE 0x6f79cf */
    s3_instruction(c, 0x006f79aau, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f79aa MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f79b0u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f79b0 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f79b6u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f79b6 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f79b9u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f79b9 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f79beu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f79be MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f79c1u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f79c1 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f79c4u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f79c4 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f79c7u, 6u, 0xaf051000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0510u));  /* 006f79c7 MOV dword ptr [EAX],0xaf0510 */
    s3_instruction(c, 0x006f79cdu, 2u, 0x2ebull, 0x0ull);
    goto L_006f79d1;  /* 006f79cd JMP 0x6f79d1 */
L_006f79cf: ;
    s3_instruction(c, 0x006f79cfu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f79cf XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f79d1: ;
    s3_instruction(c, 0x006f79d1u, 5u, 0xbf6bb8a3ull, 0x0ull);
    wr32(0xbf6bb8u, (uint32_t)(c->r[0]));  /* 006f79d1 MOV dword ptr [0xbf6bb8],EAX */
    s3_instruction(c, 0x006f79d6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f79d6 RET */
}
void fn_006f79d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f79d7u, 2u, 0x186aull, 0x0ull);
    {   /* 006f79d7 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f79d9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f79d9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f79deu, 5u, 0xffd0b682e8ull, 0x0ull);
    {   /* 006f79de CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f79e3u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f79e3u);
    TAIL_FN(006f79e3); return;
}
void fn_006f79e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f79e3u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f79e3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f79e5u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f79e5 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f79e7u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f7a0e; }  /* 006f79e7 JE 0x6f7a0e */
    s3_instruction(c, 0x006f79e9u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f79e9 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f79efu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f79ef MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f79f5u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f79f5 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f79f8u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f79f8 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f79fdu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f79fd MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f7a00u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f7a00 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f7a03u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f7a03 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f7a06u, 6u, 0xaf051400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0514u));  /* 006f7a06 MOV dword ptr [EAX],0xaf0514 */
    s3_instruction(c, 0x006f7a0cu, 2u, 0x2ebull, 0x0ull);
    goto L_006f7a10;  /* 006f7a0c JMP 0x6f7a10 */
L_006f7a0e: ;
    s3_instruction(c, 0x006f7a0eu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f7a0e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f7a10: ;
    s3_instruction(c, 0x006f7a10u, 5u, 0xbf6bb4a3ull, 0x0ull);
    wr32(0xbf6bb4u, (uint32_t)(c->r[0]));  /* 006f7a10 MOV dword ptr [0xbf6bb4],EAX */
    s3_instruction(c, 0x006f7a15u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f7a15 RET */
}
void fn_006f7a16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7a16u, 2u, 0x186aull, 0x0ull);
    {   /* 006f7a16 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7a18u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f7a18 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f7a1du, 5u, 0xffd0b643e8ull, 0x0ull);
    {   /* 006f7a1d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7a22u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f7a22u);
    TAIL_FN(006f7a22); return;
}
void fn_006f7a22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7a22u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f7a22 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7a24u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f7a24 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f7a26u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f7a4d; }  /* 006f7a26 JE 0x6f7a4d */
    s3_instruction(c, 0x006f7a28u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f7a28 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f7a2eu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f7a2e MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f7a34u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f7a34 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f7a37u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f7a37 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f7a3cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f7a3c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f7a3fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f7a3f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f7a42u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f7a42 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f7a45u, 6u, 0xaf051800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0518u));  /* 006f7a45 MOV dword ptr [EAX],0xaf0518 */
    s3_instruction(c, 0x006f7a4bu, 2u, 0x2ebull, 0x0ull);
    goto L_006f7a4f;  /* 006f7a4b JMP 0x6f7a4f */
L_006f7a4d: ;
    s3_instruction(c, 0x006f7a4du, 2u, 0xc033ull, 0x0ull);
    {   /* 006f7a4d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f7a4f: ;
    s3_instruction(c, 0x006f7a4fu, 5u, 0xbf6bb0a3ull, 0x0ull);
    wr32(0xbf6bb0u, (uint32_t)(c->r[0]));  /* 006f7a4f MOV dword ptr [0xbf6bb0],EAX */
    s3_instruction(c, 0x006f7a54u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f7a54 RET */
}
void fn_006f7a55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7a55u, 2u, 0x186aull, 0x0ull);
    {   /* 006f7a55 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7a57u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f7a57 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f7a5cu, 5u, 0xffd0b604e8ull, 0x0ull);
    {   /* 006f7a5c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7a61u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f7a61u);
    TAIL_FN(006f7a61); return;
}
void fn_006f7a61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7a61u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f7a61 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7a63u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f7a63 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f7a65u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f7a8c; }  /* 006f7a65 JE 0x6f7a8c */
    s3_instruction(c, 0x006f7a67u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f7a67 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f7a6du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f7a6d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f7a73u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f7a73 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f7a76u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f7a76 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f7a7bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f7a7b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f7a7eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f7a7e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f7a81u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f7a81 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f7a84u, 6u, 0xaf051c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf051cu));  /* 006f7a84 MOV dword ptr [EAX],0xaf051c */
    s3_instruction(c, 0x006f7a8au, 2u, 0x2ebull, 0x0ull);
    goto L_006f7a8e;  /* 006f7a8a JMP 0x6f7a8e */
L_006f7a8c: ;
    s3_instruction(c, 0x006f7a8cu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f7a8c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f7a8e: ;
    s3_instruction(c, 0x006f7a8eu, 5u, 0xbf6baca3ull, 0x0ull);
    wr32(0xbf6bacu, (uint32_t)(c->r[0]));  /* 006f7a8e MOV dword ptr [0xbf6bac],EAX */
    s3_instruction(c, 0x006f7a93u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f7a93 RET */
}
void fn_006f7a94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7a94u, 2u, 0x186aull, 0x0ull);
    {   /* 006f7a94 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7a96u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f7a96 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f7a9bu, 5u, 0xffd0b5c5e8ull, 0x0ull);
    {   /* 006f7a9b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7aa0u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f7aa0u);
    TAIL_FN(006f7aa0); return;
}
void fn_006f7aa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7aa0u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f7aa0 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7aa2u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f7aa2 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f7aa4u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f7acb; }  /* 006f7aa4 JE 0x6f7acb */
    s3_instruction(c, 0x006f7aa6u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f7aa6 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f7aacu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f7aac MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f7ab2u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f7ab2 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f7ab5u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f7ab5 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f7abau, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f7aba MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f7abdu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f7abd MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f7ac0u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f7ac0 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f7ac3u, 6u, 0xaf052000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0520u));  /* 006f7ac3 MOV dword ptr [EAX],0xaf0520 */
    s3_instruction(c, 0x006f7ac9u, 2u, 0x2ebull, 0x0ull);
    goto L_006f7acd;  /* 006f7ac9 JMP 0x6f7acd */
L_006f7acb: ;
    s3_instruction(c, 0x006f7acbu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f7acb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f7acd: ;
    s3_instruction(c, 0x006f7acdu, 5u, 0xbf6ba8a3ull, 0x0ull);
    wr32(0xbf6ba8u, (uint32_t)(c->r[0]));  /* 006f7acd MOV dword ptr [0xbf6ba8],EAX */
    s3_instruction(c, 0x006f7ad2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f7ad2 RET */
}
void fn_006f7ad3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7ad3u, 2u, 0x186aull, 0x0ull);
    {   /* 006f7ad3 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7ad5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f7ad5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f7adau, 5u, 0xffd0b586e8ull, 0x0ull);
    {   /* 006f7ada CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7adfu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f7adfu);
    TAIL_FN(006f7adf); return;
}
void fn_006f7adf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7adfu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f7adf XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7ae1u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f7ae1 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f7ae3u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f7b0a; }  /* 006f7ae3 JE 0x6f7b0a */
    s3_instruction(c, 0x006f7ae5u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f7ae5 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f7aebu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f7aeb MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f7af1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f7af1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f7af4u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f7af4 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f7af9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f7af9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f7afcu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f7afc MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f7affu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f7aff MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f7b02u, 6u, 0xaf052400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0524u));  /* 006f7b02 MOV dword ptr [EAX],0xaf0524 */
    s3_instruction(c, 0x006f7b08u, 2u, 0x2ebull, 0x0ull);
    goto L_006f7b0c;  /* 006f7b08 JMP 0x6f7b0c */
L_006f7b0a: ;
    s3_instruction(c, 0x006f7b0au, 2u, 0xc033ull, 0x0ull);
    {   /* 006f7b0a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f7b0c: ;
    s3_instruction(c, 0x006f7b0cu, 5u, 0xbf6ba4a3ull, 0x0ull);
    wr32(0xbf6ba4u, (uint32_t)(c->r[0]));  /* 006f7b0c MOV dword ptr [0xbf6ba4],EAX */
    s3_instruction(c, 0x006f7b11u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f7b11 RET */
}
void fn_006f7b12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7b12u, 2u, 0x186aull, 0x0ull);
    {   /* 006f7b12 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7b14u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f7b14 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f7b19u, 5u, 0xffd0b547e8ull, 0x0ull);
    {   /* 006f7b19 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7b1eu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f7b1eu);
    TAIL_FN(006f7b1e); return;
}
void fn_006f7b1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7b1eu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f7b1e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7b20u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f7b20 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f7b22u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f7b49; }  /* 006f7b22 JE 0x6f7b49 */
    s3_instruction(c, 0x006f7b24u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f7b24 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f7b2au, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f7b2a MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f7b30u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f7b30 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f7b33u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f7b33 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f7b38u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f7b38 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f7b3bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f7b3b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f7b3eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f7b3e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f7b41u, 6u, 0xaf052800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0528u));  /* 006f7b41 MOV dword ptr [EAX],0xaf0528 */
    s3_instruction(c, 0x006f7b47u, 2u, 0x2ebull, 0x0ull);
    goto L_006f7b4b;  /* 006f7b47 JMP 0x6f7b4b */
L_006f7b49: ;
    s3_instruction(c, 0x006f7b49u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f7b49 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f7b4b: ;
    s3_instruction(c, 0x006f7b4bu, 5u, 0xbf6ba0a3ull, 0x0ull);
    wr32(0xbf6ba0u, (uint32_t)(c->r[0]));  /* 006f7b4b MOV dword ptr [0xbf6ba0],EAX */
    s3_instruction(c, 0x006f7b50u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f7b50 RET */
}
void fn_006f7b51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7b51u, 2u, 0x186aull, 0x0ull);
    {   /* 006f7b51 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7b53u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f7b53 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f7b58u, 5u, 0xffd0b508e8ull, 0x0ull);
    {   /* 006f7b58 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7b5du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f7b5du);
    TAIL_FN(006f7b5d); return;
}
void fn_006f7b5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7b5du, 2u, 0xc933ull, 0x0ull);
    {   /* 006f7b5d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7b5fu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f7b5f CMP EAX,ECX */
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
    s3_instruction(c, 0x006f7b61u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f7b88; }  /* 006f7b61 JE 0x6f7b88 */
    s3_instruction(c, 0x006f7b63u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f7b63 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f7b69u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f7b69 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f7b6fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f7b6f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f7b72u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f7b72 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f7b77u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f7b77 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f7b7au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f7b7a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f7b7du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f7b7d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f7b80u, 6u, 0xaf052c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf052cu));  /* 006f7b80 MOV dword ptr [EAX],0xaf052c */
    s3_instruction(c, 0x006f7b86u, 2u, 0x2ebull, 0x0ull);
    goto L_006f7b8a;  /* 006f7b86 JMP 0x6f7b8a */
L_006f7b88: ;
    s3_instruction(c, 0x006f7b88u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f7b88 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f7b8a: ;
    s3_instruction(c, 0x006f7b8au, 5u, 0xbf6b9ca3ull, 0x0ull);
    wr32(0xbf6b9cu, (uint32_t)(c->r[0]));  /* 006f7b8a MOV dword ptr [0xbf6b9c],EAX */
    s3_instruction(c, 0x006f7b8fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f7b8f RET */
}
void fn_006f7b90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7b90u, 2u, 0x186aull, 0x0ull);
    {   /* 006f7b90 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7b92u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f7b92 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f7b97u, 5u, 0xffd0b4c9e8ull, 0x0ull);
    {   /* 006f7b97 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7b9cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f7b9cu);
    TAIL_FN(006f7b9c); return;
}
void fn_006f7b9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7b9cu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f7b9c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7b9eu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f7b9e CMP EAX,ECX */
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
    s3_instruction(c, 0x006f7ba0u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f7bc7; }  /* 006f7ba0 JE 0x6f7bc7 */
    s3_instruction(c, 0x006f7ba2u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f7ba2 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f7ba8u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f7ba8 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f7baeu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f7bae MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f7bb1u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f7bb1 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f7bb6u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f7bb6 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f7bb9u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f7bb9 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f7bbcu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f7bbc MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f7bbfu, 6u, 0xaf053000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0530u));  /* 006f7bbf MOV dword ptr [EAX],0xaf0530 */
    s3_instruction(c, 0x006f7bc5u, 2u, 0x2ebull, 0x0ull);
    goto L_006f7bc9;  /* 006f7bc5 JMP 0x6f7bc9 */
L_006f7bc7: ;
    s3_instruction(c, 0x006f7bc7u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f7bc7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f7bc9: ;
    s3_instruction(c, 0x006f7bc9u, 5u, 0xbf6b98a3ull, 0x0ull);
    wr32(0xbf6b98u, (uint32_t)(c->r[0]));  /* 006f7bc9 MOV dword ptr [0xbf6b98],EAX */
    s3_instruction(c, 0x006f7bceu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f7bce RET */
}
void fn_006f7bcf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7bcfu, 2u, 0x186aull, 0x0ull);
    {   /* 006f7bcf PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7bd1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f7bd1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f7bd6u, 5u, 0xffd0b48ae8ull, 0x0ull);
    {   /* 006f7bd6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7bdbu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f7bdbu);
    TAIL_FN(006f7bdb); return;
}
void fn_006f7bdb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7bdbu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f7bdb XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7bddu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f7bdd CMP EAX,ECX */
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
    s3_instruction(c, 0x006f7bdfu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f7c06; }  /* 006f7bdf JE 0x6f7c06 */
    s3_instruction(c, 0x006f7be1u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f7be1 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f7be7u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f7be7 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f7bedu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f7bed MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f7bf0u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f7bf0 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f7bf5u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f7bf5 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f7bf8u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f7bf8 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f7bfbu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f7bfb MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f7bfeu, 6u, 0xaf053400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0534u));  /* 006f7bfe MOV dword ptr [EAX],0xaf0534 */
    s3_instruction(c, 0x006f7c04u, 2u, 0x2ebull, 0x0ull);
    goto L_006f7c08;  /* 006f7c04 JMP 0x6f7c08 */
L_006f7c06: ;
    s3_instruction(c, 0x006f7c06u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f7c06 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f7c08: ;
    s3_instruction(c, 0x006f7c08u, 5u, 0xbf6b94a3ull, 0x0ull);
    wr32(0xbf6b94u, (uint32_t)(c->r[0]));  /* 006f7c08 MOV dword ptr [0xbf6b94],EAX */
    s3_instruction(c, 0x006f7c0du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f7c0d RET */
}
void fn_006f7c0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7c0eu, 2u, 0x186aull, 0x0ull);
    {   /* 006f7c0e PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7c10u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f7c10 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f7c15u, 5u, 0xffd0b44be8ull, 0x0ull);
    {   /* 006f7c15 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7c1au);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f7c1au);
    TAIL_FN(006f7c1a); return;
}
void fn_006f7c1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7c1au, 2u, 0xc933ull, 0x0ull);
    {   /* 006f7c1a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7c1cu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f7c1c CMP EAX,ECX */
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
    s3_instruction(c, 0x006f7c1eu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f7c45; }  /* 006f7c1e JE 0x6f7c45 */
    s3_instruction(c, 0x006f7c20u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f7c20 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f7c26u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f7c26 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f7c2cu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f7c2c MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f7c2fu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f7c2f MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f7c34u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f7c34 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f7c37u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f7c37 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f7c3au, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f7c3a MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f7c3du, 6u, 0xaf053800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0538u));  /* 006f7c3d MOV dword ptr [EAX],0xaf0538 */
    s3_instruction(c, 0x006f7c43u, 2u, 0x2ebull, 0x0ull);
    goto L_006f7c47;  /* 006f7c43 JMP 0x6f7c47 */
L_006f7c45: ;
    s3_instruction(c, 0x006f7c45u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f7c45 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f7c47: ;
    s3_instruction(c, 0x006f7c47u, 5u, 0xbf6b90a3ull, 0x0ull);
    wr32(0xbf6b90u, (uint32_t)(c->r[0]));  /* 006f7c47 MOV dword ptr [0xbf6b90],EAX */
    s3_instruction(c, 0x006f7c4cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f7c4c RET */
}
void fn_006f7c4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7c4du, 2u, 0x186aull, 0x0ull);
    {   /* 006f7c4d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7c4fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f7c4f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f7c54u, 5u, 0xffd0b40ce8ull, 0x0ull);
    {   /* 006f7c54 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7c59u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f7c59u);
    TAIL_FN(006f7c59); return;
}
void fn_006f7c59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7c59u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f7c59 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7c5bu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f7c5b CMP EAX,ECX */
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
    s3_instruction(c, 0x006f7c5du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f7c84; }  /* 006f7c5d JE 0x6f7c84 */
    s3_instruction(c, 0x006f7c5fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f7c5f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f7c65u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f7c65 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f7c6bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f7c6b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f7c6eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f7c6e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f7c73u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f7c73 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f7c76u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f7c76 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f7c79u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f7c79 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f7c7cu, 6u, 0xaf053c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf053cu));  /* 006f7c7c MOV dword ptr [EAX],0xaf053c */
    s3_instruction(c, 0x006f7c82u, 2u, 0x2ebull, 0x0ull);
    goto L_006f7c86;  /* 006f7c82 JMP 0x6f7c86 */
L_006f7c84: ;
    s3_instruction(c, 0x006f7c84u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f7c84 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f7c86: ;
    s3_instruction(c, 0x006f7c86u, 5u, 0xbf6b8ca3ull, 0x0ull);
    wr32(0xbf6b8cu, (uint32_t)(c->r[0]));  /* 006f7c86 MOV dword ptr [0xbf6b8c],EAX */
    s3_instruction(c, 0x006f7c8bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f7c8b RET */
}
void fn_006f7c8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7c8cu, 2u, 0x186aull, 0x0ull);
    {   /* 006f7c8c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7c8eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f7c8e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f7c93u, 5u, 0xffd0b3cde8ull, 0x0ull);
    {   /* 006f7c93 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7c98u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f7c98u);
    TAIL_FN(006f7c98); return;
}
void fn_006f7c98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7c98u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f7c98 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7c9au, 2u, 0xc13bull, 0x0ull);
    {   /* 006f7c9a CMP EAX,ECX */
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
    s3_instruction(c, 0x006f7c9cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f7cc3; }  /* 006f7c9c JE 0x6f7cc3 */
    s3_instruction(c, 0x006f7c9eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f7c9e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f7ca4u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f7ca4 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f7caau, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f7caa MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f7cadu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f7cad MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f7cb2u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f7cb2 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f7cb5u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f7cb5 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f7cb8u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f7cb8 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f7cbbu, 6u, 0xaf054000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0540u));  /* 006f7cbb MOV dword ptr [EAX],0xaf0540 */
    s3_instruction(c, 0x006f7cc1u, 2u, 0x2ebull, 0x0ull);
    goto L_006f7cc5;  /* 006f7cc1 JMP 0x6f7cc5 */
L_006f7cc3: ;
    s3_instruction(c, 0x006f7cc3u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f7cc3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f7cc5: ;
    s3_instruction(c, 0x006f7cc5u, 5u, 0xbf6b88a3ull, 0x0ull);
    wr32(0xbf6b88u, (uint32_t)(c->r[0]));  /* 006f7cc5 MOV dword ptr [0xbf6b88],EAX */
    s3_instruction(c, 0x006f7ccau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f7cca RET */
}
void fn_006f7ccb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7ccbu, 2u, 0x186aull, 0x0ull);
    {   /* 006f7ccb PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7ccdu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f7ccd MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f7cd2u, 5u, 0xffd0b38ee8ull, 0x0ull);
    {   /* 006f7cd2 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7cd7u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f7cd7u);
    TAIL_FN(006f7cd7); return;
}
void fn_006f7cd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7cd7u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f7cd7 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7cd9u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f7cd9 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f7cdbu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f7d02; }  /* 006f7cdb JE 0x6f7d02 */
    s3_instruction(c, 0x006f7cddu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f7cdd MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f7ce3u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f7ce3 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f7ce9u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f7ce9 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f7cecu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f7cec MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f7cf1u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f7cf1 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f7cf4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f7cf4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f7cf7u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f7cf7 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f7cfau, 6u, 0xaf0c7000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c70u));  /* 006f7cfa MOV dword ptr [EAX],0xaf0c70 */
    s3_instruction(c, 0x006f7d00u, 2u, 0x2ebull, 0x0ull);
    goto L_006f7d04;  /* 006f7d00 JMP 0x6f7d04 */
L_006f7d02: ;
    s3_instruction(c, 0x006f7d02u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f7d02 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f7d04: ;
    s3_instruction(c, 0x006f7d04u, 5u, 0xbf69e0a3ull, 0x0ull);
    wr32(0xbf69e0u, (uint32_t)(c->r[0]));  /* 006f7d04 MOV dword ptr [0xbf69e0],EAX */
    s3_instruction(c, 0x006f7d09u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f7d09 RET */
}
void fn_006f7d0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7d0au, 2u, 0x186aull, 0x0ull);
    {   /* 006f7d0a PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7d0cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f7d0c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f7d11u, 5u, 0xffd0b34fe8ull, 0x0ull);
    {   /* 006f7d11 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7d16u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f7d16u);
    TAIL_FN(006f7d16); return;
}
void fn_006f7d16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7d16u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f7d16 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7d18u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f7d18 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f7d1au, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f7d41; }  /* 006f7d1a JE 0x6f7d41 */
    s3_instruction(c, 0x006f7d1cu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f7d1c MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f7d22u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f7d22 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f7d28u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f7d28 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f7d2bu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f7d2b MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f7d30u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f7d30 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f7d33u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f7d33 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f7d36u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f7d36 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f7d39u, 6u, 0xaf091800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0918u));  /* 006f7d39 MOV dword ptr [EAX],0xaf0918 */
    s3_instruction(c, 0x006f7d3fu, 2u, 0x2ebull, 0x0ull);
    goto L_006f7d43;  /* 006f7d3f JMP 0x6f7d43 */
L_006f7d41: ;
    s3_instruction(c, 0x006f7d41u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f7d41 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f7d43: ;
    s3_instruction(c, 0x006f7d43u, 5u, 0xbf6a1ca3ull, 0x0ull);
    wr32(0xbf6a1cu, (uint32_t)(c->r[0]));  /* 006f7d43 MOV dword ptr [0xbf6a1c],EAX */
    s3_instruction(c, 0x006f7d48u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f7d48 RET */
}
void fn_006f7d49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7d49u, 2u, 0x186aull, 0x0ull);
    {   /* 006f7d49 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7d4bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f7d4b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f7d50u, 5u, 0xffd0b310e8ull, 0x0ull);
    {   /* 006f7d50 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7d55u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f7d55u);
    TAIL_FN(006f7d55); return;
}
void fn_006f7d55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7d55u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f7d55 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7d57u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f7d57 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f7d59u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f7d80; }  /* 006f7d59 JE 0x6f7d80 */
    s3_instruction(c, 0x006f7d5bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f7d5b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f7d61u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f7d61 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f7d67u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f7d67 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f7d6au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f7d6a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f7d6fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f7d6f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f7d72u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f7d72 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f7d75u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f7d75 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f7d78u, 6u, 0xaf0c7400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c74u));  /* 006f7d78 MOV dword ptr [EAX],0xaf0c74 */
    s3_instruction(c, 0x006f7d7eu, 2u, 0x2ebull, 0x0ull);
    goto L_006f7d82;  /* 006f7d7e JMP 0x6f7d82 */
L_006f7d80: ;
    s3_instruction(c, 0x006f7d80u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f7d80 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f7d82: ;
    s3_instruction(c, 0x006f7d82u, 5u, 0xbf69dca3ull, 0x0ull);
    wr32(0xbf69dcu, (uint32_t)(c->r[0]));  /* 006f7d82 MOV dword ptr [0xbf69dc],EAX */
    s3_instruction(c, 0x006f7d87u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f7d87 RET */
}
void fn_006f7d88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7d88u, 2u, 0x186aull, 0x0ull);
    {   /* 006f7d88 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7d8au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f7d8a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f7d8fu, 5u, 0xffd0b2d1e8ull, 0x0ull);
    {   /* 006f7d8f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7d94u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f7d94u);
    TAIL_FN(006f7d94); return;
}
void fn_006f7d94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7d94u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f7d94 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7d96u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f7d96 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f7d98u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f7dbf; }  /* 006f7d98 JE 0x6f7dbf */
    s3_instruction(c, 0x006f7d9au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f7d9a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f7da0u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f7da0 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f7da6u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f7da6 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f7da9u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f7da9 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f7daeu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f7dae MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f7db1u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f7db1 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f7db4u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f7db4 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f7db7u, 6u, 0xaf0cb000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0cb0u));  /* 006f7db7 MOV dword ptr [EAX],0xaf0cb0 */
    s3_instruction(c, 0x006f7dbdu, 2u, 0x2ebull, 0x0ull);
    goto L_006f7dc1;  /* 006f7dbd JMP 0x6f7dc1 */
L_006f7dbf: ;
    s3_instruction(c, 0x006f7dbfu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f7dbf XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f7dc1: ;
    s3_instruction(c, 0x006f7dc1u, 5u, 0xbf69a0a3ull, 0x0ull);
    wr32(0xbf69a0u, (uint32_t)(c->r[0]));  /* 006f7dc1 MOV dword ptr [0xbf69a0],EAX */
    s3_instruction(c, 0x006f7dc6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f7dc6 RET */
}
void fn_006f7dc7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7dc7u, 2u, 0x186aull, 0x0ull);
    {   /* 006f7dc7 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7dc9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f7dc9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f7dceu, 5u, 0xffd0b292e8ull, 0x0ull);
    {   /* 006f7dce CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7dd3u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f7dd3u);
    TAIL_FN(006f7dd3); return;
}
void fn_006f7dd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7dd3u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f7dd3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7dd5u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f7dd5 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f7dd7u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f7dfe; }  /* 006f7dd7 JE 0x6f7dfe */
    s3_instruction(c, 0x006f7dd9u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f7dd9 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f7ddfu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f7ddf MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f7de5u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f7de5 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f7de8u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f7de8 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f7dedu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f7ded MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f7df0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f7df0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f7df3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f7df3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f7df6u, 6u, 0xaf091c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf091cu));  /* 006f7df6 MOV dword ptr [EAX],0xaf091c */
    s3_instruction(c, 0x006f7dfcu, 2u, 0x2ebull, 0x0ull);
    goto L_006f7e00;  /* 006f7dfc JMP 0x6f7e00 */
L_006f7dfe: ;
    s3_instruction(c, 0x006f7dfeu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f7dfe XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f7e00: ;
    s3_instruction(c, 0x006f7e00u, 5u, 0xbf6a18a3ull, 0x0ull);
    wr32(0xbf6a18u, (uint32_t)(c->r[0]));  /* 006f7e00 MOV dword ptr [0xbf6a18],EAX */
    s3_instruction(c, 0x006f7e05u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f7e05 RET */
}
void fn_006f7e06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7e06u, 2u, 0x186aull, 0x0ull);
    {   /* 006f7e06 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7e08u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f7e08 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f7e0du, 5u, 0xffd0b253e8ull, 0x0ull);
    {   /* 006f7e0d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7e12u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f7e12u);
    TAIL_FN(006f7e12); return;
}
void fn_006f7e12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7e12u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f7e12 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7e14u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f7e14 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f7e16u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f7e3d; }  /* 006f7e16 JE 0x6f7e3d */
    s3_instruction(c, 0x006f7e18u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f7e18 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f7e1eu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f7e1e MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f7e24u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f7e24 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f7e27u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f7e27 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f7e2cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f7e2c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f7e2fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f7e2f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f7e32u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f7e32 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f7e35u, 6u, 0xaf0c7800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c78u));  /* 006f7e35 MOV dword ptr [EAX],0xaf0c78 */
    s3_instruction(c, 0x006f7e3bu, 2u, 0x2ebull, 0x0ull);
    goto L_006f7e3f;  /* 006f7e3b JMP 0x6f7e3f */
L_006f7e3d: ;
    s3_instruction(c, 0x006f7e3du, 2u, 0xc033ull, 0x0ull);
    {   /* 006f7e3d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f7e3f: ;
    s3_instruction(c, 0x006f7e3fu, 5u, 0xbf69d8a3ull, 0x0ull);
    wr32(0xbf69d8u, (uint32_t)(c->r[0]));  /* 006f7e3f MOV dword ptr [0xbf69d8],EAX */
    s3_instruction(c, 0x006f7e44u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f7e44 RET */
}
void fn_006f7e45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7e45u, 2u, 0x186aull, 0x0ull);
    {   /* 006f7e45 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7e47u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f7e47 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f7e4cu, 5u, 0xffd0b214e8ull, 0x0ull);
    {   /* 006f7e4c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7e51u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f7e51u);
    TAIL_FN(006f7e51); return;
}
void fn_006f7e51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7e51u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f7e51 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7e53u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f7e53 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f7e55u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f7e7c; }  /* 006f7e55 JE 0x6f7e7c */
    s3_instruction(c, 0x006f7e57u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f7e57 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f7e5du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f7e5d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f7e63u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f7e63 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f7e66u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f7e66 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f7e6bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f7e6b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f7e6eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f7e6e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f7e71u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f7e71 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f7e74u, 6u, 0xaf0c7c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c7cu));  /* 006f7e74 MOV dword ptr [EAX],0xaf0c7c */
    s3_instruction(c, 0x006f7e7au, 2u, 0x2ebull, 0x0ull);
    goto L_006f7e7e;  /* 006f7e7a JMP 0x6f7e7e */
L_006f7e7c: ;
    s3_instruction(c, 0x006f7e7cu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f7e7c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f7e7e: ;
    s3_instruction(c, 0x006f7e7eu, 5u, 0xbf69d4a3ull, 0x0ull);
    wr32(0xbf69d4u, (uint32_t)(c->r[0]));  /* 006f7e7e MOV dword ptr [0xbf69d4],EAX */
    s3_instruction(c, 0x006f7e83u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f7e83 RET */
}
void fn_006f7e84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7e84u, 2u, 0x186aull, 0x0ull);
    {   /* 006f7e84 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7e86u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f7e86 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f7e8bu, 5u, 0xffd0b1d5e8ull, 0x0ull);
    {   /* 006f7e8b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7e90u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f7e90u);
    TAIL_FN(006f7e90); return;
}
void fn_006f7e90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7e90u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f7e90 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7e92u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f7e92 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f7e94u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f7ebb; }  /* 006f7e94 JE 0x6f7ebb */
    s3_instruction(c, 0x006f7e96u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f7e96 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f7e9cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f7e9c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f7ea2u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f7ea2 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f7ea5u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f7ea5 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f7eaau, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f7eaa MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f7eadu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f7ead MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f7eb0u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f7eb0 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f7eb3u, 6u, 0xaf0c8000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c80u));  /* 006f7eb3 MOV dword ptr [EAX],0xaf0c80 */
    s3_instruction(c, 0x006f7eb9u, 2u, 0x2ebull, 0x0ull);
    goto L_006f7ebd;  /* 006f7eb9 JMP 0x6f7ebd */
L_006f7ebb: ;
    s3_instruction(c, 0x006f7ebbu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f7ebb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f7ebd: ;
    s3_instruction(c, 0x006f7ebdu, 5u, 0xbf69d0a3ull, 0x0ull);
    wr32(0xbf69d0u, (uint32_t)(c->r[0]));  /* 006f7ebd MOV dword ptr [0xbf69d0],EAX */
    s3_instruction(c, 0x006f7ec2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f7ec2 RET */
}
void fn_006f7ec3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7ec3u, 2u, 0x186aull, 0x0ull);
    {   /* 006f7ec3 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7ec5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f7ec5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f7ecau, 5u, 0xffd0b196e8ull, 0x0ull);
    {   /* 006f7eca CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7ecfu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f7ecfu);
    TAIL_FN(006f7ecf); return;
}
void fn_006f7ecf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7ecfu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f7ecf XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7ed1u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f7ed1 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f7ed3u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f7efa; }  /* 006f7ed3 JE 0x6f7efa */
    s3_instruction(c, 0x006f7ed5u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f7ed5 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f7edbu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f7edb MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f7ee1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f7ee1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f7ee4u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f7ee4 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f7ee9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f7ee9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f7eecu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f7eec MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f7eefu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f7eef MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f7ef2u, 6u, 0xaf08c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08c4u));  /* 006f7ef2 MOV dword ptr [EAX],0xaf08c4 */
    s3_instruction(c, 0x006f7ef8u, 2u, 0x2ebull, 0x0ull);
    goto L_006f7efc;  /* 006f7ef8 JMP 0x6f7efc */
L_006f7efa: ;
    s3_instruction(c, 0x006f7efau, 2u, 0xc033ull, 0x0ull);
    {   /* 006f7efa XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f7efc: ;
    s3_instruction(c, 0x006f7efcu, 5u, 0xbf6a70a3ull, 0x0ull);
    wr32(0xbf6a70u, (uint32_t)(c->r[0]));  /* 006f7efc MOV dword ptr [0xbf6a70],EAX */
    s3_instruction(c, 0x006f7f01u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f7f01 RET */
}
void fn_006f7f02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7f02u, 2u, 0x186aull, 0x0ull);
    {   /* 006f7f02 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7f04u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f7f04 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f7f09u, 5u, 0xffd0b157e8ull, 0x0ull);
    {   /* 006f7f09 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7f0eu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f7f0eu);
    TAIL_FN(006f7f0e); return;
}
void fn_006f7f0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7f0eu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f7f0e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7f10u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f7f10 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f7f12u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f7f39; }  /* 006f7f12 JE 0x6f7f39 */
    s3_instruction(c, 0x006f7f14u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f7f14 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f7f1au, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f7f1a MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f7f20u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f7f20 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f7f23u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f7f23 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f7f28u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f7f28 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f7f2bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f7f2b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f7f2eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f7f2e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f7f31u, 6u, 0xaf08c800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08c8u));  /* 006f7f31 MOV dword ptr [EAX],0xaf08c8 */
    s3_instruction(c, 0x006f7f37u, 2u, 0x2ebull, 0x0ull);
    goto L_006f7f3b;  /* 006f7f37 JMP 0x6f7f3b */
L_006f7f39: ;
    s3_instruction(c, 0x006f7f39u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f7f39 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f7f3b: ;
    s3_instruction(c, 0x006f7f3bu, 5u, 0xbf6a6ca3ull, 0x0ull);
    wr32(0xbf6a6cu, (uint32_t)(c->r[0]));  /* 006f7f3b MOV dword ptr [0xbf6a6c],EAX */
    s3_instruction(c, 0x006f7f40u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f7f40 RET */
}
void fn_006f7f41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7f41u, 2u, 0x186aull, 0x0ull);
    {   /* 006f7f41 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7f43u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f7f43 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f7f48u, 5u, 0xffd0b118e8ull, 0x0ull);
    {   /* 006f7f48 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7f4du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f7f4du);
    TAIL_FN(006f7f4d); return;
}
void fn_006f7f4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7f4du, 2u, 0xc933ull, 0x0ull);
    {   /* 006f7f4d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7f4fu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f7f4f CMP EAX,ECX */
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
    s3_instruction(c, 0x006f7f51u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f7f78; }  /* 006f7f51 JE 0x6f7f78 */
    s3_instruction(c, 0x006f7f53u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f7f53 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f7f59u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f7f59 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f7f5fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f7f5f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f7f62u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f7f62 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f7f67u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f7f67 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f7f6au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f7f6a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f7f6du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f7f6d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f7f70u, 6u, 0xaf08cc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08ccu));  /* 006f7f70 MOV dword ptr [EAX],0xaf08cc */
    s3_instruction(c, 0x006f7f76u, 2u, 0x2ebull, 0x0ull);
    goto L_006f7f7a;  /* 006f7f76 JMP 0x6f7f7a */
L_006f7f78: ;
    s3_instruction(c, 0x006f7f78u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f7f78 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f7f7a: ;
    s3_instruction(c, 0x006f7f7au, 5u, 0xbf6a68a3ull, 0x0ull);
    wr32(0xbf6a68u, (uint32_t)(c->r[0]));  /* 006f7f7a MOV dword ptr [0xbf6a68],EAX */
    s3_instruction(c, 0x006f7f7fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f7f7f RET */
}
void fn_006f7f80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7f80u, 2u, 0x186aull, 0x0ull);
    {   /* 006f7f80 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7f82u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f7f82 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f7f87u, 5u, 0xffd0b0d9e8ull, 0x0ull);
    {   /* 006f7f87 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7f8cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f7f8cu);
    TAIL_FN(006f7f8c); return;
}
void fn_006f7f8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7f8cu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f7f8c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7f8eu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f7f8e CMP EAX,ECX */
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
    s3_instruction(c, 0x006f7f90u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f7fb7; }  /* 006f7f90 JE 0x6f7fb7 */
    s3_instruction(c, 0x006f7f92u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f7f92 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f7f98u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f7f98 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f7f9eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f7f9e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f7fa1u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f7fa1 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f7fa6u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f7fa6 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f7fa9u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f7fa9 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f7facu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f7fac MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f7fafu, 6u, 0xaf08d000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08d0u));  /* 006f7faf MOV dword ptr [EAX],0xaf08d0 */
    s3_instruction(c, 0x006f7fb5u, 2u, 0x2ebull, 0x0ull);
    goto L_006f7fb9;  /* 006f7fb5 JMP 0x6f7fb9 */
L_006f7fb7: ;
    s3_instruction(c, 0x006f7fb7u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f7fb7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f7fb9: ;
    s3_instruction(c, 0x006f7fb9u, 5u, 0xbf6a64a3ull, 0x0ull);
    wr32(0xbf6a64u, (uint32_t)(c->r[0]));  /* 006f7fb9 MOV dword ptr [0xbf6a64],EAX */
    s3_instruction(c, 0x006f7fbeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f7fbe RET */
}
void fn_006f7fbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7fbfu, 2u, 0x186aull, 0x0ull);
    {   /* 006f7fbf PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7fc1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f7fc1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f7fc6u, 5u, 0xffd0b09ae8ull, 0x0ull);
    {   /* 006f7fc6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7fcbu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f7fcbu);
    TAIL_FN(006f7fcb); return;
}
void fn_006f7fcb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7fcbu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f7fcb XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7fcdu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f7fcd CMP EAX,ECX */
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
    s3_instruction(c, 0x006f7fcfu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f7ff6; }  /* 006f7fcf JE 0x6f7ff6 */
    s3_instruction(c, 0x006f7fd1u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f7fd1 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f7fd7u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f7fd7 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f7fddu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f7fdd MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f7fe0u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f7fe0 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f7fe5u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f7fe5 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f7fe8u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f7fe8 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f7febu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f7feb MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f7feeu, 6u, 0xaf08d400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08d4u));  /* 006f7fee MOV dword ptr [EAX],0xaf08d4 */
    s3_instruction(c, 0x006f7ff4u, 2u, 0x2ebull, 0x0ull);
    goto L_006f7ff8;  /* 006f7ff4 JMP 0x6f7ff8 */
L_006f7ff6: ;
    s3_instruction(c, 0x006f7ff6u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f7ff6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f7ff8: ;
    s3_instruction(c, 0x006f7ff8u, 5u, 0xbf6a60a3ull, 0x0ull);
    wr32(0xbf6a60u, (uint32_t)(c->r[0]));  /* 006f7ff8 MOV dword ptr [0xbf6a60],EAX */
    s3_instruction(c, 0x006f7ffdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f7ffd RET */
}
void fn_006f7ffe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7ffeu, 2u, 0x186aull, 0x0ull);
    {   /* 006f7ffe PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f8000u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f8000 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f8005u, 5u, 0xffd0b05be8ull, 0x0ull);
    {   /* 006f8005 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f800au);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f800au);
    TAIL_FN(006f800a); return;
}
void fn_006f800a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f800au, 2u, 0xc933ull, 0x0ull);
    {   /* 006f800a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f800cu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f800c CMP EAX,ECX */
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
    s3_instruction(c, 0x006f800eu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f8035; }  /* 006f800e JE 0x6f8035 */
    s3_instruction(c, 0x006f8010u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f8010 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f8016u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f8016 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f801cu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f801c MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f801fu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f801f MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f8024u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f8024 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f8027u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f8027 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f802au, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f802a MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f802du, 6u, 0xaf08d800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08d8u));  /* 006f802d MOV dword ptr [EAX],0xaf08d8 */
    s3_instruction(c, 0x006f8033u, 2u, 0x2ebull, 0x0ull);
    goto L_006f8037;  /* 006f8033 JMP 0x6f8037 */
L_006f8035: ;
    s3_instruction(c, 0x006f8035u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f8035 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f8037: ;
    s3_instruction(c, 0x006f8037u, 5u, 0xbf6a5ca3ull, 0x0ull);
    wr32(0xbf6a5cu, (uint32_t)(c->r[0]));  /* 006f8037 MOV dword ptr [0xbf6a5c],EAX */
    s3_instruction(c, 0x006f803cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f803c RET */
}
void fn_006f803d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f803du, 2u, 0x186aull, 0x0ull);
    {   /* 006f803d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f803fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f803f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f8044u, 5u, 0xffd0b01ce8ull, 0x0ull);
    {   /* 006f8044 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f8049u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f8049u);
    TAIL_FN(006f8049); return;
}
void fn_006f8049(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8049u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f8049 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f804bu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f804b CMP EAX,ECX */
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
    s3_instruction(c, 0x006f804du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f8074; }  /* 006f804d JE 0x6f8074 */
    s3_instruction(c, 0x006f804fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f804f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f8055u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f8055 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f805bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f805b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f805eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f805e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f8063u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f8063 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f8066u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f8066 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f8069u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f8069 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f806cu, 6u, 0xaf08dc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08dcu));  /* 006f806c MOV dword ptr [EAX],0xaf08dc */
    s3_instruction(c, 0x006f8072u, 2u, 0x2ebull, 0x0ull);
    goto L_006f8076;  /* 006f8072 JMP 0x6f8076 */
L_006f8074: ;
    s3_instruction(c, 0x006f8074u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f8074 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f8076: ;
    s3_instruction(c, 0x006f8076u, 5u, 0xbf6a58a3ull, 0x0ull);
    wr32(0xbf6a58u, (uint32_t)(c->r[0]));  /* 006f8076 MOV dword ptr [0xbf6a58],EAX */
    s3_instruction(c, 0x006f807bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f807b RET */
}
void fn_006f807c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f807cu, 2u, 0x186aull, 0x0ull);
    {   /* 006f807c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f807eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f807e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f8083u, 5u, 0xffd0afdde8ull, 0x0ull);
    {   /* 006f8083 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f8088u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f8088u);
    TAIL_FN(006f8088); return;
}
void fn_006f8088(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8088u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f8088 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f808au, 2u, 0xc13bull, 0x0ull);
    {   /* 006f808a CMP EAX,ECX */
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
    s3_instruction(c, 0x006f808cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f80b3; }  /* 006f808c JE 0x6f80b3 */
    s3_instruction(c, 0x006f808eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f808e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f8094u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f8094 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f809au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f809a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f809du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f809d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f80a2u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f80a2 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f80a5u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f80a5 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f80a8u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f80a8 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f80abu, 6u, 0xaf08e000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08e0u));  /* 006f80ab MOV dword ptr [EAX],0xaf08e0 */
    s3_instruction(c, 0x006f80b1u, 2u, 0x2ebull, 0x0ull);
    goto L_006f80b5;  /* 006f80b1 JMP 0x6f80b5 */
L_006f80b3: ;
    s3_instruction(c, 0x006f80b3u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f80b3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f80b5: ;
    s3_instruction(c, 0x006f80b5u, 5u, 0xbf6a54a3ull, 0x0ull);
    wr32(0xbf6a54u, (uint32_t)(c->r[0]));  /* 006f80b5 MOV dword ptr [0xbf6a54],EAX */
    s3_instruction(c, 0x006f80bau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f80ba RET */
}
void fn_006f80bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f80bbu, 2u, 0x186aull, 0x0ull);
    {   /* 006f80bb PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f80bdu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f80bd MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f80c2u, 5u, 0xffd0af9ee8ull, 0x0ull);
    {   /* 006f80c2 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f80c7u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f80c7u);
    TAIL_FN(006f80c7); return;
}
void fn_006f80c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f80c7u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f80c7 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f80c9u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f80c9 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f80cbu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f80f2; }  /* 006f80cb JE 0x6f80f2 */
    s3_instruction(c, 0x006f80cdu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f80cd MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f80d3u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f80d3 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f80d9u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f80d9 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f80dcu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f80dc MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f80e1u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f80e1 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f80e4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f80e4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f80e7u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f80e7 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f80eau, 6u, 0xaf08e400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08e4u));  /* 006f80ea MOV dword ptr [EAX],0xaf08e4 */
    s3_instruction(c, 0x006f80f0u, 2u, 0x2ebull, 0x0ull);
    goto L_006f80f4;  /* 006f80f0 JMP 0x6f80f4 */
L_006f80f2: ;
    s3_instruction(c, 0x006f80f2u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f80f2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f80f4: ;
    s3_instruction(c, 0x006f80f4u, 5u, 0xbf6a50a3ull, 0x0ull);
    wr32(0xbf6a50u, (uint32_t)(c->r[0]));  /* 006f80f4 MOV dword ptr [0xbf6a50],EAX */
    s3_instruction(c, 0x006f80f9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f80f9 RET */
}
void fn_006f80fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f80fau, 2u, 0x186aull, 0x0ull);
    {   /* 006f80fa PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f80fcu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f80fc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f8101u, 5u, 0xffd0af5fe8ull, 0x0ull);
    {   /* 006f8101 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f8106u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f8106u);
    TAIL_FN(006f8106); return;
}
void fn_006f8106(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8106u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f8106 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f8108u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f8108 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f810au, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f8131; }  /* 006f810a JE 0x6f8131 */
    s3_instruction(c, 0x006f810cu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f810c MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f8112u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f8112 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f8118u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f8118 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f811bu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f811b MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f8120u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f8120 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f8123u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f8123 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f8126u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f8126 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f8129u, 6u, 0xaf08e800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08e8u));  /* 006f8129 MOV dword ptr [EAX],0xaf08e8 */
    s3_instruction(c, 0x006f812fu, 2u, 0x2ebull, 0x0ull);
    goto L_006f8133;  /* 006f812f JMP 0x6f8133 */
L_006f8131: ;
    s3_instruction(c, 0x006f8131u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f8131 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f8133: ;
    s3_instruction(c, 0x006f8133u, 5u, 0xbf6a4ca3ull, 0x0ull);
    wr32(0xbf6a4cu, (uint32_t)(c->r[0]));  /* 006f8133 MOV dword ptr [0xbf6a4c],EAX */
    s3_instruction(c, 0x006f8138u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f8138 RET */
}
void fn_006f8139(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8139u, 2u, 0x186aull, 0x0ull);
    {   /* 006f8139 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f813bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f813b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f8140u, 5u, 0xffd0af20e8ull, 0x0ull);
    {   /* 006f8140 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f8145u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f8145u);
    TAIL_FN(006f8145); return;
}
void fn_006f8145(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8145u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f8145 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f8147u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f8147 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f8149u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f8170; }  /* 006f8149 JE 0x6f8170 */
    s3_instruction(c, 0x006f814bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f814b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f8151u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f8151 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f8157u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f8157 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f815au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f815a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f815fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f815f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f8162u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f8162 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f8165u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f8165 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f8168u, 6u, 0xaf08ec00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08ecu));  /* 006f8168 MOV dword ptr [EAX],0xaf08ec */
    s3_instruction(c, 0x006f816eu, 2u, 0x2ebull, 0x0ull);
    goto L_006f8172;  /* 006f816e JMP 0x6f8172 */
L_006f8170: ;
    s3_instruction(c, 0x006f8170u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f8170 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f8172: ;
    s3_instruction(c, 0x006f8172u, 5u, 0xbf6a48a3ull, 0x0ull);
    wr32(0xbf6a48u, (uint32_t)(c->r[0]));  /* 006f8172 MOV dword ptr [0xbf6a48],EAX */
    s3_instruction(c, 0x006f8177u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f8177 RET */
}
void fn_006f8178(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8178u, 2u, 0x186aull, 0x0ull);
    {   /* 006f8178 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f817au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f817a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f817fu, 5u, 0xffd0aee1e8ull, 0x0ull);
    {   /* 006f817f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f8184u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f8184u);
    TAIL_FN(006f8184); return;
}
void fn_006f8184(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8184u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f8184 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f8186u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f8186 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f8188u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f81af; }  /* 006f8188 JE 0x6f81af */
    s3_instruction(c, 0x006f818au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f818a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f8190u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f8190 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f8196u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f8196 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f8199u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f8199 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f819eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f819e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f81a1u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f81a1 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f81a4u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f81a4 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f81a7u, 6u, 0xaf08f000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08f0u));  /* 006f81a7 MOV dword ptr [EAX],0xaf08f0 */
    s3_instruction(c, 0x006f81adu, 2u, 0x2ebull, 0x0ull);
    goto L_006f81b1;  /* 006f81ad JMP 0x6f81b1 */
L_006f81af: ;
    s3_instruction(c, 0x006f81afu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f81af XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f81b1: ;
    s3_instruction(c, 0x006f81b1u, 5u, 0xbf6a44a3ull, 0x0ull);
    wr32(0xbf6a44u, (uint32_t)(c->r[0]));  /* 006f81b1 MOV dword ptr [0xbf6a44],EAX */
    s3_instruction(c, 0x006f81b6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f81b6 RET */
}
void fn_006f81b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f81b7u, 2u, 0x186aull, 0x0ull);
    {   /* 006f81b7 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f81b9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f81b9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f81beu, 5u, 0xffd0aea2e8ull, 0x0ull);
    {   /* 006f81be CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f81c3u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f81c3u);
    TAIL_FN(006f81c3); return;
}
void fn_006f81c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f81c3u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f81c3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f81c5u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f81c5 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f81c7u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f81ee; }  /* 006f81c7 JE 0x6f81ee */
    s3_instruction(c, 0x006f81c9u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f81c9 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f81cfu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f81cf MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f81d5u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f81d5 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f81d8u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f81d8 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f81ddu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f81dd MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f81e0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f81e0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f81e3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f81e3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f81e6u, 6u, 0xaf08f400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08f4u));  /* 006f81e6 MOV dword ptr [EAX],0xaf08f4 */
    s3_instruction(c, 0x006f81ecu, 2u, 0x2ebull, 0x0ull);
    goto L_006f81f0;  /* 006f81ec JMP 0x6f81f0 */
L_006f81ee: ;
    s3_instruction(c, 0x006f81eeu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f81ee XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f81f0: ;
    s3_instruction(c, 0x006f81f0u, 5u, 0xbf6a40a3ull, 0x0ull);
    wr32(0xbf6a40u, (uint32_t)(c->r[0]));  /* 006f81f0 MOV dword ptr [0xbf6a40],EAX */
    s3_instruction(c, 0x006f81f5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f81f5 RET */
}
void fn_006f81f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f81f6u, 2u, 0x186aull, 0x0ull);
    {   /* 006f81f6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f81f8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f81f8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f81fdu, 5u, 0xffd0ae63e8ull, 0x0ull);
    {   /* 006f81fd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f8202u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f8202u);
    TAIL_FN(006f8202); return;
}
void fn_006f8202(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8202u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f8202 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f8204u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f8204 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f8206u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f822d; }  /* 006f8206 JE 0x6f822d */
    s3_instruction(c, 0x006f8208u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f8208 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f820eu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f820e MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f8214u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f8214 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f8217u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f8217 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f821cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f821c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f821fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f821f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f8222u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f8222 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f8225u, 6u, 0xaf08f800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08f8u));  /* 006f8225 MOV dword ptr [EAX],0xaf08f8 */
    s3_instruction(c, 0x006f822bu, 2u, 0x2ebull, 0x0ull);
    goto L_006f822f;  /* 006f822b JMP 0x6f822f */
L_006f822d: ;
    s3_instruction(c, 0x006f822du, 2u, 0xc033ull, 0x0ull);
    {   /* 006f822d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f822f: ;
    s3_instruction(c, 0x006f822fu, 5u, 0xbf6a3ca3ull, 0x0ull);
    wr32(0xbf6a3cu, (uint32_t)(c->r[0]));  /* 006f822f MOV dword ptr [0xbf6a3c],EAX */
    s3_instruction(c, 0x006f8234u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f8234 RET */
}
void fn_006f8235(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8235u, 2u, 0x186aull, 0x0ull);
    {   /* 006f8235 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f8237u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f8237 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f823cu, 5u, 0xffd0ae24e8ull, 0x0ull);
    {   /* 006f823c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f8241u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f8241u);
    TAIL_FN(006f8241); return;
}
void fn_006f8241(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8241u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f8241 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f8243u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f8243 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f8245u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f826c; }  /* 006f8245 JE 0x6f826c */
    s3_instruction(c, 0x006f8247u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f8247 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f824du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f824d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f8253u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f8253 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f8256u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f8256 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f825bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f825b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f825eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f825e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f8261u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f8261 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f8264u, 6u, 0xaf08fc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08fcu));  /* 006f8264 MOV dword ptr [EAX],0xaf08fc */
    s3_instruction(c, 0x006f826au, 2u, 0x2ebull, 0x0ull);
    goto L_006f826e;  /* 006f826a JMP 0x6f826e */
L_006f826c: ;
    s3_instruction(c, 0x006f826cu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f826c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f826e: ;
    s3_instruction(c, 0x006f826eu, 5u, 0xbf6a38a3ull, 0x0ull);
    wr32(0xbf6a38u, (uint32_t)(c->r[0]));  /* 006f826e MOV dword ptr [0xbf6a38],EAX */
    s3_instruction(c, 0x006f8273u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f8273 RET */
}
void fn_006f8274(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8274u, 2u, 0x186aull, 0x0ull);
    {   /* 006f8274 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f8276u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f8276 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f827bu, 5u, 0xffd0ade5e8ull, 0x0ull);
    {   /* 006f827b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f8280u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f8280u);
    TAIL_FN(006f8280); return;
}
void fn_006f8280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8280u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f8280 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f8282u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f8282 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f8284u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f82ab; }  /* 006f8284 JE 0x6f82ab */
    s3_instruction(c, 0x006f8286u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f8286 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f828cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f828c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f8292u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f8292 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f8295u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f8295 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f829au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f829a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f829du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f829d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f82a0u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f82a0 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f82a3u, 6u, 0xaf090000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0900u));  /* 006f82a3 MOV dword ptr [EAX],0xaf0900 */
    s3_instruction(c, 0x006f82a9u, 2u, 0x2ebull, 0x0ull);
    goto L_006f82ad;  /* 006f82a9 JMP 0x6f82ad */
L_006f82ab: ;
    s3_instruction(c, 0x006f82abu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f82ab XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f82ad: ;
    s3_instruction(c, 0x006f82adu, 5u, 0xbf6a34a3ull, 0x0ull);
    wr32(0xbf6a34u, (uint32_t)(c->r[0]));  /* 006f82ad MOV dword ptr [0xbf6a34],EAX */
    s3_instruction(c, 0x006f82b2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f82b2 RET */
}
void fn_006f82b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f82b3u, 2u, 0x186aull, 0x0ull);
    {   /* 006f82b3 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f82b5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f82b5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f82bau, 5u, 0xffd0ada6e8ull, 0x0ull);
    {   /* 006f82ba CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f82bfu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f82bfu);
    TAIL_FN(006f82bf); return;
}
void fn_006f82bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f82bfu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f82bf XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f82c1u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f82c1 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f82c3u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f82ea; }  /* 006f82c3 JE 0x6f82ea */
    s3_instruction(c, 0x006f82c5u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f82c5 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f82cbu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f82cb MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f82d1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f82d1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f82d4u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f82d4 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f82d9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f82d9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f82dcu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f82dc MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f82dfu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f82df MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f82e2u, 6u, 0xaf090400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0904u));  /* 006f82e2 MOV dword ptr [EAX],0xaf0904 */
    s3_instruction(c, 0x006f82e8u, 2u, 0x2ebull, 0x0ull);
    goto L_006f82ec;  /* 006f82e8 JMP 0x6f82ec */
L_006f82ea: ;
    s3_instruction(c, 0x006f82eau, 2u, 0xc033ull, 0x0ull);
    {   /* 006f82ea XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f82ec: ;
    s3_instruction(c, 0x006f82ecu, 5u, 0xbf6a30a3ull, 0x0ull);
    wr32(0xbf6a30u, (uint32_t)(c->r[0]));  /* 006f82ec MOV dword ptr [0xbf6a30],EAX */
    s3_instruction(c, 0x006f82f1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f82f1 RET */
}
void fn_006f82f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f82f2u, 2u, 0x186aull, 0x0ull);
    {   /* 006f82f2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f82f4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f82f4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f82f9u, 5u, 0xffd0ad67e8ull, 0x0ull);
    {   /* 006f82f9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f82feu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f82feu);
    TAIL_FN(006f82fe); return;
}
void fn_006f82fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f82feu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f82fe XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f8300u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f8300 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f8302u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f8329; }  /* 006f8302 JE 0x6f8329 */
    s3_instruction(c, 0x006f8304u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f8304 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f830au, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f830a MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f8310u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f8310 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f8313u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f8313 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f8318u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f8318 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f831bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f831b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f831eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f831e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f8321u, 6u, 0xaf0c8400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c84u));  /* 006f8321 MOV dword ptr [EAX],0xaf0c84 */
    s3_instruction(c, 0x006f8327u, 2u, 0x2ebull, 0x0ull);
    goto L_006f832b;  /* 006f8327 JMP 0x6f832b */
L_006f8329: ;
    s3_instruction(c, 0x006f8329u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f8329 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f832b: ;
    s3_instruction(c, 0x006f832bu, 5u, 0xbf69cca3ull, 0x0ull);
    wr32(0xbf69ccu, (uint32_t)(c->r[0]));  /* 006f832b MOV dword ptr [0xbf69cc],EAX */
    s3_instruction(c, 0x006f8330u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f8330 RET */
}
void fn_006f8331(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8331u, 2u, 0x186aull, 0x0ull);
    {   /* 006f8331 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f8333u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f8333 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f8338u, 5u, 0xffd0ad28e8ull, 0x0ull);
    {   /* 006f8338 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f833du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f833du);
    TAIL_FN(006f833d); return;
}
void fn_006f833d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f833du, 2u, 0xc933ull, 0x0ull);
    {   /* 006f833d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f833fu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f833f CMP EAX,ECX */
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
    s3_instruction(c, 0x006f8341u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f8368; }  /* 006f8341 JE 0x6f8368 */
    s3_instruction(c, 0x006f8343u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f8343 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f8349u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f8349 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f834fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f834f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f8352u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f8352 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f8357u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f8357 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f835au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f835a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f835du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f835d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f8360u, 6u, 0xaf0c8800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c88u));  /* 006f8360 MOV dword ptr [EAX],0xaf0c88 */
    s3_instruction(c, 0x006f8366u, 2u, 0x2ebull, 0x0ull);
    goto L_006f836a;  /* 006f8366 JMP 0x6f836a */
L_006f8368: ;
    s3_instruction(c, 0x006f8368u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f8368 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f836a: ;
    s3_instruction(c, 0x006f836au, 5u, 0xbf69c8a3ull, 0x0ull);
    wr32(0xbf69c8u, (uint32_t)(c->r[0]));  /* 006f836a MOV dword ptr [0xbf69c8],EAX */
    s3_instruction(c, 0x006f836fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f836f RET */
}
void fn_006f8370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8370u, 2u, 0x186aull, 0x0ull);
    {   /* 006f8370 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f8372u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f8372 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f8377u, 5u, 0xffd0ace9e8ull, 0x0ull);
    {   /* 006f8377 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f837cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f837cu);
    TAIL_FN(006f837c); return;
}
void fn_006f837c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f837cu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f837c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f837eu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f837e CMP EAX,ECX */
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
    s3_instruction(c, 0x006f8380u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f83a7; }  /* 006f8380 JE 0x6f83a7 */
    s3_instruction(c, 0x006f8382u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f8382 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f8388u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f8388 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f838eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f838e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f8391u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f8391 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f8396u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f8396 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f8399u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f8399 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f839cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f839c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f839fu, 6u, 0xaf0c8c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c8cu));  /* 006f839f MOV dword ptr [EAX],0xaf0c8c */
    s3_instruction(c, 0x006f83a5u, 2u, 0x2ebull, 0x0ull);
    goto L_006f83a9;  /* 006f83a5 JMP 0x6f83a9 */
L_006f83a7: ;
    s3_instruction(c, 0x006f83a7u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f83a7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f83a9: ;
    s3_instruction(c, 0x006f83a9u, 5u, 0xbf69c4a3ull, 0x0ull);
    wr32(0xbf69c4u, (uint32_t)(c->r[0]));  /* 006f83a9 MOV dword ptr [0xbf69c4],EAX */
    s3_instruction(c, 0x006f83aeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f83ae RET */
}
void fn_006f83af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f83afu, 2u, 0x186aull, 0x0ull);
    {   /* 006f83af PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f83b1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f83b1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f83b6u, 5u, 0xffd0acaae8ull, 0x0ull);
    {   /* 006f83b6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f83bbu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f83bbu);
    TAIL_FN(006f83bb); return;
}
void fn_006f83bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f83bbu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f83bb XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f83bdu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f83bd CMP EAX,ECX */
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
    s3_instruction(c, 0x006f83bfu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f83e6; }  /* 006f83bf JE 0x6f83e6 */
    s3_instruction(c, 0x006f83c1u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f83c1 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f83c7u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f83c7 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f83cdu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f83cd MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f83d0u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f83d0 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f83d5u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f83d5 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f83d8u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f83d8 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f83dbu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f83db MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f83deu, 6u, 0xaf054400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0544u));  /* 006f83de MOV dword ptr [EAX],0xaf0544 */
    s3_instruction(c, 0x006f83e4u, 2u, 0x2ebull, 0x0ull);
    goto L_006f83e8;  /* 006f83e4 JMP 0x6f83e8 */
L_006f83e6: ;
    s3_instruction(c, 0x006f83e6u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f83e6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f83e8: ;
    s3_instruction(c, 0x006f83e8u, 5u, 0xbf6b84a3ull, 0x0ull);
    wr32(0xbf6b84u, (uint32_t)(c->r[0]));  /* 006f83e8 MOV dword ptr [0xbf6b84],EAX */
    s3_instruction(c, 0x006f83edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f83ed RET */
}
void fn_006f83ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f83eeu, 2u, 0x186aull, 0x0ull);
    {   /* 006f83ee PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f83f0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f83f0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f83f5u, 5u, 0xffd0ac6be8ull, 0x0ull);
    {   /* 006f83f5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f83fau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f83fau);
    TAIL_FN(006f83fa); return;
}
void fn_006f83fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f83fau, 2u, 0xc933ull, 0x0ull);
    {   /* 006f83fa XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f83fcu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f83fc CMP EAX,ECX */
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
    s3_instruction(c, 0x006f83feu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f8425; }  /* 006f83fe JE 0x6f8425 */
    s3_instruction(c, 0x006f8400u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f8400 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f8406u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f8406 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f840cu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f840c MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f840fu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f840f MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f8414u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f8414 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f8417u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f8417 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f841au, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f841a MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f841du, 6u, 0xaf054800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0548u));  /* 006f841d MOV dword ptr [EAX],0xaf0548 */
    s3_instruction(c, 0x006f8423u, 2u, 0x2ebull, 0x0ull);
    goto L_006f8427;  /* 006f8423 JMP 0x6f8427 */
L_006f8425: ;
    s3_instruction(c, 0x006f8425u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f8425 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f8427: ;
    s3_instruction(c, 0x006f8427u, 5u, 0xbf6b80a3ull, 0x0ull);
    wr32(0xbf6b80u, (uint32_t)(c->r[0]));  /* 006f8427 MOV dword ptr [0xbf6b80],EAX */
    s3_instruction(c, 0x006f842cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f842c RET */
}
void fn_006f842d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f842du, 2u, 0x186aull, 0x0ull);
    {   /* 006f842d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f842fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f842f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f8434u, 5u, 0xffd0ac2ce8ull, 0x0ull);
    {   /* 006f8434 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f8439u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f8439u);
    TAIL_FN(006f8439); return;
}
void fn_006f8439(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8439u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f8439 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f843bu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f843b CMP EAX,ECX */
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
    s3_instruction(c, 0x006f843du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f8464; }  /* 006f843d JE 0x6f8464 */
    s3_instruction(c, 0x006f843fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f843f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f8445u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f8445 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f844bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f844b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f844eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f844e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f8453u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f8453 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f8456u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f8456 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f8459u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f8459 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f845cu, 6u, 0xaf087000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0870u));  /* 006f845c MOV dword ptr [EAX],0xaf0870 */
    s3_instruction(c, 0x006f8462u, 2u, 0x2ebull, 0x0ull);
    goto L_006f8466;  /* 006f8462 JMP 0x6f8466 */
L_006f8464: ;
    s3_instruction(c, 0x006f8464u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f8464 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f8466: ;
    s3_instruction(c, 0x006f8466u, 5u, 0xbf6ac4a3ull, 0x0ull);
    wr32(0xbf6ac4u, (uint32_t)(c->r[0]));  /* 006f8466 MOV dword ptr [0xbf6ac4],EAX */
    s3_instruction(c, 0x006f846bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f846b RET */
}
void fn_006f846c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f846cu, 2u, 0x186aull, 0x0ull);
    {   /* 006f846c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f846eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f846e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f8473u, 5u, 0xffd0abede8ull, 0x0ull);
    {   /* 006f8473 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f8478u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f8478u);
    TAIL_FN(006f8478); return;
}
void fn_006f8478(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8478u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f8478 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f847au, 2u, 0xc13bull, 0x0ull);
    {   /* 006f847a CMP EAX,ECX */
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
    s3_instruction(c, 0x006f847cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f84a3; }  /* 006f847c JE 0x6f84a3 */
    s3_instruction(c, 0x006f847eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f847e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f8484u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f8484 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f848au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f848a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f848du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f848d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f8492u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f8492 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f8495u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f8495 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f8498u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f8498 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f849bu, 6u, 0xaf087400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0874u));  /* 006f849b MOV dword ptr [EAX],0xaf0874 */
    s3_instruction(c, 0x006f84a1u, 2u, 0x2ebull, 0x0ull);
    goto L_006f84a5;  /* 006f84a1 JMP 0x6f84a5 */
L_006f84a3: ;
    s3_instruction(c, 0x006f84a3u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f84a3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f84a5: ;
    s3_instruction(c, 0x006f84a5u, 5u, 0xbf6ac0a3ull, 0x0ull);
    wr32(0xbf6ac0u, (uint32_t)(c->r[0]));  /* 006f84a5 MOV dword ptr [0xbf6ac0],EAX */
    s3_instruction(c, 0x006f84aau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f84aa RET */
}
void fn_006f84ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f84abu, 2u, 0x186aull, 0x0ull);
    {   /* 006f84ab PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f84adu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f84ad MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f84b2u, 5u, 0xffd0abaee8ull, 0x0ull);
    {   /* 006f84b2 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f84b7u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f84b7u);
    TAIL_FN(006f84b7); return;
}
void fn_006f84b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f84b7u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f84b7 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f84b9u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f84b9 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f84bbu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f84e2; }  /* 006f84bb JE 0x6f84e2 */
    s3_instruction(c, 0x006f84bdu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f84bd MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f84c3u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f84c3 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f84c9u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f84c9 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f84ccu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f84cc MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f84d1u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f84d1 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f84d4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f84d4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f84d7u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f84d7 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f84dau, 6u, 0xaf087800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0878u));  /* 006f84da MOV dword ptr [EAX],0xaf0878 */
    s3_instruction(c, 0x006f84e0u, 2u, 0x2ebull, 0x0ull);
    goto L_006f84e4;  /* 006f84e0 JMP 0x6f84e4 */
L_006f84e2: ;
    s3_instruction(c, 0x006f84e2u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f84e2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f84e4: ;
    s3_instruction(c, 0x006f84e4u, 5u, 0xbf6abca3ull, 0x0ull);
    wr32(0xbf6abcu, (uint32_t)(c->r[0]));  /* 006f84e4 MOV dword ptr [0xbf6abc],EAX */
    s3_instruction(c, 0x006f84e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f84e9 RET */
}
void fn_006f84ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f84eau, 2u, 0x186aull, 0x0ull);
    {   /* 006f84ea PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f84ecu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f84ec MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f84f1u, 5u, 0xffd0ab6fe8ull, 0x0ull);
    {   /* 006f84f1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f84f6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f84f6u);
    TAIL_FN(006f84f6); return;
}
void fn_006f84f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f84f6u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f84f6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f84f8u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f84f8 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f84fau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f8521; }  /* 006f84fa JE 0x6f8521 */
    s3_instruction(c, 0x006f84fcu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f84fc MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f8502u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f8502 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f8508u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f8508 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f850bu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f850b MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f8510u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f8510 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f8513u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f8513 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f8516u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f8516 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f8519u, 6u, 0xaf087c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf087cu));  /* 006f8519 MOV dword ptr [EAX],0xaf087c */
    s3_instruction(c, 0x006f851fu, 2u, 0x2ebull, 0x0ull);
    goto L_006f8523;  /* 006f851f JMP 0x6f8523 */
L_006f8521: ;
    s3_instruction(c, 0x006f8521u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f8521 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f8523: ;
    s3_instruction(c, 0x006f8523u, 5u, 0xbf6ab8a3ull, 0x0ull);
    wr32(0xbf6ab8u, (uint32_t)(c->r[0]));  /* 006f8523 MOV dword ptr [0xbf6ab8],EAX */
    s3_instruction(c, 0x006f8528u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f8528 RET */
}
void fn_006f8529(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8529u, 2u, 0x186aull, 0x0ull);
    {   /* 006f8529 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f852bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f852b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f8530u, 5u, 0xffd0ab30e8ull, 0x0ull);
    {   /* 006f8530 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f8535u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f8535u);
    TAIL_FN(006f8535); return;
}
void fn_006f8535(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8535u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f8535 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f8537u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f8537 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f8539u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f8560; }  /* 006f8539 JE 0x6f8560 */
    s3_instruction(c, 0x006f853bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f853b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f8541u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f8541 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f8547u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f8547 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f854au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f854a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f854fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f854f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f8552u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f8552 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f8555u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f8555 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f8558u, 6u, 0xaf088000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0880u));  /* 006f8558 MOV dword ptr [EAX],0xaf0880 */
    s3_instruction(c, 0x006f855eu, 2u, 0x2ebull, 0x0ull);
    goto L_006f8562;  /* 006f855e JMP 0x6f8562 */
L_006f8560: ;
    s3_instruction(c, 0x006f8560u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f8560 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f8562: ;
    s3_instruction(c, 0x006f8562u, 5u, 0xbf6ab4a3ull, 0x0ull);
    wr32(0xbf6ab4u, (uint32_t)(c->r[0]));  /* 006f8562 MOV dword ptr [0xbf6ab4],EAX */
    s3_instruction(c, 0x006f8567u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f8567 RET */
}
void fn_006f8568(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8568u, 2u, 0x186aull, 0x0ull);
    {   /* 006f8568 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f856au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f856a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f856fu, 5u, 0xffd0aaf1e8ull, 0x0ull);
    {   /* 006f856f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f8574u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f8574u);
    TAIL_FN(006f8574); return;
}
void fn_006f8574(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8574u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f8574 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f8576u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f8576 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f8578u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f859f; }  /* 006f8578 JE 0x6f859f */
    s3_instruction(c, 0x006f857au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f857a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f8580u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f8580 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f8586u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f8586 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f8589u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f8589 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f858eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f858e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f8591u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f8591 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f8594u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f8594 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f8597u, 6u, 0xaf088400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0884u));  /* 006f8597 MOV dword ptr [EAX],0xaf0884 */
    s3_instruction(c, 0x006f859du, 2u, 0x2ebull, 0x0ull);
    goto L_006f85a1;  /* 006f859d JMP 0x6f85a1 */
L_006f859f: ;
    s3_instruction(c, 0x006f859fu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f859f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f85a1: ;
    s3_instruction(c, 0x006f85a1u, 5u, 0xbf6ab0a3ull, 0x0ull);
    wr32(0xbf6ab0u, (uint32_t)(c->r[0]));  /* 006f85a1 MOV dword ptr [0xbf6ab0],EAX */
    s3_instruction(c, 0x006f85a6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f85a6 RET */
}
void fn_006f85a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f85a7u, 2u, 0x186aull, 0x0ull);
    {   /* 006f85a7 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f85a9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f85a9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f85aeu, 5u, 0xffd0aab2e8ull, 0x0ull);
    {   /* 006f85ae CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f85b3u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f85b3u);
    TAIL_FN(006f85b3); return;
}
void fn_006f85b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f85b3u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f85b3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f85b5u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f85b5 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f85b7u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f85de; }  /* 006f85b7 JE 0x6f85de */
    s3_instruction(c, 0x006f85b9u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f85b9 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f85bfu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f85bf MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f85c5u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f85c5 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f85c8u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f85c8 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f85cdu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f85cd MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f85d0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f85d0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f85d3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f85d3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f85d6u, 6u, 0xaf088800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0888u));  /* 006f85d6 MOV dword ptr [EAX],0xaf0888 */
    s3_instruction(c, 0x006f85dcu, 2u, 0x2ebull, 0x0ull);
    goto L_006f85e0;  /* 006f85dc JMP 0x6f85e0 */
L_006f85de: ;
    s3_instruction(c, 0x006f85deu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f85de XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f85e0: ;
    s3_instruction(c, 0x006f85e0u, 5u, 0xbf6aaca3ull, 0x0ull);
    wr32(0xbf6aacu, (uint32_t)(c->r[0]));  /* 006f85e0 MOV dword ptr [0xbf6aac],EAX */
    s3_instruction(c, 0x006f85e5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f85e5 RET */
}
void fn_006f85e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f85e6u, 2u, 0x186aull, 0x0ull);
    {   /* 006f85e6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f85e8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f85e8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f85edu, 5u, 0xffd0aa73e8ull, 0x0ull);
    {   /* 006f85ed CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f85f2u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f85f2u);
    TAIL_FN(006f85f2); return;
}
void fn_006f85f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f85f2u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f85f2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f85f4u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f85f4 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f85f6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f861d; }  /* 006f85f6 JE 0x6f861d */
    s3_instruction(c, 0x006f85f8u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f85f8 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f85feu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f85fe MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f8604u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f8604 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f8607u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f8607 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f860cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f860c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f860fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f860f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f8612u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f8612 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f8615u, 6u, 0xaf088c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf088cu));  /* 006f8615 MOV dword ptr [EAX],0xaf088c */
    s3_instruction(c, 0x006f861bu, 2u, 0x2ebull, 0x0ull);
    goto L_006f861f;  /* 006f861b JMP 0x6f861f */
L_006f861d: ;
    s3_instruction(c, 0x006f861du, 2u, 0xc033ull, 0x0ull);
    {   /* 006f861d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f861f: ;
    s3_instruction(c, 0x006f861fu, 5u, 0xbf6aa8a3ull, 0x0ull);
    wr32(0xbf6aa8u, (uint32_t)(c->r[0]));  /* 006f861f MOV dword ptr [0xbf6aa8],EAX */
    s3_instruction(c, 0x006f8624u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f8624 RET */
}
void fn_006f8625(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8625u, 2u, 0x186aull, 0x0ull);
    {   /* 006f8625 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f8627u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f8627 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f862cu, 5u, 0xffd0aa34e8ull, 0x0ull);
    {   /* 006f862c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f8631u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f8631u);
    TAIL_FN(006f8631); return;
}
void fn_006f8631(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8631u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f8631 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f8633u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f8633 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f8635u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f865c; }  /* 006f8635 JE 0x6f865c */
    s3_instruction(c, 0x006f8637u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f8637 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f863du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f863d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f8643u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f8643 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f8646u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f8646 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f864bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f864b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f864eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f864e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f8651u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f8651 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f8654u, 6u, 0xaf089000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0890u));  /* 006f8654 MOV dword ptr [EAX],0xaf0890 */
    s3_instruction(c, 0x006f865au, 2u, 0x2ebull, 0x0ull);
    goto L_006f865e;  /* 006f865a JMP 0x6f865e */
L_006f865c: ;
    s3_instruction(c, 0x006f865cu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f865c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f865e: ;
    s3_instruction(c, 0x006f865eu, 5u, 0xbf6aa4a3ull, 0x0ull);
    wr32(0xbf6aa4u, (uint32_t)(c->r[0]));  /* 006f865e MOV dword ptr [0xbf6aa4],EAX */
    s3_instruction(c, 0x006f8663u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f8663 RET */
}
void fn_006f8664(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8664u, 2u, 0x186aull, 0x0ull);
    {   /* 006f8664 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f8666u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f8666 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f866bu, 5u, 0xffd0a9f5e8ull, 0x0ull);
    {   /* 006f866b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f8670u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f8670u);
    TAIL_FN(006f8670); return;
}
void fn_006f8670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8670u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f8670 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f8672u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f8672 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f8674u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f869b; }  /* 006f8674 JE 0x6f869b */
    s3_instruction(c, 0x006f8676u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f8676 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f867cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f867c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f8682u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f8682 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f8685u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f8685 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f868au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f868a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f868du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f868d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f8690u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f8690 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f8693u, 6u, 0xaf089400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0894u));  /* 006f8693 MOV dword ptr [EAX],0xaf0894 */
    s3_instruction(c, 0x006f8699u, 2u, 0x2ebull, 0x0ull);
    goto L_006f869d;  /* 006f8699 JMP 0x6f869d */
L_006f869b: ;
    s3_instruction(c, 0x006f869bu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f869b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f869d: ;
    s3_instruction(c, 0x006f869du, 5u, 0xbf6aa0a3ull, 0x0ull);
    wr32(0xbf6aa0u, (uint32_t)(c->r[0]));  /* 006f869d MOV dword ptr [0xbf6aa0],EAX */
    s3_instruction(c, 0x006f86a2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f86a2 RET */
}
void fn_006f86a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f86a3u, 2u, 0x186aull, 0x0ull);
    {   /* 006f86a3 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f86a5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f86a5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f86aau, 5u, 0xffd0a9b6e8ull, 0x0ull);
    {   /* 006f86aa CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f86afu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f86afu);
    TAIL_FN(006f86af); return;
}
void fn_006f86af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f86afu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f86af XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f86b1u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f86b1 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f86b3u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f86da; }  /* 006f86b3 JE 0x6f86da */
    s3_instruction(c, 0x006f86b5u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f86b5 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f86bbu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f86bb MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f86c1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f86c1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f86c4u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f86c4 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f86c9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f86c9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f86ccu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f86cc MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f86cfu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f86cf MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f86d2u, 6u, 0xaf089800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0898u));  /* 006f86d2 MOV dword ptr [EAX],0xaf0898 */
    s3_instruction(c, 0x006f86d8u, 2u, 0x2ebull, 0x0ull);
    goto L_006f86dc;  /* 006f86d8 JMP 0x6f86dc */
L_006f86da: ;
    s3_instruction(c, 0x006f86dau, 2u, 0xc033ull, 0x0ull);
    {   /* 006f86da XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f86dc: ;
    s3_instruction(c, 0x006f86dcu, 5u, 0xbf6a9ca3ull, 0x0ull);
    wr32(0xbf6a9cu, (uint32_t)(c->r[0]));  /* 006f86dc MOV dword ptr [0xbf6a9c],EAX */
    s3_instruction(c, 0x006f86e1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f86e1 RET */
}
void fn_006f86e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f86e2u, 2u, 0x186aull, 0x0ull);
    {   /* 006f86e2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f86e4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f86e4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f86e9u, 5u, 0xffd0a977e8ull, 0x0ull);
    {   /* 006f86e9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f86eeu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f86eeu);
    TAIL_FN(006f86ee); return;
}
void fn_006f86ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f86eeu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f86ee XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f86f0u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f86f0 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f86f2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f8719; }  /* 006f86f2 JE 0x6f8719 */
    s3_instruction(c, 0x006f86f4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f86f4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f86fau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f86fa MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f8700u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f8700 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f8703u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f8703 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f8708u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f8708 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f870bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f870b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f870eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f870e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f8711u, 6u, 0xaf089c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf089cu));  /* 006f8711 MOV dword ptr [EAX],0xaf089c */
    s3_instruction(c, 0x006f8717u, 2u, 0x2ebull, 0x0ull);
    goto L_006f871b;  /* 006f8717 JMP 0x6f871b */
L_006f8719: ;
    s3_instruction(c, 0x006f8719u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f8719 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f871b: ;
    s3_instruction(c, 0x006f871bu, 5u, 0xbf6a98a3ull, 0x0ull);
    wr32(0xbf6a98u, (uint32_t)(c->r[0]));  /* 006f871b MOV dword ptr [0xbf6a98],EAX */
    s3_instruction(c, 0x006f8720u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f8720 RET */
}
void fn_006f8721(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8721u, 2u, 0x186aull, 0x0ull);
    {   /* 006f8721 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f8723u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f8723 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f8728u, 5u, 0xffd0a938e8ull, 0x0ull);
    {   /* 006f8728 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f872du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f872du);
    TAIL_FN(006f872d); return;
}
void fn_006f872d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f872du, 2u, 0xc933ull, 0x0ull);
    {   /* 006f872d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f872fu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f872f CMP EAX,ECX */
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
    s3_instruction(c, 0x006f8731u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f8758; }  /* 006f8731 JE 0x6f8758 */
    s3_instruction(c, 0x006f8733u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f8733 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f8739u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f8739 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f873fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f873f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f8742u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f8742 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f8747u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f8747 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f874au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f874a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f874du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f874d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f8750u, 6u, 0xaf08a000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08a0u));  /* 006f8750 MOV dword ptr [EAX],0xaf08a0 */
    s3_instruction(c, 0x006f8756u, 2u, 0x2ebull, 0x0ull);
    goto L_006f875a;  /* 006f8756 JMP 0x6f875a */
L_006f8758: ;
    s3_instruction(c, 0x006f8758u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f8758 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f875a: ;
    s3_instruction(c, 0x006f875au, 5u, 0xbf6a94a3ull, 0x0ull);
    wr32(0xbf6a94u, (uint32_t)(c->r[0]));  /* 006f875a MOV dword ptr [0xbf6a94],EAX */
    s3_instruction(c, 0x006f875fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f875f RET */
}
void fn_006f8760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8760u, 2u, 0x186aull, 0x0ull);
    {   /* 006f8760 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f8762u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f8762 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f8767u, 5u, 0xffd0a8f9e8ull, 0x0ull);
    {   /* 006f8767 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f876cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f876cu);
    TAIL_FN(006f876c); return;
}
void fn_006f876c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f876cu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f876c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f876eu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f876e CMP EAX,ECX */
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
    s3_instruction(c, 0x006f8770u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f8797; }  /* 006f8770 JE 0x6f8797 */
    s3_instruction(c, 0x006f8772u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f8772 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f8778u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f8778 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f877eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f877e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f8781u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f8781 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f8786u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f8786 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f8789u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f8789 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f878cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f878c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f878fu, 6u, 0xaf08a400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08a4u));  /* 006f878f MOV dword ptr [EAX],0xaf08a4 */
    s3_instruction(c, 0x006f8795u, 2u, 0x2ebull, 0x0ull);
    goto L_006f8799;  /* 006f8795 JMP 0x6f8799 */
L_006f8797: ;
    s3_instruction(c, 0x006f8797u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f8797 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f8799: ;
    s3_instruction(c, 0x006f8799u, 5u, 0xbf6a90a3ull, 0x0ull);
    wr32(0xbf6a90u, (uint32_t)(c->r[0]));  /* 006f8799 MOV dword ptr [0xbf6a90],EAX */
    s3_instruction(c, 0x006f879eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f879e RET */
}
void fn_006f879f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f879fu, 2u, 0x186aull, 0x0ull);
    {   /* 006f879f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f87a1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f87a1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f87a6u, 5u, 0xffd0a8bae8ull, 0x0ull);
    {   /* 006f87a6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f87abu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f87abu);
    TAIL_FN(006f87ab); return;
}
void fn_006f87ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f87abu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f87ab XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f87adu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f87ad CMP EAX,ECX */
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
    s3_instruction(c, 0x006f87afu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f87d6; }  /* 006f87af JE 0x6f87d6 */
    s3_instruction(c, 0x006f87b1u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f87b1 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f87b7u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f87b7 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f87bdu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f87bd MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f87c0u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f87c0 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f87c5u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f87c5 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f87c8u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f87c8 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f87cbu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f87cb MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f87ceu, 6u, 0xaf08a800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08a8u));  /* 006f87ce MOV dword ptr [EAX],0xaf08a8 */
    s3_instruction(c, 0x006f87d4u, 2u, 0x2ebull, 0x0ull);
    goto L_006f87d8;  /* 006f87d4 JMP 0x6f87d8 */
L_006f87d6: ;
    s3_instruction(c, 0x006f87d6u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f87d6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f87d8: ;
    s3_instruction(c, 0x006f87d8u, 5u, 0xbf6a8ca3ull, 0x0ull);
    wr32(0xbf6a8cu, (uint32_t)(c->r[0]));  /* 006f87d8 MOV dword ptr [0xbf6a8c],EAX */
    s3_instruction(c, 0x006f87ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f87dd RET */
}
void fn_006f87de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f87deu, 2u, 0x186aull, 0x0ull);
    {   /* 006f87de PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f87e0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f87e0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f87e5u, 5u, 0xffd0a87be8ull, 0x0ull);
    {   /* 006f87e5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f87eau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f87eau);
    TAIL_FN(006f87ea); return;
}
void fn_006f87ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f87eau, 2u, 0xc933ull, 0x0ull);
    {   /* 006f87ea XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f87ecu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f87ec CMP EAX,ECX */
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
    s3_instruction(c, 0x006f87eeu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f8815; }  /* 006f87ee JE 0x6f8815 */
    s3_instruction(c, 0x006f87f0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f87f0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f87f6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f87f6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f87fcu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f87fc MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f87ffu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f87ff MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f8804u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f8804 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f8807u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f8807 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f880au, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f880a MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f880du, 6u, 0xaf08ac00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08acu));  /* 006f880d MOV dword ptr [EAX],0xaf08ac */
    s3_instruction(c, 0x006f8813u, 2u, 0x2ebull, 0x0ull);
    goto L_006f8817;  /* 006f8813 JMP 0x6f8817 */
L_006f8815: ;
    s3_instruction(c, 0x006f8815u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f8815 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f8817: ;
    s3_instruction(c, 0x006f8817u, 5u, 0xbf6a88a3ull, 0x0ull);
    wr32(0xbf6a88u, (uint32_t)(c->r[0]));  /* 006f8817 MOV dword ptr [0xbf6a88],EAX */
    s3_instruction(c, 0x006f881cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f881c RET */
}
void fn_006f881d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f881du, 2u, 0x186aull, 0x0ull);
    {   /* 006f881d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f881fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f881f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f8824u, 5u, 0xffd0a83ce8ull, 0x0ull);
    {   /* 006f8824 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f8829u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f8829u);
    TAIL_FN(006f8829); return;
}
void fn_006f8829(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8829u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f8829 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f882bu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f882b CMP EAX,ECX */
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
    s3_instruction(c, 0x006f882du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f8854; }  /* 006f882d JE 0x6f8854 */
    s3_instruction(c, 0x006f882fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f882f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f8835u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f8835 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f883bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f883b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f883eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f883e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f8843u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f8843 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f8846u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f8846 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f8849u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f8849 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f884cu, 6u, 0xaf08b000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08b0u));  /* 006f884c MOV dword ptr [EAX],0xaf08b0 */
    s3_instruction(c, 0x006f8852u, 2u, 0x2ebull, 0x0ull);
    goto L_006f8856;  /* 006f8852 JMP 0x6f8856 */
L_006f8854: ;
    s3_instruction(c, 0x006f8854u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f8854 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f8856: ;
    s3_instruction(c, 0x006f8856u, 5u, 0xbf6a84a3ull, 0x0ull);
    wr32(0xbf6a84u, (uint32_t)(c->r[0]));  /* 006f8856 MOV dword ptr [0xbf6a84],EAX */
    s3_instruction(c, 0x006f885bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f885b RET */
}
void fn_006f885c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f885cu, 2u, 0x186aull, 0x0ull);
    {   /* 006f885c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f885eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f885e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f8863u, 5u, 0xffd0a7fde8ull, 0x0ull);
    {   /* 006f8863 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f8868u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f8868u);
    TAIL_FN(006f8868); return;
}
void fn_006f8868(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8868u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f8868 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f886au, 2u, 0xc13bull, 0x0ull);
    {   /* 006f886a CMP EAX,ECX */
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
    s3_instruction(c, 0x006f886cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f8893; }  /* 006f886c JE 0x6f8893 */
    s3_instruction(c, 0x006f886eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f886e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f8874u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f8874 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f887au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f887a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f887du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f887d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f8882u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f8882 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f8885u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f8885 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f8888u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f8888 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f888bu, 6u, 0xaf08b400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08b4u));  /* 006f888b MOV dword ptr [EAX],0xaf08b4 */
    s3_instruction(c, 0x006f8891u, 2u, 0x2ebull, 0x0ull);
    goto L_006f8895;  /* 006f8891 JMP 0x6f8895 */
L_006f8893: ;
    s3_instruction(c, 0x006f8893u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f8893 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f8895: ;
    s3_instruction(c, 0x006f8895u, 5u, 0xbf6a80a3ull, 0x0ull);
    wr32(0xbf6a80u, (uint32_t)(c->r[0]));  /* 006f8895 MOV dword ptr [0xbf6a80],EAX */
    s3_instruction(c, 0x006f889au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f889a RET */
}
void fn_006f889b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f889bu, 2u, 0x186aull, 0x0ull);
    {   /* 006f889b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f889du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f889d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f88a2u, 5u, 0xffd0a7bee8ull, 0x0ull);
    {   /* 006f88a2 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f88a7u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f88a7u);
    TAIL_FN(006f88a7); return;
}
void fn_006f88a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f88a7u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f88a7 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f88a9u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f88a9 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f88abu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f88d2; }  /* 006f88ab JE 0x6f88d2 */
    s3_instruction(c, 0x006f88adu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f88ad MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f88b3u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f88b3 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f88b9u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f88b9 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f88bcu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f88bc MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f88c1u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f88c1 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f88c4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f88c4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f88c7u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f88c7 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f88cau, 6u, 0xaf08b800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08b8u));  /* 006f88ca MOV dword ptr [EAX],0xaf08b8 */
    s3_instruction(c, 0x006f88d0u, 2u, 0x2ebull, 0x0ull);
    goto L_006f88d4;  /* 006f88d0 JMP 0x6f88d4 */
L_006f88d2: ;
    s3_instruction(c, 0x006f88d2u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f88d2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f88d4: ;
    s3_instruction(c, 0x006f88d4u, 5u, 0xbf6a7ca3ull, 0x0ull);
    wr32(0xbf6a7cu, (uint32_t)(c->r[0]));  /* 006f88d4 MOV dword ptr [0xbf6a7c],EAX */
    s3_instruction(c, 0x006f88d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f88d9 RET */
}
void fn_006f88da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f88dau, 2u, 0x186aull, 0x0ull);
    {   /* 006f88da PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f88dcu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f88dc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f88e1u, 5u, 0xffd0a77fe8ull, 0x0ull);
    {   /* 006f88e1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f88e6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f88e6u);
    TAIL_FN(006f88e6); return;
}
void fn_006f88e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f88e6u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f88e6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f88e8u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f88e8 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f88eau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f8911; }  /* 006f88ea JE 0x6f8911 */
    s3_instruction(c, 0x006f88ecu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f88ec MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f88f2u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f88f2 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f88f8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f88f8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f88fbu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f88fb MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f8900u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f8900 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f8903u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f8903 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f8906u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f8906 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f8909u, 6u, 0xaf08bc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08bcu));  /* 006f8909 MOV dword ptr [EAX],0xaf08bc */
    s3_instruction(c, 0x006f890fu, 2u, 0x2ebull, 0x0ull);
    goto L_006f8913;  /* 006f890f JMP 0x6f8913 */
L_006f8911: ;
    s3_instruction(c, 0x006f8911u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f8911 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f8913: ;
    s3_instruction(c, 0x006f8913u, 5u, 0xbf6a78a3ull, 0x0ull);
    wr32(0xbf6a78u, (uint32_t)(c->r[0]));  /* 006f8913 MOV dword ptr [0xbf6a78],EAX */
    s3_instruction(c, 0x006f8918u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f8918 RET */
}
void fn_006f8919(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8919u, 2u, 0x186aull, 0x0ull);
    {   /* 006f8919 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f891bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f891b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f8920u, 5u, 0xffd0a740e8ull, 0x0ull);
    {   /* 006f8920 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f8925u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f8925u);
    TAIL_FN(006f8925); return;
}
void fn_006f8925(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8925u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f8925 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f8927u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f8927 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f8929u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f8950; }  /* 006f8929 JE 0x6f8950 */
    s3_instruction(c, 0x006f892bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f892b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f8931u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f8931 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f8937u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f8937 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f893au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f893a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f893fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f893f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f8942u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f8942 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f8945u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f8945 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f8948u, 6u, 0xaf08c000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08c0u));  /* 006f8948 MOV dword ptr [EAX],0xaf08c0 */
    s3_instruction(c, 0x006f894eu, 2u, 0x2ebull, 0x0ull);
    goto L_006f8952;  /* 006f894e JMP 0x6f8952 */
L_006f8950: ;
    s3_instruction(c, 0x006f8950u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f8950 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f8952: ;
    s3_instruction(c, 0x006f8952u, 5u, 0xbf6a74a3ull, 0x0ull);
    wr32(0xbf6a74u, (uint32_t)(c->r[0]));  /* 006f8952 MOV dword ptr [0xbf6a74],EAX */
    s3_instruction(c, 0x006f8957u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f8957 RET */
}
void fn_006f8958(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8958u, 2u, 0x186aull, 0x0ull);
    {   /* 006f8958 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f895au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f895a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f895fu, 5u, 0xffd0a701e8ull, 0x0ull);
    {   /* 006f895f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f8964u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f8964u);
    TAIL_FN(006f8964); return;
}
void fn_006f8964(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8964u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f8964 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f8966u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f8966 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f8968u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f898f; }  /* 006f8968 JE 0x6f898f */
    s3_instruction(c, 0x006f896au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f896a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f8970u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f8970 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f8976u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f8976 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f8979u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f8979 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f897eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f897e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f8981u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f8981 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f8984u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f8984 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f8987u, 6u, 0xaf086800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0868u));  /* 006f8987 MOV dword ptr [EAX],0xaf0868 */
    s3_instruction(c, 0x006f898du, 2u, 0x2ebull, 0x0ull);
    goto L_006f8991;  /* 006f898d JMP 0x6f8991 */
L_006f898f: ;
    s3_instruction(c, 0x006f898fu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f898f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f8991: ;
    s3_instruction(c, 0x006f8991u, 5u, 0xbf6acca3ull, 0x0ull);
    wr32(0xbf6accu, (uint32_t)(c->r[0]));  /* 006f8991 MOV dword ptr [0xbf6acc],EAX */
    s3_instruction(c, 0x006f8996u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f8996 RET */
}
void fn_006f8997(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8997u, 2u, 0x186aull, 0x0ull);
    {   /* 006f8997 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f8999u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f8999 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f899eu, 5u, 0xffd0a6c2e8ull, 0x0ull);
    {   /* 006f899e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f89a3u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f89a3u);
    TAIL_FN(006f89a3); return;
}
void fn_006f89a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f89a3u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f89a3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f89a5u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f89a5 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f89a7u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f89ce; }  /* 006f89a7 JE 0x6f89ce */
    s3_instruction(c, 0x006f89a9u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f89a9 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f89afu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f89af MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f89b5u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f89b5 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f89b8u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f89b8 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f89bdu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f89bd MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f89c0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f89c0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f89c3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f89c3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f89c6u, 6u, 0xaf0c9000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c90u));  /* 006f89c6 MOV dword ptr [EAX],0xaf0c90 */
    s3_instruction(c, 0x006f89ccu, 2u, 0x2ebull, 0x0ull);
    goto L_006f89d0;  /* 006f89cc JMP 0x6f89d0 */
L_006f89ce: ;
    s3_instruction(c, 0x006f89ceu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f89ce XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f89d0: ;
    s3_instruction(c, 0x006f89d0u, 5u, 0xbf69c0a3ull, 0x0ull);
    wr32(0xbf69c0u, (uint32_t)(c->r[0]));  /* 006f89d0 MOV dword ptr [0xbf69c0],EAX */
    s3_instruction(c, 0x006f89d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f89d5 RET */
}
void fn_006f89d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f89d6u, 2u, 0x186aull, 0x0ull);
    {   /* 006f89d6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f89d8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f89d8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f89ddu, 5u, 0xffd0a683e8ull, 0x0ull);
    {   /* 006f89dd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f89e2u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f89e2u);
    TAIL_FN(006f89e2); return;
}
void fn_006f89e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f89e2u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f89e2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f89e4u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f89e4 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f89e6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f8a0d; }  /* 006f89e6 JE 0x6f8a0d */
    s3_instruction(c, 0x006f89e8u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f89e8 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f89eeu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f89ee MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f89f4u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f89f4 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f89f7u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f89f7 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f89fcu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f89fc MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f89ffu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f89ff MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f8a02u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f8a02 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f8a05u, 6u, 0xaf092000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0920u));  /* 006f8a05 MOV dword ptr [EAX],0xaf0920 */
    s3_instruction(c, 0x006f8a0bu, 2u, 0x2ebull, 0x0ull);
    goto L_006f8a0f;  /* 006f8a0b JMP 0x6f8a0f */
L_006f8a0d: ;
    s3_instruction(c, 0x006f8a0du, 2u, 0xc033ull, 0x0ull);
    {   /* 006f8a0d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f8a0f: ;
    s3_instruction(c, 0x006f8a0fu, 5u, 0xbf6a14a3ull, 0x0ull);
    wr32(0xbf6a14u, (uint32_t)(c->r[0]));  /* 006f8a0f MOV dword ptr [0xbf6a14],EAX */
    s3_instruction(c, 0x006f8a14u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f8a14 RET */
}
void fn_006f8a15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8a15u, 2u, 0x186aull, 0x0ull);
    {   /* 006f8a15 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f8a17u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f8a17 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f8a1cu, 5u, 0xffd0a644e8ull, 0x0ull);
    {   /* 006f8a1c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f8a21u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f8a21u);
    TAIL_FN(006f8a21); return;
}
void fn_006f8a21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8a21u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f8a21 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f8a23u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f8a23 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f8a25u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f8a4c; }  /* 006f8a25 JE 0x6f8a4c */
    s3_instruction(c, 0x006f8a27u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f8a27 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f8a2du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f8a2d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f8a33u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f8a33 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f8a36u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f8a36 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f8a3bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f8a3b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f8a3eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f8a3e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f8a41u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f8a41 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f8a44u, 6u, 0xaf092400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0924u));  /* 006f8a44 MOV dword ptr [EAX],0xaf0924 */
    s3_instruction(c, 0x006f8a4au, 2u, 0x2ebull, 0x0ull);
    goto L_006f8a4e;  /* 006f8a4a JMP 0x6f8a4e */
L_006f8a4c: ;
    s3_instruction(c, 0x006f8a4cu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f8a4c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f8a4e: ;
    s3_instruction(c, 0x006f8a4eu, 5u, 0xbf6a10a3ull, 0x0ull);
    wr32(0xbf6a10u, (uint32_t)(c->r[0]));  /* 006f8a4e MOV dword ptr [0xbf6a10],EAX */
    s3_instruction(c, 0x006f8a53u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f8a53 RET */
}
void fn_006f8a54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8a54u, 2u, 0x186aull, 0x0ull);
    {   /* 006f8a54 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f8a56u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f8a56 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f8a5bu, 5u, 0xffd0a605e8ull, 0x0ull);
    {   /* 006f8a5b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f8a60u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f8a60u);
    TAIL_FN(006f8a60); return;
}
void fn_006f8a60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8a60u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f8a60 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f8a62u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f8a62 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f8a64u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f8a8b; }  /* 006f8a64 JE 0x6f8a8b */
    s3_instruction(c, 0x006f8a66u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f8a66 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f8a6cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f8a6c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f8a72u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f8a72 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f8a75u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f8a75 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f8a7au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f8a7a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f8a7du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f8a7d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f8a80u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f8a80 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f8a83u, 6u, 0xaf092800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0928u));  /* 006f8a83 MOV dword ptr [EAX],0xaf0928 */
    s3_instruction(c, 0x006f8a89u, 2u, 0x2ebull, 0x0ull);
    goto L_006f8a8d;  /* 006f8a89 JMP 0x6f8a8d */
L_006f8a8b: ;
    s3_instruction(c, 0x006f8a8bu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f8a8b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f8a8d: ;
    s3_instruction(c, 0x006f8a8du, 5u, 0xbf6a0ca3ull, 0x0ull);
    wr32(0xbf6a0cu, (uint32_t)(c->r[0]));  /* 006f8a8d MOV dword ptr [0xbf6a0c],EAX */
    s3_instruction(c, 0x006f8a92u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f8a92 RET */
}
void fn_006f8a93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8a93u, 2u, 0x186aull, 0x0ull);
    {   /* 006f8a93 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f8a95u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f8a95 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f8a9au, 5u, 0xffd0a5c6e8ull, 0x0ull);
    {   /* 006f8a9a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f8a9fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f8a9fu);
    TAIL_FN(006f8a9f); return;
}
void fn_006f8a9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8a9fu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f8a9f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f8aa1u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f8aa1 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f8aa3u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f8aca; }  /* 006f8aa3 JE 0x6f8aca */
    s3_instruction(c, 0x006f8aa5u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f8aa5 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f8aabu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f8aab MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f8ab1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f8ab1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f8ab4u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f8ab4 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f8ab9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f8ab9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f8abcu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f8abc MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f8abfu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f8abf MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f8ac2u, 6u, 0xaf0c9400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c94u));  /* 006f8ac2 MOV dword ptr [EAX],0xaf0c94 */
    s3_instruction(c, 0x006f8ac8u, 2u, 0x2ebull, 0x0ull);
    goto L_006f8acc;  /* 006f8ac8 JMP 0x6f8acc */
L_006f8aca: ;
    s3_instruction(c, 0x006f8acau, 2u, 0xc033ull, 0x0ull);
    {   /* 006f8aca XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f8acc: ;
    s3_instruction(c, 0x006f8accu, 5u, 0xbf69bca3ull, 0x0ull);
    wr32(0xbf69bcu, (uint32_t)(c->r[0]));  /* 006f8acc MOV dword ptr [0xbf69bc],EAX */
    s3_instruction(c, 0x006f8ad1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f8ad1 RET */
}
void fn_006f8ad2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8ad2u, 2u, 0x186aull, 0x0ull);
    {   /* 006f8ad2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f8ad4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f8ad4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f8ad9u, 5u, 0xffd0a587e8ull, 0x0ull);
    {   /* 006f8ad9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f8adeu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f8adeu);
    TAIL_FN(006f8ade); return;
}
void fn_006f8ade(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8adeu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f8ade XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f8ae0u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f8ae0 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f8ae2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f8b09; }  /* 006f8ae2 JE 0x6f8b09 */
    s3_instruction(c, 0x006f8ae4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f8ae4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f8aeau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f8aea MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f8af0u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f8af0 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f8af3u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f8af3 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f8af8u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f8af8 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f8afbu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f8afb MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f8afeu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f8afe MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f8b01u, 6u, 0xaf0c9800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c98u));  /* 006f8b01 MOV dword ptr [EAX],0xaf0c98 */
    s3_instruction(c, 0x006f8b07u, 2u, 0x2ebull, 0x0ull);
    goto L_006f8b0b;  /* 006f8b07 JMP 0x6f8b0b */
L_006f8b09: ;
    s3_instruction(c, 0x006f8b09u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f8b09 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f8b0b: ;
    s3_instruction(c, 0x006f8b0bu, 5u, 0xbf69b8a3ull, 0x0ull);
    wr32(0xbf69b8u, (uint32_t)(c->r[0]));  /* 006f8b0b MOV dword ptr [0xbf69b8],EAX */
    s3_instruction(c, 0x006f8b10u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f8b10 RET */
}
void fn_006f8b11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8b11u, 2u, 0x186aull, 0x0ull);
    {   /* 006f8b11 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f8b13u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f8b13 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f8b18u, 5u, 0xffd0a548e8ull, 0x0ull);
    {   /* 006f8b18 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f8b1du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f8b1du);
    TAIL_FN(006f8b1d); return;
}
void fn_006f8b1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8b1du, 2u, 0xc933ull, 0x0ull);
    {   /* 006f8b1d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f8b1fu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f8b1f CMP EAX,ECX */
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
    s3_instruction(c, 0x006f8b21u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f8b48; }  /* 006f8b21 JE 0x6f8b48 */
    s3_instruction(c, 0x006f8b23u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f8b23 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f8b29u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f8b29 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f8b2fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f8b2f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f8b32u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f8b32 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f8b37u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f8b37 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f8b3au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f8b3a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f8b3du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f8b3d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f8b40u, 6u, 0xaf0c9c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c9cu));  /* 006f8b40 MOV dword ptr [EAX],0xaf0c9c */
    s3_instruction(c, 0x006f8b46u, 2u, 0x2ebull, 0x0ull);
    goto L_006f8b4a;  /* 006f8b46 JMP 0x6f8b4a */
L_006f8b48: ;
    s3_instruction(c, 0x006f8b48u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f8b48 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f8b4a: ;
    s3_instruction(c, 0x006f8b4au, 5u, 0xbf69b4a3ull, 0x0ull);
    wr32(0xbf69b4u, (uint32_t)(c->r[0]));  /* 006f8b4a MOV dword ptr [0xbf69b4],EAX */
    s3_instruction(c, 0x006f8b4fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f8b4f RET */
}
void fn_006f8b50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8b50u, 2u, 0x186aull, 0x0ull);
    {   /* 006f8b50 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f8b52u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f8b52 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f8b57u, 5u, 0xffd0a509e8ull, 0x0ull);
    {   /* 006f8b57 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f8b5cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f8b5cu);
    TAIL_FN(006f8b5c); return;
}
void fn_006f8b5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8b5cu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f8b5c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f8b5eu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f8b5e CMP EAX,ECX */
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
    s3_instruction(c, 0x006f8b60u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f8b87; }  /* 006f8b60 JE 0x6f8b87 */
    s3_instruction(c, 0x006f8b62u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f8b62 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f8b68u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f8b68 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f8b6eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f8b6e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f8b71u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f8b71 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f8b76u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f8b76 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f8b79u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f8b79 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f8b7cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f8b7c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f8b7fu, 6u, 0xaf0ca000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0ca0u));  /* 006f8b7f MOV dword ptr [EAX],0xaf0ca0 */
    s3_instruction(c, 0x006f8b85u, 2u, 0x2ebull, 0x0ull);
    goto L_006f8b89;  /* 006f8b85 JMP 0x6f8b89 */
L_006f8b87: ;
    s3_instruction(c, 0x006f8b87u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f8b87 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f8b89: ;
    s3_instruction(c, 0x006f8b89u, 5u, 0xbf69b0a3ull, 0x0ull);
    wr32(0xbf69b0u, (uint32_t)(c->r[0]));  /* 006f8b89 MOV dword ptr [0xbf69b0],EAX */
    s3_instruction(c, 0x006f8b8eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f8b8e RET */
}
void fn_006f8b8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8b8fu, 2u, 0x186aull, 0x0ull);
    {   /* 006f8b8f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f8b91u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f8b91 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f8b96u, 5u, 0xffd0a4cae8ull, 0x0ull);
    {   /* 006f8b96 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f8b9bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f8b9bu);
    TAIL_FN(006f8b9b); return;
}
void fn_006f8b9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8b9bu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f8b9b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f8b9du, 2u, 0xc13bull, 0x0ull);
    {   /* 006f8b9d CMP EAX,ECX */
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
    s3_instruction(c, 0x006f8b9fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f8bc6; }  /* 006f8b9f JE 0x6f8bc6 */
    s3_instruction(c, 0x006f8ba1u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f8ba1 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f8ba7u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f8ba7 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f8badu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f8bad MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f8bb0u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f8bb0 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f8bb5u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f8bb5 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f8bb8u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f8bb8 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f8bbbu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f8bbb MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f8bbeu, 6u, 0xaf0ca400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0ca4u));  /* 006f8bbe MOV dword ptr [EAX],0xaf0ca4 */
    s3_instruction(c, 0x006f8bc4u, 2u, 0x2ebull, 0x0ull);
    goto L_006f8bc8;  /* 006f8bc4 JMP 0x6f8bc8 */
L_006f8bc6: ;
    s3_instruction(c, 0x006f8bc6u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f8bc6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f8bc8: ;
    s3_instruction(c, 0x006f8bc8u, 5u, 0xbf69aca3ull, 0x0ull);
    wr32(0xbf69acu, (uint32_t)(c->r[0]));  /* 006f8bc8 MOV dword ptr [0xbf69ac],EAX */
    s3_instruction(c, 0x006f8bcdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f8bcd RET */
}
void fn_006f8bce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8bceu, 2u, 0x186aull, 0x0ull);
    {   /* 006f8bce PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f8bd0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f8bd0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f8bd5u, 5u, 0xffd0a48be8ull, 0x0ull);
    {   /* 006f8bd5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f8bdau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f8bdau);
    TAIL_FN(006f8bda); return;
}
void fn_006f8bda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8bdau, 2u, 0xc933ull, 0x0ull);
    {   /* 006f8bda XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f8bdcu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f8bdc CMP EAX,ECX */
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
    s3_instruction(c, 0x006f8bdeu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f8c05; }  /* 006f8bde JE 0x6f8c05 */
    s3_instruction(c, 0x006f8be0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f8be0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f8be6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f8be6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f8becu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f8bec MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f8befu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f8bef MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f8bf4u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f8bf4 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f8bf7u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f8bf7 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f8bfau, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f8bfa MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f8bfdu, 6u, 0xaf0ca800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0ca8u));  /* 006f8bfd MOV dword ptr [EAX],0xaf0ca8 */
    s3_instruction(c, 0x006f8c03u, 2u, 0x2ebull, 0x0ull);
    goto L_006f8c07;  /* 006f8c03 JMP 0x6f8c07 */
L_006f8c05: ;
    s3_instruction(c, 0x006f8c05u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f8c05 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f8c07: ;
    s3_instruction(c, 0x006f8c07u, 5u, 0xbf69a8a3ull, 0x0ull);
    wr32(0xbf69a8u, (uint32_t)(c->r[0]));  /* 006f8c07 MOV dword ptr [0xbf69a8],EAX */
    s3_instruction(c, 0x006f8c0cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f8c0c RET */
}
void fn_006f8c0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8c0du, 2u, 0x186aull, 0x0ull);
    {   /* 006f8c0d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f8c0fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f8c0f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f8c14u, 5u, 0xffd0a44ce8ull, 0x0ull);
    {   /* 006f8c14 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f8c19u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f8c19u);
    TAIL_FN(006f8c19); return;
}
void fn_006f8c19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8c19u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f8c19 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f8c1bu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f8c1b CMP EAX,ECX */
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
    s3_instruction(c, 0x006f8c1du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f8c44; }  /* 006f8c1d JE 0x6f8c44 */
    s3_instruction(c, 0x006f8c1fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f8c1f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f8c25u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f8c25 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f8c2bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f8c2b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f8c2eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f8c2e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f8c33u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f8c33 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f8c36u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f8c36 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f8c39u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f8c39 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f8c3cu, 6u, 0xaf0cac00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0cacu));  /* 006f8c3c MOV dword ptr [EAX],0xaf0cac */
    s3_instruction(c, 0x006f8c42u, 2u, 0x2ebull, 0x0ull);
    goto L_006f8c46;  /* 006f8c42 JMP 0x6f8c46 */
L_006f8c44: ;
    s3_instruction(c, 0x006f8c44u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f8c44 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f8c46: ;
    s3_instruction(c, 0x006f8c46u, 5u, 0xbf69a4a3ull, 0x0ull);
    wr32(0xbf69a4u, (uint32_t)(c->r[0]));  /* 006f8c46 MOV dword ptr [0xbf69a4],EAX */
    s3_instruction(c, 0x006f8c4bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f8c4b RET */
}
void fn_006f8c4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8c4cu, 2u, 0x186aull, 0x0ull);
    {   /* 006f8c4c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f8c4eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f8c4e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f8c53u, 5u, 0xffd0a40de8ull, 0x0ull);
    {   /* 006f8c53 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f8c58u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f8c58u);
    TAIL_FN(006f8c58); return;
}
void fn_006f8c58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8c58u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f8c58 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f8c5au, 2u, 0xc13bull, 0x0ull);
    {   /* 006f8c5a CMP EAX,ECX */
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
    s3_instruction(c, 0x006f8c5cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f8c83; }  /* 006f8c5c JE 0x6f8c83 */
    s3_instruction(c, 0x006f8c5eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f8c5e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f8c64u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f8c64 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f8c6au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f8c6a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f8c6du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f8c6d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f8c72u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f8c72 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f8c75u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f8c75 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f8c78u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f8c78 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f8c7bu, 6u, 0xaf0d1c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0d1cu));  /* 006f8c7b MOV dword ptr [EAX],0xaf0d1c */
    s3_instruction(c, 0x006f8c81u, 2u, 0x2ebull, 0x0ull);
    goto L_006f8c85;  /* 006f8c81 JMP 0x6f8c85 */
L_006f8c83: ;
    s3_instruction(c, 0x006f8c83u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f8c83 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f8c85: ;
    s3_instruction(c, 0x006f8c85u, 5u, 0xbf6990a3ull, 0x0ull);
    wr32(0xbf6990u, (uint32_t)(c->r[0]));  /* 006f8c85 MOV dword ptr [0xbf6990],EAX */
    s3_instruction(c, 0x006f8c8au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f8c8a RET */
}
void fn_006f8c8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8c8bu, 2u, 0x186aull, 0x0ull);
    {   /* 006f8c8b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f8c8du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f8c8d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f8c92u, 5u, 0xffd0a3cee8ull, 0x0ull);
    {   /* 006f8c92 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f8c97u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f8c97u);
    TAIL_FN(006f8c97); return;
}
void fn_006f8c97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8c97u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f8c97 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f8c99u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f8c99 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f8c9bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f8cc2; }  /* 006f8c9b JE 0x6f8cc2 */
    s3_instruction(c, 0x006f8c9du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f8c9d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f8ca3u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f8ca3 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f8ca9u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f8ca9 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f8cacu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f8cac MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f8cb1u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f8cb1 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f8cb4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f8cb4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f8cb7u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f8cb7 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f8cbau, 6u, 0xaf0cb400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0cb4u));  /* 006f8cba MOV dword ptr [EAX],0xaf0cb4 */
    s3_instruction(c, 0x006f8cc0u, 2u, 0x2ebull, 0x0ull);
    goto L_006f8cc4;  /* 006f8cc0 JMP 0x6f8cc4 */
L_006f8cc2: ;
    s3_instruction(c, 0x006f8cc2u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f8cc2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f8cc4: ;
    s3_instruction(c, 0x006f8cc4u, 5u, 0xbf699ca3ull, 0x0ull);
    wr32(0xbf699cu, (uint32_t)(c->r[0]));  /* 006f8cc4 MOV dword ptr [0xbf699c],EAX */
    s3_instruction(c, 0x006f8cc9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f8cc9 RET */
}
void fn_006f8cca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8ccau, 2u, 0x186aull, 0x0ull);
    {   /* 006f8cca PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f8cccu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f8ccc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f8cd1u, 5u, 0xffd0a38fe8ull, 0x0ull);
    {   /* 006f8cd1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f8cd6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f8cd6u);
    TAIL_FN(006f8cd6); return;
}
void fn_006f8cd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8cd6u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f8cd6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f8cd8u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f8cd8 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f8cdau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f8d01; }  /* 006f8cda JE 0x6f8d01 */
    s3_instruction(c, 0x006f8cdcu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f8cdc MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f8ce2u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f8ce2 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f8ce8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f8ce8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f8cebu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f8ceb MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f8cf0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f8cf0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f8cf3u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f8cf3 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f8cf6u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f8cf6 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f8cf9u, 6u, 0xaf0cb800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0cb8u));  /* 006f8cf9 MOV dword ptr [EAX],0xaf0cb8 */
    s3_instruction(c, 0x006f8cffu, 2u, 0x2ebull, 0x0ull);
    goto L_006f8d03;  /* 006f8cff JMP 0x6f8d03 */
L_006f8d01: ;
    s3_instruction(c, 0x006f8d01u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f8d01 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f8d03: ;
    s3_instruction(c, 0x006f8d03u, 5u, 0xbf6998a3ull, 0x0ull);
    wr32(0xbf6998u, (uint32_t)(c->r[0]));  /* 006f8d03 MOV dword ptr [0xbf6998],EAX */
    s3_instruction(c, 0x006f8d08u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f8d08 RET */
}
void fn_006f8d09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8d09u, 2u, 0x186aull, 0x0ull);
    {   /* 006f8d09 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f8d0bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f8d0b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f8d10u, 5u, 0xffd0a350e8ull, 0x0ull);
    {   /* 006f8d10 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f8d15u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f8d15u);
    TAIL_FN(006f8d15); return;
}
void fn_006f8d15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8d15u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f8d15 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f8d17u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f8d17 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f8d19u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f8d40; }  /* 006f8d19 JE 0x6f8d40 */
    s3_instruction(c, 0x006f8d1bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f8d1b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f8d21u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f8d21 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f8d27u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f8d27 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f8d2au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f8d2a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f8d2fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f8d2f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f8d32u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f8d32 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f8d35u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f8d35 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f8d38u, 6u, 0xaf0cbc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0cbcu));  /* 006f8d38 MOV dword ptr [EAX],0xaf0cbc */
    s3_instruction(c, 0x006f8d3eu, 2u, 0x2ebull, 0x0ull);
    goto L_006f8d42;  /* 006f8d3e JMP 0x6f8d42 */
L_006f8d40: ;
    s3_instruction(c, 0x006f8d40u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f8d40 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f8d42: ;
    s3_instruction(c, 0x006f8d42u, 5u, 0xbf6994a3ull, 0x0ull);
    wr32(0xbf6994u, (uint32_t)(c->r[0]));  /* 006f8d42 MOV dword ptr [0xbf6994],EAX */
    s3_instruction(c, 0x006f8d47u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f8d47 RET */
}
void fn_006f90e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f90e1u, 5u, 0xcde8ull, 0x0ull);
    {   /* 006f90e1 CALL 0x6f91b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f90e6u);
        CALL_FN(006f91b3);
    }
    s3_verify_return(c, 0x006f90e6u);
    s3_instruction(c, 0x006f90e6u, 5u, 0x107e8ull, 0x0ull);
    {   /* 006f90e6 CALL 0x6f91f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f90ebu);
        CALL_FN(006f91f2);
    }
    s3_verify_return(c, 0x006f90ebu);
    s3_instruction(c, 0x006f90ebu, 5u, 0x141e8ull, 0x0ull);
    {   /* 006f90eb CALL 0x6f9231 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f90f0u);
        CALL_FN(006f9231);
    }
    s3_verify_return(c, 0x006f90f0u);
    s3_instruction(c, 0x006f90f0u, 5u, 0x17be8ull, 0x0ull);
    {   /* 006f90f0 CALL 0x6f9270 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f90f5u);
        CALL_FN(006f9270);
    }
    s3_verify_return(c, 0x006f90f5u);
    s3_instruction(c, 0x006f90f5u, 5u, 0x1b5e8ull, 0x0ull);
    {   /* 006f90f5 CALL 0x6f92af */
        c->r[4] -= 4; wr32(c->r[4], 0x6f90fau);
        CALL_FN(006f92af);
    }
    s3_verify_return(c, 0x006f90fau);
    s3_instruction(c, 0x006f90fau, 5u, 0x1efe8ull, 0x0ull);
    {   /* 006f90fa CALL 0x6f92ee */
        c->r[4] -= 4; wr32(c->r[4], 0x6f90ffu);
        CALL_FN(006f92ee);
    }
    s3_verify_return(c, 0x006f90ffu);
    s3_instruction(c, 0x006f90ffu, 5u, 0x229e8ull, 0x0ull);
    {   /* 006f90ff CALL 0x6f932d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9104u);
        CALL_FN(006f932d);
    }
    s3_verify_return(c, 0x006f9104u);
    s3_instruction(c, 0x006f9104u, 5u, 0x263e8ull, 0x0ull);
    {   /* 006f9104 CALL 0x6f936c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9109u);
        CALL_FN(006f936c);
    }
    s3_verify_return(c, 0x006f9109u);
    s3_instruction(c, 0x006f9109u, 5u, 0x29de8ull, 0x0ull);
    {   /* 006f9109 CALL 0x6f93ab */
        c->r[4] -= 4; wr32(c->r[4], 0x6f910eu);
        CALL_FN(006f93ab);
    }
    s3_verify_return(c, 0x006f910eu);
    s3_instruction(c, 0x006f910eu, 5u, 0x2d7e8ull, 0x0ull);
    {   /* 006f910e CALL 0x6f93ea */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9113u);
        CALL_FN(006f93ea);
    }
    s3_verify_return(c, 0x006f9113u);
    s3_instruction(c, 0x006f9113u, 5u, 0x311e8ull, 0x0ull);
    {   /* 006f9113 CALL 0x6f9429 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9118u);
        CALL_FN(006f9429);
    }
    s3_verify_return(c, 0x006f9118u);
    s3_instruction(c, 0x006f9118u, 5u, 0x34be8ull, 0x0ull);
    {   /* 006f9118 CALL 0x6f9468 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f911du);
        CALL_FN(006f9468);
    }
    s3_verify_return(c, 0x006f911du);
    s3_instruction(c, 0x006f911du, 5u, 0x385e8ull, 0x0ull);
    {   /* 006f911d CALL 0x6f94a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9122u);
        CALL_FN(006f94a7);
    }
    s3_verify_return(c, 0x006f9122u);
    s3_instruction(c, 0x006f9122u, 5u, 0x3bfe8ull, 0x0ull);
    {   /* 006f9122 CALL 0x6f94e6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9127u);
        CALL_FN(006f94e6);
    }
    s3_verify_return(c, 0x006f9127u);
    s3_instruction(c, 0x006f9127u, 5u, 0x3f9e8ull, 0x0ull);
    {   /* 006f9127 CALL 0x6f9525 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f912cu);
        CALL_FN(006f9525);
    }
    s3_verify_return(c, 0x006f912cu);
    s3_instruction(c, 0x006f912cu, 5u, 0x433e8ull, 0x0ull);
    {   /* 006f912c CALL 0x6f9564 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9131u);
        CALL_FN(006f9564);
    }
    s3_verify_return(c, 0x006f9131u);
    s3_instruction(c, 0x006f9131u, 5u, 0x46de8ull, 0x0ull);
    {   /* 006f9131 CALL 0x6f95a3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9136u);
        CALL_FN(006f95a3);
    }
    s3_verify_return(c, 0x006f9136u);
    s3_instruction(c, 0x006f9136u, 5u, 0x4a7e8ull, 0x0ull);
    {   /* 006f9136 CALL 0x6f95e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f913bu);
        CALL_FN(006f95e2);
    }
    s3_verify_return(c, 0x006f913bu);
    s3_instruction(c, 0x006f913bu, 5u, 0x4e1e8ull, 0x0ull);
    {   /* 006f913b CALL 0x6f9621 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9140u);
        CALL_FN(006f9621);
    }
    s3_verify_return(c, 0x006f9140u);
    s3_instruction(c, 0x006f9140u, 5u, 0x51be8ull, 0x0ull);
    {   /* 006f9140 CALL 0x6f9660 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9145u);
        CALL_FN(006f9660);
    }
    s3_verify_return(c, 0x006f9145u);
    s3_instruction(c, 0x006f9145u, 5u, 0x555e8ull, 0x0ull);
    {   /* 006f9145 CALL 0x6f969f */
        c->r[4] -= 4; wr32(c->r[4], 0x6f914au);
        CALL_FN(006f969f);
    }
    s3_verify_return(c, 0x006f914au);
    s3_instruction(c, 0x006f914au, 5u, 0x58fe8ull, 0x0ull);
    {   /* 006f914a CALL 0x6f96de */
        c->r[4] -= 4; wr32(c->r[4], 0x6f914fu);
        CALL_FN(006f96de);
    }
    s3_verify_return(c, 0x006f914fu);
    s3_instruction(c, 0x006f914fu, 5u, 0x5c9e8ull, 0x0ull);
    {   /* 006f914f CALL 0x6f971d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9154u);
        CALL_FN(006f971d);
    }
    s3_verify_return(c, 0x006f9154u);
    s3_instruction(c, 0x006f9154u, 5u, 0x603e8ull, 0x0ull);
    {   /* 006f9154 CALL 0x6f975c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9159u);
        CALL_FN(006f975c);
    }
    s3_verify_return(c, 0x006f9159u);
    s3_instruction(c, 0x006f9159u, 5u, 0x63de8ull, 0x0ull);
    {   /* 006f9159 CALL 0x6f979b */
        c->r[4] -= 4; wr32(c->r[4], 0x6f915eu);
        CALL_FN(006f979b);
    }
    s3_verify_return(c, 0x006f915eu);
    s3_instruction(c, 0x006f915eu, 5u, 0x677e8ull, 0x0ull);
    {   /* 006f915e CALL 0x6f97da */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9163u);
        CALL_FN(006f97da);
    }
    s3_verify_return(c, 0x006f9163u);
    s3_instruction(c, 0x006f9163u, 5u, 0x6b1e8ull, 0x0ull);
    {   /* 006f9163 CALL 0x6f9819 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9168u);
        CALL_FN(006f9819);
    }
    s3_verify_return(c, 0x006f9168u);
    s3_instruction(c, 0x006f9168u, 5u, 0x6ebe8ull, 0x0ull);
    {   /* 006f9168 CALL 0x6f9858 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f916du);
        CALL_FN(006f9858);
    }
    s3_verify_return(c, 0x006f916du);
    s3_instruction(c, 0x006f916du, 5u, 0x725e8ull, 0x0ull);
    {   /* 006f916d CALL 0x6f9897 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9172u);
        CALL_FN(006f9897);
    }
    s3_verify_return(c, 0x006f9172u);
    s3_instruction(c, 0x006f9172u, 5u, 0x75fe8ull, 0x0ull);
    {   /* 006f9172 CALL 0x6f98d6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9177u);
        CALL_FN(006f98d6);
    }
    s3_verify_return(c, 0x006f9177u);
    s3_instruction(c, 0x006f9177u, 5u, 0x799e8ull, 0x0ull);
    {   /* 006f9177 CALL 0x6f9915 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f917cu);
        CALL_FN(006f9915);
    }
    s3_verify_return(c, 0x006f917cu);
    s3_instruction(c, 0x006f917cu, 5u, 0x7d3e8ull, 0x0ull);
    {   /* 006f917c CALL 0x6f9954 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9181u);
        CALL_FN(006f9954);
    }
    s3_verify_return(c, 0x006f9181u);
    s3_instruction(c, 0x006f9181u, 5u, 0x80de8ull, 0x0ull);
    {   /* 006f9181 CALL 0x6f9993 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9186u);
        CALL_FN(006f9993);
    }
    s3_verify_return(c, 0x006f9186u);
    s3_instruction(c, 0x006f9186u, 5u, 0x847e8ull, 0x0ull);
    {   /* 006f9186 CALL 0x6f99d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f918bu);
        CALL_FN(006f99d2);
    }
    s3_verify_return(c, 0x006f918bu);
    s3_instruction(c, 0x006f918bu, 5u, 0x881e8ull, 0x0ull);
    {   /* 006f918b CALL 0x6f9a11 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9190u);
        CALL_FN(006f9a11);
    }
    s3_verify_return(c, 0x006f9190u);
    s3_instruction(c, 0x006f9190u, 5u, 0x8bbe8ull, 0x0ull);
    {   /* 006f9190 CALL 0x6f9a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9195u);
        CALL_FN(006f9a50);
    }
    s3_verify_return(c, 0x006f9195u);
    s3_instruction(c, 0x006f9195u, 5u, 0x8f5e8ull, 0x0ull);
    {   /* 006f9195 CALL 0x6f9a8f */
        c->r[4] -= 4; wr32(c->r[4], 0x6f919au);
        CALL_FN(006f9a8f);
    }
    s3_verify_return(c, 0x006f919au);
    s3_instruction(c, 0x006f919au, 5u, 0x92fe8ull, 0x0ull);
    {   /* 006f919a CALL 0x6f9ace */
        c->r[4] -= 4; wr32(c->r[4], 0x6f919fu);
        CALL_FN(006f9ace);
    }
    s3_verify_return(c, 0x006f919fu);
    TAIL_FN(006f919f); return;
}
void fn_006f919f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f919fu, 5u, 0x969e8ull, 0x0ull);
    {   /* 006f919f CALL 0x6f9b0d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f91a4u);
        CALL_FN(006f9b0d);
    }
    s3_verify_return(c, 0x006f91a4u);
    s3_instruction(c, 0x006f91a4u, 5u, 0x9a3e8ull, 0x0ull);
    {   /* 006f91a4 CALL 0x6f9b4c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f91a9u);
        CALL_FN(006f9b4c);
    }
    s3_verify_return(c, 0x006f91a9u);
    s3_instruction(c, 0x006f91a9u, 5u, 0x9dde8ull, 0x0ull);
    {   /* 006f91a9 CALL 0x6f9b8b */
        c->r[4] -= 4; wr32(c->r[4], 0x6f91aeu);
        CALL_FN(006f9b8b);
    }
    s3_verify_return(c, 0x006f91aeu);
    s3_instruction(c, 0x006f91aeu, 5u, 0xa17e9ull, 0x0ull);
    TAIL_FN(006f9bca); return;  /* 006f91ae JMP 0x6f9bca */
}
void fn_006f91b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f91b3u, 2u, 0x186aull, 0x0ull);
    {   /* 006f91b3 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f91b5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f91b5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f91bau, 5u, 0xffd09ea6e8ull, 0x0ull);
    {   /* 006f91ba CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f91bfu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f91bfu);
    TAIL_FN(006f91bf); return;
}
void fn_006f91bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f91bfu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f91bf XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f91c1u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f91c1 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f91c3u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f91ea; }  /* 006f91c3 JE 0x6f91ea */
    s3_instruction(c, 0x006f91c5u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f91c5 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f91cbu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f91cb MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f91d1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f91d1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f91d4u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f91d4 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f91d9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f91d9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f91dcu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f91dc MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f91dfu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f91df MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f91e2u, 6u, 0xaf044400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0444u));  /* 006f91e2 MOV dword ptr [EAX],0xaf0444 */
    s3_instruction(c, 0x006f91e8u, 2u, 0x2ebull, 0x0ull);
    goto L_006f91ec;  /* 006f91e8 JMP 0x6f91ec */
L_006f91ea: ;
    s3_instruction(c, 0x006f91eau, 2u, 0xc033ull, 0x0ull);
    {   /* 006f91ea XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f91ec: ;
    s3_instruction(c, 0x006f91ecu, 5u, 0xbf6c68a3ull, 0x0ull);
    wr32(0xbf6c68u, (uint32_t)(c->r[0]));  /* 006f91ec MOV dword ptr [0xbf6c68],EAX */
    s3_instruction(c, 0x006f91f1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f91f1 RET */
}
void fn_006f91f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f91f2u, 2u, 0x186aull, 0x0ull);
    {   /* 006f91f2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f91f4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f91f4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f91f9u, 5u, 0xffd09e67e8ull, 0x0ull);
    {   /* 006f91f9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f91feu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f91feu);
    TAIL_FN(006f91fe); return;
}
void fn_006f91fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f91feu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f91fe XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f9200u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f9200 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f9202u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f9229; }  /* 006f9202 JE 0x6f9229 */
    s3_instruction(c, 0x006f9204u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f9204 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f920au, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f920a MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f9210u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f9210 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f9213u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f9213 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f9218u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f9218 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f921bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f921b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f921eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f921e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9221u, 6u, 0xaf044c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf044cu));  /* 006f9221 MOV dword ptr [EAX],0xaf044c */
    s3_instruction(c, 0x006f9227u, 2u, 0x2ebull, 0x0ull);
    goto L_006f922b;  /* 006f9227 JMP 0x6f922b */
L_006f9229: ;
    s3_instruction(c, 0x006f9229u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f9229 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f922b: ;
    s3_instruction(c, 0x006f922bu, 5u, 0xbf6c64a3ull, 0x0ull);
    wr32(0xbf6c64u, (uint32_t)(c->r[0]));  /* 006f922b MOV dword ptr [0xbf6c64],EAX */
    s3_instruction(c, 0x006f9230u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f9230 RET */
}
void fn_006f9231(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9231u, 2u, 0x186aull, 0x0ull);
    {   /* 006f9231 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f9233u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f9233 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f9238u, 5u, 0xffd09e28e8ull, 0x0ull);
    {   /* 006f9238 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f923du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f923du);
    TAIL_FN(006f923d); return;
}
void fn_006f923d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f923du, 2u, 0xc933ull, 0x0ull);
    {   /* 006f923d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f923fu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f923f CMP EAX,ECX */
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
    s3_instruction(c, 0x006f9241u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f9268; }  /* 006f9241 JE 0x6f9268 */
    s3_instruction(c, 0x006f9243u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f9243 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f9249u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f9249 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f924fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f924f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f9252u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f9252 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f9257u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f9257 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f925au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f925a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f925du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f925d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9260u, 6u, 0xaf045000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0450u));  /* 006f9260 MOV dword ptr [EAX],0xaf0450 */
    s3_instruction(c, 0x006f9266u, 2u, 0x2ebull, 0x0ull);
    goto L_006f926a;  /* 006f9266 JMP 0x6f926a */
L_006f9268: ;
    s3_instruction(c, 0x006f9268u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f9268 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f926a: ;
    s3_instruction(c, 0x006f926au, 5u, 0xbf6c60a3ull, 0x0ull);
    wr32(0xbf6c60u, (uint32_t)(c->r[0]));  /* 006f926a MOV dword ptr [0xbf6c60],EAX */
    s3_instruction(c, 0x006f926fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f926f RET */
}
void fn_006f9270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9270u, 2u, 0x186aull, 0x0ull);
    {   /* 006f9270 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f9272u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f9272 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f9277u, 5u, 0xffd09de9e8ull, 0x0ull);
    {   /* 006f9277 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f927cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f927cu);
    TAIL_FN(006f927c); return;
}
void fn_006f927c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f927cu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f927c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f927eu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f927e CMP EAX,ECX */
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
    s3_instruction(c, 0x006f9280u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f92a7; }  /* 006f9280 JE 0x6f92a7 */
    s3_instruction(c, 0x006f9282u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f9282 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f9288u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f9288 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f928eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f928e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f9291u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f9291 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f9296u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f9296 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f9299u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f9299 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f929cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f929c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f929fu, 6u, 0xaf045400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0454u));  /* 006f929f MOV dword ptr [EAX],0xaf0454 */
    s3_instruction(c, 0x006f92a5u, 2u, 0x2ebull, 0x0ull);
    goto L_006f92a9;  /* 006f92a5 JMP 0x6f92a9 */
L_006f92a7: ;
    s3_instruction(c, 0x006f92a7u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f92a7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f92a9: ;
    s3_instruction(c, 0x006f92a9u, 5u, 0xbf6c5ca3ull, 0x0ull);
    wr32(0xbf6c5cu, (uint32_t)(c->r[0]));  /* 006f92a9 MOV dword ptr [0xbf6c5c],EAX */
    s3_instruction(c, 0x006f92aeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f92ae RET */
}
void fn_006f92af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f92afu, 2u, 0x186aull, 0x0ull);
    {   /* 006f92af PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f92b1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f92b1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f92b6u, 5u, 0xffd09daae8ull, 0x0ull);
    {   /* 006f92b6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f92bbu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f92bbu);
    TAIL_FN(006f92bb); return;
}
void fn_006f92bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f92bbu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f92bb XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f92bdu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f92bd CMP EAX,ECX */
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
    s3_instruction(c, 0x006f92bfu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f92e6; }  /* 006f92bf JE 0x6f92e6 */
    s3_instruction(c, 0x006f92c1u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f92c1 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f92c7u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f92c7 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f92cdu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f92cd MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f92d0u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f92d0 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f92d5u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f92d5 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f92d8u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f92d8 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f92dbu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f92db MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f92deu, 6u, 0xaf045800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0458u));  /* 006f92de MOV dword ptr [EAX],0xaf0458 */
    s3_instruction(c, 0x006f92e4u, 2u, 0x2ebull, 0x0ull);
    goto L_006f92e8;  /* 006f92e4 JMP 0x6f92e8 */
L_006f92e6: ;
    s3_instruction(c, 0x006f92e6u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f92e6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f92e8: ;
    s3_instruction(c, 0x006f92e8u, 5u, 0xbf6c58a3ull, 0x0ull);
    wr32(0xbf6c58u, (uint32_t)(c->r[0]));  /* 006f92e8 MOV dword ptr [0xbf6c58],EAX */
    s3_instruction(c, 0x006f92edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f92ed RET */
}
void fn_006f92ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f92eeu, 2u, 0x186aull, 0x0ull);
    {   /* 006f92ee PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f92f0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f92f0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f92f5u, 5u, 0xffd09d6be8ull, 0x0ull);
    {   /* 006f92f5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f92fau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f92fau);
    TAIL_FN(006f92fa); return;
}
void fn_006f92fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f92fau, 2u, 0xc933ull, 0x0ull);
    {   /* 006f92fa XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f92fcu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f92fc CMP EAX,ECX */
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
    s3_instruction(c, 0x006f92feu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f9325; }  /* 006f92fe JE 0x6f9325 */
    s3_instruction(c, 0x006f9300u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f9300 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f9306u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f9306 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f930cu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f930c MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f930fu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f930f MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f9314u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f9314 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f9317u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f9317 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f931au, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f931a MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f931du, 6u, 0xaf045c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf045cu));  /* 006f931d MOV dword ptr [EAX],0xaf045c */
    s3_instruction(c, 0x006f9323u, 2u, 0x2ebull, 0x0ull);
    goto L_006f9327;  /* 006f9323 JMP 0x6f9327 */
L_006f9325: ;
    s3_instruction(c, 0x006f9325u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f9325 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f9327: ;
    s3_instruction(c, 0x006f9327u, 5u, 0xbf6c54a3ull, 0x0ull);
    wr32(0xbf6c54u, (uint32_t)(c->r[0]));  /* 006f9327 MOV dword ptr [0xbf6c54],EAX */
    s3_instruction(c, 0x006f932cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f932c RET */
}
void fn_006f932d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f932du, 2u, 0x186aull, 0x0ull);
    {   /* 006f932d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f932fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f932f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f9334u, 5u, 0xffd09d2ce8ull, 0x0ull);
    {   /* 006f9334 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9339u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f9339u);
    TAIL_FN(006f9339); return;
}
void fn_006f9339(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9339u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f9339 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f933bu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f933b CMP EAX,ECX */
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
    s3_instruction(c, 0x006f933du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f9364; }  /* 006f933d JE 0x6f9364 */
    s3_instruction(c, 0x006f933fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f933f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f9345u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f9345 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f934bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f934b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f934eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f934e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f9353u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f9353 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f9356u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f9356 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9359u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9359 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f935cu, 6u, 0xaf046000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0460u));  /* 006f935c MOV dword ptr [EAX],0xaf0460 */
    s3_instruction(c, 0x006f9362u, 2u, 0x2ebull, 0x0ull);
    goto L_006f9366;  /* 006f9362 JMP 0x6f9366 */
L_006f9364: ;
    s3_instruction(c, 0x006f9364u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f9364 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f9366: ;
    s3_instruction(c, 0x006f9366u, 5u, 0xbf6c50a3ull, 0x0ull);
    wr32(0xbf6c50u, (uint32_t)(c->r[0]));  /* 006f9366 MOV dword ptr [0xbf6c50],EAX */
    s3_instruction(c, 0x006f936bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f936b RET */
}
void fn_006f936c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f936cu, 2u, 0x186aull, 0x0ull);
    {   /* 006f936c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f936eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f936e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f9373u, 5u, 0xffd09cede8ull, 0x0ull);
    {   /* 006f9373 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9378u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f9378u);
    TAIL_FN(006f9378); return;
}
void fn_006f9378(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9378u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f9378 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f937au, 2u, 0xc13bull, 0x0ull);
    {   /* 006f937a CMP EAX,ECX */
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
    s3_instruction(c, 0x006f937cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f93a3; }  /* 006f937c JE 0x6f93a3 */
    s3_instruction(c, 0x006f937eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f937e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f9384u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f9384 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f938au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f938a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f938du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f938d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f9392u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f9392 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f9395u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f9395 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9398u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9398 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f939bu, 6u, 0xaf046400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0464u));  /* 006f939b MOV dword ptr [EAX],0xaf0464 */
    s3_instruction(c, 0x006f93a1u, 2u, 0x2ebull, 0x0ull);
    goto L_006f93a5;  /* 006f93a1 JMP 0x6f93a5 */
L_006f93a3: ;
    s3_instruction(c, 0x006f93a3u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f93a3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f93a5: ;
    s3_instruction(c, 0x006f93a5u, 5u, 0xbf6c4ca3ull, 0x0ull);
    wr32(0xbf6c4cu, (uint32_t)(c->r[0]));  /* 006f93a5 MOV dword ptr [0xbf6c4c],EAX */
    s3_instruction(c, 0x006f93aau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f93aa RET */
}
void fn_006f93ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f93abu, 2u, 0x186aull, 0x0ull);
    {   /* 006f93ab PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f93adu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f93ad MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f93b2u, 5u, 0xffd09caee8ull, 0x0ull);
    {   /* 006f93b2 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f93b7u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f93b7u);
    TAIL_FN(006f93b7); return;
}
void fn_006f93b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f93b7u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f93b7 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f93b9u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f93b9 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f93bbu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f93e2; }  /* 006f93bb JE 0x6f93e2 */
    s3_instruction(c, 0x006f93bdu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f93bd MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f93c3u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f93c3 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f93c9u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f93c9 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f93ccu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f93cc MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f93d1u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f93d1 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f93d4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f93d4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f93d7u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f93d7 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f93dau, 6u, 0xaf046800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0468u));  /* 006f93da MOV dword ptr [EAX],0xaf0468 */
    s3_instruction(c, 0x006f93e0u, 2u, 0x2ebull, 0x0ull);
    goto L_006f93e4;  /* 006f93e0 JMP 0x6f93e4 */
L_006f93e2: ;
    s3_instruction(c, 0x006f93e2u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f93e2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f93e4: ;
    s3_instruction(c, 0x006f93e4u, 5u, 0xbf6c48a3ull, 0x0ull);
    wr32(0xbf6c48u, (uint32_t)(c->r[0]));  /* 006f93e4 MOV dword ptr [0xbf6c48],EAX */
    s3_instruction(c, 0x006f93e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f93e9 RET */
}
void fn_006f93ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f93eau, 2u, 0x186aull, 0x0ull);
    {   /* 006f93ea PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f93ecu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f93ec MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f93f1u, 5u, 0xffd09c6fe8ull, 0x0ull);
    {   /* 006f93f1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f93f6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f93f6u);
    TAIL_FN(006f93f6); return;
}
void fn_006f93f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f93f6u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f93f6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f93f8u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f93f8 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f93fau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f9421; }  /* 006f93fa JE 0x6f9421 */
    s3_instruction(c, 0x006f93fcu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f93fc MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f9402u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f9402 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f9408u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f9408 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f940bu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f940b MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f9410u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f9410 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f9413u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f9413 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9416u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9416 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9419u, 6u, 0xaf046c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf046cu));  /* 006f9419 MOV dword ptr [EAX],0xaf046c */
    s3_instruction(c, 0x006f941fu, 2u, 0x2ebull, 0x0ull);
    goto L_006f9423;  /* 006f941f JMP 0x6f9423 */
L_006f9421: ;
    s3_instruction(c, 0x006f9421u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f9421 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f9423: ;
    s3_instruction(c, 0x006f9423u, 5u, 0xbf6c44a3ull, 0x0ull);
    wr32(0xbf6c44u, (uint32_t)(c->r[0]));  /* 006f9423 MOV dword ptr [0xbf6c44],EAX */
    s3_instruction(c, 0x006f9428u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f9428 RET */
}
void fn_006f9429(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9429u, 2u, 0x186aull, 0x0ull);
    {   /* 006f9429 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f942bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f942b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f9430u, 5u, 0xffd09c30e8ull, 0x0ull);
    {   /* 006f9430 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9435u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f9435u);
    TAIL_FN(006f9435); return;
}
void fn_006f9435(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9435u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f9435 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f9437u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f9437 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f9439u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f9460; }  /* 006f9439 JE 0x6f9460 */
    s3_instruction(c, 0x006f943bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f943b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f9441u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f9441 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f9447u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f9447 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f944au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f944a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f944fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f944f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f9452u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f9452 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9455u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9455 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9458u, 6u, 0xaf047000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0470u));  /* 006f9458 MOV dword ptr [EAX],0xaf0470 */
    s3_instruction(c, 0x006f945eu, 2u, 0x2ebull, 0x0ull);
    goto L_006f9462;  /* 006f945e JMP 0x6f9462 */
L_006f9460: ;
    s3_instruction(c, 0x006f9460u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f9460 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f9462: ;
    s3_instruction(c, 0x006f9462u, 5u, 0xbf6c40a3ull, 0x0ull);
    wr32(0xbf6c40u, (uint32_t)(c->r[0]));  /* 006f9462 MOV dword ptr [0xbf6c40],EAX */
    s3_instruction(c, 0x006f9467u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f9467 RET */
}
void fn_006f9468(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9468u, 2u, 0x186aull, 0x0ull);
    {   /* 006f9468 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f946au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f946a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f946fu, 5u, 0xffd09bf1e8ull, 0x0ull);
    {   /* 006f946f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9474u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f9474u);
    TAIL_FN(006f9474); return;
}
void fn_006f9474(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9474u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f9474 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f9476u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f9476 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f9478u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f949f; }  /* 006f9478 JE 0x6f949f */
    s3_instruction(c, 0x006f947au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f947a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f9480u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f9480 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f9486u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f9486 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f9489u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f9489 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f948eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f948e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f9491u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f9491 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9494u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9494 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9497u, 6u, 0xaf047400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0474u));  /* 006f9497 MOV dword ptr [EAX],0xaf0474 */
    s3_instruction(c, 0x006f949du, 2u, 0x2ebull, 0x0ull);
    goto L_006f94a1;  /* 006f949d JMP 0x6f94a1 */
L_006f949f: ;
    s3_instruction(c, 0x006f949fu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f949f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f94a1: ;
    s3_instruction(c, 0x006f94a1u, 5u, 0xbf6c3ca3ull, 0x0ull);
    wr32(0xbf6c3cu, (uint32_t)(c->r[0]));  /* 006f94a1 MOV dword ptr [0xbf6c3c],EAX */
    s3_instruction(c, 0x006f94a6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f94a6 RET */
}
void fn_006f94a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f94a7u, 2u, 0x186aull, 0x0ull);
    {   /* 006f94a7 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f94a9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f94a9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f94aeu, 5u, 0xffd09bb2e8ull, 0x0ull);
    {   /* 006f94ae CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f94b3u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f94b3u);
    TAIL_FN(006f94b3); return;
}
void fn_006f94b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f94b3u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f94b3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f94b5u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f94b5 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f94b7u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f94de; }  /* 006f94b7 JE 0x6f94de */
    s3_instruction(c, 0x006f94b9u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f94b9 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f94bfu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f94bf MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f94c5u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f94c5 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f94c8u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f94c8 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f94cdu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f94cd MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f94d0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f94d0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f94d3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f94d3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f94d6u, 6u, 0xaf047800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0478u));  /* 006f94d6 MOV dword ptr [EAX],0xaf0478 */
    s3_instruction(c, 0x006f94dcu, 2u, 0x2ebull, 0x0ull);
    goto L_006f94e0;  /* 006f94dc JMP 0x6f94e0 */
L_006f94de: ;
    s3_instruction(c, 0x006f94deu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f94de XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f94e0: ;
    s3_instruction(c, 0x006f94e0u, 5u, 0xbf6c38a3ull, 0x0ull);
    wr32(0xbf6c38u, (uint32_t)(c->r[0]));  /* 006f94e0 MOV dword ptr [0xbf6c38],EAX */
    s3_instruction(c, 0x006f94e5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f94e5 RET */
}
void fn_006f94e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f94e6u, 2u, 0x186aull, 0x0ull);
    {   /* 006f94e6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f94e8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f94e8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f94edu, 5u, 0xffd09b73e8ull, 0x0ull);
    {   /* 006f94ed CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f94f2u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f94f2u);
    TAIL_FN(006f94f2); return;
}
void fn_006f94f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f94f2u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f94f2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f94f4u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f94f4 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f94f6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f951d; }  /* 006f94f6 JE 0x6f951d */
    s3_instruction(c, 0x006f94f8u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f94f8 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f94feu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f94fe MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f9504u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f9504 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f9507u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f9507 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f950cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f950c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f950fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f950f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9512u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9512 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9515u, 6u, 0xaf047c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf047cu));  /* 006f9515 MOV dword ptr [EAX],0xaf047c */
    s3_instruction(c, 0x006f951bu, 2u, 0x2ebull, 0x0ull);
    goto L_006f951f;  /* 006f951b JMP 0x6f951f */
L_006f951d: ;
    s3_instruction(c, 0x006f951du, 2u, 0xc033ull, 0x0ull);
    {   /* 006f951d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f951f: ;
    s3_instruction(c, 0x006f951fu, 5u, 0xbf6c34a3ull, 0x0ull);
    wr32(0xbf6c34u, (uint32_t)(c->r[0]));  /* 006f951f MOV dword ptr [0xbf6c34],EAX */
    s3_instruction(c, 0x006f9524u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f9524 RET */
}
void fn_006f9525(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9525u, 2u, 0x186aull, 0x0ull);
    {   /* 006f9525 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f9527u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f9527 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f952cu, 5u, 0xffd09b34e8ull, 0x0ull);
    {   /* 006f952c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9531u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f9531u);
    TAIL_FN(006f9531); return;
}
void fn_006f9531(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9531u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f9531 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f9533u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f9533 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f9535u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f955c; }  /* 006f9535 JE 0x6f955c */
    s3_instruction(c, 0x006f9537u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f9537 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f953du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f953d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f9543u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f9543 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f9546u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f9546 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f954bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f954b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f954eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f954e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9551u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9551 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9554u, 6u, 0xaf048000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0480u));  /* 006f9554 MOV dword ptr [EAX],0xaf0480 */
    s3_instruction(c, 0x006f955au, 2u, 0x2ebull, 0x0ull);
    goto L_006f955e;  /* 006f955a JMP 0x6f955e */
L_006f955c: ;
    s3_instruction(c, 0x006f955cu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f955c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f955e: ;
    s3_instruction(c, 0x006f955eu, 5u, 0xbf6c30a3ull, 0x0ull);
    wr32(0xbf6c30u, (uint32_t)(c->r[0]));  /* 006f955e MOV dword ptr [0xbf6c30],EAX */
    s3_instruction(c, 0x006f9563u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f9563 RET */
}
void fn_006f9564(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9564u, 2u, 0x186aull, 0x0ull);
    {   /* 006f9564 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f9566u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f9566 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f956bu, 5u, 0xffd09af5e8ull, 0x0ull);
    {   /* 006f956b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9570u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f9570u);
    TAIL_FN(006f9570); return;
}
void fn_006f9570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9570u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f9570 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f9572u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f9572 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f9574u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f959b; }  /* 006f9574 JE 0x6f959b */
    s3_instruction(c, 0x006f9576u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f9576 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f957cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f957c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f9582u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f9582 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f9585u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f9585 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f958au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f958a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f958du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f958d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9590u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9590 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9593u, 6u, 0xaf048400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0484u));  /* 006f9593 MOV dword ptr [EAX],0xaf0484 */
    s3_instruction(c, 0x006f9599u, 2u, 0x2ebull, 0x0ull);
    goto L_006f959d;  /* 006f9599 JMP 0x6f959d */
L_006f959b: ;
    s3_instruction(c, 0x006f959bu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f959b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f959d: ;
    s3_instruction(c, 0x006f959du, 5u, 0xbf6c2ca3ull, 0x0ull);
    wr32(0xbf6c2cu, (uint32_t)(c->r[0]));  /* 006f959d MOV dword ptr [0xbf6c2c],EAX */
    s3_instruction(c, 0x006f95a2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f95a2 RET */
}
void fn_006f95a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f95a3u, 2u, 0x186aull, 0x0ull);
    {   /* 006f95a3 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f95a5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f95a5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f95aau, 5u, 0xffd09ab6e8ull, 0x0ull);
    {   /* 006f95aa CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f95afu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f95afu);
    TAIL_FN(006f95af); return;
}
void fn_006f95af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f95afu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f95af XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f95b1u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f95b1 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f95b3u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f95da; }  /* 006f95b3 JE 0x6f95da */
    s3_instruction(c, 0x006f95b5u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f95b5 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f95bbu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f95bb MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f95c1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f95c1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f95c4u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f95c4 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f95c9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f95c9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f95ccu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f95cc MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f95cfu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f95cf MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f95d2u, 6u, 0xaf048800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0488u));  /* 006f95d2 MOV dword ptr [EAX],0xaf0488 */
    s3_instruction(c, 0x006f95d8u, 2u, 0x2ebull, 0x0ull);
    goto L_006f95dc;  /* 006f95d8 JMP 0x6f95dc */
L_006f95da: ;
    s3_instruction(c, 0x006f95dau, 2u, 0xc033ull, 0x0ull);
    {   /* 006f95da XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f95dc: ;
    s3_instruction(c, 0x006f95dcu, 5u, 0xbf6c28a3ull, 0x0ull);
    wr32(0xbf6c28u, (uint32_t)(c->r[0]));  /* 006f95dc MOV dword ptr [0xbf6c28],EAX */
    s3_instruction(c, 0x006f95e1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f95e1 RET */
}
void fn_006f95e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f95e2u, 2u, 0x186aull, 0x0ull);
    {   /* 006f95e2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f95e4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f95e4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f95e9u, 5u, 0xffd09a77e8ull, 0x0ull);
    {   /* 006f95e9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f95eeu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f95eeu);
    TAIL_FN(006f95ee); return;
}
void fn_006f95ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f95eeu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f95ee XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f95f0u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f95f0 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f95f2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f9619; }  /* 006f95f2 JE 0x6f9619 */
    s3_instruction(c, 0x006f95f4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f95f4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f95fau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f95fa MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f9600u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f9600 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f9603u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f9603 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f9608u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f9608 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f960bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f960b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f960eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f960e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9611u, 6u, 0xaf048c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf048cu));  /* 006f9611 MOV dword ptr [EAX],0xaf048c */
    s3_instruction(c, 0x006f9617u, 2u, 0x2ebull, 0x0ull);
    goto L_006f961b;  /* 006f9617 JMP 0x6f961b */
L_006f9619: ;
    s3_instruction(c, 0x006f9619u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f9619 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f961b: ;
    s3_instruction(c, 0x006f961bu, 5u, 0xbf6c24a3ull, 0x0ull);
    wr32(0xbf6c24u, (uint32_t)(c->r[0]));  /* 006f961b MOV dword ptr [0xbf6c24],EAX */
    s3_instruction(c, 0x006f9620u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f9620 RET */
}
void fn_006f9621(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9621u, 2u, 0x186aull, 0x0ull);
    {   /* 006f9621 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f9623u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f9623 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f9628u, 5u, 0xffd09a38e8ull, 0x0ull);
    {   /* 006f9628 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f962du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f962du);
    TAIL_FN(006f962d); return;
}
void fn_006f962d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f962du, 2u, 0xc933ull, 0x0ull);
    {   /* 006f962d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f962fu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f962f CMP EAX,ECX */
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
    s3_instruction(c, 0x006f9631u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f9658; }  /* 006f9631 JE 0x6f9658 */
    s3_instruction(c, 0x006f9633u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f9633 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f9639u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f9639 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f963fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f963f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f9642u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f9642 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f9647u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f9647 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f964au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f964a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f964du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f964d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9650u, 6u, 0xaf049000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0490u));  /* 006f9650 MOV dword ptr [EAX],0xaf0490 */
    s3_instruction(c, 0x006f9656u, 2u, 0x2ebull, 0x0ull);
    goto L_006f965a;  /* 006f9656 JMP 0x6f965a */
L_006f9658: ;
    s3_instruction(c, 0x006f9658u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f9658 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f965a: ;
    s3_instruction(c, 0x006f965au, 5u, 0xbf6c20a3ull, 0x0ull);
    wr32(0xbf6c20u, (uint32_t)(c->r[0]));  /* 006f965a MOV dword ptr [0xbf6c20],EAX */
    s3_instruction(c, 0x006f965fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f965f RET */
}
void fn_006f9660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9660u, 2u, 0x186aull, 0x0ull);
    {   /* 006f9660 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f9662u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f9662 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f9667u, 5u, 0xffd099f9e8ull, 0x0ull);
    {   /* 006f9667 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f966cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f966cu);
    TAIL_FN(006f966c); return;
}
void fn_006f966c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f966cu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f966c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f966eu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f966e CMP EAX,ECX */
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
    s3_instruction(c, 0x006f9670u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f9697; }  /* 006f9670 JE 0x6f9697 */
    s3_instruction(c, 0x006f9672u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f9672 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f9678u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f9678 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f967eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f967e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f9681u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f9681 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f9686u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f9686 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f9689u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f9689 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f968cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f968c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f968fu, 6u, 0xaf049400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0494u));  /* 006f968f MOV dword ptr [EAX],0xaf0494 */
    s3_instruction(c, 0x006f9695u, 2u, 0x2ebull, 0x0ull);
    goto L_006f9699;  /* 006f9695 JMP 0x6f9699 */
L_006f9697: ;
    s3_instruction(c, 0x006f9697u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f9697 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f9699: ;
    s3_instruction(c, 0x006f9699u, 5u, 0xbf6c1ca3ull, 0x0ull);
    wr32(0xbf6c1cu, (uint32_t)(c->r[0]));  /* 006f9699 MOV dword ptr [0xbf6c1c],EAX */
    s3_instruction(c, 0x006f969eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f969e RET */
}
void fn_006f969f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f969fu, 2u, 0x186aull, 0x0ull);
    {   /* 006f969f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f96a1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f96a1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f96a6u, 5u, 0xffd099bae8ull, 0x0ull);
    {   /* 006f96a6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f96abu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f96abu);
    TAIL_FN(006f96ab); return;
}
void fn_006f96ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f96abu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f96ab XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f96adu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f96ad CMP EAX,ECX */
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
    s3_instruction(c, 0x006f96afu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f96d6; }  /* 006f96af JE 0x6f96d6 */
    s3_instruction(c, 0x006f96b1u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f96b1 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f96b7u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f96b7 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f96bdu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f96bd MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f96c0u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f96c0 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f96c5u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f96c5 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f96c8u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f96c8 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f96cbu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f96cb MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f96ceu, 6u, 0xaf049800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0498u));  /* 006f96ce MOV dword ptr [EAX],0xaf0498 */
    s3_instruction(c, 0x006f96d4u, 2u, 0x2ebull, 0x0ull);
    goto L_006f96d8;  /* 006f96d4 JMP 0x6f96d8 */
L_006f96d6: ;
    s3_instruction(c, 0x006f96d6u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f96d6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f96d8: ;
    s3_instruction(c, 0x006f96d8u, 5u, 0xbf6c18a3ull, 0x0ull);
    wr32(0xbf6c18u, (uint32_t)(c->r[0]));  /* 006f96d8 MOV dword ptr [0xbf6c18],EAX */
    s3_instruction(c, 0x006f96ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f96dd RET */
}
void fn_006f96de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f96deu, 2u, 0x186aull, 0x0ull);
    {   /* 006f96de PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f96e0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f96e0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f96e5u, 5u, 0xffd0997be8ull, 0x0ull);
    {   /* 006f96e5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f96eau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f96eau);
    TAIL_FN(006f96ea); return;
}
void fn_006f96ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f96eau, 2u, 0xc933ull, 0x0ull);
    {   /* 006f96ea XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f96ecu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f96ec CMP EAX,ECX */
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
    s3_instruction(c, 0x006f96eeu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f9715; }  /* 006f96ee JE 0x6f9715 */
    s3_instruction(c, 0x006f96f0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f96f0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f96f6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f96f6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f96fcu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f96fc MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f96ffu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f96ff MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f9704u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f9704 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f9707u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f9707 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f970au, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f970a MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f970du, 6u, 0xaf049c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf049cu));  /* 006f970d MOV dword ptr [EAX],0xaf049c */
    s3_instruction(c, 0x006f9713u, 2u, 0x2ebull, 0x0ull);
    goto L_006f9717;  /* 006f9713 JMP 0x6f9717 */
L_006f9715: ;
    s3_instruction(c, 0x006f9715u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f9715 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f9717: ;
    s3_instruction(c, 0x006f9717u, 5u, 0xbf6c14a3ull, 0x0ull);
    wr32(0xbf6c14u, (uint32_t)(c->r[0]));  /* 006f9717 MOV dword ptr [0xbf6c14],EAX */
    s3_instruction(c, 0x006f971cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f971c RET */
}
void fn_006f971d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f971du, 2u, 0x186aull, 0x0ull);
    {   /* 006f971d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f971fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f971f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f9724u, 5u, 0xffd0993ce8ull, 0x0ull);
    {   /* 006f9724 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9729u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f9729u);
    TAIL_FN(006f9729); return;
}
void fn_006f9729(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9729u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f9729 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f972bu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f972b CMP EAX,ECX */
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
    s3_instruction(c, 0x006f972du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f9754; }  /* 006f972d JE 0x6f9754 */
    s3_instruction(c, 0x006f972fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f972f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f9735u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f9735 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f973bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f973b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f973eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f973e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f9743u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f9743 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f9746u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f9746 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9749u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9749 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f974cu, 6u, 0xaf04a000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04a0u));  /* 006f974c MOV dword ptr [EAX],0xaf04a0 */
    s3_instruction(c, 0x006f9752u, 2u, 0x2ebull, 0x0ull);
    goto L_006f9756;  /* 006f9752 JMP 0x6f9756 */
L_006f9754: ;
    s3_instruction(c, 0x006f9754u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f9754 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f9756: ;
    s3_instruction(c, 0x006f9756u, 5u, 0xbf6c10a3ull, 0x0ull);
    wr32(0xbf6c10u, (uint32_t)(c->r[0]));  /* 006f9756 MOV dword ptr [0xbf6c10],EAX */
    s3_instruction(c, 0x006f975bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f975b RET */
}
void fn_006f975c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f975cu, 2u, 0x186aull, 0x0ull);
    {   /* 006f975c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f975eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f975e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f9763u, 5u, 0xffd098fde8ull, 0x0ull);
    {   /* 006f9763 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9768u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f9768u);
    TAIL_FN(006f9768); return;
}
void fn_006f9768(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9768u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f9768 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f976au, 2u, 0xc13bull, 0x0ull);
    {   /* 006f976a CMP EAX,ECX */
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
    s3_instruction(c, 0x006f976cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f9793; }  /* 006f976c JE 0x6f9793 */
    s3_instruction(c, 0x006f976eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f976e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f9774u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f9774 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f977au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f977a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f977du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f977d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f9782u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f9782 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f9785u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f9785 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9788u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9788 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f978bu, 6u, 0xaf04a400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04a4u));  /* 006f978b MOV dword ptr [EAX],0xaf04a4 */
    s3_instruction(c, 0x006f9791u, 2u, 0x2ebull, 0x0ull);
    goto L_006f9795;  /* 006f9791 JMP 0x6f9795 */
L_006f9793: ;
    s3_instruction(c, 0x006f9793u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f9793 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f9795: ;
    s3_instruction(c, 0x006f9795u, 5u, 0xbf6c0ca3ull, 0x0ull);
    wr32(0xbf6c0cu, (uint32_t)(c->r[0]));  /* 006f9795 MOV dword ptr [0xbf6c0c],EAX */
    s3_instruction(c, 0x006f979au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f979a RET */
}
void fn_006f979b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f979bu, 2u, 0x186aull, 0x0ull);
    {   /* 006f979b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f979du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f979d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f97a2u, 5u, 0xffd098bee8ull, 0x0ull);
    {   /* 006f97a2 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f97a7u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f97a7u);
    TAIL_FN(006f97a7); return;
}
void fn_006f97a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f97a7u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f97a7 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f97a9u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f97a9 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f97abu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f97d2; }  /* 006f97ab JE 0x6f97d2 */
    s3_instruction(c, 0x006f97adu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f97ad MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f97b3u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f97b3 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f97b9u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f97b9 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f97bcu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f97bc MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f97c1u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f97c1 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f97c4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f97c4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f97c7u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f97c7 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f97cau, 6u, 0xaf04a800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04a8u));  /* 006f97ca MOV dword ptr [EAX],0xaf04a8 */
    s3_instruction(c, 0x006f97d0u, 2u, 0x2ebull, 0x0ull);
    goto L_006f97d4;  /* 006f97d0 JMP 0x6f97d4 */
L_006f97d2: ;
    s3_instruction(c, 0x006f97d2u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f97d2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f97d4: ;
    s3_instruction(c, 0x006f97d4u, 5u, 0xbf6c08a3ull, 0x0ull);
    wr32(0xbf6c08u, (uint32_t)(c->r[0]));  /* 006f97d4 MOV dword ptr [0xbf6c08],EAX */
    s3_instruction(c, 0x006f97d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f97d9 RET */
}
void fn_006f97da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f97dau, 2u, 0x186aull, 0x0ull);
    {   /* 006f97da PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f97dcu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f97dc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f97e1u, 5u, 0xffd0987fe8ull, 0x0ull);
    {   /* 006f97e1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f97e6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f97e6u);
    TAIL_FN(006f97e6); return;
}
void fn_006f97e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f97e6u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f97e6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f97e8u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f97e8 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f97eau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f9811; }  /* 006f97ea JE 0x6f9811 */
    s3_instruction(c, 0x006f97ecu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f97ec MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f97f2u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f97f2 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f97f8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f97f8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f97fbu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f97fb MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f9800u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f9800 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f9803u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f9803 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9806u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9806 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9809u, 6u, 0xaf04ac00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04acu));  /* 006f9809 MOV dword ptr [EAX],0xaf04ac */
    s3_instruction(c, 0x006f980fu, 2u, 0x2ebull, 0x0ull);
    goto L_006f9813;  /* 006f980f JMP 0x6f9813 */
L_006f9811: ;
    s3_instruction(c, 0x006f9811u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f9811 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f9813: ;
    s3_instruction(c, 0x006f9813u, 5u, 0xbf6c04a3ull, 0x0ull);
    wr32(0xbf6c04u, (uint32_t)(c->r[0]));  /* 006f9813 MOV dword ptr [0xbf6c04],EAX */
    s3_instruction(c, 0x006f9818u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f9818 RET */
}
void fn_006f9819(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9819u, 2u, 0x186aull, 0x0ull);
    {   /* 006f9819 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f981bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f981b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f9820u, 5u, 0xffd09840e8ull, 0x0ull);
    {   /* 006f9820 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9825u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f9825u);
    TAIL_FN(006f9825); return;
}
void fn_006f9825(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9825u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f9825 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f9827u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f9827 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f9829u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f9850; }  /* 006f9829 JE 0x6f9850 */
    s3_instruction(c, 0x006f982bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f982b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f9831u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f9831 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f9837u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f9837 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f983au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f983a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f983fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f983f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f9842u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f9842 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9845u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9845 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9848u, 6u, 0xaf04b000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04b0u));  /* 006f9848 MOV dword ptr [EAX],0xaf04b0 */
    s3_instruction(c, 0x006f984eu, 2u, 0x2ebull, 0x0ull);
    goto L_006f9852;  /* 006f984e JMP 0x6f9852 */
L_006f9850: ;
    s3_instruction(c, 0x006f9850u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f9850 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f9852: ;
    s3_instruction(c, 0x006f9852u, 5u, 0xbf6c00a3ull, 0x0ull);
    wr32(0xbf6c00u, (uint32_t)(c->r[0]));  /* 006f9852 MOV dword ptr [0xbf6c00],EAX */
    s3_instruction(c, 0x006f9857u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f9857 RET */
}
void fn_006f9858(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9858u, 2u, 0x186aull, 0x0ull);
    {   /* 006f9858 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f985au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f985a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f985fu, 5u, 0xffd09801e8ull, 0x0ull);
    {   /* 006f985f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9864u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f9864u);
    TAIL_FN(006f9864); return;
}
void fn_006f9864(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9864u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f9864 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f9866u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f9866 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f9868u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f988f; }  /* 006f9868 JE 0x6f988f */
    s3_instruction(c, 0x006f986au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f986a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f9870u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f9870 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f9876u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f9876 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f9879u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f9879 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f987eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f987e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f9881u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f9881 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9884u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9884 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9887u, 6u, 0xaf04b400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04b4u));  /* 006f9887 MOV dword ptr [EAX],0xaf04b4 */
    s3_instruction(c, 0x006f988du, 2u, 0x2ebull, 0x0ull);
    goto L_006f9891;  /* 006f988d JMP 0x6f9891 */
L_006f988f: ;
    s3_instruction(c, 0x006f988fu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f988f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f9891: ;
    s3_instruction(c, 0x006f9891u, 5u, 0xbf6bfca3ull, 0x0ull);
    wr32(0xbf6bfcu, (uint32_t)(c->r[0]));  /* 006f9891 MOV dword ptr [0xbf6bfc],EAX */
    s3_instruction(c, 0x006f9896u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f9896 RET */
}
void fn_006f9897(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9897u, 2u, 0x186aull, 0x0ull);
    {   /* 006f9897 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f9899u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f9899 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f989eu, 5u, 0xffd097c2e8ull, 0x0ull);
    {   /* 006f989e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f98a3u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f98a3u);
    TAIL_FN(006f98a3); return;
}
void fn_006f98a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f98a3u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f98a3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f98a5u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f98a5 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f98a7u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f98ce; }  /* 006f98a7 JE 0x6f98ce */
    s3_instruction(c, 0x006f98a9u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f98a9 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f98afu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f98af MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f98b5u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f98b5 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f98b8u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f98b8 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f98bdu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f98bd MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f98c0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f98c0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f98c3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f98c3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f98c6u, 6u, 0xaf04b800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04b8u));  /* 006f98c6 MOV dword ptr [EAX],0xaf04b8 */
    s3_instruction(c, 0x006f98ccu, 2u, 0x2ebull, 0x0ull);
    goto L_006f98d0;  /* 006f98cc JMP 0x6f98d0 */
L_006f98ce: ;
    s3_instruction(c, 0x006f98ceu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f98ce XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f98d0: ;
    s3_instruction(c, 0x006f98d0u, 5u, 0xbf6bf8a3ull, 0x0ull);
    wr32(0xbf6bf8u, (uint32_t)(c->r[0]));  /* 006f98d0 MOV dword ptr [0xbf6bf8],EAX */
    s3_instruction(c, 0x006f98d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f98d5 RET */
}
void fn_006f98d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f98d6u, 2u, 0x186aull, 0x0ull);
    {   /* 006f98d6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f98d8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f98d8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f98ddu, 5u, 0xffd09783e8ull, 0x0ull);
    {   /* 006f98dd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f98e2u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f98e2u);
    TAIL_FN(006f98e2); return;
}
void fn_006f98e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f98e2u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f98e2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f98e4u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f98e4 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f98e6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f990d; }  /* 006f98e6 JE 0x6f990d */
    s3_instruction(c, 0x006f98e8u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f98e8 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f98eeu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f98ee MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f98f4u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f98f4 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f98f7u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f98f7 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f98fcu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f98fc MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f98ffu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f98ff MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9902u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9902 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9905u, 6u, 0xaf04bc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04bcu));  /* 006f9905 MOV dword ptr [EAX],0xaf04bc */
    s3_instruction(c, 0x006f990bu, 2u, 0x2ebull, 0x0ull);
    goto L_006f990f;  /* 006f990b JMP 0x6f990f */
L_006f990d: ;
    s3_instruction(c, 0x006f990du, 2u, 0xc033ull, 0x0ull);
    {   /* 006f990d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f990f: ;
    s3_instruction(c, 0x006f990fu, 5u, 0xbf6bf4a3ull, 0x0ull);
    wr32(0xbf6bf4u, (uint32_t)(c->r[0]));  /* 006f990f MOV dword ptr [0xbf6bf4],EAX */
    s3_instruction(c, 0x006f9914u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f9914 RET */
}
void fn_006f9915(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9915u, 2u, 0x186aull, 0x0ull);
    {   /* 006f9915 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f9917u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f9917 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f991cu, 5u, 0xffd09744e8ull, 0x0ull);
    {   /* 006f991c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9921u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f9921u);
    TAIL_FN(006f9921); return;
}
void fn_006f9921(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9921u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f9921 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f9923u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f9923 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f9925u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f994c; }  /* 006f9925 JE 0x6f994c */
    s3_instruction(c, 0x006f9927u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f9927 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f992du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f992d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f9933u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f9933 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f9936u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f9936 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f993bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f993b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f993eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f993e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9941u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9941 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9944u, 6u, 0xaf04c000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04c0u));  /* 006f9944 MOV dword ptr [EAX],0xaf04c0 */
    s3_instruction(c, 0x006f994au, 2u, 0x2ebull, 0x0ull);
    goto L_006f994e;  /* 006f994a JMP 0x6f994e */
L_006f994c: ;
    s3_instruction(c, 0x006f994cu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f994c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f994e: ;
    s3_instruction(c, 0x006f994eu, 5u, 0xbf6bf0a3ull, 0x0ull);
    wr32(0xbf6bf0u, (uint32_t)(c->r[0]));  /* 006f994e MOV dword ptr [0xbf6bf0],EAX */
    s3_instruction(c, 0x006f9953u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f9953 RET */
}
void fn_006f9954(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9954u, 2u, 0x186aull, 0x0ull);
    {   /* 006f9954 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f9956u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f9956 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f995bu, 5u, 0xffd09705e8ull, 0x0ull);
    {   /* 006f995b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9960u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f9960u);
    TAIL_FN(006f9960); return;
}
void fn_006f9960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9960u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f9960 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f9962u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f9962 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f9964u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f998b; }  /* 006f9964 JE 0x6f998b */
    s3_instruction(c, 0x006f9966u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f9966 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f996cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f996c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f9972u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f9972 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f9975u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f9975 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f997au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f997a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f997du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f997d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9980u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9980 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9983u, 6u, 0xaf04c800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04c8u));  /* 006f9983 MOV dword ptr [EAX],0xaf04c8 */
    s3_instruction(c, 0x006f9989u, 2u, 0x2ebull, 0x0ull);
    goto L_006f998d;  /* 006f9989 JMP 0x6f998d */
L_006f998b: ;
    s3_instruction(c, 0x006f998bu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f998b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f998d: ;
    s3_instruction(c, 0x006f998du, 5u, 0xbf6beca3ull, 0x0ull);
    wr32(0xbf6becu, (uint32_t)(c->r[0]));  /* 006f998d MOV dword ptr [0xbf6bec],EAX */
    s3_instruction(c, 0x006f9992u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f9992 RET */
}
void fn_006f9993(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9993u, 2u, 0x186aull, 0x0ull);
    {   /* 006f9993 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f9995u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f9995 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f999au, 5u, 0xffd096c6e8ull, 0x0ull);
    {   /* 006f999a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f999fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f999fu);
    TAIL_FN(006f999f); return;
}
void fn_006f999f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f999fu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f999f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f99a1u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f99a1 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f99a3u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f99ca; }  /* 006f99a3 JE 0x6f99ca */
    s3_instruction(c, 0x006f99a5u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f99a5 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f99abu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f99ab MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f99b1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f99b1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f99b4u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f99b4 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f99b9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f99b9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f99bcu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f99bc MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f99bfu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f99bf MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f99c2u, 6u, 0xaf04cc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04ccu));  /* 006f99c2 MOV dword ptr [EAX],0xaf04cc */
    s3_instruction(c, 0x006f99c8u, 2u, 0x2ebull, 0x0ull);
    goto L_006f99cc;  /* 006f99c8 JMP 0x6f99cc */
L_006f99ca: ;
    s3_instruction(c, 0x006f99cau, 2u, 0xc033ull, 0x0ull);
    {   /* 006f99ca XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f99cc: ;
    s3_instruction(c, 0x006f99ccu, 5u, 0xbf6be8a3ull, 0x0ull);
    wr32(0xbf6be8u, (uint32_t)(c->r[0]));  /* 006f99cc MOV dword ptr [0xbf6be8],EAX */
    s3_instruction(c, 0x006f99d1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f99d1 RET */
}
void fn_006f99d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f99d2u, 2u, 0x186aull, 0x0ull);
    {   /* 006f99d2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f99d4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f99d4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f99d9u, 5u, 0xffd09687e8ull, 0x0ull);
    {   /* 006f99d9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f99deu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f99deu);
    TAIL_FN(006f99de); return;
}
void fn_006f99de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f99deu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f99de XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f99e0u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f99e0 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f99e2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f9a09; }  /* 006f99e2 JE 0x6f9a09 */
    s3_instruction(c, 0x006f99e4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f99e4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f99eau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f99ea MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f99f0u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f99f0 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f99f3u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f99f3 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f99f8u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f99f8 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f99fbu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f99fb MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f99feu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f99fe MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9a01u, 6u, 0xaf04d000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04d0u));  /* 006f9a01 MOV dword ptr [EAX],0xaf04d0 */
    s3_instruction(c, 0x006f9a07u, 2u, 0x2ebull, 0x0ull);
    goto L_006f9a0b;  /* 006f9a07 JMP 0x6f9a0b */
L_006f9a09: ;
    s3_instruction(c, 0x006f9a09u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f9a09 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f9a0b: ;
    s3_instruction(c, 0x006f9a0bu, 5u, 0xbf6be4a3ull, 0x0ull);
    wr32(0xbf6be4u, (uint32_t)(c->r[0]));  /* 006f9a0b MOV dword ptr [0xbf6be4],EAX */
    s3_instruction(c, 0x006f9a10u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f9a10 RET */
}
void fn_006f9a11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9a11u, 2u, 0x186aull, 0x0ull);
    {   /* 006f9a11 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f9a13u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f9a13 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f9a18u, 5u, 0xffd09648e8ull, 0x0ull);
    {   /* 006f9a18 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9a1du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f9a1du);
    TAIL_FN(006f9a1d); return;
}
void fn_006f9a1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9a1du, 2u, 0xc933ull, 0x0ull);
    {   /* 006f9a1d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f9a1fu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f9a1f CMP EAX,ECX */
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
    s3_instruction(c, 0x006f9a21u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f9a48; }  /* 006f9a21 JE 0x6f9a48 */
    s3_instruction(c, 0x006f9a23u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f9a23 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f9a29u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f9a29 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f9a2fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f9a2f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f9a32u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f9a32 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f9a37u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f9a37 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f9a3au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f9a3a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9a3du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9a3d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9a40u, 6u, 0xaf04d400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04d4u));  /* 006f9a40 MOV dword ptr [EAX],0xaf04d4 */
    s3_instruction(c, 0x006f9a46u, 2u, 0x2ebull, 0x0ull);
    goto L_006f9a4a;  /* 006f9a46 JMP 0x6f9a4a */
L_006f9a48: ;
    s3_instruction(c, 0x006f9a48u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f9a48 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f9a4a: ;
    s3_instruction(c, 0x006f9a4au, 5u, 0xbf6be0a3ull, 0x0ull);
    wr32(0xbf6be0u, (uint32_t)(c->r[0]));  /* 006f9a4a MOV dword ptr [0xbf6be0],EAX */
    s3_instruction(c, 0x006f9a4fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f9a4f RET */
}
void fn_006f9a50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9a50u, 2u, 0x186aull, 0x0ull);
    {   /* 006f9a50 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f9a52u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f9a52 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f9a57u, 5u, 0xffd09609e8ull, 0x0ull);
    {   /* 006f9a57 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9a5cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f9a5cu);
    TAIL_FN(006f9a5c); return;
}
void fn_006f9a5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9a5cu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f9a5c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f9a5eu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f9a5e CMP EAX,ECX */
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
    s3_instruction(c, 0x006f9a60u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f9a87; }  /* 006f9a60 JE 0x6f9a87 */
    s3_instruction(c, 0x006f9a62u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f9a62 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f9a68u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f9a68 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f9a6eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f9a6e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f9a71u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f9a71 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f9a76u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f9a76 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f9a79u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f9a79 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9a7cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9a7c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9a7fu, 6u, 0xaf04d800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04d8u));  /* 006f9a7f MOV dword ptr [EAX],0xaf04d8 */
    s3_instruction(c, 0x006f9a85u, 2u, 0x2ebull, 0x0ull);
    goto L_006f9a89;  /* 006f9a85 JMP 0x6f9a89 */
L_006f9a87: ;
    s3_instruction(c, 0x006f9a87u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f9a87 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f9a89: ;
    s3_instruction(c, 0x006f9a89u, 5u, 0xbf6bdca3ull, 0x0ull);
    wr32(0xbf6bdcu, (uint32_t)(c->r[0]));  /* 006f9a89 MOV dword ptr [0xbf6bdc],EAX */
    s3_instruction(c, 0x006f9a8eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f9a8e RET */
}
void fn_006f9a8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9a8fu, 2u, 0x186aull, 0x0ull);
    {   /* 006f9a8f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f9a91u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f9a91 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f9a96u, 5u, 0xffd095cae8ull, 0x0ull);
    {   /* 006f9a96 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9a9bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f9a9bu);
    TAIL_FN(006f9a9b); return;
}
void fn_006f9a9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9a9bu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f9a9b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f9a9du, 2u, 0xc13bull, 0x0ull);
    {   /* 006f9a9d CMP EAX,ECX */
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
    s3_instruction(c, 0x006f9a9fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f9ac6; }  /* 006f9a9f JE 0x6f9ac6 */
    s3_instruction(c, 0x006f9aa1u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f9aa1 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f9aa7u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f9aa7 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f9aadu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f9aad MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f9ab0u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f9ab0 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f9ab5u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f9ab5 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f9ab8u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f9ab8 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9abbu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9abb MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9abeu, 6u, 0xaf04dc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04dcu));  /* 006f9abe MOV dword ptr [EAX],0xaf04dc */
    s3_instruction(c, 0x006f9ac4u, 2u, 0x2ebull, 0x0ull);
    goto L_006f9ac8;  /* 006f9ac4 JMP 0x6f9ac8 */
L_006f9ac6: ;
    s3_instruction(c, 0x006f9ac6u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f9ac6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f9ac8: ;
    s3_instruction(c, 0x006f9ac8u, 5u, 0xbf6bd8a3ull, 0x0ull);
    wr32(0xbf6bd8u, (uint32_t)(c->r[0]));  /* 006f9ac8 MOV dword ptr [0xbf6bd8],EAX */
    s3_instruction(c, 0x006f9acdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f9acd RET */
}
void fn_006f9ace(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9aceu, 2u, 0x186aull, 0x0ull);
    {   /* 006f9ace PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f9ad0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f9ad0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f9ad5u, 5u, 0xffd0958be8ull, 0x0ull);
    {   /* 006f9ad5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9adau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f9adau);
    TAIL_FN(006f9ada); return;
}
void fn_006f9ada(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9adau, 2u, 0xc933ull, 0x0ull);
    {   /* 006f9ada XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f9adcu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f9adc CMP EAX,ECX */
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
    s3_instruction(c, 0x006f9adeu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f9b05; }  /* 006f9ade JE 0x6f9b05 */
    s3_instruction(c, 0x006f9ae0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f9ae0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f9ae6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f9ae6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f9aecu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f9aec MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f9aefu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f9aef MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f9af4u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f9af4 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f9af7u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f9af7 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9afau, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9afa MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9afdu, 6u, 0xaf04e000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04e0u));  /* 006f9afd MOV dword ptr [EAX],0xaf04e0 */
    s3_instruction(c, 0x006f9b03u, 2u, 0x2ebull, 0x0ull);
    goto L_006f9b07;  /* 006f9b03 JMP 0x6f9b07 */
L_006f9b05: ;
    s3_instruction(c, 0x006f9b05u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f9b05 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f9b07: ;
    s3_instruction(c, 0x006f9b07u, 5u, 0xbf6bd4a3ull, 0x0ull);
    wr32(0xbf6bd4u, (uint32_t)(c->r[0]));  /* 006f9b07 MOV dword ptr [0xbf6bd4],EAX */
    s3_instruction(c, 0x006f9b0cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f9b0c RET */
}
void fn_006f9b0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9b0du, 2u, 0x186aull, 0x0ull);
    {   /* 006f9b0d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f9b0fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f9b0f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f9b14u, 5u, 0xffd0954ce8ull, 0x0ull);
    {   /* 006f9b14 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9b19u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f9b19u);
    TAIL_FN(006f9b19); return;
}
void fn_006f9b19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9b19u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f9b19 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f9b1bu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f9b1b CMP EAX,ECX */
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
    s3_instruction(c, 0x006f9b1du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f9b44; }  /* 006f9b1d JE 0x6f9b44 */
    s3_instruction(c, 0x006f9b1fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f9b1f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f9b25u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f9b25 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f9b2bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f9b2b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f9b2eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f9b2e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f9b33u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f9b33 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f9b36u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f9b36 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9b39u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9b39 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9b3cu, 6u, 0xaf04e400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04e4u));  /* 006f9b3c MOV dword ptr [EAX],0xaf04e4 */
    s3_instruction(c, 0x006f9b42u, 2u, 0x2ebull, 0x0ull);
    goto L_006f9b46;  /* 006f9b42 JMP 0x6f9b46 */
L_006f9b44: ;
    s3_instruction(c, 0x006f9b44u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f9b44 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f9b46: ;
    s3_instruction(c, 0x006f9b46u, 5u, 0xbf6bd0a3ull, 0x0ull);
    wr32(0xbf6bd0u, (uint32_t)(c->r[0]));  /* 006f9b46 MOV dword ptr [0xbf6bd0],EAX */
    s3_instruction(c, 0x006f9b4bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f9b4b RET */
}
void fn_006f9b4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9b4cu, 2u, 0x186aull, 0x0ull);
    {   /* 006f9b4c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f9b4eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f9b4e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f9b53u, 5u, 0xffd0950de8ull, 0x0ull);
    {   /* 006f9b53 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9b58u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f9b58u);
    TAIL_FN(006f9b58); return;
}
void fn_006f9b58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9b58u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f9b58 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f9b5au, 2u, 0xc13bull, 0x0ull);
    {   /* 006f9b5a CMP EAX,ECX */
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
    s3_instruction(c, 0x006f9b5cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f9b83; }  /* 006f9b5c JE 0x6f9b83 */
    s3_instruction(c, 0x006f9b5eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f9b5e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f9b64u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f9b64 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f9b6au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f9b6a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f9b6du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f9b6d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f9b72u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f9b72 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f9b75u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f9b75 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9b78u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9b78 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9b7bu, 6u, 0xaf04e800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04e8u));  /* 006f9b7b MOV dword ptr [EAX],0xaf04e8 */
    s3_instruction(c, 0x006f9b81u, 2u, 0x2ebull, 0x0ull);
    goto L_006f9b85;  /* 006f9b81 JMP 0x6f9b85 */
L_006f9b83: ;
    s3_instruction(c, 0x006f9b83u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f9b83 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f9b85: ;
    s3_instruction(c, 0x006f9b85u, 5u, 0xbf6bcca3ull, 0x0ull);
    wr32(0xbf6bccu, (uint32_t)(c->r[0]));  /* 006f9b85 MOV dword ptr [0xbf6bcc],EAX */
    s3_instruction(c, 0x006f9b8au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f9b8a RET */
}
void fn_006f9b8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9b8bu, 2u, 0x186aull, 0x0ull);
    {   /* 006f9b8b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f9b8du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f9b8d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f9b92u, 5u, 0xffd094cee8ull, 0x0ull);
    {   /* 006f9b92 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9b97u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f9b97u);
    TAIL_FN(006f9b97); return;
}
void fn_006f9b97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9b97u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f9b97 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f9b99u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f9b99 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f9b9bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f9bc2; }  /* 006f9b9b JE 0x6f9bc2 */
    s3_instruction(c, 0x006f9b9du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f9b9d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f9ba3u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f9ba3 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f9ba9u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f9ba9 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f9bacu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f9bac MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f9bb1u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f9bb1 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f9bb4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f9bb4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9bb7u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9bb7 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9bbau, 6u, 0xaf04ec00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04ecu));  /* 006f9bba MOV dword ptr [EAX],0xaf04ec */
    s3_instruction(c, 0x006f9bc0u, 2u, 0x2ebull, 0x0ull);
    goto L_006f9bc4;  /* 006f9bc0 JMP 0x6f9bc4 */
L_006f9bc2: ;
    s3_instruction(c, 0x006f9bc2u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f9bc2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f9bc4: ;
    s3_instruction(c, 0x006f9bc4u, 5u, 0xbf6bc8a3ull, 0x0ull);
    wr32(0xbf6bc8u, (uint32_t)(c->r[0]));  /* 006f9bc4 MOV dword ptr [0xbf6bc8],EAX */
    s3_instruction(c, 0x006f9bc9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f9bc9 RET */
}
void fn_006f9bca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9bcau, 2u, 0x186aull, 0x0ull);
    {   /* 006f9bca PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f9bccu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f9bcc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f9bd1u, 5u, 0xffd0948fe8ull, 0x0ull);
    {   /* 006f9bd1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9bd6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f9bd6u);
    TAIL_FN(006f9bd6); return;
}
void fn_006f9bd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9bd6u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f9bd6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f9bd8u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f9bd8 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f9bdau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f9c01; }  /* 006f9bda JE 0x6f9c01 */
    s3_instruction(c, 0x006f9bdcu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f9bdc MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f9be2u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f9be2 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f9be8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f9be8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f9bebu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f9beb MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f9bf0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f9bf0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f9bf3u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f9bf3 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9bf6u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9bf6 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9bf9u, 6u, 0xaf04f000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04f0u));  /* 006f9bf9 MOV dword ptr [EAX],0xaf04f0 */
    s3_instruction(c, 0x006f9bffu, 2u, 0x2ebull, 0x0ull);
    goto L_006f9c03;  /* 006f9bff JMP 0x6f9c03 */
L_006f9c01: ;
    s3_instruction(c, 0x006f9c01u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f9c01 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f9c03: ;
    s3_instruction(c, 0x006f9c03u, 5u, 0xbf6bc4a3ull, 0x0ull);
    wr32(0xbf6bc4u, (uint32_t)(c->r[0]));  /* 006f9c03 MOV dword ptr [0xbf6bc4],EAX */
    s3_instruction(c, 0x006f9c08u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f9c08 RET */
}
void fn_006f9c09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9c09u, 5u, 0x46e8ull, 0x0ull);
    {   /* 006f9c09 CALL 0x6f9c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9c0eu);
        CALL_FN(006f9c54);
    }
    s3_verify_return(c, 0x006f9c0eu);
    s3_instruction(c, 0x006f9c0eu, 5u, 0x80e8ull, 0x0ull);
    {   /* 006f9c0e CALL 0x6f9c93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9c13u);
        CALL_FN(006f9c93);
    }
    s3_verify_return(c, 0x006f9c13u);
    s3_instruction(c, 0x006f9c13u, 5u, 0xbae8ull, 0x0ull);
    {   /* 006f9c13 CALL 0x6f9cd2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9c18u);
        CALL_FN(006f9cd2);
    }
    s3_verify_return(c, 0x006f9c18u);
    s3_instruction(c, 0x006f9c18u, 5u, 0xf4e8ull, 0x0ull);
    {   /* 006f9c18 CALL 0x6f9d11 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9c1du);
        CALL_FN(006f9d11);
    }
    s3_verify_return(c, 0x006f9c1du);
    s3_instruction(c, 0x006f9c1du, 5u, 0x12ee8ull, 0x0ull);
    {   /* 006f9c1d CALL 0x6f9d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9c22u);
        CALL_FN(006f9d50);
    }
    s3_verify_return(c, 0x006f9c22u);
    s3_instruction(c, 0x006f9c22u, 5u, 0x168e8ull, 0x0ull);
    {   /* 006f9c22 CALL 0x6f9d8f */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9c27u);
        CALL_FN(006f9d8f);
    }
    s3_verify_return(c, 0x006f9c27u);
    s3_instruction(c, 0x006f9c27u, 5u, 0x1a2e8ull, 0x0ull);
    {   /* 006f9c27 CALL 0x6f9dce */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9c2cu);
        CALL_FN(006f9dce);
    }
    s3_verify_return(c, 0x006f9c2cu);
    s3_instruction(c, 0x006f9c2cu, 5u, 0x1dce8ull, 0x0ull);
    {   /* 006f9c2c CALL 0x6f9e0d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9c31u);
        CALL_FN(006f9e0d);
    }
    s3_verify_return(c, 0x006f9c31u);
    s3_instruction(c, 0x006f9c31u, 5u, 0x216e8ull, 0x0ull);
    {   /* 006f9c31 CALL 0x6f9e4c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9c36u);
        CALL_FN(006f9e4c);
    }
    s3_verify_return(c, 0x006f9c36u);
    s3_instruction(c, 0x006f9c36u, 5u, 0x250e8ull, 0x0ull);
    {   /* 006f9c36 CALL 0x6f9e8b */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9c3bu);
        CALL_FN(006f9e8b);
    }
    s3_verify_return(c, 0x006f9c3bu);
    s3_instruction(c, 0x006f9c3bu, 5u, 0x28ae8ull, 0x0ull);
    {   /* 006f9c3b CALL 0x6f9eca */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9c40u);
        CALL_FN(006f9eca);
    }
    s3_verify_return(c, 0x006f9c40u);
    s3_instruction(c, 0x006f9c40u, 5u, 0x2c4e8ull, 0x0ull);
    {   /* 006f9c40 CALL 0x6f9f09 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9c45u);
        CALL_FN(006f9f09);
    }
    s3_verify_return(c, 0x006f9c45u);
    s3_instruction(c, 0x006f9c45u, 5u, 0x2fee8ull, 0x0ull);
    {   /* 006f9c45 CALL 0x6f9f48 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9c4au);
        CALL_FN(006f9f48);
    }
    s3_verify_return(c, 0x006f9c4au);
    s3_instruction(c, 0x006f9c4au, 5u, 0x338e8ull, 0x0ull);
    {   /* 006f9c4a CALL 0x6f9f87 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9c4fu);
        CALL_FN(006f9f87);
    }
    s3_verify_return(c, 0x006f9c4fu);
    s3_instruction(c, 0x006f9c4fu, 5u, 0x372e9ull, 0x0ull);
    TAIL_FN(006f9fc6); return;  /* 006f9c4f JMP 0x6f9fc6 */
}
void fn_006f9c54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9c54u, 2u, 0x186aull, 0x0ull);
    {   /* 006f9c54 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f9c56u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f9c56 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f9c5bu, 5u, 0xffd09405e8ull, 0x0ull);
    {   /* 006f9c5b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9c60u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f9c60u);
    TAIL_FN(006f9c60); return;
}
void fn_006f9c60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9c60u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f9c60 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f9c62u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f9c62 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f9c64u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f9c8b; }  /* 006f9c64 JE 0x6f9c8b */
    s3_instruction(c, 0x006f9c66u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f9c66 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f9c6cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f9c6c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f9c72u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f9c72 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f9c75u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f9c75 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f9c7au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f9c7a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f9c7du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f9c7d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9c80u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9c80 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9c83u, 6u, 0xaf050800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0508u));  /* 006f9c83 MOV dword ptr [EAX],0xaf0508 */
    s3_instruction(c, 0x006f9c89u, 2u, 0x2ebull, 0x0ull);
    goto L_006f9c8d;  /* 006f9c89 JMP 0x6f9c8d */
L_006f9c8b: ;
    s3_instruction(c, 0x006f9c8bu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f9c8b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f9c8d: ;
    s3_instruction(c, 0x006f9c8du, 5u, 0xbf6bc0a3ull, 0x0ull);
    wr32(0xbf6bc0u, (uint32_t)(c->r[0]));  /* 006f9c8d MOV dword ptr [0xbf6bc0],EAX */
    s3_instruction(c, 0x006f9c92u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f9c92 RET */
}
void fn_006f9c93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9c93u, 2u, 0x186aull, 0x0ull);
    {   /* 006f9c93 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f9c95u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f9c95 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f9c9au, 5u, 0xffd093c6e8ull, 0x0ull);
    {   /* 006f9c9a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9c9fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f9c9fu);
    TAIL_FN(006f9c9f); return;
}
void fn_006f9c9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9c9fu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f9c9f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f9ca1u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f9ca1 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f9ca3u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f9cca; }  /* 006f9ca3 JE 0x6f9cca */
    s3_instruction(c, 0x006f9ca5u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f9ca5 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f9cabu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f9cab MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f9cb1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f9cb1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f9cb4u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f9cb4 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f9cb9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f9cb9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f9cbcu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f9cbc MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9cbfu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9cbf MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9cc2u, 6u, 0xaf050c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf050cu));  /* 006f9cc2 MOV dword ptr [EAX],0xaf050c */
    s3_instruction(c, 0x006f9cc8u, 2u, 0x2ebull, 0x0ull);
    goto L_006f9ccc;  /* 006f9cc8 JMP 0x6f9ccc */
L_006f9cca: ;
    s3_instruction(c, 0x006f9ccau, 2u, 0xc033ull, 0x0ull);
    {   /* 006f9cca XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f9ccc: ;
    s3_instruction(c, 0x006f9cccu, 5u, 0xbf6bbca3ull, 0x0ull);
    wr32(0xbf6bbcu, (uint32_t)(c->r[0]));  /* 006f9ccc MOV dword ptr [0xbf6bbc],EAX */
    s3_instruction(c, 0x006f9cd1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f9cd1 RET */
}
void fn_006f9cd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9cd2u, 2u, 0x186aull, 0x0ull);
    {   /* 006f9cd2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f9cd4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f9cd4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f9cd9u, 5u, 0xffd09387e8ull, 0x0ull);
    {   /* 006f9cd9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9cdeu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f9cdeu);
    TAIL_FN(006f9cde); return;
}
void fn_006f9cde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9cdeu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f9cde XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f9ce0u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f9ce0 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f9ce2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f9d09; }  /* 006f9ce2 JE 0x6f9d09 */
    s3_instruction(c, 0x006f9ce4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f9ce4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f9ceau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f9cea MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f9cf0u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f9cf0 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f9cf3u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f9cf3 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f9cf8u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f9cf8 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f9cfbu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f9cfb MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9cfeu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9cfe MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9d01u, 6u, 0xaf051000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0510u));  /* 006f9d01 MOV dword ptr [EAX],0xaf0510 */
    s3_instruction(c, 0x006f9d07u, 2u, 0x2ebull, 0x0ull);
    goto L_006f9d0b;  /* 006f9d07 JMP 0x6f9d0b */
L_006f9d09: ;
    s3_instruction(c, 0x006f9d09u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f9d09 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f9d0b: ;
    s3_instruction(c, 0x006f9d0bu, 5u, 0xbf6bb8a3ull, 0x0ull);
    wr32(0xbf6bb8u, (uint32_t)(c->r[0]));  /* 006f9d0b MOV dword ptr [0xbf6bb8],EAX */
    s3_instruction(c, 0x006f9d10u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f9d10 RET */
}
void fn_006f9d11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9d11u, 2u, 0x186aull, 0x0ull);
    {   /* 006f9d11 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f9d13u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f9d13 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f9d18u, 5u, 0xffd09348e8ull, 0x0ull);
    {   /* 006f9d18 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9d1du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f9d1du);
    TAIL_FN(006f9d1d); return;
}
void fn_006f9d1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9d1du, 2u, 0xc933ull, 0x0ull);
    {   /* 006f9d1d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f9d1fu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f9d1f CMP EAX,ECX */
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
    s3_instruction(c, 0x006f9d21u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f9d48; }  /* 006f9d21 JE 0x6f9d48 */
    s3_instruction(c, 0x006f9d23u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f9d23 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f9d29u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f9d29 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f9d2fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f9d2f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f9d32u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f9d32 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f9d37u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f9d37 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f9d3au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f9d3a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9d3du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9d3d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9d40u, 6u, 0xaf051400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0514u));  /* 006f9d40 MOV dword ptr [EAX],0xaf0514 */
    s3_instruction(c, 0x006f9d46u, 2u, 0x2ebull, 0x0ull);
    goto L_006f9d4a;  /* 006f9d46 JMP 0x6f9d4a */
L_006f9d48: ;
    s3_instruction(c, 0x006f9d48u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f9d48 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f9d4a: ;
    s3_instruction(c, 0x006f9d4au, 5u, 0xbf6bb4a3ull, 0x0ull);
    wr32(0xbf6bb4u, (uint32_t)(c->r[0]));  /* 006f9d4a MOV dword ptr [0xbf6bb4],EAX */
    s3_instruction(c, 0x006f9d4fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f9d4f RET */
}
void fn_006f9d50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9d50u, 2u, 0x186aull, 0x0ull);
    {   /* 006f9d50 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f9d52u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f9d52 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f9d57u, 5u, 0xffd09309e8ull, 0x0ull);
    {   /* 006f9d57 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9d5cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f9d5cu);
    TAIL_FN(006f9d5c); return;
}
void fn_006f9d5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9d5cu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f9d5c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f9d5eu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f9d5e CMP EAX,ECX */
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
    s3_instruction(c, 0x006f9d60u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f9d87; }  /* 006f9d60 JE 0x6f9d87 */
    s3_instruction(c, 0x006f9d62u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f9d62 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f9d68u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f9d68 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f9d6eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f9d6e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f9d71u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f9d71 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f9d76u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f9d76 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f9d79u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f9d79 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9d7cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9d7c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9d7fu, 6u, 0xaf051800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0518u));  /* 006f9d7f MOV dword ptr [EAX],0xaf0518 */
    s3_instruction(c, 0x006f9d85u, 2u, 0x2ebull, 0x0ull);
    goto L_006f9d89;  /* 006f9d85 JMP 0x6f9d89 */
L_006f9d87: ;
    s3_instruction(c, 0x006f9d87u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f9d87 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f9d89: ;
    s3_instruction(c, 0x006f9d89u, 5u, 0xbf6bb0a3ull, 0x0ull);
    wr32(0xbf6bb0u, (uint32_t)(c->r[0]));  /* 006f9d89 MOV dword ptr [0xbf6bb0],EAX */
    s3_instruction(c, 0x006f9d8eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f9d8e RET */
}
void fn_006f9d8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9d8fu, 2u, 0x186aull, 0x0ull);
    {   /* 006f9d8f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f9d91u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f9d91 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f9d96u, 5u, 0xffd092cae8ull, 0x0ull);
    {   /* 006f9d96 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9d9bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f9d9bu);
    TAIL_FN(006f9d9b); return;
}
void fn_006f9d9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9d9bu, 2u, 0xc933ull, 0x0ull);
    {   /* 006f9d9b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f9d9du, 2u, 0xc13bull, 0x0ull);
    {   /* 006f9d9d CMP EAX,ECX */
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
    s3_instruction(c, 0x006f9d9fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f9dc6; }  /* 006f9d9f JE 0x6f9dc6 */
    s3_instruction(c, 0x006f9da1u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f9da1 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f9da7u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f9da7 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f9dadu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f9dad MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f9db0u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f9db0 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f9db5u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f9db5 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f9db8u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f9db8 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9dbbu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9dbb MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9dbeu, 6u, 0xaf051c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf051cu));  /* 006f9dbe MOV dword ptr [EAX],0xaf051c */
    s3_instruction(c, 0x006f9dc4u, 2u, 0x2ebull, 0x0ull);
    goto L_006f9dc8;  /* 006f9dc4 JMP 0x6f9dc8 */
L_006f9dc6: ;
    s3_instruction(c, 0x006f9dc6u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f9dc6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f9dc8: ;
    s3_instruction(c, 0x006f9dc8u, 5u, 0xbf6baca3ull, 0x0ull);
    wr32(0xbf6bacu, (uint32_t)(c->r[0]));  /* 006f9dc8 MOV dword ptr [0xbf6bac],EAX */
    s3_instruction(c, 0x006f9dcdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f9dcd RET */
}
void fn_006f9dce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9dceu, 2u, 0x186aull, 0x0ull);
    {   /* 006f9dce PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f9dd0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f9dd0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f9dd5u, 5u, 0xffd0928be8ull, 0x0ull);
    {   /* 006f9dd5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9ddau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f9ddau);
    TAIL_FN(006f9dda); return;
}
void fn_006f9dda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9ddau, 2u, 0xc933ull, 0x0ull);
    {   /* 006f9dda XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f9ddcu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f9ddc CMP EAX,ECX */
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
    s3_instruction(c, 0x006f9ddeu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f9e05; }  /* 006f9dde JE 0x6f9e05 */
    s3_instruction(c, 0x006f9de0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f9de0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f9de6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f9de6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f9decu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f9dec MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f9defu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f9def MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f9df4u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f9df4 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f9df7u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f9df7 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9dfau, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9dfa MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9dfdu, 6u, 0xaf052000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0520u));  /* 006f9dfd MOV dword ptr [EAX],0xaf0520 */
    s3_instruction(c, 0x006f9e03u, 2u, 0x2ebull, 0x0ull);
    goto L_006f9e07;  /* 006f9e03 JMP 0x6f9e07 */
L_006f9e05: ;
    s3_instruction(c, 0x006f9e05u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f9e05 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f9e07: ;
    s3_instruction(c, 0x006f9e07u, 5u, 0xbf6ba8a3ull, 0x0ull);
    wr32(0xbf6ba8u, (uint32_t)(c->r[0]));  /* 006f9e07 MOV dword ptr [0xbf6ba8],EAX */
    s3_instruction(c, 0x006f9e0cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f9e0c RET */
}
void fn_006f9e0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9e0du, 2u, 0x186aull, 0x0ull);
    {   /* 006f9e0d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f9e0fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f9e0f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f9e14u, 5u, 0xffd0924ce8ull, 0x0ull);
    {   /* 006f9e14 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9e19u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f9e19u);
    TAIL_FN(006f9e19); return;
}
void fn_006f9e19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9e19u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f9e19 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f9e1bu, 2u, 0xc13bull, 0x0ull);
    {   /* 006f9e1b CMP EAX,ECX */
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
    s3_instruction(c, 0x006f9e1du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f9e44; }  /* 006f9e1d JE 0x6f9e44 */
    s3_instruction(c, 0x006f9e1fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f9e1f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f9e25u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f9e25 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f9e2bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f9e2b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f9e2eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f9e2e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f9e33u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f9e33 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f9e36u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f9e36 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9e39u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9e39 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9e3cu, 6u, 0xaf052400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0524u));  /* 006f9e3c MOV dword ptr [EAX],0xaf0524 */
    s3_instruction(c, 0x006f9e42u, 2u, 0x2ebull, 0x0ull);
    goto L_006f9e46;  /* 006f9e42 JMP 0x6f9e46 */
L_006f9e44: ;
    s3_instruction(c, 0x006f9e44u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f9e44 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f9e46: ;
    s3_instruction(c, 0x006f9e46u, 5u, 0xbf6ba4a3ull, 0x0ull);
    wr32(0xbf6ba4u, (uint32_t)(c->r[0]));  /* 006f9e46 MOV dword ptr [0xbf6ba4],EAX */
    s3_instruction(c, 0x006f9e4bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f9e4b RET */
}
void fn_006f9e4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9e4cu, 2u, 0x186aull, 0x0ull);
    {   /* 006f9e4c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f9e4eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f9e4e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f9e53u, 5u, 0xffd0920de8ull, 0x0ull);
    {   /* 006f9e53 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9e58u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f9e58u);
    TAIL_FN(006f9e58); return;
}
void fn_006f9e58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9e58u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f9e58 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f9e5au, 2u, 0xc13bull, 0x0ull);
    {   /* 006f9e5a CMP EAX,ECX */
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
    s3_instruction(c, 0x006f9e5cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f9e83; }  /* 006f9e5c JE 0x6f9e83 */
    s3_instruction(c, 0x006f9e5eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f9e5e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f9e64u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f9e64 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f9e6au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f9e6a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f9e6du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f9e6d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f9e72u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f9e72 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f9e75u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f9e75 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9e78u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9e78 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9e7bu, 6u, 0xaf052800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0528u));  /* 006f9e7b MOV dword ptr [EAX],0xaf0528 */
    s3_instruction(c, 0x006f9e81u, 2u, 0x2ebull, 0x0ull);
    goto L_006f9e85;  /* 006f9e81 JMP 0x6f9e85 */
L_006f9e83: ;
    s3_instruction(c, 0x006f9e83u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f9e83 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f9e85: ;
    s3_instruction(c, 0x006f9e85u, 5u, 0xbf6ba0a3ull, 0x0ull);
    wr32(0xbf6ba0u, (uint32_t)(c->r[0]));  /* 006f9e85 MOV dword ptr [0xbf6ba0],EAX */
    s3_instruction(c, 0x006f9e8au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f9e8a RET */
}
void fn_006f9e8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9e8bu, 2u, 0x186aull, 0x0ull);
    {   /* 006f9e8b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f9e8du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f9e8d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f9e92u, 5u, 0xffd091cee8ull, 0x0ull);
    {   /* 006f9e92 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9e97u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f9e97u);
    TAIL_FN(006f9e97); return;
}
void fn_006f9e97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9e97u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f9e97 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f9e99u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f9e99 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f9e9bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f9ec2; }  /* 006f9e9b JE 0x6f9ec2 */
    s3_instruction(c, 0x006f9e9du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f9e9d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f9ea3u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f9ea3 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f9ea9u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f9ea9 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f9eacu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f9eac MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f9eb1u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f9eb1 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f9eb4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f9eb4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9eb7u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9eb7 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9ebau, 6u, 0xaf052c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf052cu));  /* 006f9eba MOV dword ptr [EAX],0xaf052c */
    s3_instruction(c, 0x006f9ec0u, 2u, 0x2ebull, 0x0ull);
    goto L_006f9ec4;  /* 006f9ec0 JMP 0x6f9ec4 */
L_006f9ec2: ;
    s3_instruction(c, 0x006f9ec2u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f9ec2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f9ec4: ;
    s3_instruction(c, 0x006f9ec4u, 5u, 0xbf6b9ca3ull, 0x0ull);
    wr32(0xbf6b9cu, (uint32_t)(c->r[0]));  /* 006f9ec4 MOV dword ptr [0xbf6b9c],EAX */
    s3_instruction(c, 0x006f9ec9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f9ec9 RET */
}
void fn_006f9eca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9ecau, 2u, 0x186aull, 0x0ull);
    {   /* 006f9eca PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f9eccu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f9ecc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f9ed1u, 5u, 0xffd0918fe8ull, 0x0ull);
    {   /* 006f9ed1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9ed6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f9ed6u);
    TAIL_FN(006f9ed6); return;
}
void fn_006f9ed6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9ed6u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f9ed6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f9ed8u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f9ed8 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f9edau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f9f01; }  /* 006f9eda JE 0x6f9f01 */
    s3_instruction(c, 0x006f9edcu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f9edc MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f9ee2u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f9ee2 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f9ee8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f9ee8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f9eebu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f9eeb MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f9ef0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f9ef0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f9ef3u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f9ef3 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9ef6u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9ef6 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9ef9u, 6u, 0xaf053000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0530u));  /* 006f9ef9 MOV dword ptr [EAX],0xaf0530 */
    s3_instruction(c, 0x006f9effu, 2u, 0x2ebull, 0x0ull);
    goto L_006f9f03;  /* 006f9eff JMP 0x6f9f03 */
L_006f9f01: ;
    s3_instruction(c, 0x006f9f01u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f9f01 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f9f03: ;
    s3_instruction(c, 0x006f9f03u, 5u, 0xbf6b98a3ull, 0x0ull);
    wr32(0xbf6b98u, (uint32_t)(c->r[0]));  /* 006f9f03 MOV dword ptr [0xbf6b98],EAX */
    s3_instruction(c, 0x006f9f08u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f9f08 RET */
}
void fn_006f9f09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9f09u, 2u, 0x186aull, 0x0ull);
    {   /* 006f9f09 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f9f0bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f9f0b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f9f10u, 5u, 0xffd09150e8ull, 0x0ull);
    {   /* 006f9f10 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9f15u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f9f15u);
    TAIL_FN(006f9f15); return;
}
void fn_006f9f15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9f15u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f9f15 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f9f17u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f9f17 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f9f19u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f9f40; }  /* 006f9f19 JE 0x6f9f40 */
    s3_instruction(c, 0x006f9f1bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f9f1b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f9f21u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f9f21 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f9f27u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f9f27 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f9f2au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f9f2a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f9f2fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f9f2f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f9f32u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f9f32 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9f35u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9f35 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9f38u, 6u, 0xaf053400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0534u));  /* 006f9f38 MOV dword ptr [EAX],0xaf0534 */
    s3_instruction(c, 0x006f9f3eu, 2u, 0x2ebull, 0x0ull);
    goto L_006f9f42;  /* 006f9f3e JMP 0x6f9f42 */
L_006f9f40: ;
    s3_instruction(c, 0x006f9f40u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f9f40 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f9f42: ;
    s3_instruction(c, 0x006f9f42u, 5u, 0xbf6b94a3ull, 0x0ull);
    wr32(0xbf6b94u, (uint32_t)(c->r[0]));  /* 006f9f42 MOV dword ptr [0xbf6b94],EAX */
    s3_instruction(c, 0x006f9f47u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f9f47 RET */
}
void fn_006f9f48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9f48u, 2u, 0x186aull, 0x0ull);
    {   /* 006f9f48 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f9f4au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f9f4a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f9f4fu, 5u, 0xffd09111e8ull, 0x0ull);
    {   /* 006f9f4f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9f54u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f9f54u);
    TAIL_FN(006f9f54); return;
}
void fn_006f9f54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9f54u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f9f54 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f9f56u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f9f56 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f9f58u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f9f7f; }  /* 006f9f58 JE 0x6f9f7f */
    s3_instruction(c, 0x006f9f5au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f9f5a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f9f60u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f9f60 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f9f66u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f9f66 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f9f69u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f9f69 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f9f6eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f9f6e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f9f71u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f9f71 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9f74u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9f74 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9f77u, 6u, 0xaf053800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0538u));  /* 006f9f77 MOV dword ptr [EAX],0xaf0538 */
    s3_instruction(c, 0x006f9f7du, 2u, 0x2ebull, 0x0ull);
    goto L_006f9f81;  /* 006f9f7d JMP 0x6f9f81 */
L_006f9f7f: ;
    s3_instruction(c, 0x006f9f7fu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f9f7f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f9f81: ;
    s3_instruction(c, 0x006f9f81u, 5u, 0xbf6b90a3ull, 0x0ull);
    wr32(0xbf6b90u, (uint32_t)(c->r[0]));  /* 006f9f81 MOV dword ptr [0xbf6b90],EAX */
    s3_instruction(c, 0x006f9f86u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f9f86 RET */
}
void fn_006f9f87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9f87u, 2u, 0x186aull, 0x0ull);
    {   /* 006f9f87 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f9f89u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f9f89 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f9f8eu, 5u, 0xffd090d2e8ull, 0x0ull);
    {   /* 006f9f8e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9f93u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f9f93u);
    TAIL_FN(006f9f93); return;
}
void fn_006f9f93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9f93u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f9f93 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f9f95u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f9f95 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f9f97u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f9fbe; }  /* 006f9f97 JE 0x6f9fbe */
    s3_instruction(c, 0x006f9f99u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f9f99 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f9f9fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f9f9f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f9fa5u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f9fa5 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f9fa8u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f9fa8 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f9fadu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f9fad MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f9fb0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f9fb0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9fb3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9fb3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9fb6u, 6u, 0xaf053c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf053cu));  /* 006f9fb6 MOV dword ptr [EAX],0xaf053c */
    s3_instruction(c, 0x006f9fbcu, 2u, 0x2ebull, 0x0ull);
    goto L_006f9fc0;  /* 006f9fbc JMP 0x6f9fc0 */
L_006f9fbe: ;
    s3_instruction(c, 0x006f9fbeu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f9fbe XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f9fc0: ;
    s3_instruction(c, 0x006f9fc0u, 5u, 0xbf6b8ca3ull, 0x0ull);
    wr32(0xbf6b8cu, (uint32_t)(c->r[0]));  /* 006f9fc0 MOV dword ptr [0xbf6b8c],EAX */
    s3_instruction(c, 0x006f9fc5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f9fc5 RET */
}
void fn_006f9fc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9fc6u, 2u, 0x186aull, 0x0ull);
    {   /* 006f9fc6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f9fc8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f9fc8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f9fcdu, 5u, 0xffd09093e8ull, 0x0ull);
    {   /* 006f9fcd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f9fd2u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006f9fd2u);
    TAIL_FN(006f9fd2); return;
}
void fn_006f9fd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f9fd2u, 2u, 0xc933ull, 0x0ull);
    {   /* 006f9fd2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f9fd4u, 2u, 0xc13bull, 0x0ull);
    {   /* 006f9fd4 CMP EAX,ECX */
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
    s3_instruction(c, 0x006f9fd6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f9ffd; }  /* 006f9fd6 JE 0x6f9ffd */
    s3_instruction(c, 0x006f9fd8u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006f9fd8 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006f9fdeu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006f9fde MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006f9fe4u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006f9fe4 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006f9fe7u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006f9fe7 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006f9fecu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006f9fec MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006f9fefu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006f9fef MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006f9ff2u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006f9ff2 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006f9ff5u, 6u, 0xaf054000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0540u));  /* 006f9ff5 MOV dword ptr [EAX],0xaf0540 */
    s3_instruction(c, 0x006f9ffbu, 2u, 0x2ebull, 0x0ull);
    goto L_006f9fff;  /* 006f9ffb JMP 0x6f9fff */
L_006f9ffd: ;
    s3_instruction(c, 0x006f9ffdu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f9ffd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f9fff: ;
    s3_instruction(c, 0x006f9fffu, 5u, 0xbf6b88a3ull, 0x0ull);
    wr32(0xbf6b88u, (uint32_t)(c->r[0]));  /* 006f9fff MOV dword ptr [0xbf6b88],EAX */
    s3_instruction(c, 0x006fa004u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006fa004 RET */
}
void fn_006fa0e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fa0e5u, 5u, 0xe9ull, 0x0ull);
    goto L_006fa0ea;  /* 006fa0e5 JMP 0x6fa0ea */
L_006fa0ea: ;
    s3_instruction(c, 0x006fa0eau, 10u, 0xdb0000bedca005c7ull, 0xbeull);
    wr32(0xbedca0u, (uint32_t)(0xbedb00u));  /* 006fa0ea MOV dword ptr [0xbedca0],0xbedb00 */
    s3_instruction(c, 0x006fa0f4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006fa0f4 RET */
}
void fn_006fd02d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fd02du, 5u, 0x5e8ull, 0x0ull);
    {   /* 006fd02d CALL 0x6fd037 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd032u);
        CALL_FN(006fd037);
    }
    s3_verify_return(c, 0x006fd032u);
    s3_instruction(c, 0x006fd032u, 5u, 0x19e9ull, 0x0ull);
    TAIL_FN(006fd050); return;  /* 006fd032 JMP 0x6fd050 */
}
void fn_006fd037(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fd037u, 7u, 0xbedc9c2583ull, 0x0ull);
    {   /* 006fd037 AND dword ptr [0xbedc9c],0x0 */
        uint32_t ad_ = 0xbedc9cu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fd03eu, 2u, 0xff6aull, 0x0ull);
    {   /* 006fd03e PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd040u, 5u, 0xaf073868ull, 0x0ull);
    {   /* 006fd040 PUSH 0xaf0738 */
        uint32_t v_ = 0xaf0738u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd045u, 5u, 0xbedc9cb9ull, 0x0ull);
    c->r[1] = 0xbedc9cu;  /* 006fd045 MOV ECX,0xbedc9c */
    s3_instruction(c, 0x006fd04au, 5u, 0xffd175c8e8ull, 0x0ull);
    {   /* 006fd04a CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd04fu);
        CALL_FN(00414617);
    }
    s3_verify_return(c, 0x006fd04fu);
    s3_instruction(c, 0x006fd04fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006fd04f RET */
}
void fn_006fd050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fd050u, 5u, 0x6fd05c68ull, 0x0ull);
    {   /* 006fd050 PUSH 0x6fd05c */
        uint32_t v_ = 0x6fd05cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fd055u, 5u, 0x363654e8ull, 0x0ull);
    {   /* 006fd055 CALL 0xa606ae */
        c->r[4] -= 4; wr32(c->r[4], 0x6fd05au);
        CALL_FN(00a606ae);
    }
    s3_verify_return(c, 0x006fd05au);
    s3_instruction(c, 0x006fd05au, 1u, 0x59ull, 0x0ull);
    {   /* 006fd05a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006fd05bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006fd05b RET */
}
void fn_006ffda3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ffda3u, 5u, 0xaad8b8b8ull, 0x0ull);
    c->r[0] = 0xaad8b8u;  /* 006ffda3 MOV EAX,0xaad8b8 */
    s3_instruction(c, 0x006ffda8u, 5u, 0x360debe8ull, 0x0ull);
    {   /* 006ffda8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ffdadu);
        CALL_FN(00a60b98);
    }
    s3_verify_return(c, 0x006ffdadu);
    s3_instruction(c, 0x006ffdadu, 1u, 0x51ull, 0x0ull);
    {   /* 006ffdad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ffdaeu, 1u, 0x56ull, 0x0ull);
    {   /* 006ffdae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ffdafu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006ffdaf MOV ESI,ECX */
    s3_instruction(c, 0x006ffdb1u, 2u, 0xc6aull, 0x0ull);
    {   /* 006ffdb1 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ffdb3u, 2u, 0x6aull, 0x0ull);
    {   /* 006ffdb3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ffdb5u, 1u, 0x56ull, 0x0ull);
    {   /* 006ffdb5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ffdb6u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 006ffdb6 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x006ffdb9u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 006ffdb9 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x006ffdbfu, 5u, 0x36127ce8ull, 0x0ull);
    {   /* 006ffdbf CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ffdc4u);
        CALL_FN(00a61040);
    }
    s3_verify_return(c, 0x006ffdc4u);
    s3_instruction(c, 0x006ffdc4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006ffdc4 ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ffdc7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006ffdc7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006ffdcau, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006ffdca AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ffdceu, 2u, 0xc085ull, 0x0ull);
    {   /* 006ffdce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ffdd0u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 006ffdd0 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x006ffdd3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ffddb; }  /* 006ffdd3 JE 0x6ffddb */
    s3_instruction(c, 0x006ffdd5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006ffdd5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006ffdd7u, 1u, 0x50ull, 0x0ull);
    {   /* 006ffdd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ffdd8u, 3u, 0x451ffull, 0x0ull);
    {   /* 006ffdd8 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6ffddbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006ffddbu);
L_006ffddb: ;
    s3_instruction(c, 0x006ffddbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006ffddb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006ffddeu, 6u, 0xaf34e806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf34e8u));  /* 006ffdde MOV dword ptr [ESI],0xaf34e8 */
    s3_instruction(c, 0x006ffde4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006ffde4 MOV EAX,ESI */
    s3_instruction(c, 0x006ffde6u, 1u, 0x5eull, 0x0ull);
    {   /* 006ffde6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006ffde7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006ffde7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006ffdeeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006ffdee LEAVE */
    s3_instruction(c, 0x006ffdefu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006ffdef RET 0x4 */
}
