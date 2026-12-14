#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0050b170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050b170u, 1u, 0x56ull, 0x0ull);
    {   /* 0050b170 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050b171u, 2u, 0x6aull, 0x0ull);
    {   /* 0050b171 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050b173u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0050b173 MOV ESI,ECX */
    s3_instruction(c, 0x0050b175u, 5u, 0x1bb0e8ull, 0x0ull);
    {   /* 0050b175 CALL 0x50cd2a */
        c->r[4] -= 4; wr32(c->r[4], 0x50b17au);
        CALL_FN(0050cd2a);
    }
    s3_verify_return(c, 0x0050b17au);
    s3_instruction(c, 0x0050b17au, 1u, 0x59ull, 0x0ull);
    {   /* 0050b17a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050b17bu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 0050b17b MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0050b17fu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0050b17f MOV EDX,ECX */
    s3_instruction(c, 0x0050b181u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0050b181 ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0050b184u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0050b184 NEG EDX */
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
    s3_instruction(c, 0x0050b186u, 2u, 0xd21bull, 0x0ull);
    {   /* 0050b186 SBB EDX,EDX */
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
    s3_instruction(c, 0x0050b188u, 2u, 0xd123ull, 0x0ull);
    {   /* 0050b188 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050b18au, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 0050b18a MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0050b18eu, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 0050b18e MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x0050b191u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0050b191 MOV EDX,ECX */
    s3_instruction(c, 0x0050b193u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0050b193 ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0050b196u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0050b196 NEG EDX */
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
    s3_instruction(c, 0x0050b198u, 2u, 0xd21bull, 0x0ull);
    {   /* 0050b198 SBB EDX,EDX */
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
    s3_instruction(c, 0x0050b19au, 2u, 0xd123ull, 0x0ull);
    {   /* 0050b19a AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050b19cu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0050b19c MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0050b19fu, 3u, 0x846ffull, 0x0ull);
    {   /* 0050b19f INC dword ptr [ESI + 0x8] */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x0050b1a2u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 0050b1a2 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0050b1a5u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0050b1a5 NEG EAX */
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
    s3_instruction(c, 0x0050b1a7u, 2u, 0xc01bull, 0x0ull);
    {   /* 0050b1a7 SBB EAX,EAX */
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
    s3_instruction(c, 0x0050b1a9u, 2u, 0xc123ull, 0x0ull);
    {   /* 0050b1a9 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050b1abu, 1u, 0x5eull, 0x0ull);
    {   /* 0050b1ab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050b1acu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0050b1ac RET 0x8 */
}
void fn_0050cd2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050cd2au, 5u, 0xa88462b8ull, 0x0ull);
    c->r[0] = 0xa88462u;  /* 0050cd2a MOV EAX,0xa88462 */
    s3_instruction(c, 0x0050cd2fu, 5u, 0x553e64e8ull, 0x0ull);
    {   /* 0050cd2f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x50cd34u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0050cd34u);
    s3_instruction(c, 0x0050cd34u, 1u, 0x51ull, 0x0ull);
    {   /* 0050cd34 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cd35u, 6u, 0xbf68600d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6860u);  /* 0050cd35 MOV ECX,dword ptr [0xbf6860] */
    s3_instruction(c, 0x0050cd3bu, 5u, 0x3fbe8ull, 0x0ull);
    {   /* 0050cd3b CALL 0x50d13b */
        c->r[4] -= 4; wr32(c->r[4], 0x50cd40u);
        CALL_FN(0050d13b);
    }
    s3_verify_return(c, 0x0050cd40u);
    s3_instruction(c, 0x0050cd40u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0050cd40 MOV ECX,EAX */
    s3_instruction(c, 0x0050cd42u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0050cd42 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0050cd45u, 2u, 0xc033ull, 0x0ull);
    {   /* 0050cd45 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050cd47u, 2u, 0xc83bull, 0x0ull);
    {   /* 0050cd47 CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050cd49u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0050cd49 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0050cd4cu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050cd53; }  /* 0050cd4c JE 0x50cd53 */
    s3_instruction(c, 0x0050cd4eu, 5u, 0x13be8ull, 0x0ull);
    {   /* 0050cd4e CALL 0x50ce8e */
        c->r[4] -= 4; wr32(c->r[4], 0x50cd53u);
        CALL_FN(0050ce8e);
    }
    s3_verify_return(c, 0x0050cd53u);
L_0050cd53: ;
    s3_instruction(c, 0x0050cd53u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0050cd53 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0050cd56u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0050cd56 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0050cd5du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0050cd5d LEAVE */
    s3_instruction(c, 0x0050cd5eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050cd5e RET */
}
void fn_0050cd96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050cd96u, 1u, 0x56ull, 0x0ull);
    {   /* 0050cd96 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cd97u, 2u, 0xc6aull, 0x0ull);
    {   /* 0050cd97 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cd99u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0050cd99 MOV ESI,ECX */
    s3_instruction(c, 0x0050cd9bu, 2u, 0x6aull, 0x0ull);
    {   /* 0050cd9b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cd9du, 1u, 0x56ull, 0x0ull);
    {   /* 0050cd9d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cd9eu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0050cd9e MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0050cda4u, 5u, 0x554297e8ull, 0x0ull);
    {   /* 0050cda4 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x50cda9u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0050cda9u);
    s3_instruction(c, 0x0050cda9u, 7u, 0xaf37a00c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf37a0u));  /* 0050cda9 MOV dword ptr [ESI + 0xc],0xaf37a0 */
    s3_instruction(c, 0x0050cdb0u, 4u, 0x146683ull, 0x0ull);
    {   /* 0050cdb0 AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050cdb4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0050cdb4 ADD ESP,0xc */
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
    s3_instruction(c, 0x0050cdb7u, 6u, 0xaf379c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf379cu));  /* 0050cdb7 MOV dword ptr [ESI],0xaf379c */
    s3_instruction(c, 0x0050cdbdu, 7u, 0xaf37980c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf3798u));  /* 0050cdbd MOV dword ptr [ESI + 0xc],0xaf3798 */
    s3_instruction(c, 0x0050cdc4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0050cdc4 MOV EAX,ESI */
    s3_instruction(c, 0x0050cdc6u, 1u, 0x5eull, 0x0ull);
    {   /* 0050cdc6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050cdc7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050cdc7 RET */
}
void fn_0050cdea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050cdeau, 1u, 0x56ull, 0x0ull);
    {   /* 0050cdea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cdebu, 2u, 0xc6aull, 0x0ull);
    {   /* 0050cdeb PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cdedu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0050cded MOV ESI,ECX */
    s3_instruction(c, 0x0050cdefu, 2u, 0x6aull, 0x0ull);
    {   /* 0050cdef PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cdf1u, 1u, 0x56ull, 0x0ull);
    {   /* 0050cdf1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cdf2u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0050cdf2 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0050cdf8u, 5u, 0x554243e8ull, 0x0ull);
    {   /* 0050cdf8 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x50cdfdu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0050cdfdu);
    s3_instruction(c, 0x0050cdfdu, 7u, 0xaf37ac0c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf37acu));  /* 0050cdfd MOV dword ptr [ESI + 0xc],0xaf37ac */
    s3_instruction(c, 0x0050ce04u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0050ce04 ADD ESP,0xc */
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
    s3_instruction(c, 0x0050ce07u, 6u, 0xaf37a806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf37a8u));  /* 0050ce07 MOV dword ptr [ESI],0xaf37a8 */
    s3_instruction(c, 0x0050ce0du, 7u, 0xaf37a40c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf37a4u));  /* 0050ce0d MOV dword ptr [ESI + 0xc],0xaf37a4 */
    s3_instruction(c, 0x0050ce14u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0050ce14 MOV EAX,ESI */
    s3_instruction(c, 0x0050ce16u, 1u, 0x5eull, 0x0ull);
    {   /* 0050ce16 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050ce17u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050ce17 RET */
}
void fn_0050ce8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050ce8eu, 1u, 0x56ull, 0x0ull);
    {   /* 0050ce8e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050ce8fu, 2u, 0xc6aull, 0x0ull);
    {   /* 0050ce8f PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050ce91u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0050ce91 MOV ESI,ECX */
    s3_instruction(c, 0x0050ce93u, 2u, 0x6aull, 0x0ull);
    {   /* 0050ce93 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050ce95u, 1u, 0x56ull, 0x0ull);
    {   /* 0050ce95 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050ce96u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0050ce96 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0050ce9cu, 5u, 0x55419fe8ull, 0x0ull);
    {   /* 0050ce9c CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x50cea1u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0050cea1u);
    s3_instruction(c, 0x0050cea1u, 7u, 0xaf37c40c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf37c4u));  /* 0050cea1 MOV dword ptr [ESI + 0xc],0xaf37c4 */
    s3_instruction(c, 0x0050cea8u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0050cea8 ADD ESP,0xc */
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
    s3_instruction(c, 0x0050ceabu, 6u, 0xaf37c006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf37c0u));  /* 0050ceab MOV dword ptr [ESI],0xaf37c0 */
    s3_instruction(c, 0x0050ceb1u, 7u, 0xaf37bc0c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf37bcu));  /* 0050ceb1 MOV dword ptr [ESI + 0xc],0xaf37bc */
    s3_instruction(c, 0x0050ceb8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0050ceb8 MOV EAX,ESI */
    s3_instruction(c, 0x0050cebau, 1u, 0x5eull, 0x0ull);
    {   /* 0050ceba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050cebbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050cebb RET */
}
void fn_0050d048(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050d048u, 5u, 0xa884c4b8ull, 0x0ull);
    c->r[0] = 0xa884c4u;  /* 0050d048 MOV EAX,0xa884c4 */
    s3_instruction(c, 0x0050d04du, 5u, 0x553b46e8ull, 0x0ull);
    {   /* 0050d04d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x50d052u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0050d052u);
    s3_instruction(c, 0x0050d052u, 1u, 0x51ull, 0x0ull);
    {   /* 0050d052 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050d053u, 1u, 0x56ull, 0x0ull);
    {   /* 0050d053 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050d054u, 1u, 0x57ull, 0x0ull);
    {   /* 0050d054 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050d055u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0050d055 MOV EDI,ECX */
    s3_instruction(c, 0x0050d057u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0050d057 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0050d05au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0050d05a MOV ECX,ESI */
    s3_instruction(c, 0x0050d05cu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0050d05c MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0050d05fu, 5u, 0xffef6102e8ull, 0x0ull);
    {   /* 0050d05f CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x50d064u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0050d064u);
    s3_instruction(c, 0x0050d064u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0050d064 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050d068u, 3u, 0x14c783ull, 0x0ull);
    {   /* 0050d068 ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050d06bu, 3u, 0x3f83ull, 0x0ull);
    {   /* 0050d06b CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x0050d06eu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0050d07d; }  /* 0050d06e JNE 0x50d07d */
    s3_instruction(c, 0x0050d070u, 2u, 0x106aull, 0x0ull);
    {   /* 0050d070 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050d072u, 2u, 0x186aull, 0x0ull);
    {   /* 0050d072 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050d074u, 5u, 0xffef611de8ull, 0x0ull);
    {   /* 0050d074 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x50d079u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x0050d079u);
    s3_instruction(c, 0x0050d079u, 1u, 0x59ull, 0x0ull);
    {   /* 0050d079 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050d07au, 1u, 0x59ull, 0x0ull);
    {   /* 0050d07a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050d07bu, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 0050d07b MOV dword ptr [EDI],EAX */
L_0050d07d: ;
    s3_instruction(c, 0x0050d07du, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0050d07d MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0050d07fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0050d07f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0050d081u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 0050d081 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x0050d083u, 3u, 0x44effull, 0x0ull);
    {   /* 0050d083 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050d086u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0050d08b; }  /* 0050d086 JNE 0x50d08b */
    s3_instruction(c, 0x0050d088u, 3u, 0x2683ull, 0x0ull);
    {   /* 0050d088 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0050d08b: ;
    s3_instruction(c, 0x0050d08bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0050d08b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0050d08eu, 1u, 0x5full, 0x0ull);
    {   /* 0050d08e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0050d08fu, 1u, 0x5eull, 0x0ull);
    {   /* 0050d08f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050d090u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0050d090 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0050d097u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0050d097 LEAVE */
    s3_instruction(c, 0x0050d098u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050d098 RET */
}
void fn_0050d099(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050d099u, 5u, 0xa884d8b8ull, 0x0ull);
    c->r[0] = 0xa884d8u;  /* 0050d099 MOV EAX,0xa884d8 */
    s3_instruction(c, 0x0050d09eu, 5u, 0x553af5e8ull, 0x0ull);
    {   /* 0050d09e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x50d0a3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0050d0a3u);
    s3_instruction(c, 0x0050d0a3u, 1u, 0x51ull, 0x0ull);
    {   /* 0050d0a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050d0a4u, 1u, 0x56ull, 0x0ull);
    {   /* 0050d0a4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050d0a5u, 1u, 0x57ull, 0x0ull);
    {   /* 0050d0a5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050d0a6u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0050d0a6 MOV EDI,ECX */
    s3_instruction(c, 0x0050d0a8u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0050d0a8 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0050d0abu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0050d0ab MOV ECX,ESI */
    s3_instruction(c, 0x0050d0adu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0050d0ad MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0050d0b0u, 5u, 0xffef60b1e8ull, 0x0ull);
    {   /* 0050d0b0 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x50d0b5u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0050d0b5u);
    s3_instruction(c, 0x0050d0b5u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0050d0b5 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050d0b9u, 3u, 0x14c783ull, 0x0ull);
    {   /* 0050d0b9 ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050d0bcu, 3u, 0x3f83ull, 0x0ull);
    {   /* 0050d0bc CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x0050d0bfu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0050d0ce; }  /* 0050d0bf JNE 0x50d0ce */
    s3_instruction(c, 0x0050d0c1u, 2u, 0x106aull, 0x0ull);
    {   /* 0050d0c1 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050d0c3u, 2u, 0x186aull, 0x0ull);
    {   /* 0050d0c3 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050d0c5u, 5u, 0xffef60cce8ull, 0x0ull);
    {   /* 0050d0c5 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x50d0cau);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x0050d0cau);
    s3_instruction(c, 0x0050d0cau, 1u, 0x59ull, 0x0ull);
    {   /* 0050d0ca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050d0cbu, 1u, 0x59ull, 0x0ull);
    {   /* 0050d0cb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050d0ccu, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 0050d0cc MOV dword ptr [EDI],EAX */
L_0050d0ce: ;
    s3_instruction(c, 0x0050d0ceu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0050d0ce MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0050d0d0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0050d0d0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0050d0d2u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 0050d0d2 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x0050d0d4u, 3u, 0x44effull, 0x0ull);
    {   /* 0050d0d4 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050d0d7u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0050d0dc; }  /* 0050d0d7 JNE 0x50d0dc */
    s3_instruction(c, 0x0050d0d9u, 3u, 0x2683ull, 0x0ull);
    {   /* 0050d0d9 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0050d0dc: ;
    s3_instruction(c, 0x0050d0dcu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0050d0dc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0050d0dfu, 1u, 0x5full, 0x0ull);
    {   /* 0050d0df POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0050d0e0u, 1u, 0x5eull, 0x0ull);
    {   /* 0050d0e0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050d0e1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0050d0e1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0050d0e8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0050d0e8 LEAVE */
    s3_instruction(c, 0x0050d0e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050d0e9 RET */
}
void fn_0050d13b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050d13bu, 5u, 0xa88500b8ull, 0x0ull);
    c->r[0] = 0xa88500u;  /* 0050d13b MOV EAX,0xa88500 */
    s3_instruction(c, 0x0050d140u, 5u, 0x553a53e8ull, 0x0ull);
    {   /* 0050d140 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x50d145u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0050d145u);
    s3_instruction(c, 0x0050d145u, 1u, 0x51ull, 0x0ull);
    {   /* 0050d145 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050d146u, 1u, 0x56ull, 0x0ull);
    {   /* 0050d146 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050d147u, 1u, 0x57ull, 0x0ull);
    {   /* 0050d147 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050d148u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0050d148 MOV EDI,ECX */
    s3_instruction(c, 0x0050d14au, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0050d14a LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0050d14du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0050d14d MOV ECX,ESI */
    s3_instruction(c, 0x0050d14fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0050d14f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0050d152u, 5u, 0xffef600fe8ull, 0x0ull);
    {   /* 0050d152 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x50d157u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0050d157u);
    s3_instruction(c, 0x0050d157u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0050d157 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050d15bu, 3u, 0x14c783ull, 0x0ull);
    {   /* 0050d15b ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050d15eu, 3u, 0x3f83ull, 0x0ull);
    {   /* 0050d15e CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x0050d161u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0050d170; }  /* 0050d161 JNE 0x50d170 */
    s3_instruction(c, 0x0050d163u, 2u, 0x106aull, 0x0ull);
    {   /* 0050d163 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050d165u, 2u, 0x146aull, 0x0ull);
    {   /* 0050d165 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050d167u, 5u, 0xffef602ae8ull, 0x0ull);
    {   /* 0050d167 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x50d16cu);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x0050d16cu);
    s3_instruction(c, 0x0050d16cu, 1u, 0x59ull, 0x0ull);
    {   /* 0050d16c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050d16du, 1u, 0x59ull, 0x0ull);
    {   /* 0050d16d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050d16eu, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 0050d16e MOV dword ptr [EDI],EAX */
L_0050d170: ;
    s3_instruction(c, 0x0050d170u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0050d170 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0050d172u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0050d172 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0050d174u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 0050d174 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x0050d176u, 3u, 0x44effull, 0x0ull);
    {   /* 0050d176 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050d179u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0050d17e; }  /* 0050d179 JNE 0x50d17e */
    s3_instruction(c, 0x0050d17bu, 3u, 0x2683ull, 0x0ull);
    {   /* 0050d17b AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0050d17e: ;
    s3_instruction(c, 0x0050d17eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0050d17e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0050d181u, 1u, 0x5full, 0x0ull);
    {   /* 0050d181 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0050d182u, 1u, 0x5eull, 0x0ull);
    {   /* 0050d182 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050d183u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0050d183 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0050d18au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0050d18a LEAVE */
    s3_instruction(c, 0x0050d18bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050d18b RET */
}
