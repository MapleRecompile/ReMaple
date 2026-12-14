#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009d2cb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d2cb2u, 1u, 0x56ull, 0x0ull);
    {   /* 009d2cb2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d2cb3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d2cb3 MOV ESI,ECX */
    s3_instruction(c, 0x009d2cb5u, 5u, 0x18e8ull, 0x0ull);
    {   /* 009d2cb5 CALL 0x9d2cd2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d2cbau);
        CALL_FN(009d2cd2);
    }
    s3_verify_return(c, 0x009d2cbau);
    s3_instruction(c, 0x009d2cbau, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009d2cba TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d2cbfu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d2ccc; }  /* 009d2cbf JE 0x9d2ccc */
    s3_instruction(c, 0x009d2cc1u, 1u, 0x56ull, 0x0ull);
    {   /* 009d2cc1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d2cc2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009d2cc2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009d2cc7u, 5u, 0xffa30521e8ull, 0x0ull);
    {   /* 009d2cc7 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9d2cccu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009d2cccu);
L_009d2ccc: ;
    s3_instruction(c, 0x009d2cccu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009d2ccc MOV EAX,ESI */
    s3_instruction(c, 0x009d2cceu, 1u, 0x5eull, 0x0ull);
    {   /* 009d2cce POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d2ccfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009d2ccf RET 0x4 */
}
void fn_009d2cd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d2cd2u, 6u, 0xb3ebf401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3ebf4u));  /* 009d2cd2 MOV dword ptr [ECX],0xb3ebf4 */
    s3_instruction(c, 0x009d2cd8u, 7u, 0xbedad82583ull, 0x0ull);
    {   /* 009d2cd8 AND dword ptr [0xbedad8],0x0 */
        uint32_t ad_ = 0xbedad8u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d2cdfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009d2cdf RET */
}
void fn_009d7676(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d7676u, 1u, 0x56ull, 0x0ull);
    {   /* 009d7676 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7677u, 1u, 0x57ull, 0x0ull);
    {   /* 009d7677 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7678u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009d7678 MOV EDI,ECX */
    s3_instruction(c, 0x009d767au, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 009d767a LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x009d767du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009d767d MOV ECX,ESI */
    s3_instruction(c, 0x009d767fu, 5u, 0xffa2bae2e8ull, 0x0ull);
    {   /* 009d767f CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7684u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x009d7684u);
    s3_instruction(c, 0x009d7684u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 009d7684 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x009d7687u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 009d7687 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x009d768bu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 009d768b MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x009d768du, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 009d768d MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x009d7690u, 3u, 0x44effull, 0x0ull);
    {   /* 009d7690 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x009d7693u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d7698; }  /* 009d7693 JNE 0x9d7698 */
    s3_instruction(c, 0x009d7695u, 3u, 0x2683ull, 0x0ull);
    {   /* 009d7695 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009d7698: ;
    s3_instruction(c, 0x009d7698u, 1u, 0x5full, 0x0ull);
    {   /* 009d7698 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009d7699u, 1u, 0x5eull, 0x0ull);
    {   /* 009d7699 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d769au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009d769a RET 0x4 */
}
void fn_009d76f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d76f1u, 1u, 0x56ull, 0x0ull);
    {   /* 009d76f1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d76f2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d76f2 MOV ESI,ECX */
    s3_instruction(c, 0x009d76f4u, 5u, 0x19e8ull, 0x0ull);
    {   /* 009d76f4 CALL 0x9d7712 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d76f9u);
        CALL_FN(009d7712);
    }
    s3_verify_return(c, 0x009d76f9u);
    s3_instruction(c, 0x009d76f9u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009d76f9 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d76feu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d770c; }  /* 009d76fe JE 0x9d770c */
    s3_instruction(c, 0x009d7700u, 6u, 0xbf68c00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68c0u);  /* 009d7700 MOV ECX,dword ptr [0xbf68c0] */
    s3_instruction(c, 0x009d7706u, 1u, 0x56ull, 0x0ull);
    {   /* 009d7706 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7707u, 5u, 0xffffff6ae8ull, 0x0ull);
    {   /* 009d7707 CALL 0x9d7676 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d770cu);
        CALL_FN(009d7676);
    }
    s3_verify_return(c, 0x009d770cu);
L_009d770c: ;
    s3_instruction(c, 0x009d770cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009d770c MOV EAX,ESI */
    s3_instruction(c, 0x009d770eu, 1u, 0x5eull, 0x0ull);
    {   /* 009d770e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d770fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009d770f RET 0x4 */
}
void fn_009d7712(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d7712u, 5u, 0xae5d58b8ull, 0x0ull);
    c->r[0] = 0xae5d58u;  /* 009d7712 MOV EAX,0xae5d58 */
    s3_instruction(c, 0x009d7717u, 5u, 0x8947ce8ull, 0x0ull);
    {   /* 009d7717 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d771cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009d771cu);
    s3_instruction(c, 0x009d771cu, 1u, 0x51ull, 0x0ull);
    {   /* 009d771c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d771du, 1u, 0x56ull, 0x0ull);
    {   /* 009d771d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d771eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d771e MOV ESI,ECX */
    s3_instruction(c, 0x009d7720u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009d7720 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009d7723u, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 009d7723 LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x009d7726u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 009d7726 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009d772du, 5u, 0xffa2af2ce8ull, 0x0ull);
    {   /* 009d772d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7732u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x009d7732u);
    s3_instruction(c, 0x009d7732u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009d7732 MOV EAX,ESI */
    s3_instruction(c, 0x009d7734u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009d7734 NEG EAX */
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
    s3_instruction(c, 0x009d7736u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 009d7736 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x009d7739u, 2u, 0xc01bull, 0x0ull);
    {   /* 009d7739 SBB EAX,EAX */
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
    s3_instruction(c, 0x009d773bu, 2u, 0xc123ull, 0x0ull);
    {   /* 009d773b AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d773du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009d773d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009d7740u, 6u, 0xb3eda400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3eda4u));  /* 009d7740 MOV dword ptr [EAX],0xb3eda4 */
    s3_instruction(c, 0x009d7746u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 009d7746 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x009d774cu, 1u, 0x5eull, 0x0ull);
    {   /* 009d774c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d774du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009d774d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009d7754u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009d7754 LEAVE */
    s3_instruction(c, 0x009d7755u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009d7755 RET */
}
