#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a54ba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a54ba0u, 1u, 0x56ull, 0x0ull);
    {   /* 00a54ba0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54ba1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a54ba1 MOV ESI,ECX */
    s3_instruction(c, 0x00a54ba3u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00a54ba3 CALL 0xa54bc0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa54ba8u);
        recomp_call(c, 0xa54bc0u);
    }
    s3_verify_return(c, 0x00a54ba8u);
    s3_instruction(c, 0x00a54ba8u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a54ba8 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54badu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a54bb8; }  /* 00a54bad JE 0xa54bb8 */
    s3_instruction(c, 0x00a54bafu, 1u, 0x56ull, 0x0ull);
    {   /* 00a54baf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54bb0u, 5u, 0xff9ada5de8ull, 0x0ull);
    {   /* 00a54bb0 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa54bb5u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a54bb5u);
    s3_instruction(c, 0x00a54bb5u, 3u, 0x4c483ull, 0x0ull);
    {   /* 00a54bb5 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
L_00a54bb8: ;
    s3_instruction(c, 0x00a54bb8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a54bb8 MOV EAX,ESI */
    s3_instruction(c, 0x00a54bbau, 1u, 0x5eull, 0x0ull);
    {   /* 00a54bba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a54bbbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a54bbb RET 0x4 */
}
void fn_00a5fb75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5fb75u, 5u, 0xaef5a8b8ull, 0x0ull);
    c->r[0] = 0xaef5a8u;  /* 00a5fb75 MOV EAX,0xaef5a8 */
    s3_instruction(c, 0x00a5fb7au, 5u, 0x1019e8ull, 0x0ull);
    {   /* 00a5fb7a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5fb7fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a5fb7fu);
    s3_instruction(c, 0x00a5fb7fu, 1u, 0x51ull, 0x0ull);
    {   /* 00a5fb7f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fb80u, 1u, 0x56ull, 0x0ull);
    {   /* 00a5fb80 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fb81u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a5fb81 MOV ESI,ECX */
    s3_instruction(c, 0x00a5fb83u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a5fb83 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a5fb86u, 6u, 0xb4120806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb41208u));  /* 00a5fb86 MOV dword ptr [ESI],0xb41208 */
    s3_instruction(c, 0x00a5fb8cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a5fb8c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5fb90u, 2u, 0x16aull, 0x0ull);
    {   /* 00a5fb90 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fb92u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00a5fb92 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a5fb95u, 5u, 0xffc66a1de8ull, 0x0ull);
    {   /* 00a5fb95 CALL 0x6c65b7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5fb9au);
        CALL_FN(006c65b7);
    }
    s3_verify_return(c, 0x00a5fb9au);
    s3_instruction(c, 0x00a5fb9au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a5fb9a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5fb9eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a5fb9e MOV ECX,ESI */
    s3_instruction(c, 0x00a5fba0u, 5u, 0x4acce8ull, 0x0ull);
    {   /* 00a5fba0 CALL 0xa64671 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5fba5u);
        CALL_FN(00a64671);
    }
    s3_verify_return(c, 0x00a5fba5u);
    s3_instruction(c, 0x00a5fba5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a5fba5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a5fba8u, 1u, 0x5eull, 0x0ull);
    {   /* 00a5fba8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a5fba9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a5fba9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a5fbb0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a5fbb0 LEAVE */
    s3_instruction(c, 0x00a5fbb1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5fbb1 RET */
}
void fn_00a5fbb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5fbb2u, 1u, 0x56ull, 0x0ull);
    {   /* 00a5fbb2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fbb3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a5fbb3 MOV ESI,ECX */
    s3_instruction(c, 0x00a5fbb5u, 5u, 0xffffffbbe8ull, 0x0ull);
    {   /* 00a5fbb5 CALL 0xa5fb75 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5fbbau);
        CALL_FN(00a5fb75);
    }
    s3_verify_return(c, 0x00a5fbbau);
    s3_instruction(c, 0x00a5fbbau, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a5fbba TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5fbbfu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5fbc8; }  /* 00a5fbbf JE 0xa5fbc8 */
    s3_instruction(c, 0x00a5fbc1u, 1u, 0x56ull, 0x0ull);
    {   /* 00a5fbc1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fbc2u, 5u, 0xff9a2a4be8ull, 0x0ull);
    {   /* 00a5fbc2 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5fbc7u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a5fbc7u);
    s3_instruction(c, 0x00a5fbc7u, 1u, 0x59ull, 0x0ull);
    {   /* 00a5fbc7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a5fbc8: ;
    s3_instruction(c, 0x00a5fbc8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a5fbc8 MOV EAX,ESI */
    s3_instruction(c, 0x00a5fbcau, 1u, 0x5eull, 0x0ull);
    {   /* 00a5fbca POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a5fbcbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a5fbcb RET 0x4 */
}
