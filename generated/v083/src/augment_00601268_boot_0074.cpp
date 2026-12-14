#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007403d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007403d0u, 5u, 0xab23dcb8ull, 0x0ull);
    c->r[0] = 0xab23dcu;  /* 007403d0 MOV EAX,0xab23dc */
    s3_instruction(c, 0x007403d5u, 5u, 0x3207bee8ull, 0x0ull);
    {   /* 007403d5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7403dau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007403dau);
    s3_instruction(c, 0x007403dau, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007403da SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x007403ddu, 1u, 0x56ull, 0x0ull);
    {   /* 007403dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007403deu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007403de MOV ESI,ECX */
    s3_instruction(c, 0x007403e0u, 5u, 0x8868ull, 0x0ull);
    {   /* 007403e0 PUSH 0x88 */
        uint32_t v_ = 0x88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007403e5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007403e5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007403e8u, 5u, 0xfffac5e1e8ull, 0x0ull);
    {   /* 007403e8 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x7403edu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x007403edu);
    s3_instruction(c, 0x007403edu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007403ed AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007403f1u, 2u, 0x6aull, 0x0ull);
    {   /* 007403f1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007403f3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007403f3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007403f6u, 5u, 0xffcc614ee8ull, 0x0ull);
    {   /* 007403f6 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7403fbu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007403fbu);
    s3_instruction(c, 0x007403fbu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 007403fb MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00740401u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00740401 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00740404u, 1u, 0x50ull, 0x0ull);
    {   /* 00740404 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740405u, 5u, 0xffd55f71e8ull, 0x0ull);
    {   /* 00740405 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x74040au);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0074040au);
    s3_instruction(c, 0x0074040au, 6u, 0xc8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc8u));  /* 0074040a MOV EAX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x00740410u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00740410 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00740413u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00740413 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00740415u, 2u, 0x6aull, 0x0ull);
    {   /* 00740415 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740417u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00740417 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x74041au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074041au);
    s3_instruction(c, 0x0074041au, 6u, 0xe8b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xe8u));  /* 0074041a MOV ESI,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x00740420u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00740420 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00740423u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00740423 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00740426u, 2u, 0x6aull, 0x0ull);
    {   /* 00740426 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740428u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00740428 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x74042bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074042bu);
    s3_instruction(c, 0x0074042bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074042b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074042fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0074042f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00740432u, 5u, 0xffce88bae8ull, 0x0ull);
    {   /* 00740432 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x740437u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00740437u);
    s3_instruction(c, 0x00740437u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00740437 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0074043au, 1u, 0x5eull, 0x0ull);
    {   /* 0074043a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074043bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0074043b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00740442u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00740442 LEAVE */
    s3_instruction(c, 0x00740443u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00740443 RET */
}
void fn_00740444(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00740444u, 5u, 0xab23f0b8ull, 0x0ull);
    c->r[0] = 0xab23f0u;  /* 00740444 MOV EAX,0xab23f0 */
    s3_instruction(c, 0x00740449u, 5u, 0x32074ae8ull, 0x0ull);
    {   /* 00740449 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x74044eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0074044eu);
    s3_instruction(c, 0x0074044eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0074044e SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00740451u, 1u, 0x56ull, 0x0ull);
    {   /* 00740451 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740452u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00740452 MOV ESI,ECX */
    s3_instruction(c, 0x00740454u, 5u, 0x8868ull, 0x0ull);
    {   /* 00740454 PUSH 0x88 */
        uint32_t v_ = 0x88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740459u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00740459 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0074045cu, 5u, 0xfffac56de8ull, 0x0ull);
    {   /* 0074045c CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x740461u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00740461u);
    s3_instruction(c, 0x00740461u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00740461 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740465u, 2u, 0x36aull, 0x0ull);
    {   /* 00740465 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740467u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00740467 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0074046au, 5u, 0xffcc60dae8ull, 0x0ull);
    {   /* 0074046a CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x74046fu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0074046fu);
    s3_instruction(c, 0x0074046fu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0074046f MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00740475u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00740475 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00740478u, 1u, 0x50ull, 0x0ull);
    {   /* 00740478 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740479u, 5u, 0xffd55efde8ull, 0x0ull);
    {   /* 00740479 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x74047eu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0074047eu);
    s3_instruction(c, 0x0074047eu, 6u, 0xc8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc8u));  /* 0074047e MOV EAX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x00740484u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00740484 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00740487u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00740487 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00740489u, 2u, 0x6aull, 0x0ull);
    {   /* 00740489 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074048bu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0074048b CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x74048eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074048eu);
    s3_instruction(c, 0x0074048eu, 6u, 0xe8b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xe8u));  /* 0074048e MOV ESI,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x00740494u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00740494 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00740497u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00740497 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0074049au, 2u, 0x6aull, 0x0ull);
    {   /* 0074049a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074049cu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0074049c CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x74049fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074049fu);
    s3_instruction(c, 0x0074049fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074049f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007404a3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007404a3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007404a6u, 5u, 0xffce8846e8ull, 0x0ull);
    {   /* 007404a6 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7404abu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x007404abu);
    s3_instruction(c, 0x007404abu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007404ab MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007404aeu, 1u, 0x5eull, 0x0ull);
    {   /* 007404ae POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007404afu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007404af MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007404b6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007404b6 LEAVE */
    s3_instruction(c, 0x007404b7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007404b7 RET */
}
void fn_007404b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007404b8u, 5u, 0xab2404b8ull, 0x0ull);
    c->r[0] = 0xab2404u;  /* 007404b8 MOV EAX,0xab2404 */
    s3_instruction(c, 0x007404bdu, 5u, 0x3206d6e8ull, 0x0ull);
    {   /* 007404bd CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7404c2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007404c2u);
    s3_instruction(c, 0x007404c2u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007404c2 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x007404c5u, 1u, 0x56ull, 0x0ull);
    {   /* 007404c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007404c6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007404c6 MOV ESI,ECX */
    s3_instruction(c, 0x007404c8u, 5u, 0x8868ull, 0x0ull);
    {   /* 007404c8 PUSH 0x88 */
        uint32_t v_ = 0x88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007404cdu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007404cd LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007404d0u, 5u, 0xfffac4f9e8ull, 0x0ull);
    {   /* 007404d0 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x7404d5u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x007404d5u);
    s3_instruction(c, 0x007404d5u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007404d5 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007404d9u, 2u, 0x56aull, 0x0ull);
    {   /* 007404d9 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007404dbu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007404db LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007404deu, 5u, 0xffcc6066e8ull, 0x0ull);
    {   /* 007404de CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7404e3u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007404e3u);
    s3_instruction(c, 0x007404e3u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 007404e3 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x007404e9u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007404e9 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007404ecu, 1u, 0x50ull, 0x0ull);
    {   /* 007404ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007404edu, 5u, 0xffd55e89e8ull, 0x0ull);
    {   /* 007404ed CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x7404f2u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x007404f2u);
    s3_instruction(c, 0x007404f2u, 6u, 0xc8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc8u));  /* 007404f2 MOV EAX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x007404f8u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 007404f8 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007404fbu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007404fb MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007404fdu, 2u, 0x6aull, 0x0ull);
    {   /* 007404fd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007404ffu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 007404ff CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x740502u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00740502u);
    s3_instruction(c, 0x00740502u, 6u, 0xe8b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xe8u));  /* 00740502 MOV ESI,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x00740508u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00740508 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0074050bu, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 0074050b LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0074050eu, 2u, 0x6aull, 0x0ull);
    {   /* 0074050e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740510u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00740510 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x740513u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00740513u);
    s3_instruction(c, 0x00740513u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00740513 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740517u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00740517 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0074051au, 5u, 0xffce87d2e8ull, 0x0ull);
    {   /* 0074051a CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x74051fu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0074051fu);
    s3_instruction(c, 0x0074051fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074051f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00740522u, 1u, 0x5eull, 0x0ull);
    {   /* 00740522 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00740523u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00740523 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0074052au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0074052a LEAVE */
    s3_instruction(c, 0x0074052bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074052b RET */
}
void fn_0074052c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074052cu, 5u, 0xab2418b8ull, 0x0ull);
    c->r[0] = 0xab2418u;  /* 0074052c MOV EAX,0xab2418 */
    s3_instruction(c, 0x00740531u, 5u, 0x320662e8ull, 0x0ull);
    {   /* 00740531 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x740536u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00740536u);
    s3_instruction(c, 0x00740536u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00740536 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00740539u, 1u, 0x56ull, 0x0ull);
    {   /* 00740539 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074053au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074053a MOV ESI,ECX */
    s3_instruction(c, 0x0074053cu, 5u, 0x8868ull, 0x0ull);
    {   /* 0074053c PUSH 0x88 */
        uint32_t v_ = 0x88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740541u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00740541 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00740544u, 5u, 0xfffac485e8ull, 0x0ull);
    {   /* 00740544 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x740549u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00740549u);
    s3_instruction(c, 0x00740549u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00740549 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074054du, 2u, 0x46aull, 0x0ull);
    {   /* 0074054d PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074054fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0074054f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00740552u, 5u, 0xffcc5ff2e8ull, 0x0ull);
    {   /* 00740552 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x740557u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00740557u);
    s3_instruction(c, 0x00740557u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00740557 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0074055du, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0074055d LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00740560u, 1u, 0x50ull, 0x0ull);
    {   /* 00740560 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740561u, 5u, 0xffd55e15e8ull, 0x0ull);
    {   /* 00740561 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x740566u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00740566u);
    s3_instruction(c, 0x00740566u, 6u, 0xc8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc8u));  /* 00740566 MOV EAX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x0074056cu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0074056c LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0074056fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0074056f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00740571u, 2u, 0x6aull, 0x0ull);
    {   /* 00740571 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740573u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00740573 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x740576u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00740576u);
    s3_instruction(c, 0x00740576u, 6u, 0xe8b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xe8u));  /* 00740576 MOV ESI,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x0074057cu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0074057c MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0074057fu, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 0074057f LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00740582u, 2u, 0x6aull, 0x0ull);
    {   /* 00740582 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740584u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00740584 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x740587u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00740587u);
    s3_instruction(c, 0x00740587u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00740587 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074058bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0074058b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0074058eu, 5u, 0xffce875ee8ull, 0x0ull);
    {   /* 0074058e CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x740593u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00740593u);
    s3_instruction(c, 0x00740593u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00740593 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00740596u, 1u, 0x5eull, 0x0ull);
    {   /* 00740596 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00740597u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00740597 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0074059eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0074059e LEAVE */
    s3_instruction(c, 0x0074059fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074059f RET */
}
void fn_007405a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007405a0u, 5u, 0xab242cb8ull, 0x0ull);
    c->r[0] = 0xab242cu;  /* 007405a0 MOV EAX,0xab242c */
    s3_instruction(c, 0x007405a5u, 5u, 0x3205eee8ull, 0x0ull);
    {   /* 007405a5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7405aau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007405aau);
    s3_instruction(c, 0x007405aau, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007405aa SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x007405adu, 1u, 0x56ull, 0x0ull);
    {   /* 007405ad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007405aeu, 1u, 0x57ull, 0x0ull);
    {   /* 007405ae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007405afu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007405af MOV ESI,ECX */
    s3_instruction(c, 0x007405b1u, 5u, 0x8868ull, 0x0ull);
    {   /* 007405b1 PUSH 0x88 */
        uint32_t v_ = 0x88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007405b6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007405b6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007405b9u, 5u, 0xfffac410e8ull, 0x0ull);
    {   /* 007405b9 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x7405beu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x007405beu);
    s3_instruction(c, 0x007405beu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007405be AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007405c2u, 2u, 0x16aull, 0x0ull);
    {   /* 007405c2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007405c4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007405c4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007405c7u, 5u, 0xffcc5f7de8ull, 0x0ull);
    {   /* 007405c7 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7405ccu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007405ccu);
    s3_instruction(c, 0x007405ccu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 007405cc MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007405cfu, 1u, 0x57ull, 0x0ull);
    {   /* 007405cf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007405d0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007405d0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007405d3u, 5u, 0xffcc5f71e8ull, 0x0ull);
    {   /* 007405d3 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7405d8u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007405d8u);
    s3_instruction(c, 0x007405d8u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 007405d8 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x007405deu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007405de LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007405e1u, 1u, 0x50ull, 0x0ull);
    {   /* 007405e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007405e2u, 5u, 0xffd55d94e8ull, 0x0ull);
    {   /* 007405e2 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x7405e7u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x007405e7u);
    s3_instruction(c, 0x007405e7u, 7u, 0xa0a683ull, 0x0ull);
    {   /* 007405e7 AND dword ptr [ESI + 0xa0],0x0 */
        uint32_t ad_ = (c->r[6] + 0xa0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007405eeu, 6u, 0x8cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[7]));  /* 007405ee MOV dword ptr [ESI + 0x8c],EDI */
    s3_instruction(c, 0x007405f4u, 2u, 0x36aull, 0x0ull);
    {   /* 007405f4 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007405f6u, 6u, 0xd0c681ull, 0x0ull);
    {   /* 007405f6 ADD ESI,0xd0 */
        uint32_t a_ = c->r[6], b_ = 0xd0u;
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
    s3_instruction(c, 0x007405fcu, 1u, 0x5full, 0x0ull);
    {   /* 007405fc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_007405fd: ;
    s3_instruction(c, 0x007405fdu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007405fd MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007405ffu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 007405ff LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00740602u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00740602 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00740604u, 2u, 0x6aull, 0x0ull);
    {   /* 00740604 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740606u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00740606 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x740609u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00740609u);
    s3_instruction(c, 0x00740609u, 3u, 0x8c683ull, 0x0ull);
    {   /* 00740609 ADD ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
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
    s3_instruction(c, 0x0074060cu, 1u, 0x4full, 0x0ull);
    {   /* 0074060c DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074060du, 2u, 0xee75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_007405fd; }  /* 0074060d JNE 0x7405fd */
    s3_instruction(c, 0x0074060fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074060f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740613u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00740613 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00740616u, 5u, 0xffce86d6e8ull, 0x0ull);
    {   /* 00740616 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x74061bu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0074061bu);
    s3_instruction(c, 0x0074061bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074061b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0074061eu, 1u, 0x5full, 0x0ull);
    {   /* 0074061e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0074061fu, 1u, 0x5eull, 0x0ull);
    {   /* 0074061f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00740620u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00740620 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00740627u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00740627 LEAVE */
    s3_instruction(c, 0x00740628u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00740628 RET 0x4 */
}
void fn_0074c674(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074c674u, 1u, 0x56ull, 0x0ull);
    {   /* 0074c674 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c675u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074c675 MOV ESI,ECX */
    s3_instruction(c, 0x0074c677u, 5u, 0x18e8ull, 0x0ull);
    {   /* 0074c677 CALL 0x74c694 */
        c->r[4] -= 4; wr32(c->r[4], 0x74c67cu);
        CALL_FN(0074c694);
    }
    s3_verify_return(c, 0x0074c67cu);
    s3_instruction(c, 0x0074c67cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0074c67c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074c681u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074c68e; }  /* 0074c681 JE 0x74c68e */
    s3_instruction(c, 0x0074c683u, 1u, 0x56ull, 0x0ull);
    {   /* 0074c683 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c684u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0074c684 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0074c689u, 5u, 0xffcb6b5fe8ull, 0x0ull);
    {   /* 0074c689 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x74c68eu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0074c68eu);
L_0074c68e: ;
    s3_instruction(c, 0x0074c68eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0074c68e MOV EAX,ESI */
    s3_instruction(c, 0x0074c690u, 1u, 0x5eull, 0x0ull);
    {   /* 0074c690 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074c691u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074c691 RET 0x4 */
}
void fn_0074c694(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074c694u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 0074c694 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x0074c69au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074c69a RET */
}
void fn_0074c713(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074c713u, 1u, 0x56ull, 0x0ull);
    {   /* 0074c713 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c714u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074c714 MOV ESI,ECX */
    s3_instruction(c, 0x0074c716u, 5u, 0x18e8ull, 0x0ull);
    {   /* 0074c716 CALL 0x74c733 */
        c->r[4] -= 4; wr32(c->r[4], 0x74c71bu);
        CALL_FN(0074c733);
    }
    s3_verify_return(c, 0x0074c71bu);
    s3_instruction(c, 0x0074c71bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0074c71b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074c720u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074c72d; }  /* 0074c720 JE 0x74c72d */
    s3_instruction(c, 0x0074c722u, 1u, 0x56ull, 0x0ull);
    {   /* 0074c722 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c723u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0074c723 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0074c728u, 5u, 0xffcb6ac0e8ull, 0x0ull);
    {   /* 0074c728 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x74c72du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0074c72du);
L_0074c72d: ;
    s3_instruction(c, 0x0074c72du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0074c72d MOV EAX,ESI */
    s3_instruction(c, 0x0074c72fu, 1u, 0x5eull, 0x0ull);
    {   /* 0074c72f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074c730u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074c730 RET 0x4 */
}
void fn_0074c733(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074c733u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 0074c733 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x0074c739u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074c739 RET */
}
void fn_0074c73a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074c73au, 1u, 0x55ull, 0x0ull);
    {   /* 0074c73a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c73bu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0074c73b MOV EBP,ESP */
    s3_instruction(c, 0x0074c73du, 1u, 0x51ull, 0x0ull);
    {   /* 0074c73d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c73eu, 1u, 0x51ull, 0x0ull);
    {   /* 0074c73e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c73fu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0074c73f MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0074c745u, 1u, 0x53ull, 0x0ull);
    {   /* 0074c745 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c746u, 1u, 0x56ull, 0x0ull);
    {   /* 0074c746 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c747u, 6u, 0xbebf98358bull, 0x0ull);
    c->r[6] = rd32(0xbebf98u);  /* 0074c747 MOV ESI,dword ptr [0xbebf98] */
    s3_instruction(c, 0x0074c74du, 1u, 0x57ull, 0x0ull);
    {   /* 0074c74d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c74eu, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0074c74e LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0074c751u, 1u, 0x50ull, 0x0ull);
    {   /* 0074c751 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c752u, 5u, 0xffcd95b4e8ull, 0x0ull);
    {   /* 0074c752 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x74c757u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0074c757u);
    s3_instruction(c, 0x0074c757u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 0074c757 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0074c75au, 2u, 0xdb33ull, 0x0ull);
    {   /* 0074c75a XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074c75cu, 3u, 0xfc5d39ull, 0x0ull);
    {   /* 0074c75c CMP dword ptr [EBP + -0x4],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x0074c75fu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074c76a; }  /* 0074c75f JE 0x74c76a */
    s3_instruction(c, 0x0074c761u, 1u, 0x53ull, 0x0ull);
    {   /* 0074c761 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c762u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 0074c762 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0074c765u, 5u, 0xffcdc4dae8ull, 0x0ull);
    {   /* 0074c765 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x74c76au);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0074c76au);
L_0074c76a: ;
    s3_instruction(c, 0x0074c76au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0074c76a MOV ECX,ESI */
    s3_instruction(c, 0x0074c76cu, 5u, 0x1f6c31e8ull, 0x0ull);
    {   /* 0074c76c CALL 0x9433a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x74c771u);
        recomp_call(c, 0x9433a2u);
    }
    s3_verify_return(c, 0x0074c771u);
    s3_instruction(c, 0x0074c771u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 0074c771 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0074c777u, 1u, 0x53ull, 0x0ull);
    {   /* 0074c777 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c778u, 1u, 0x50ull, 0x0ull);
    {   /* 0074c778 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c779u, 1u, 0x57ull, 0x0ull);
    {   /* 0074c779 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c77au, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0074c77a MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0074c77du, 5u, 0x14f74e8ull, 0x0ull);
    {   /* 0074c77d CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x74c782u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x0074c782u);
    s3_instruction(c, 0x0074c782u, 2u, 0xc085ull, 0x0ull);
    {   /* 0074c782 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074c784u, 2u, 0xc7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0074c792; }  /* 0074c784 JLE 0x74c792 */
    s3_instruction(c, 0x0074c786u, 1u, 0x53ull, 0x0ull);
    {   /* 0074c786 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c787u, 1u, 0x53ull, 0x0ull);
    {   /* 0074c787 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c788u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 0074c788 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c78bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0074c78b MOV ECX,ESI */
    s3_instruction(c, 0x0074c78du, 5u, 0x21a7e8e8ull, 0x0ull);
    {   /* 0074c78d CALL 0x966f7a */
        c->r[4] -= 4; wr32(c->r[4], 0x74c792u);
        recomp_call(c, 0x966f7au);
    }
    s3_verify_return(c, 0x0074c792u);
L_0074c792: ;
    s3_instruction(c, 0x0074c792u, 2u, 0x16aull, 0x0ull);
    {   /* 0074c792 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c794u, 1u, 0x58ull, 0x0ull);
    {   /* 0074c794 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0074c795u, 1u, 0x5full, 0x0ull);
    {   /* 0074c795 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0074c796u, 1u, 0x5eull, 0x0ull);
    {   /* 0074c796 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074c797u, 1u, 0x5bull, 0x0ull);
    {   /* 0074c797 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0074c798u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0074c798 LEAVE */
    s3_instruction(c, 0x0074c799u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074c799 RET 0x4 */
}
void fn_0074c79c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074c79cu, 1u, 0x56ull, 0x0ull);
    {   /* 0074c79c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c79du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074c79d MOV ESI,ECX */
    s3_instruction(c, 0x0074c79fu, 5u, 0x18e8ull, 0x0ull);
    {   /* 0074c79f CALL 0x74c7bc */
        c->r[4] -= 4; wr32(c->r[4], 0x74c7a4u);
        CALL_FN(0074c7bc);
    }
    s3_verify_return(c, 0x0074c7a4u);
    s3_instruction(c, 0x0074c7a4u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0074c7a4 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074c7a9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074c7b6; }  /* 0074c7a9 JE 0x74c7b6 */
    s3_instruction(c, 0x0074c7abu, 1u, 0x56ull, 0x0ull);
    {   /* 0074c7ab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c7acu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0074c7ac MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0074c7b1u, 5u, 0xffcb6a37e8ull, 0x0ull);
    {   /* 0074c7b1 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x74c7b6u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0074c7b6u);
L_0074c7b6: ;
    s3_instruction(c, 0x0074c7b6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0074c7b6 MOV EAX,ESI */
    s3_instruction(c, 0x0074c7b8u, 1u, 0x5eull, 0x0ull);
    {   /* 0074c7b8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074c7b9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074c7b9 RET 0x4 */
}
void fn_0074c7bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074c7bcu, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 0074c7bc MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x0074c7c2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074c7c2 RET */
}
static void body_0074c7c3(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x74c8a9u: goto L_0074c8a9;
    default: break;
    }
    s3_instruction(c, 0x0074c7c3u, 5u, 0xab2ddab8ull, 0x0ull);
    c->r[0] = 0xab2ddau;  /* 0074c7c3 MOV EAX,0xab2dda */
    s3_instruction(c, 0x0074c7c8u, 5u, 0x3143cbe8ull, 0x0ull);
    {   /* 0074c7c8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x74c7cdu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0074c7cdu);
    s3_instruction(c, 0x0074c7cdu, 3u, 0xcec83ull, 0x0ull);
    {   /* 0074c7cd SUB ESP,0xc */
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
    s3_instruction(c, 0x0074c7d0u, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 0074c7d0 MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x0074c7d5u, 1u, 0x53ull, 0x0ull);
    {   /* 0074c7d5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c7d6u, 1u, 0x56ull, 0x0ull);
    {   /* 0074c7d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c7d7u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0074c7d7 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0074c7dau, 1u, 0x57ull, 0x0ull);
    {   /* 0074c7da PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c7dbu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0074c7db LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0074c7deu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074c7de MOV ESI,ECX */
    s3_instruction(c, 0x0074c7e0u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0074c7e0 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0074c7e6u, 1u, 0x50ull, 0x0ull);
    {   /* 0074c7e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c7e7u, 5u, 0xffcd951fe8ull, 0x0ull);
    {   /* 0074c7e7 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x74c7ecu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0074c7ecu);
    s3_instruction(c, 0x0074c7ecu, 3u, 0x4588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 0074c7ec MOV EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0074c7efu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0074c7ef MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0074c7f1u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0074c7f1 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074c7f5u, 6u, 0xbe78dc3d8bull, 0x0ull);
    c->r[7] = rd32(0xbe78dcu);  /* 0074c7f5 MOV EDI,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0074c7fbu, 2u, 0x6aull, 0x0ull);
    {   /* 0074c7fb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c7fdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0074c7fd MOV ECX,ESI */
    s3_instruction(c, 0x0074c7ffu, 3u, 0x1050ffull, 0x0ull);
    {   /* 0074c7ff CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x74c802u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074c802u);
    s3_instruction(c, 0x0074c802u, 1u, 0x50ull, 0x0ull);
    {   /* 0074c802 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c803u, 1u, 0x53ull, 0x0ull);
    {   /* 0074c803 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c804u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0074c804 MOV ECX,EDI */
    s3_instruction(c, 0x0074c806u, 5u, 0x14eebe8ull, 0x0ull);
    {   /* 0074c806 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x74c80bu);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x0074c80bu);
    s3_instruction(c, 0x0074c80bu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0074c80b MOV EBX,EAX */
    s3_instruction(c, 0x0074c80du, 2u, 0xdbf7ull, 0x0ull);
    {   /* 0074c80d NEG EBX */
        uint32_t b_ = c->r[3], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074c80fu, 2u, 0xdb1aull, 0x0ull);
    {   /* 0074c80f SBB BL,BL */
        uint32_t a_ = (uint8_t)c->r[3], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074c811u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074c811 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074c815u, 2u, 0xff33ull, 0x0ull);
    {   /* 0074c815 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074c817u, 2u, 0xc3feull, 0x0ull);
    {   /* 0074c817 INC BL */
        uint32_t a_ = (uint8_t)c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074c819u, 3u, 0xec7d39ull, 0x0ull);
    {   /* 0074c819 CMP dword ptr [EBP + -0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0074c81cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074c82a; }  /* 0074c81c JE 0x74c82a */
    s3_instruction(c, 0x0074c81eu, 1u, 0x57ull, 0x0ull);
    {   /* 0074c81e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c81fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0074c81f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0074c822u, 5u, 0xffcdc41de8ull, 0x0ull);
    {   /* 0074c822 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x74c827u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0074c827u);
    s3_instruction(c, 0x0074c827u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0074c827 MOV dword ptr [EBP + -0x14],EDI */
L_0074c82a: ;
    s3_instruction(c, 0x0074c82au, 2u, 0xdb84ull, 0x0ull);
    {   /* 0074c82a TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074c82cu, 2u, 0x7b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0074c8a9; }  /* 0074c82c JNE 0x74c8a9 */
    s3_instruction(c, 0x0074c82eu, 3u, 0x87d39ull, 0x0ull);
    {   /* 0074c82e CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0074c831u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074c847; }  /* 0074c831 JE 0x74c847 */
    s3_instruction(c, 0x0074c833u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0074c833 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0074c835u, 1u, 0x57ull, 0x0ull);
    {   /* 0074c835 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c836u, 1u, 0x57ull, 0x0ull);
    {   /* 0074c836 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c837u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0074c837 MOV ECX,ESI */
    s3_instruction(c, 0x0074c839u, 3u, 0x1050ffull, 0x0ull);
    {   /* 0074c839 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x74c83cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074c83cu);
    s3_instruction(c, 0x0074c83cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0074c83c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0074c83fu, 1u, 0x50ull, 0x0ull);
    {   /* 0074c83f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c840u, 5u, 0x21a735e8ull, 0x0ull);
    {   /* 0074c840 CALL 0x966f7a */
        c->r[4] -= 4; wr32(c->r[4], 0x74c845u);
        recomp_call(c, 0x966f7au);
    }
    s3_verify_return(c, 0x0074c845u);
    s3_instruction(c, 0x0074c845u, 2u, 0x64ebull, 0x0ull);
    goto L_0074c8ab;  /* 0074c845 JMP 0x74c8ab */
L_0074c847: ;
    s3_instruction(c, 0x0074c847u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0074c847 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0074c84au, 6u, 0x88888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x88u);  /* 0074c84a LEA ECX,dword ptr [EAX + 0x88] */
    s3_instruction(c, 0x0074c850u, 5u, 0xffd05315e8ull, 0x0ull);
    {   /* 0074c850 CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x74c855u);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x0074c855u);
    s3_instruction(c, 0x0074c855u, 3u, 0x7af883ull, 0x0ull);
    {   /* 0074c855 CMP EAX,0x7a */
        uint32_t a_ = c->r[0], b_ = 0x7au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074c858u, 2u, 0x4f7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0074c8a9; }  /* 0074c858 JL 0x74c8a9 */
    s3_instruction(c, 0x0074c85au, 3u, 0x7cf883ull, 0x0ull);
    {   /* 0074c85a CMP EAX,0x7c */
        uint32_t a_ = c->r[0], b_ = 0x7cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074c85du, 2u, 0x4a7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0074c8a9; }  /* 0074c85d JG 0x74c8a9 */
    s3_instruction(c, 0x0074c85fu, 2u, 0x1c6aull, 0x0ull);
    {   /* 0074c85f PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c861u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0074c861 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0074c866u, 5u, 0xffcb67fae8ull, 0x0ull);
    {   /* 0074c866 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x74c86bu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0074c86bu);
    TAIL_FN2(0074c86b); return;
L_0074c8a9: ;
    s3_instruction(c, 0x0074c8a9u, 2u, 0xc033ull, 0x0ull);
    {   /* 0074c8a9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074c8ab: ;
    s3_instruction(c, 0x0074c8abu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074c8ab MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0074c8aeu, 1u, 0x5full, 0x0ull);
    {   /* 0074c8ae POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0074c8afu, 1u, 0x5eull, 0x0ull);
    {   /* 0074c8af POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074c8b0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0074c8b0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0074c8b7u, 1u, 0x5bull, 0x0ull);
    {   /* 0074c8b7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0074c8b8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0074c8b8 LEAVE */
    s3_instruction(c, 0x0074c8b9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074c8b9 RET 0x4 */
}
void fn_0074c7c3(X86 *RECOMP_CTX c) { body_0074c7c3(c, 0u); }
void fn_0074c8a9(X86 *RECOMP_CTX c) { body_0074c7c3(c, 0x74c8a9u); }
void fn_0074c86b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074c86bu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0074c86b MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0074c86eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0074c86e CMP EAX,EDI */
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
    s3_instruction(c, 0x0074c870u, 2u, 0x16aull, 0x0ull);
    {   /* 0074c870 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c872u, 1u, 0x5bull, 0x0ull);
    {   /* 0074c872 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0074c873u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0074c873 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0074c876u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074c884; }  /* 0074c876 JE 0x74c884 */
    s3_instruction(c, 0x0074c878u, 3u, 0xc76ffull, 0x0ull);
    {   /* 0074c878 PUSH dword ptr [ESI + 0xc] */
        uint32_t v_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c87bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074c87b MOV ECX,EAX */
    s3_instruction(c, 0x0074c87du, 5u, 0x3ae8ull, 0x0ull);
    {   /* 0074c87d CALL 0x74c8bc */
        c->r[4] -= 4; wr32(c->r[4], 0x74c882u);
        CALL_FN(0074c8bc);
    }
    s3_verify_return(c, 0x0074c882u);
    s3_instruction(c, 0x0074c882u, 2u, 0x2ebull, 0x0ull);
    goto L_0074c886;  /* 0074c882 JMP 0x74c886 */
L_0074c884: ;
    s3_instruction(c, 0x0074c884u, 2u, 0xc033ull, 0x0ull);
    {   /* 0074c884 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074c886: ;
    s3_instruction(c, 0x0074c886u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074c886 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074c88au, 1u, 0x57ull, 0x0ull);
    {   /* 0074c88a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c88bu, 1u, 0x51ull, 0x0ull);
    {   /* 0074c88b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c88cu, 1u, 0x51ull, 0x0ull);
    {   /* 0074c88c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c88du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0074c88d MOV ECX,ESP */
    s3_instruction(c, 0x0074c88fu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0074c88f MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0074c892u, 1u, 0x53ull, 0x0ull);
    {   /* 0074c892 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c893u, 1u, 0x50ull, 0x0ull);
    {   /* 0074c893 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c894u, 5u, 0x16c6e8ull, 0x0ull);
    {   /* 0074c894 CALL 0x74df5f */
        c->r[4] -= 4; wr32(c->r[4], 0x74c899u);
        recomp_call(c, 0x74df5fu);
    }
    s3_verify_return(c, 0x0074c899u);
    s3_instruction(c, 0x0074c899u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074c899 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074c89du, 5u, 0x16a1e8ull, 0x0ull);
    {   /* 0074c89d CALL 0x74df43 */
        c->r[4] -= 4; wr32(c->r[4], 0x74c8a2u);
        recomp_call(c, 0x74df43u);
    }
    s3_verify_return(c, 0x0074c8a2u);
    s3_instruction(c, 0x0074c8a2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074c8a2 MOV ECX,EAX */
    s3_instruction(c, 0x0074c8a4u, 5u, 0x14c8e8ull, 0x0ull);
    {   /* 0074c8a4 CALL 0x74dd71 */
        c->r[4] -= 4; wr32(c->r[4], 0x74c8a9u);
        recomp_call(c, 0x74dd71u);
    }
    s3_verify_return(c, 0x0074c8a9u);
    TAIL_FN(0074c8a9); return;
}
void fn_0074c8bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074c8bcu, 5u, 0xab2decb8ull, 0x0ull);
    c->r[0] = 0xab2decu;  /* 0074c8bc MOV EAX,0xab2dec */
    s3_instruction(c, 0x0074c8c1u, 5u, 0x3142d2e8ull, 0x0ull);
    {   /* 0074c8c1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x74c8c6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0074c8c6u);
    s3_instruction(c, 0x0074c8c6u, 1u, 0x51ull, 0x0ull);
    {   /* 0074c8c6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c8c7u, 1u, 0x56ull, 0x0ull);
    {   /* 0074c8c7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c8c8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074c8c8 MOV ESI,ECX */
    s3_instruction(c, 0x0074c8cau, 2u, 0xc6aull, 0x0ull);
    {   /* 0074c8ca PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c8ccu, 2u, 0x6aull, 0x0ull);
    {   /* 0074c8cc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c8ceu, 1u, 0x56ull, 0x0ull);
    {   /* 0074c8ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c8cfu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0074c8cf MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0074c8d2u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0074c8d2 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0074c8d8u, 5u, 0x314763e8ull, 0x0ull);
    {   /* 0074c8d8 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x74c8ddu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0074c8ddu);
    s3_instruction(c, 0x0074c8ddu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0074c8dd ADD ESP,0xc */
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
    s3_instruction(c, 0x0074c8e0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0074c8e0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0074c8e3u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0074c8e3 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074c8e7u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 0074c8e7 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x0074c8eau, 7u, 0x11046c7ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(0x1u));  /* 0074c8ea MOV dword ptr [ESI + 0x10],0x1 */
    s3_instruction(c, 0x0074c8f1u, 7u, 0x1a41446c7ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(0x1a4u));  /* 0074c8f1 MOV dword ptr [ESI + 0x14],0x1a4 */
    s3_instruction(c, 0x0074c8f8u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0074c8f8 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x74c8feu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074c8feu);
    s3_instruction(c, 0x0074c8feu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074c8fe MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0074c901u, 3u, 0x184689ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 0074c901 MOV dword ptr [ESI + 0x18],EAX */
    s3_instruction(c, 0x0074c904u, 6u, 0xafe01006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe010u));  /* 0074c904 MOV dword ptr [ESI],0xafe010 */
    s3_instruction(c, 0x0074c90au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0074c90a MOV EAX,ESI */
    s3_instruction(c, 0x0074c90cu, 1u, 0x5eull, 0x0ull);
    {   /* 0074c90c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074c90du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0074c90d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0074c914u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0074c914 LEAVE */
    s3_instruction(c, 0x0074c915u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074c915 RET 0x4 */
}
void fn_0074c944(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074c944u, 1u, 0x56ull, 0x0ull);
    {   /* 0074c944 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c945u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074c945 MOV ESI,ECX */
    s3_instruction(c, 0x0074c947u, 5u, 0x18e8ull, 0x0ull);
    {   /* 0074c947 CALL 0x74c964 */
        c->r[4] -= 4; wr32(c->r[4], 0x74c94cu);
        CALL_FN(0074c964);
    }
    s3_verify_return(c, 0x0074c94cu);
    s3_instruction(c, 0x0074c94cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0074c94c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074c951u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074c95e; }  /* 0074c951 JE 0x74c95e */
    s3_instruction(c, 0x0074c953u, 1u, 0x56ull, 0x0ull);
    {   /* 0074c953 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c954u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0074c954 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0074c959u, 5u, 0xffcb688fe8ull, 0x0ull);
    {   /* 0074c959 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x74c95eu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0074c95eu);
L_0074c95e: ;
    s3_instruction(c, 0x0074c95eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0074c95e MOV EAX,ESI */
    s3_instruction(c, 0x0074c960u, 1u, 0x5eull, 0x0ull);
    {   /* 0074c960 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074c961u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074c961 RET 0x4 */
}
void fn_0074c964(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074c964u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 0074c964 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x0074c96au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074c96a RET */
}
static void body_0074c96b(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x74caa3u: goto L_0074caa3;
    default: break;
    }
    s3_instruction(c, 0x0074c96bu, 5u, 0xab2e24b8ull, 0x0ull);
    c->r[0] = 0xab2e24u;  /* 0074c96b MOV EAX,0xab2e24 */
    s3_instruction(c, 0x0074c970u, 5u, 0x314223e8ull, 0x0ull);
    {   /* 0074c970 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x74c975u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0074c975u);
    s3_instruction(c, 0x0074c975u, 3u, 0xcec83ull, 0x0ull);
    {   /* 0074c975 SUB ESP,0xc */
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
    s3_instruction(c, 0x0074c978u, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 0074c978 MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x0074c97du, 1u, 0x53ull, 0x0ull);
    {   /* 0074c97d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c97eu, 1u, 0x56ull, 0x0ull);
    {   /* 0074c97e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c97fu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0074c97f MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0074c982u, 1u, 0x57ull, 0x0ull);
    {   /* 0074c982 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c983u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0074c983 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0074c986u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074c986 MOV ESI,ECX */
    s3_instruction(c, 0x0074c988u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0074c988 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0074c98eu, 1u, 0x50ull, 0x0ull);
    {   /* 0074c98e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c98fu, 5u, 0xffcd9377e8ull, 0x0ull);
    {   /* 0074c98f CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x74c994u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0074c994u);
    s3_instruction(c, 0x0074c994u, 3u, 0x4588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 0074c994 MOV EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0074c997u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0074c997 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0074c999u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0074c999 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074c99du, 6u, 0xbe78dc3d8bull, 0x0ull);
    c->r[7] = rd32(0xbe78dcu);  /* 0074c99d MOV EDI,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0074c9a3u, 2u, 0x6aull, 0x0ull);
    {   /* 0074c9a3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c9a5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0074c9a5 MOV ECX,ESI */
    s3_instruction(c, 0x0074c9a7u, 3u, 0x1050ffull, 0x0ull);
    {   /* 0074c9a7 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x74c9aau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074c9aau);
    s3_instruction(c, 0x0074c9aau, 1u, 0x50ull, 0x0ull);
    {   /* 0074c9aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c9abu, 1u, 0x53ull, 0x0ull);
    {   /* 0074c9ab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c9acu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0074c9ac MOV ECX,EDI */
    s3_instruction(c, 0x0074c9aeu, 5u, 0x14d43e8ull, 0x0ull);
    {   /* 0074c9ae CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x74c9b3u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x0074c9b3u);
    s3_instruction(c, 0x0074c9b3u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0074c9b3 MOV EBX,EAX */
    s3_instruction(c, 0x0074c9b5u, 2u, 0xdbf7ull, 0x0ull);
    {   /* 0074c9b5 NEG EBX */
        uint32_t b_ = c->r[3], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074c9b7u, 2u, 0xdb1aull, 0x0ull);
    {   /* 0074c9b7 SBB BL,BL */
        uint32_t a_ = (uint8_t)c->r[3], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074c9b9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074c9b9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074c9bdu, 2u, 0xff33ull, 0x0ull);
    {   /* 0074c9bd XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074c9bfu, 2u, 0xc3feull, 0x0ull);
    {   /* 0074c9bf INC BL */
        uint32_t a_ = (uint8_t)c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074c9c1u, 3u, 0xec7d39ull, 0x0ull);
    {   /* 0074c9c1 CMP dword ptr [EBP + -0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0074c9c4u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074c9d2; }  /* 0074c9c4 JE 0x74c9d2 */
    s3_instruction(c, 0x0074c9c6u, 1u, 0x57ull, 0x0ull);
    {   /* 0074c9c6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c9c7u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0074c9c7 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0074c9cau, 5u, 0xffcdc275e8ull, 0x0ull);
    {   /* 0074c9ca CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x74c9cfu);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0074c9cfu);
    s3_instruction(c, 0x0074c9cfu, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0074c9cf MOV dword ptr [EBP + -0x14],EDI */
L_0074c9d2: ;
    s3_instruction(c, 0x0074c9d2u, 2u, 0xdb84ull, 0x0ull);
    {   /* 0074c9d2 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074c9d4u, 6u, 0xc9850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0074caa3; }  /* 0074c9d4 JNE 0x74caa3 */
    s3_instruction(c, 0x0074c9dau, 3u, 0x87d39ull, 0x0ull);
    {   /* 0074c9da CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0074c9ddu, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074c9f6; }  /* 0074c9dd JE 0x74c9f6 */
    s3_instruction(c, 0x0074c9dfu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0074c9df MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0074c9e1u, 1u, 0x57ull, 0x0ull);
    {   /* 0074c9e1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c9e2u, 1u, 0x57ull, 0x0ull);
    {   /* 0074c9e2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c9e3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0074c9e3 MOV ECX,ESI */
    s3_instruction(c, 0x0074c9e5u, 3u, 0x1050ffull, 0x0ull);
    {   /* 0074c9e5 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x74c9e8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074c9e8u);
    s3_instruction(c, 0x0074c9e8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0074c9e8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0074c9ebu, 1u, 0x50ull, 0x0ull);
    {   /* 0074c9eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074c9ecu, 5u, 0x21a589e8ull, 0x0ull);
    {   /* 0074c9ec CALL 0x966f7a */
        c->r[4] -= 4; wr32(c->r[4], 0x74c9f1u);
        recomp_call(c, 0x966f7au);
    }
    s3_verify_return(c, 0x0074c9f1u);
    s3_instruction(c, 0x0074c9f1u, 5u, 0xafe9ull, 0x0ull);
    goto L_0074caa5;  /* 0074c9f1 JMP 0x74caa5 */
L_0074c9f6: ;
    s3_instruction(c, 0x0074c9f6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0074c9f6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0074c9f9u, 6u, 0x88888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x88u);  /* 0074c9f9 LEA ECX,dword ptr [EAX + 0x88] */
    s3_instruction(c, 0x0074c9ffu, 5u, 0xffd05166e8ull, 0x0ull);
    {   /* 0074c9ff CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x74ca04u);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x0074ca04u);
    s3_instruction(c, 0x0074ca04u, 3u, 0x7de883ull, 0x0ull);
    {   /* 0074ca04 SUB EAX,0x7d */
        uint32_t a_ = c->r[0], b_ = 0x7du;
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
    s3_instruction(c, 0x0074ca07u, 2u, 0x4674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074ca4f; }  /* 0074ca07 JE 0x74ca4f */
    s3_instruction(c, 0x0074ca09u, 1u, 0x48ull, 0x0ull);
    {   /* 0074ca09 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074ca0au, 1u, 0x48ull, 0x0ull);
    {   /* 0074ca0a DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074ca0bu, 2u, 0x4274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074ca4f; }  /* 0074ca0b JE 0x74ca4f */
    s3_instruction(c, 0x0074ca0du, 1u, 0x48ull, 0x0ull);
    {   /* 0074ca0d DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074ca0eu, 1u, 0x48ull, 0x0ull);
    {   /* 0074ca0e DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074ca0fu, 2u, 0x3e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074ca4f; }  /* 0074ca0f JE 0x74ca4f */
    s3_instruction(c, 0x0074ca11u, 2u, 0x1c6aull, 0x0ull);
    {   /* 0074ca11 PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ca13u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0074ca13 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0074ca18u, 5u, 0xffcb6648e8ull, 0x0ull);
    {   /* 0074ca18 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x74ca1du);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0074ca1du);
    TAIL_FN2(0074ca1d); return;
L_0074ca4f: ;
    s3_instruction(c, 0x0074ca4fu, 5u, 0xbec1f8a1ull, 0x0ull);
    c->r[0] = rd32(0xbec1f8u);  /* 0074ca4f MOV EAX,dword ptr [0xbec1f8] */
    s3_instruction(c, 0x0074ca54u, 3u, 0x3c7839ull, 0x0ull);
    {   /* 0074ca54 CMP dword ptr [EAX + 0x3c],EDI */
        uint32_t ad_ = (c->r[0] + 0x3cu);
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
    s3_instruction(c, 0x0074ca57u, 2u, 0x4a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0074caa3; }  /* 0074ca57 JNE 0x74caa3 */
    s3_instruction(c, 0x0074ca59u, 2u, 0x1c6aull, 0x0ull);
    {   /* 0074ca59 PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ca5bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0074ca5b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0074ca60u, 5u, 0xffcb6600e8ull, 0x0ull);
    {   /* 0074ca60 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x74ca65u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0074ca65u);
    TAIL_FN2(0074ca65); return;
L_0074caa3: ;
    s3_instruction(c, 0x0074caa3u, 2u, 0xc033ull, 0x0ull);
    {   /* 0074caa3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074caa5: ;
    s3_instruction(c, 0x0074caa5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074caa5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0074caa8u, 1u, 0x5full, 0x0ull);
    {   /* 0074caa8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0074caa9u, 1u, 0x5eull, 0x0ull);
    {   /* 0074caa9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074caaau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0074caaa MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0074cab1u, 1u, 0x5bull, 0x0ull);
    {   /* 0074cab1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0074cab2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0074cab2 LEAVE */
    s3_instruction(c, 0x0074cab3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074cab3 RET 0x4 */
}
void fn_0074c96b(X86 *RECOMP_CTX c) { body_0074c96b(c, 0u); }
void fn_0074caa3(X86 *RECOMP_CTX c) { body_0074c96b(c, 0x74caa3u); }
static void body_0074ca1d(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x74ca93u: goto L_0074ca93;
    default: break;
    }
    s3_instruction(c, 0x0074ca1du, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0074ca1d MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0074ca20u, 2u, 0xc73bull, 0x0ull);
    {   /* 0074ca20 CMP EAX,EDI */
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
    s3_instruction(c, 0x0074ca22u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 0074ca22 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0074ca29u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074ca37; }  /* 0074ca29 JE 0x74ca37 */
    s3_instruction(c, 0x0074ca2bu, 3u, 0xc76ffull, 0x0ull);
    {   /* 0074ca2b PUSH dword ptr [ESI + 0xc] */
        uint32_t v_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ca2eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074ca2e MOV ECX,EAX */
    s3_instruction(c, 0x0074ca30u, 5u, 0x81e8ull, 0x0ull);
    {   /* 0074ca30 CALL 0x74cab6 */
        c->r[4] -= 4; wr32(c->r[4], 0x74ca35u);
        CALL_FN(0074cab6);
    }
    s3_verify_return(c, 0x0074ca35u);
    s3_instruction(c, 0x0074ca35u, 2u, 0x2ebull, 0x0ull);
    goto L_0074ca39;  /* 0074ca35 JMP 0x74ca39 */
L_0074ca37: ;
    s3_instruction(c, 0x0074ca37u, 2u, 0xc033ull, 0x0ull);
    {   /* 0074ca37 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074ca39: ;
    s3_instruction(c, 0x0074ca39u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074ca39 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074ca3du, 1u, 0x57ull, 0x0ull);
    {   /* 0074ca3d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ca3eu, 1u, 0x51ull, 0x0ull);
    {   /* 0074ca3e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ca3fu, 1u, 0x51ull, 0x0ull);
    {   /* 0074ca3f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ca40u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0074ca40 MOV ECX,ESP */
    s3_instruction(c, 0x0074ca42u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0074ca42 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0074ca45u, 2u, 0x16aull, 0x0ull);
    {   /* 0074ca45 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ca47u, 1u, 0x50ull, 0x0ull);
    {   /* 0074ca47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ca48u, 5u, 0x1512e8ull, 0x0ull);
    {   /* 0074ca48 CALL 0x74df5f */
        c->r[4] -= 4; wr32(c->r[4], 0x74ca4du);
        recomp_call(c, 0x74df5fu);
    }
    s3_verify_return(c, 0x0074ca4du);
    s3_instruction(c, 0x0074ca4du, 2u, 0x44ebull, 0x0ull);
    goto L_0074ca93;  /* 0074ca4d JMP 0x74ca93 */
L_0074ca93: ;
    s3_instruction(c, 0x0074ca93u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074ca93 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074ca97u, 5u, 0x14a7e8ull, 0x0ull);
    {   /* 0074ca97 CALL 0x74df43 */
        c->r[4] -= 4; wr32(c->r[4], 0x74ca9cu);
        recomp_call(c, 0x74df43u);
    }
    s3_verify_return(c, 0x0074ca9cu);
    s3_instruction(c, 0x0074ca9cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074ca9c MOV ECX,EAX */
    s3_instruction(c, 0x0074ca9eu, 5u, 0x12cee8ull, 0x0ull);
    {   /* 0074ca9e CALL 0x74dd71 */
        c->r[4] -= 4; wr32(c->r[4], 0x74caa3u);
        recomp_call(c, 0x74dd71u);
    }
    s3_verify_return(c, 0x0074caa3u);
    TAIL_FN2(0074caa3); return;
}
void fn_0074ca1d(X86 *RECOMP_CTX c) { body_0074ca1d(c, 0u); }
void fn_0074ca93(X86 *RECOMP_CTX c) { body_0074ca1d(c, 0x74ca93u); }
void fn_0074ca65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074ca65u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0074ca65 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0074ca68u, 2u, 0xc73bull, 0x0ull);
    {   /* 0074ca68 CMP EAX,EDI */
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
    s3_instruction(c, 0x0074ca6au, 2u, 0x16aull, 0x0ull);
    {   /* 0074ca6a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ca6cu, 1u, 0x5bull, 0x0ull);
    {   /* 0074ca6c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0074ca6du, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0074ca6d MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0074ca70u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074ca7e; }  /* 0074ca70 JE 0x74ca7e */
    s3_instruction(c, 0x0074ca72u, 3u, 0xc76ffull, 0x0ull);
    {   /* 0074ca72 PUSH dword ptr [ESI + 0xc] */
        uint32_t v_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ca75u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074ca75 MOV ECX,EAX */
    s3_instruction(c, 0x0074ca77u, 5u, 0x3ae8ull, 0x0ull);
    {   /* 0074ca77 CALL 0x74cab6 */
        c->r[4] -= 4; wr32(c->r[4], 0x74ca7cu);
        CALL_FN(0074cab6);
    }
    s3_verify_return(c, 0x0074ca7cu);
    s3_instruction(c, 0x0074ca7cu, 2u, 0x2ebull, 0x0ull);
    goto L_0074ca80;  /* 0074ca7c JMP 0x74ca80 */
L_0074ca7e: ;
    s3_instruction(c, 0x0074ca7eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0074ca7e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074ca80: ;
    s3_instruction(c, 0x0074ca80u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074ca80 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074ca84u, 1u, 0x53ull, 0x0ull);
    {   /* 0074ca84 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ca85u, 1u, 0x51ull, 0x0ull);
    {   /* 0074ca85 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ca86u, 1u, 0x51ull, 0x0ull);
    {   /* 0074ca86 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ca87u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0074ca87 MOV ECX,ESP */
    s3_instruction(c, 0x0074ca89u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0074ca89 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0074ca8cu, 1u, 0x53ull, 0x0ull);
    {   /* 0074ca8c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ca8du, 1u, 0x50ull, 0x0ull);
    {   /* 0074ca8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ca8eu, 5u, 0x14cce8ull, 0x0ull);
    {   /* 0074ca8e CALL 0x74df5f */
        c->r[4] -= 4; wr32(c->r[4], 0x74ca93u);
        recomp_call(c, 0x74df5fu);
    }
    s3_verify_return(c, 0x0074ca93u);
    TAIL_FN(0074ca93); return;
}
void fn_0074cab6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074cab6u, 5u, 0xab2e38b8ull, 0x0ull);
    c->r[0] = 0xab2e38u;  /* 0074cab6 MOV EAX,0xab2e38 */
    s3_instruction(c, 0x0074cabbu, 5u, 0x3140d8e8ull, 0x0ull);
    {   /* 0074cabb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x74cac0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0074cac0u);
    s3_instruction(c, 0x0074cac0u, 1u, 0x51ull, 0x0ull);
    {   /* 0074cac0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cac1u, 1u, 0x56ull, 0x0ull);
    {   /* 0074cac1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cac2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074cac2 MOV ESI,ECX */
    s3_instruction(c, 0x0074cac4u, 2u, 0xc6aull, 0x0ull);
    {   /* 0074cac4 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cac6u, 2u, 0x6aull, 0x0ull);
    {   /* 0074cac6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cac8u, 1u, 0x56ull, 0x0ull);
    {   /* 0074cac8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cac9u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0074cac9 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0074caccu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0074cacc MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0074cad2u, 5u, 0x314569e8ull, 0x0ull);
    {   /* 0074cad2 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x74cad7u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0074cad7u);
    s3_instruction(c, 0x0074cad7u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0074cad7 ADD ESP,0xc */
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
    s3_instruction(c, 0x0074cadau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0074cada MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0074caddu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0074cadd AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074cae1u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 0074cae1 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x0074cae4u, 7u, 0x11046c7ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(0x1u));  /* 0074cae4 MOV dword ptr [ESI + 0x10],0x1 */
    s3_instruction(c, 0x0074caebu, 7u, 0x2941446c7ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(0x294u));  /* 0074caeb MOV dword ptr [ESI + 0x14],0x294 */
    s3_instruction(c, 0x0074caf2u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0074caf2 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x74caf8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074caf8u);
    s3_instruction(c, 0x0074caf8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074caf8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0074cafbu, 3u, 0x184689ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 0074cafb MOV dword ptr [ESI + 0x18],EAX */
    s3_instruction(c, 0x0074cafeu, 6u, 0xafdff406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafdff4u));  /* 0074cafe MOV dword ptr [ESI],0xafdff4 */
    s3_instruction(c, 0x0074cb04u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0074cb04 MOV EAX,ESI */
    s3_instruction(c, 0x0074cb06u, 1u, 0x5eull, 0x0ull);
    {   /* 0074cb06 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074cb07u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0074cb07 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0074cb0eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0074cb0e LEAVE */
    s3_instruction(c, 0x0074cb0fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074cb0f RET 0x4 */
}
void fn_0074cb5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074cb5du, 1u, 0x56ull, 0x0ull);
    {   /* 0074cb5d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cb5eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074cb5e MOV ESI,ECX */
    s3_instruction(c, 0x0074cb60u, 5u, 0x18e8ull, 0x0ull);
    {   /* 0074cb60 CALL 0x74cb7d */
        c->r[4] -= 4; wr32(c->r[4], 0x74cb65u);
        CALL_FN(0074cb7d);
    }
    s3_verify_return(c, 0x0074cb65u);
    s3_instruction(c, 0x0074cb65u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0074cb65 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074cb6au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074cb77; }  /* 0074cb6a JE 0x74cb77 */
    s3_instruction(c, 0x0074cb6cu, 1u, 0x56ull, 0x0ull);
    {   /* 0074cb6c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cb6du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0074cb6d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0074cb72u, 5u, 0xffcb6676e8ull, 0x0ull);
    {   /* 0074cb72 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x74cb77u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0074cb77u);
L_0074cb77: ;
    s3_instruction(c, 0x0074cb77u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0074cb77 MOV EAX,ESI */
    s3_instruction(c, 0x0074cb79u, 1u, 0x5eull, 0x0ull);
    {   /* 0074cb79 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074cb7au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074cb7a RET 0x4 */
}
void fn_0074cb7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074cb7du, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 0074cb7d MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x0074cb83u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074cb83 RET */
}
void fn_0074cda0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074cda0u, 1u, 0x56ull, 0x0ull);
    {   /* 0074cda0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cda1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074cda1 MOV ESI,ECX */
    s3_instruction(c, 0x0074cda3u, 5u, 0x18e8ull, 0x0ull);
    {   /* 0074cda3 CALL 0x74cdc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x74cda8u);
        CALL_FN(0074cdc0);
    }
    s3_verify_return(c, 0x0074cda8u);
    s3_instruction(c, 0x0074cda8u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0074cda8 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074cdadu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074cdba; }  /* 0074cdad JE 0x74cdba */
    s3_instruction(c, 0x0074cdafu, 1u, 0x56ull, 0x0ull);
    {   /* 0074cdaf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cdb0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0074cdb0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0074cdb5u, 5u, 0xffcb6433e8ull, 0x0ull);
    {   /* 0074cdb5 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x74cdbau);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0074cdbau);
L_0074cdba: ;
    s3_instruction(c, 0x0074cdbau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0074cdba MOV EAX,ESI */
    s3_instruction(c, 0x0074cdbcu, 1u, 0x5eull, 0x0ull);
    {   /* 0074cdbc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074cdbdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074cdbd RET 0x4 */
}
void fn_0074cdc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074cdc0u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 0074cdc0 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x0074cdc6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074cdc6 RET */
}
static void body_0074cdc7(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x74cf25u: goto L_0074cf25;
    default: break;
    }
    s3_instruction(c, 0x0074cdc7u, 5u, 0xab2ebcb8ull, 0x0ull);
    c->r[0] = 0xab2ebcu;  /* 0074cdc7 MOV EAX,0xab2ebc */
    s3_instruction(c, 0x0074cdccu, 5u, 0x313dc7e8ull, 0x0ull);
    {   /* 0074cdcc CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x74cdd1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0074cdd1u);
    s3_instruction(c, 0x0074cdd1u, 3u, 0xcec83ull, 0x0ull);
    {   /* 0074cdd1 SUB ESP,0xc */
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
    s3_instruction(c, 0x0074cdd4u, 1u, 0x53ull, 0x0ull);
    {   /* 0074cdd4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cdd5u, 1u, 0x56ull, 0x0ull);
    {   /* 0074cdd5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cdd6u, 1u, 0x57ull, 0x0ull);
    {   /* 0074cdd6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cdd7u, 6u, 0xbebf983d8bull, 0x0ull);
    c->r[7] = rd32(0xbebf98u);  /* 0074cdd7 MOV EDI,dword ptr [0xbebf98] */
    s3_instruction(c, 0x0074cdddu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0074cddd MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0074cddfu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0074cddf MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0074cde2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0074cde2 MOV ECX,EDI */
    s3_instruction(c, 0x0074cde4u, 3u, 0x4050ffull, 0x0ull);
    {   /* 0074cde4 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x74cde7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074cde7u);
    s3_instruction(c, 0x0074cde7u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0074cde7 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0074cdedu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0074cded MOV ESI,EAX */
    s3_instruction(c, 0x0074cdefu, 6u, 0x7d0ee81ull, 0x0ull);
    {   /* 0074cdef SUB ESI,0x7d0 */
        uint32_t a_ = c->r[6], b_ = 0x7d0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074cdf5u, 2u, 0xdef7ull, 0x0ull);
    {   /* 0074cdf5 NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074cdf7u, 2u, 0xf61bull, 0x0ull);
    {   /* 0074cdf7 SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074cdf9u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0074cdf9 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0074cdfcu, 6u, 0x1116f5e681ull, 0x0ull);
    {   /* 0074cdfc AND ESI,0x1116f5 */
        uint32_t r_ = (c->r[6] & 0x1116f5u) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074ce02u, 1u, 0x50ull, 0x0ull);
    {   /* 0074ce02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ce03u, 6u, 0x1312d10c681ull, 0x0ull);
    {   /* 0074ce03 ADD ESI,0x1312d10 */
        uint32_t a_ = c->r[6], b_ = 0x1312d10u;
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
    s3_instruction(c, 0x0074ce09u, 5u, 0xffcd8efde8ull, 0x0ull);
    {   /* 0074ce09 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x74ce0eu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0074ce0eu);
    s3_instruction(c, 0x0074ce0eu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0074ce0e MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0074ce11u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 0074ce11 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0074ce17u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0074ce17 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074ce1bu, 2u, 0x6aull, 0x0ull);
    {   /* 0074ce1b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ce1du, 1u, 0x56ull, 0x0ull);
    {   /* 0074ce1d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ce1eu, 1u, 0x50ull, 0x0ull);
    {   /* 0074ce1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ce1fu, 5u, 0x148d2e8ull, 0x0ull);
    {   /* 0074ce1f CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x74ce24u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x0074ce24u);
    s3_instruction(c, 0x0074ce24u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0074ce24 MOV EBX,EAX */
    s3_instruction(c, 0x0074ce26u, 2u, 0xdbf7ull, 0x0ull);
    {   /* 0074ce26 NEG EBX */
        uint32_t b_ = c->r[3], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074ce28u, 2u, 0xdb1aull, 0x0ull);
    {   /* 0074ce28 SBB BL,BL */
        uint32_t a_ = (uint8_t)c->r[3], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074ce2au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074ce2a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074ce2eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0074ce2e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074ce30u, 2u, 0xc3feull, 0x0ull);
    {   /* 0074ce30 INC BL */
        uint32_t a_ = (uint8_t)c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074ce32u, 3u, 0xec4539ull, 0x0ull);
    {   /* 0074ce32 CMP dword ptr [EBP + -0x14],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0074ce35u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074ce42; }  /* 0074ce35 JE 0x74ce42 */
    s3_instruction(c, 0x0074ce37u, 1u, 0x50ull, 0x0ull);
    {   /* 0074ce37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ce38u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0074ce38 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0074ce3bu, 5u, 0xffcdbe04e8ull, 0x0ull);
    {   /* 0074ce3b CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x74ce40u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0074ce40u);
    s3_instruction(c, 0x0074ce40u, 2u, 0xc033ull, 0x0ull);
    {   /* 0074ce40 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074ce42: ;
    s3_instruction(c, 0x0074ce42u, 2u, 0xdb84ull, 0x0ull);
    {   /* 0074ce42 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074ce44u, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0074ce65; }  /* 0074ce44 JNE 0x74ce65 */
    s3_instruction(c, 0x0074ce46u, 3u, 0x84539ull, 0x0ull);
    {   /* 0074ce46 CMP dword ptr [EBP + 0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0074ce49u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074ce74; }  /* 0074ce49 JE 0x74ce74 */
    s3_instruction(c, 0x0074ce4bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0074ce4b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0074ce4eu, 1u, 0x51ull, 0x0ull);
    {   /* 0074ce4e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ce4fu, 1u, 0x50ull, 0x0ull);
    {   /* 0074ce4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ce50u, 1u, 0x56ull, 0x0ull);
    {   /* 0074ce50 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ce51u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0074ce51 MOV ECX,EDI */
    s3_instruction(c, 0x0074ce53u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0074ce53 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0074ce56u, 5u, 0x21a11fe8ull, 0x0ull);
    {   /* 0074ce56 CALL 0x966f7a */
        c->r[4] -= 4; wr32(c->r[4], 0x74ce5bu);
        recomp_call(c, 0x966f7au);
    }
    s3_verify_return(c, 0x0074ce5bu);
    s3_instruction(c, 0x0074ce5bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0074ce5b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074ce5du, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0074ce6c; }  /* 0074ce5d JNE 0x74ce6c */
    s3_instruction(c, 0x0074ce5fu, 4u, 0x3087d83ull, 0x0ull);
    {   /* 0074ce5f CMP dword ptr [EBP + 0x8],0x3 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074ce63u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074ce6c; }  /* 0074ce63 JE 0x74ce6c */
L_0074ce65: ;
    s3_instruction(c, 0x0074ce65u, 2u, 0xc033ull, 0x0ull);
    {   /* 0074ce65 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074ce67u, 5u, 0xbbe9ull, 0x0ull);
    goto L_0074cf27;  /* 0074ce67 JMP 0x74cf27 */
L_0074ce6c: ;
    s3_instruction(c, 0x0074ce6cu, 2u, 0x16aull, 0x0ull);
    {   /* 0074ce6c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ce6eu, 1u, 0x58ull, 0x0ull);
    {   /* 0074ce6e POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0074ce6fu, 5u, 0xb3e9ull, 0x0ull);
    goto L_0074cf27;  /* 0074ce6f JMP 0x74cf27 */
L_0074ce74: ;
    s3_instruction(c, 0x0074ce74u, 6u, 0x888f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x88u);  /* 0074ce74 LEA ECX,dword ptr [EDI + 0x88] */
    s3_instruction(c, 0x0074ce7au, 5u, 0xffd04cebe8ull, 0x0ull);
    {   /* 0074ce7a CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x74ce7fu);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x0074ce7fu);
    s3_instruction(c, 0x0074ce7fu, 3u, 0x7ee883ull, 0x0ull);
    {   /* 0074ce7f SUB EAX,0x7e */
        uint32_t a_ = c->r[0], b_ = 0x7eu;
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
    s3_instruction(c, 0x0074ce82u, 2u, 0x16aull, 0x0ull);
    {   /* 0074ce82 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ce84u, 1u, 0x5eull, 0x0ull);
    {   /* 0074ce84 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074ce85u, 2u, 0x4974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074ced0; }  /* 0074ce85 JE 0x74ced0 */
    s3_instruction(c, 0x0074ce87u, 1u, 0x48ull, 0x0ull);
    {   /* 0074ce87 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074ce88u, 1u, 0x48ull, 0x0ull);
    {   /* 0074ce88 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074ce89u, 2u, 0x4574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074ced0; }  /* 0074ce89 JE 0x74ced0 */
    s3_instruction(c, 0x0074ce8bu, 1u, 0x48ull, 0x0ull);
    {   /* 0074ce8b DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074ce8cu, 1u, 0x48ull, 0x0ull);
    {   /* 0074ce8c DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074ce8du, 2u, 0x4174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074ced0; }  /* 0074ce8d JE 0x74ced0 */
    s3_instruction(c, 0x0074ce8fu, 2u, 0x1c6aull, 0x0ull);
    {   /* 0074ce8f PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ce91u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0074ce91 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0074ce96u, 5u, 0xffcb61cae8ull, 0x0ull);
    {   /* 0074ce96 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x74ce9bu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0074ce9bu);
    TAIL_FN2(0074ce9b); return;
L_0074ced0: ;
    s3_instruction(c, 0x0074ced0u, 5u, 0xbec1f8a1ull, 0x0ull);
    c->r[0] = rd32(0xbec1f8u);  /* 0074ced0 MOV EAX,dword ptr [0xbec1f8] */
    s3_instruction(c, 0x0074ced5u, 4u, 0x3c7883ull, 0x0ull);
    {   /* 0074ced5 CMP dword ptr [EAX + 0x3c],0x0 */
        uint32_t ad_ = (c->r[0] + 0x3cu);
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
    s3_instruction(c, 0x0074ced9u, 2u, 0x4a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0074cf25; }  /* 0074ced9 JNE 0x74cf25 */
    s3_instruction(c, 0x0074cedbu, 2u, 0x1c6aull, 0x0ull);
    {   /* 0074cedb PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ceddu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0074cedd MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0074cee2u, 5u, 0xffcb617ee8ull, 0x0ull);
    {   /* 0074cee2 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x74cee7u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0074cee7u);
    TAIL_FN2(0074cee7); return;
L_0074cf25: ;
    s3_instruction(c, 0x0074cf25u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0074cf25 MOV EAX,ESI */
L_0074cf27: ;
    s3_instruction(c, 0x0074cf27u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074cf27 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0074cf2au, 1u, 0x5full, 0x0ull);
    {   /* 0074cf2a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0074cf2bu, 1u, 0x5eull, 0x0ull);
    {   /* 0074cf2b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074cf2cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0074cf2c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0074cf33u, 1u, 0x5bull, 0x0ull);
    {   /* 0074cf33 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0074cf34u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0074cf34 LEAVE */
    s3_instruction(c, 0x0074cf35u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074cf35 RET 0x4 */
}
void fn_0074cdc7(X86 *RECOMP_CTX c) { body_0074cdc7(c, 0u); }
void fn_0074cf25(X86 *RECOMP_CTX c) { body_0074cdc7(c, 0x74cf25u); }
static void body_0074ce9b(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x74cf15u: goto L_0074cf15;
    default: break;
    }
    s3_instruction(c, 0x0074ce9bu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0074ce9b MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0074ce9eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0074ce9e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074cea0u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 0074cea0 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0074cea7u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074ceb8; }  /* 0074cea7 JE 0x74ceb8 */
    s3_instruction(c, 0x0074cea9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0074cea9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0074ceacu, 3u, 0xc71ffull, 0x0ull);
    {   /* 0074ceac PUSH dword ptr [ECX + 0xc] */
        uint32_t v_ = rd32((c->r[1] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ceafu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074ceaf MOV ECX,EAX */
    s3_instruction(c, 0x0074ceb1u, 5u, 0x82e8ull, 0x0ull);
    {   /* 0074ceb1 CALL 0x74cf38 */
        c->r[4] -= 4; wr32(c->r[4], 0x74ceb6u);
        CALL_FN(0074cf38);
    }
    s3_verify_return(c, 0x0074ceb6u);
    s3_instruction(c, 0x0074ceb6u, 2u, 0x2ebull, 0x0ull);
    goto L_0074ceba;  /* 0074ceb6 JMP 0x74ceba */
L_0074ceb8: ;
    s3_instruction(c, 0x0074ceb8u, 2u, 0xc033ull, 0x0ull);
    {   /* 0074ceb8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074ceba: ;
    s3_instruction(c, 0x0074cebau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074ceba OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074cebeu, 2u, 0x6aull, 0x0ull);
    {   /* 0074cebe PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cec0u, 1u, 0x51ull, 0x0ull);
    {   /* 0074cec0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cec1u, 1u, 0x51ull, 0x0ull);
    {   /* 0074cec1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cec2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0074cec2 MOV ECX,ESP */
    s3_instruction(c, 0x0074cec4u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0074cec4 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0074cec7u, 1u, 0x56ull, 0x0ull);
    {   /* 0074cec7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cec8u, 1u, 0x50ull, 0x0ull);
    {   /* 0074cec8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cec9u, 5u, 0x1091e8ull, 0x0ull);
    {   /* 0074cec9 CALL 0x74df5f */
        c->r[4] -= 4; wr32(c->r[4], 0x74ceceu);
        recomp_call(c, 0x74df5fu);
    }
    s3_verify_return(c, 0x0074ceceu);
    s3_instruction(c, 0x0074ceceu, 2u, 0x45ebull, 0x0ull);
    goto L_0074cf15;  /* 0074cece JMP 0x74cf15 */
L_0074cf15: ;
    s3_instruction(c, 0x0074cf15u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074cf15 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074cf19u, 5u, 0x1025e8ull, 0x0ull);
    {   /* 0074cf19 CALL 0x74df43 */
        c->r[4] -= 4; wr32(c->r[4], 0x74cf1eu);
        recomp_call(c, 0x74df43u);
    }
    s3_verify_return(c, 0x0074cf1eu);
    s3_instruction(c, 0x0074cf1eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074cf1e MOV ECX,EAX */
    s3_instruction(c, 0x0074cf20u, 5u, 0xe4ce8ull, 0x0ull);
    {   /* 0074cf20 CALL 0x74dd71 */
        c->r[4] -= 4; wr32(c->r[4], 0x74cf25u);
        recomp_call(c, 0x74dd71u);
    }
    s3_verify_return(c, 0x0074cf25u);
    TAIL_FN2(0074cf25); return;
}
void fn_0074ce9b(X86 *RECOMP_CTX c) { body_0074ce9b(c, 0u); }
void fn_0074cf15(X86 *RECOMP_CTX c) { body_0074ce9b(c, 0x74cf15u); }
void fn_0074cee7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074cee7u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0074cee7 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0074ceeau, 2u, 0xc085ull, 0x0ull);
    {   /* 0074ceea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074ceecu, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0074ceec MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0074ceefu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074cf00; }  /* 0074ceef JE 0x74cf00 */
    s3_instruction(c, 0x0074cef1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0074cef1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0074cef4u, 3u, 0xc71ffull, 0x0ull);
    {   /* 0074cef4 PUSH dword ptr [ECX + 0xc] */
        uint32_t v_ = rd32((c->r[1] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cef7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074cef7 MOV ECX,EAX */
    s3_instruction(c, 0x0074cef9u, 5u, 0x3ae8ull, 0x0ull);
    {   /* 0074cef9 CALL 0x74cf38 */
        c->r[4] -= 4; wr32(c->r[4], 0x74cefeu);
        CALL_FN(0074cf38);
    }
    s3_verify_return(c, 0x0074cefeu);
    s3_instruction(c, 0x0074cefeu, 2u, 0x2ebull, 0x0ull);
    goto L_0074cf02;  /* 0074cefe JMP 0x74cf02 */
L_0074cf00: ;
    s3_instruction(c, 0x0074cf00u, 2u, 0xc033ull, 0x0ull);
    {   /* 0074cf00 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074cf02: ;
    s3_instruction(c, 0x0074cf02u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074cf02 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074cf06u, 1u, 0x56ull, 0x0ull);
    {   /* 0074cf06 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cf07u, 1u, 0x51ull, 0x0ull);
    {   /* 0074cf07 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cf08u, 1u, 0x51ull, 0x0ull);
    {   /* 0074cf08 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cf09u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0074cf09 MOV ECX,ESP */
    s3_instruction(c, 0x0074cf0bu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0074cf0b MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0074cf0eu, 1u, 0x56ull, 0x0ull);
    {   /* 0074cf0e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cf0fu, 1u, 0x50ull, 0x0ull);
    {   /* 0074cf0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cf10u, 5u, 0x104ae8ull, 0x0ull);
    {   /* 0074cf10 CALL 0x74df5f */
        c->r[4] -= 4; wr32(c->r[4], 0x74cf15u);
        recomp_call(c, 0x74df5fu);
    }
    s3_verify_return(c, 0x0074cf15u);
    TAIL_FN(0074cf15); return;
}
void fn_0074cf38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074cf38u, 5u, 0xab2ed0b8ull, 0x0ull);
    c->r[0] = 0xab2ed0u;  /* 0074cf38 MOV EAX,0xab2ed0 */
    s3_instruction(c, 0x0074cf3du, 5u, 0x313c56e8ull, 0x0ull);
    {   /* 0074cf3d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x74cf42u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0074cf42u);
    s3_instruction(c, 0x0074cf42u, 1u, 0x51ull, 0x0ull);
    {   /* 0074cf42 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cf43u, 1u, 0x56ull, 0x0ull);
    {   /* 0074cf43 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cf44u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074cf44 MOV ESI,ECX */
    s3_instruction(c, 0x0074cf46u, 2u, 0xc6aull, 0x0ull);
    {   /* 0074cf46 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cf48u, 2u, 0x6aull, 0x0ull);
    {   /* 0074cf48 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cf4au, 1u, 0x56ull, 0x0ull);
    {   /* 0074cf4a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cf4bu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0074cf4b MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0074cf4eu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0074cf4e MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0074cf54u, 5u, 0x3140e7e8ull, 0x0ull);
    {   /* 0074cf54 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x74cf59u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0074cf59u);
    s3_instruction(c, 0x0074cf59u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0074cf59 ADD ESP,0xc */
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
    s3_instruction(c, 0x0074cf5cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0074cf5c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0074cf5fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0074cf5f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074cf63u, 4u, 0x146683ull, 0x0ull);
    {   /* 0074cf63 AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074cf67u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 0074cf67 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x0074cf6au, 7u, 0x11046c7ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(0x1u));  /* 0074cf6a MOV dword ptr [ESI + 0x10],0x1 */
    s3_instruction(c, 0x0074cf71u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0074cf71 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x74cf77u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074cf77u);
    s3_instruction(c, 0x0074cf77u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074cf77 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0074cf7au, 3u, 0x184689ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 0074cf7a MOV dword ptr [ESI + 0x18],EAX */
    s3_instruction(c, 0x0074cf7du, 6u, 0xafdfa006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafdfa0u));  /* 0074cf7d MOV dword ptr [ESI],0xafdfa0 */
    s3_instruction(c, 0x0074cf83u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0074cf83 MOV EAX,ESI */
    s3_instruction(c, 0x0074cf85u, 1u, 0x5eull, 0x0ull);
    {   /* 0074cf85 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074cf86u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0074cf86 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0074cf8du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0074cf8d LEAVE */
    s3_instruction(c, 0x0074cf8eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074cf8e RET 0x4 */
}
void fn_0074cfc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074cfc3u, 1u, 0x56ull, 0x0ull);
    {   /* 0074cfc3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cfc4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074cfc4 MOV ESI,ECX */
    s3_instruction(c, 0x0074cfc6u, 5u, 0x18e8ull, 0x0ull);
    {   /* 0074cfc6 CALL 0x74cfe3 */
        c->r[4] -= 4; wr32(c->r[4], 0x74cfcbu);
        CALL_FN(0074cfe3);
    }
    s3_verify_return(c, 0x0074cfcbu);
    s3_instruction(c, 0x0074cfcbu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0074cfcb TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074cfd0u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074cfdd; }  /* 0074cfd0 JE 0x74cfdd */
    s3_instruction(c, 0x0074cfd2u, 1u, 0x56ull, 0x0ull);
    {   /* 0074cfd2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cfd3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0074cfd3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0074cfd8u, 5u, 0xffcb6210e8ull, 0x0ull);
    {   /* 0074cfd8 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x74cfddu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0074cfddu);
L_0074cfdd: ;
    s3_instruction(c, 0x0074cfddu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0074cfdd MOV EAX,ESI */
    s3_instruction(c, 0x0074cfdfu, 1u, 0x5eull, 0x0ull);
    {   /* 0074cfdf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074cfe0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074cfe0 RET 0x4 */
}
void fn_0074cfe3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074cfe3u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 0074cfe3 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x0074cfe9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074cfe9 RET */
}
void fn_0074d196(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074d196u, 1u, 0x56ull, 0x0ull);
    {   /* 0074d196 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d197u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074d197 MOV ESI,ECX */
    s3_instruction(c, 0x0074d199u, 5u, 0x18e8ull, 0x0ull);
    {   /* 0074d199 CALL 0x74d1b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d19eu);
        CALL_FN(0074d1b6);
    }
    s3_verify_return(c, 0x0074d19eu);
    s3_instruction(c, 0x0074d19eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0074d19e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d1a3u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074d1b0; }  /* 0074d1a3 JE 0x74d1b0 */
    s3_instruction(c, 0x0074d1a5u, 1u, 0x56ull, 0x0ull);
    {   /* 0074d1a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d1a6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0074d1a6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0074d1abu, 5u, 0xffcb603de8ull, 0x0ull);
    {   /* 0074d1ab CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x74d1b0u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0074d1b0u);
L_0074d1b0: ;
    s3_instruction(c, 0x0074d1b0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0074d1b0 MOV EAX,ESI */
    s3_instruction(c, 0x0074d1b2u, 1u, 0x5eull, 0x0ull);
    {   /* 0074d1b2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074d1b3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074d1b3 RET 0x4 */
}
void fn_0074d1b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074d1b6u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 0074d1b6 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x0074d1bcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074d1bc RET */
}
static void body_0074d1bd(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x74d283u: goto L_0074d283;
    default: break;
    }
    s3_instruction(c, 0x0074d1bdu, 5u, 0xab2f42b8ull, 0x0ull);
    c->r[0] = 0xab2f42u;  /* 0074d1bd MOV EAX,0xab2f42 */
    s3_instruction(c, 0x0074d1c2u, 5u, 0x3139d1e8ull, 0x0ull);
    {   /* 0074d1c2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d1c7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0074d1c7u);
    s3_instruction(c, 0x0074d1c7u, 3u, 0xcec83ull, 0x0ull);
    {   /* 0074d1c7 SUB ESP,0xc */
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
    s3_instruction(c, 0x0074d1cau, 1u, 0x53ull, 0x0ull);
    {   /* 0074d1ca PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d1cbu, 1u, 0x56ull, 0x0ull);
    {   /* 0074d1cb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d1ccu, 1u, 0x57ull, 0x0ull);
    {   /* 0074d1cc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d1cdu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0074d1cd LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0074d1d0u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0074d1d0 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0074d1d3u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0074d1d3 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0074d1d9u, 1u, 0x50ull, 0x0ull);
    {   /* 0074d1d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d1dau, 5u, 0xffcd8b2ce8ull, 0x0ull);
    {   /* 0074d1da CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x74d1dfu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0074d1dfu);
    s3_instruction(c, 0x0074d1dfu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0074d1df MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0074d1e2u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 0074d1e2 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0074d1e8u, 2u, 0xff33ull, 0x0ull);
    {   /* 0074d1e8 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d1eau, 1u, 0x57ull, 0x0ull);
    {   /* 0074d1ea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d1ebu, 5u, 0x1421cf6beull, 0x0ull);
    c->r[6] = 0x1421cf6u;  /* 0074d1eb MOV ESI,0x1421cf6 */
    s3_instruction(c, 0x0074d1f0u, 1u, 0x56ull, 0x0ull);
    {   /* 0074d1f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d1f1u, 1u, 0x50ull, 0x0ull);
    {   /* 0074d1f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d1f2u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0074d1f2 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0074d1f5u, 5u, 0x144fce8ull, 0x0ull);
    {   /* 0074d1f5 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d1fau);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x0074d1fau);
    s3_instruction(c, 0x0074d1fau, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0074d1fa MOV EBX,EAX */
    s3_instruction(c, 0x0074d1fcu, 2u, 0xdbf7ull, 0x0ull);
    {   /* 0074d1fc NEG EBX */
        uint32_t b_ = c->r[3], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d1feu, 2u, 0xdb1aull, 0x0ull);
    {   /* 0074d1fe SBB BL,BL */
        uint32_t a_ = (uint8_t)c->r[3], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d200u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074d200 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d204u, 2u, 0xc3feull, 0x0ull);
    {   /* 0074d204 INC BL */
        uint32_t a_ = (uint8_t)c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d206u, 3u, 0xec7d39ull, 0x0ull);
    {   /* 0074d206 CMP dword ptr [EBP + -0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0074d209u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074d217; }  /* 0074d209 JE 0x74d217 */
    s3_instruction(c, 0x0074d20bu, 1u, 0x57ull, 0x0ull);
    {   /* 0074d20b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d20cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0074d20c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0074d20fu, 5u, 0xffcdba30e8ull, 0x0ull);
    {   /* 0074d20f CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d214u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0074d214u);
    s3_instruction(c, 0x0074d214u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0074d214 MOV dword ptr [EBP + -0x14],EDI */
L_0074d217: ;
    s3_instruction(c, 0x0074d217u, 2u, 0xdb84ull, 0x0ull);
    {   /* 0074d217 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d219u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074d21f; }  /* 0074d219 JE 0x74d21f */
    s3_instruction(c, 0x0074d21bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0074d21b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d21du, 2u, 0x64ebull, 0x0ull);
    goto L_0074d283;  /* 0074d21d JMP 0x74d283 */
L_0074d21f: ;
    s3_instruction(c, 0x0074d21fu, 3u, 0x87d39ull, 0x0ull);
    {   /* 0074d21f CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0074d222u, 6u, 0xbebf980d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf98u);  /* 0074d222 MOV ECX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x0074d228u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074d234; }  /* 0074d228 JE 0x74d234 */
    s3_instruction(c, 0x0074d22au, 1u, 0x57ull, 0x0ull);
    {   /* 0074d22a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d22bu, 1u, 0x57ull, 0x0ull);
    {   /* 0074d22b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d22cu, 1u, 0x56ull, 0x0ull);
    {   /* 0074d22c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d22du, 5u, 0x219d48e8ull, 0x0ull);
    {   /* 0074d22d CALL 0x966f7a */
        c->r[4] -= 4; wr32(c->r[4], 0x74d232u);
        recomp_call(c, 0x966f7au);
    }
    s3_verify_return(c, 0x0074d232u);
    s3_instruction(c, 0x0074d232u, 2u, 0x4febull, 0x0ull);
    goto L_0074d283;  /* 0074d232 JMP 0x74d283 */
L_0074d234: ;
    s3_instruction(c, 0x0074d234u, 2u, 0x1c6aull, 0x0ull);
    {   /* 0074d234 PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d236u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0074d236 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0074d23bu, 5u, 0xffcb5e25e8ull, 0x0ull);
    {   /* 0074d23b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d240u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0074d240u);
    TAIL_FN2(0074d240); return;
L_0074d283: ;
    s3_instruction(c, 0x0074d283u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074d283 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0074d286u, 1u, 0x5full, 0x0ull);
    {   /* 0074d286 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0074d287u, 1u, 0x5eull, 0x0ull);
    {   /* 0074d287 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074d288u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0074d288 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0074d28fu, 1u, 0x5bull, 0x0ull);
    {   /* 0074d28f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0074d290u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0074d290 LEAVE */
    s3_instruction(c, 0x0074d291u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074d291 RET 0x4 */
}
void fn_0074d1bd(X86 *RECOMP_CTX c) { body_0074d1bd(c, 0u); }
void fn_0074d283(X86 *RECOMP_CTX c) { body_0074d1bd(c, 0x74d283u); }
void fn_0074d240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074d240u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0074d240 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0074d243u, 2u, 0xc73bull, 0x0ull);
    {   /* 0074d243 CMP EAX,EDI */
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
    s3_instruction(c, 0x0074d245u, 2u, 0x16aull, 0x0ull);
    {   /* 0074d245 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d247u, 1u, 0x5eull, 0x0ull);
    {   /* 0074d247 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074d248u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0074d248 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0074d24bu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074d25c; }  /* 0074d24b JE 0x74d25c */
    s3_instruction(c, 0x0074d24du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0074d24d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0074d250u, 3u, 0xc71ffull, 0x0ull);
    {   /* 0074d250 PUSH dword ptr [ECX + 0xc] */
        uint32_t v_ = rd32((c->r[1] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d253u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074d253 MOV ECX,EAX */
    s3_instruction(c, 0x0074d255u, 5u, 0x3ae8ull, 0x0ull);
    {   /* 0074d255 CALL 0x74d294 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d25au);
        CALL_FN(0074d294);
    }
    s3_verify_return(c, 0x0074d25au);
    s3_instruction(c, 0x0074d25au, 2u, 0x2ebull, 0x0ull);
    goto L_0074d25e;  /* 0074d25a JMP 0x74d25e */
L_0074d25c: ;
    s3_instruction(c, 0x0074d25cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0074d25c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074d25e: ;
    s3_instruction(c, 0x0074d25eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074d25e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d262u, 1u, 0x57ull, 0x0ull);
    {   /* 0074d262 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d263u, 1u, 0x51ull, 0x0ull);
    {   /* 0074d263 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d264u, 1u, 0x51ull, 0x0ull);
    {   /* 0074d264 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d265u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0074d265 MOV ECX,ESP */
    s3_instruction(c, 0x0074d267u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0074d267 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0074d26au, 1u, 0x56ull, 0x0ull);
    {   /* 0074d26a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d26bu, 1u, 0x50ull, 0x0ull);
    {   /* 0074d26b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d26cu, 5u, 0xceee8ull, 0x0ull);
    {   /* 0074d26c CALL 0x74df5f */
        c->r[4] -= 4; wr32(c->r[4], 0x74d271u);
        recomp_call(c, 0x74df5fu);
    }
    s3_verify_return(c, 0x0074d271u);
    s3_instruction(c, 0x0074d271u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074d271 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d275u, 5u, 0xcc9e8ull, 0x0ull);
    {   /* 0074d275 CALL 0x74df43 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d27au);
        recomp_call(c, 0x74df43u);
    }
    s3_verify_return(c, 0x0074d27au);
    s3_instruction(c, 0x0074d27au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074d27a MOV ECX,EAX */
    s3_instruction(c, 0x0074d27cu, 5u, 0xaf0e8ull, 0x0ull);
    {   /* 0074d27c CALL 0x74dd71 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d281u);
        recomp_call(c, 0x74dd71u);
    }
    s3_verify_return(c, 0x0074d281u);
    s3_instruction(c, 0x0074d281u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0074d281 MOV EAX,ESI */
    TAIL_FN(0074d283); return;
}
void fn_0074d294(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074d294u, 5u, 0xab2f54b8ull, 0x0ull);
    c->r[0] = 0xab2f54u;  /* 0074d294 MOV EAX,0xab2f54 */
    s3_instruction(c, 0x0074d299u, 5u, 0x3138fae8ull, 0x0ull);
    {   /* 0074d299 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d29eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0074d29eu);
    s3_instruction(c, 0x0074d29eu, 1u, 0x51ull, 0x0ull);
    {   /* 0074d29e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d29fu, 1u, 0x56ull, 0x0ull);
    {   /* 0074d29f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d2a0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074d2a0 MOV ESI,ECX */
    s3_instruction(c, 0x0074d2a2u, 2u, 0xc6aull, 0x0ull);
    {   /* 0074d2a2 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d2a4u, 2u, 0x6aull, 0x0ull);
    {   /* 0074d2a4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d2a6u, 1u, 0x56ull, 0x0ull);
    {   /* 0074d2a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d2a7u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0074d2a7 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0074d2aau, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0074d2aa MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0074d2b0u, 5u, 0x313d8be8ull, 0x0ull);
    {   /* 0074d2b0 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d2b5u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0074d2b5u);
    s3_instruction(c, 0x0074d2b5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0074d2b5 ADD ESP,0xc */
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
    s3_instruction(c, 0x0074d2b8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0074d2b8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0074d2bbu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0074d2bb AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d2bfu, 4u, 0x146683ull, 0x0ull);
    {   /* 0074d2bf AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d2c3u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 0074d2c3 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x0074d2c6u, 7u, 0x11046c7ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(0x1u));  /* 0074d2c6 MOV dword ptr [ESI + 0x10],0x1 */
    s3_instruction(c, 0x0074d2cdu, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0074d2cd CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x74d2d3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074d2d3u);
    s3_instruction(c, 0x0074d2d3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074d2d3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0074d2d6u, 3u, 0x184689ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 0074d2d6 MOV dword ptr [ESI + 0x18],EAX */
    s3_instruction(c, 0x0074d2d9u, 6u, 0xafdf6806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafdf68u));  /* 0074d2d9 MOV dword ptr [ESI],0xafdf68 */
    s3_instruction(c, 0x0074d2dfu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0074d2df MOV EAX,ESI */
    s3_instruction(c, 0x0074d2e1u, 1u, 0x5eull, 0x0ull);
    {   /* 0074d2e1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074d2e2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0074d2e2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0074d2e9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0074d2e9 LEAVE */
    s3_instruction(c, 0x0074d2eau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074d2ea RET 0x4 */
}
void fn_0074d2ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074d2edu, 1u, 0x56ull, 0x0ull);
    {   /* 0074d2ed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d2eeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074d2ee MOV ESI,ECX */
    s3_instruction(c, 0x0074d2f0u, 5u, 0x18e8ull, 0x0ull);
    {   /* 0074d2f0 CALL 0x74d30d */
        c->r[4] -= 4; wr32(c->r[4], 0x74d2f5u);
        CALL_FN(0074d30d);
    }
    s3_verify_return(c, 0x0074d2f5u);
    s3_instruction(c, 0x0074d2f5u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0074d2f5 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d2fau, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074d307; }  /* 0074d2fa JE 0x74d307 */
    s3_instruction(c, 0x0074d2fcu, 1u, 0x56ull, 0x0ull);
    {   /* 0074d2fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d2fdu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0074d2fd MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0074d302u, 5u, 0xffcb5ee6e8ull, 0x0ull);
    {   /* 0074d302 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x74d307u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0074d307u);
L_0074d307: ;
    s3_instruction(c, 0x0074d307u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0074d307 MOV EAX,ESI */
    s3_instruction(c, 0x0074d309u, 1u, 0x5eull, 0x0ull);
    {   /* 0074d309 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074d30au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074d30a RET 0x4 */
}
void fn_0074d30d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074d30du, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 0074d30d MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x0074d313u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074d313 RET */
}
static void body_0074d314(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x74d481u: goto L_0074d481;
    default: break;
    }
    s3_instruction(c, 0x0074d314u, 5u, 0xab2f72b8ull, 0x0ull);
    c->r[0] = 0xab2f72u;  /* 0074d314 MOV EAX,0xab2f72 */
    s3_instruction(c, 0x0074d319u, 5u, 0x31387ae8ull, 0x0ull);
    {   /* 0074d319 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d31eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0074d31eu);
    s3_instruction(c, 0x0074d31eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0074d31e SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x0074d321u, 1u, 0x53ull, 0x0ull);
    {   /* 0074d321 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d322u, 1u, 0x56ull, 0x0ull);
    {   /* 0074d322 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d323u, 6u, 0xbebf98358bull, 0x0ull);
    c->r[6] = rd32(0xbebf98u);  /* 0074d323 MOV ESI,dword ptr [0xbebf98] */
    s3_instruction(c, 0x0074d329u, 1u, 0x57ull, 0x0ull);
    {   /* 0074d329 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d32au, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0074d32a LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0074d32du, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 0074d32d MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x0074d330u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0074d330 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0074d336u, 1u, 0x50ull, 0x0ull);
    {   /* 0074d336 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d337u, 5u, 0xffcd89cfe8ull, 0x0ull);
    {   /* 0074d337 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x74d33cu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0074d33cu);
    s3_instruction(c, 0x0074d33cu, 3u, 0x4588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 0074d33c MOV EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0074d33fu, 2u, 0xff33ull, 0x0ull);
    {   /* 0074d33f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d341u, 3u, 0xe87d39ull, 0x0ull);
    {   /* 0074d341 CMP dword ptr [EBP + -0x18],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x0074d344u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074d352; }  /* 0074d344 JE 0x74d352 */
    s3_instruction(c, 0x0074d346u, 1u, 0x57ull, 0x0ull);
    {   /* 0074d346 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d347u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0074d347 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0074d34au, 5u, 0xffcdb8f5e8ull, 0x0ull);
    {   /* 0074d34a CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d34fu);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0074d34fu);
    s3_instruction(c, 0x0074d34fu, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 0074d34f MOV dword ptr [EBP + -0x18],EDI */
L_0074d352: ;
    s3_instruction(c, 0x0074d352u, 6u, 0x3220868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x3220u));  /* 0074d352 MOV EAX,dword ptr [ESI + 0x3220] */
    s3_instruction(c, 0x0074d358u, 5u, 0x1424406bfull, 0x0ull);
    c->r[7] = 0x1424406u;  /* 0074d358 MOV EDI,0x1424406 */
    s3_instruction(c, 0x0074d35du, 1u, 0x57ull, 0x0ull);
    {   /* 0074d35d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d35eu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0074d35e MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0074d361u, 5u, 0x19620e8ull, 0x0ull);
    {   /* 0074d361 CALL 0x766986 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d366u);
        recomp_call(c, 0x766986u);
    }
    s3_verify_return(c, 0x0074d366u);
    s3_instruction(c, 0x0074d366u, 3u, 0xf04539ull, 0x0ull);
    {   /* 0074d366 CMP dword ptr [EBP + -0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0074d369u, 1u, 0x59ull, 0x0ull);
    {   /* 0074d369 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0074d36au, 2u, 0x137cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0074d37f; }  /* 0074d36a JL 0x74d37f */
    s3_instruction(c, 0x0074d36cu, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 0074d36c MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0074d372u, 2u, 0x6aull, 0x0ull);
    {   /* 0074d372 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d374u, 1u, 0x57ull, 0x0ull);
    {   /* 0074d374 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d375u, 1u, 0x53ull, 0x0ull);
    {   /* 0074d375 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d376u, 5u, 0x1437be8ull, 0x0ull);
    {   /* 0074d376 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d37bu);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x0074d37bu);
    s3_instruction(c, 0x0074d37bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0074d37b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d37du, 2u, 0x5075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0074d3cf; }  /* 0074d37d JNE 0x74d3cf */
L_0074d37f: ;
    s3_instruction(c, 0x0074d37fu, 5u, 0x1421cf4bfull, 0x0ull);
    c->r[7] = 0x1421cf4u;  /* 0074d37f MOV EDI,0x1421cf4 */
    s3_instruction(c, 0x0074d384u, 1u, 0x57ull, 0x0ull);
    {   /* 0074d384 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d385u, 5u, 0x195fce8ull, 0x0ull);
    {   /* 0074d385 CALL 0x766986 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d38au);
        recomp_call(c, 0x766986u);
    }
    s3_verify_return(c, 0x0074d38au);
    s3_instruction(c, 0x0074d38au, 3u, 0xf04539ull, 0x0ull);
    {   /* 0074d38a CMP dword ptr [EBP + -0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0074d38du, 1u, 0x59ull, 0x0ull);
    {   /* 0074d38d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0074d38eu, 2u, 0x137cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0074d3a3; }  /* 0074d38e JL 0x74d3a3 */
    s3_instruction(c, 0x0074d390u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 0074d390 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0074d396u, 2u, 0x6aull, 0x0ull);
    {   /* 0074d396 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d398u, 1u, 0x57ull, 0x0ull);
    {   /* 0074d398 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d399u, 1u, 0x53ull, 0x0ull);
    {   /* 0074d399 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d39au, 5u, 0x14357e8ull, 0x0ull);
    {   /* 0074d39a CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d39fu);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x0074d39fu);
    s3_instruction(c, 0x0074d39fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0074d39f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d3a1u, 2u, 0x2c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0074d3cf; }  /* 0074d3a1 JNE 0x74d3cf */
L_0074d3a3: ;
    s3_instruction(c, 0x0074d3a3u, 5u, 0x141f5e4bfull, 0x0ull);
    c->r[7] = 0x141f5e4u;  /* 0074d3a3 MOV EDI,0x141f5e4 */
    s3_instruction(c, 0x0074d3a8u, 1u, 0x57ull, 0x0ull);
    {   /* 0074d3a8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d3a9u, 5u, 0x195d8e8ull, 0x0ull);
    {   /* 0074d3a9 CALL 0x766986 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d3aeu);
        recomp_call(c, 0x766986u);
    }
    s3_verify_return(c, 0x0074d3aeu);
    s3_instruction(c, 0x0074d3aeu, 3u, 0xf04539ull, 0x0ull);
    {   /* 0074d3ae CMP dword ptr [EBP + -0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0074d3b1u, 1u, 0x59ull, 0x0ull);
    {   /* 0074d3b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0074d3b2u, 6u, 0xc98c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0074d481; }  /* 0074d3b2 JL 0x74d481 */
    s3_instruction(c, 0x0074d3b8u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 0074d3b8 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0074d3beu, 2u, 0x6aull, 0x0ull);
    {   /* 0074d3be PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d3c0u, 1u, 0x57ull, 0x0ull);
    {   /* 0074d3c0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d3c1u, 1u, 0x53ull, 0x0ull);
    {   /* 0074d3c1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d3c2u, 5u, 0x1432fe8ull, 0x0ull);
    {   /* 0074d3c2 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d3c7u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x0074d3c7u);
    s3_instruction(c, 0x0074d3c7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0074d3c7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d3c9u, 6u, 0xb2840full, 0x0ull);
    if (c->eflags_zf) { goto L_0074d481; }  /* 0074d3c9 JE 0x74d481 */
L_0074d3cf: ;
    s3_instruction(c, 0x0074d3cfu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0074d3cf XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d3d1u, 3u, 0x85d39ull, 0x0ull);
    {   /* 0074d3d1 CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0074d3d4u, 2u, 0x5d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074d433; }  /* 0074d3d4 JE 0x74d433 */
    s3_instruction(c, 0x0074d3d6u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0074d3d6 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0074d3d8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0074d3d8 MOV ECX,ESI */
    s3_instruction(c, 0x0074d3dau, 3u, 0x850ffull, 0x0ull);
    {   /* 0074d3da CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x74d3ddu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074d3ddu);
    s3_instruction(c, 0x0074d3ddu, 6u, 0x7dcb0ffull, 0x0ull);
    {   /* 0074d3dd PUSH dword ptr [EAX + 0x7dc] */
        uint32_t v_ = rd32((c->r[0] + 0x7dcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d3e3u, 5u, 0x7d405ull, 0x0ull);
    {   /* 0074d3e3 ADD EAX,0x7d4 */
        uint32_t a_ = c->r[0], b_ = 0x7d4u;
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
    s3_instruction(c, 0x0074d3e8u, 1u, 0x50ull, 0x0ull);
    {   /* 0074d3e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d3e9u, 5u, 0xffcc9175e8ull, 0x0ull);
    {   /* 0074d3e9 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d3eeu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0074d3eeu);
    s3_instruction(c, 0x0074d3eeu, 2u, 0xc085ull, 0x0ull);
    {   /* 0074d3ee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d3f0u, 1u, 0x59ull, 0x0ull);
    {   /* 0074d3f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0074d3f1u, 1u, 0x59ull, 0x0ull);
    {   /* 0074d3f1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0074d3f2u, 2u, 0xd7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0074d401; }  /* 0074d3f2 JLE 0x74d401 */
    s3_instruction(c, 0x0074d3f4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0074d3f4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0074d3f7u, 2u, 0xc033ull, 0x0ull);
    {   /* 0074d3f7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d3f9u, 3u, 0x1c5939ull, 0x0ull);
    {   /* 0074d3f9 CMP dword ptr [ECX + 0x1c],EBX */
        uint32_t ad_ = (c->r[1] + 0x1cu);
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
    s3_instruction(c, 0x0074d3fcu, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0074d3fc SETE AL */
    s3_instruction(c, 0x0074d3ffu, 2u, 0x6ebull, 0x0ull);
    goto L_0074d407;  /* 0074d3ff JMP 0x74d407 */
L_0074d401: ;
    s3_instruction(c, 0x0074d401u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0074d401 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0074d404u, 3u, 0x1c408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x1cu));  /* 0074d404 MOV EAX,dword ptr [EAX + 0x1c] */
L_0074d407: ;
    s3_instruction(c, 0x0074d407u, 6u, 0x570968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x570u));  /* 0074d407 MOV EDX,dword ptr [ESI + 0x570] */
    s3_instruction(c, 0x0074d40du, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 0074d40d LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0074d413u, 2u, 0xc33bull, 0x0ull);
    {   /* 0074d413 CMP EAX,EBX */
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
    s3_instruction(c, 0x0074d415u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0074d415 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0074d417u, 2u, 0x16aull, 0x0ull);
    {   /* 0074d417 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d419u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074d420; }  /* 0074d419 JE 0x74d420 */
    s3_instruction(c, 0x0074d41bu, 3u, 0x1ca83ull, 0x0ull);
    {   /* 0074d41b OR EDX,0x1 */
        uint32_t r_ = (c->r[2] | 0x1u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d41eu, 2u, 0x3ebull, 0x0ull);
    goto L_0074d423;  /* 0074d41e JMP 0x74d423 */
L_0074d420: ;
    s3_instruction(c, 0x0074d420u, 3u, 0xfee283ull, 0x0ull);
    {   /* 0074d420 AND EDX,0xfffffffe */
        uint32_t r_ = (c->r[2] & 0xfffffffeu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074d423: ;
    s3_instruction(c, 0x0074d423u, 1u, 0x52ull, 0x0ull);
    {   /* 0074d423 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d424u, 3u, 0x1050ffull, 0x0ull);
    {   /* 0074d424 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x74d427u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074d427u);
    s3_instruction(c, 0x0074d427u, 1u, 0x53ull, 0x0ull);
    {   /* 0074d427 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d428u, 1u, 0x53ull, 0x0ull);
    {   /* 0074d428 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d429u, 1u, 0x57ull, 0x0ull);
    {   /* 0074d429 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d42au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0074d42a MOV ECX,ESI */
    s3_instruction(c, 0x0074d42cu, 5u, 0x219b49e8ull, 0x0ull);
    {   /* 0074d42c CALL 0x966f7a */
        c->r[4] -= 4; wr32(c->r[4], 0x74d431u);
        recomp_call(c, 0x966f7au);
    }
    s3_verify_return(c, 0x0074d431u);
    s3_instruction(c, 0x0074d431u, 2u, 0x50ebull, 0x0ull);
    goto L_0074d483;  /* 0074d431 JMP 0x74d483 */
L_0074d433: ;
    s3_instruction(c, 0x0074d433u, 2u, 0x206aull, 0x0ull);
    {   /* 0074d433 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d435u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0074d435 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0074d43au, 5u, 0xffcb5c26e8ull, 0x0ull);
    {   /* 0074d43a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d43fu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0074d43fu);
    TAIL_FN2(0074d43f); return;
L_0074d481: ;
    s3_instruction(c, 0x0074d481u, 2u, 0xc033ull, 0x0ull);
    {   /* 0074d481 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074d483: ;
    s3_instruction(c, 0x0074d483u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074d483 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0074d486u, 1u, 0x5full, 0x0ull);
    {   /* 0074d486 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0074d487u, 1u, 0x5eull, 0x0ull);
    {   /* 0074d487 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074d488u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0074d488 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0074d48fu, 1u, 0x5bull, 0x0ull);
    {   /* 0074d48f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0074d490u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0074d490 LEAVE */
    s3_instruction(c, 0x0074d491u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074d491 RET 0x4 */
}
void fn_0074d314(X86 *RECOMP_CTX c) { body_0074d314(c, 0u); }
void fn_0074d481(X86 *RECOMP_CTX c) { body_0074d314(c, 0x74d481u); }
void fn_0074d43f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074d43fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074d43f MOV ECX,EAX */
    s3_instruction(c, 0x0074d441u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 0074d441 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x0074d444u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0074d444 CMP ECX,EBX */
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
    s3_instruction(c, 0x0074d446u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0074d446 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0074d449u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074d45b; }  /* 0074d449 JE 0x74d45b */
    s3_instruction(c, 0x0074d44bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0074d44b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0074d44eu, 3u, 0x1c70ffull, 0x0ull);
    {   /* 0074d44e PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d451u, 3u, 0xc70ffull, 0x0ull);
    {   /* 0074d451 PUSH dword ptr [EAX + 0xc] */
        uint32_t v_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d454u, 5u, 0x3be8ull, 0x0ull);
    {   /* 0074d454 CALL 0x74d494 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d459u);
        CALL_FN(0074d494);
    }
    s3_verify_return(c, 0x0074d459u);
    s3_instruction(c, 0x0074d459u, 2u, 0x2ebull, 0x0ull);
    goto L_0074d45d;  /* 0074d459 JMP 0x74d45d */
L_0074d45b: ;
    s3_instruction(c, 0x0074d45bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0074d45b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074d45d: ;
    s3_instruction(c, 0x0074d45du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074d45d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d461u, 1u, 0x53ull, 0x0ull);
    {   /* 0074d461 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d462u, 1u, 0x51ull, 0x0ull);
    {   /* 0074d462 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d463u, 1u, 0x51ull, 0x0ull);
    {   /* 0074d463 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d464u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0074d464 MOV ECX,ESP */
    s3_instruction(c, 0x0074d466u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0074d466 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0074d469u, 2u, 0x16aull, 0x0ull);
    {   /* 0074d469 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d46bu, 1u, 0x50ull, 0x0ull);
    {   /* 0074d46b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d46cu, 5u, 0xaeee8ull, 0x0ull);
    {   /* 0074d46c CALL 0x74df5f */
        c->r[4] -= 4; wr32(c->r[4], 0x74d471u);
        recomp_call(c, 0x74df5fu);
    }
    s3_verify_return(c, 0x0074d471u);
    s3_instruction(c, 0x0074d471u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074d471 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d475u, 5u, 0xac9e8ull, 0x0ull);
    {   /* 0074d475 CALL 0x74df43 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d47au);
        recomp_call(c, 0x74df43u);
    }
    s3_verify_return(c, 0x0074d47au);
    s3_instruction(c, 0x0074d47au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074d47a MOV ECX,EAX */
    s3_instruction(c, 0x0074d47cu, 5u, 0x8f0e8ull, 0x0ull);
    {   /* 0074d47c CALL 0x74dd71 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d481u);
        recomp_call(c, 0x74dd71u);
    }
    s3_verify_return(c, 0x0074d481u);
    TAIL_FN(0074d481); return;
}
void fn_0074d494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074d494u, 5u, 0xab2f84b8ull, 0x0ull);
    c->r[0] = 0xab2f84u;  /* 0074d494 MOV EAX,0xab2f84 */
    s3_instruction(c, 0x0074d499u, 5u, 0x3136fae8ull, 0x0ull);
    {   /* 0074d499 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d49eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0074d49eu);
    s3_instruction(c, 0x0074d49eu, 1u, 0x51ull, 0x0ull);
    {   /* 0074d49e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d49fu, 1u, 0x56ull, 0x0ull);
    {   /* 0074d49f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d4a0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074d4a0 MOV ESI,ECX */
    s3_instruction(c, 0x0074d4a2u, 2u, 0xc6aull, 0x0ull);
    {   /* 0074d4a2 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d4a4u, 2u, 0x6aull, 0x0ull);
    {   /* 0074d4a4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d4a6u, 1u, 0x56ull, 0x0ull);
    {   /* 0074d4a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d4a7u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0074d4a7 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0074d4aau, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0074d4aa MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0074d4b0u, 5u, 0x313b8be8ull, 0x0ull);
    {   /* 0074d4b0 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d4b5u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0074d4b5u);
    s3_instruction(c, 0x0074d4b5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0074d4b5 ADD ESP,0xc */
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
    s3_instruction(c, 0x0074d4b8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0074d4b8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0074d4bbu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0074d4bb AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d4bfu, 4u, 0x146683ull, 0x0ull);
    {   /* 0074d4bf AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d4c3u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 0074d4c3 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x0074d4c6u, 7u, 0x11046c7ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(0x1u));  /* 0074d4c6 MOV dword ptr [ESI + 0x10],0x1 */
    s3_instruction(c, 0x0074d4cdu, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0074d4cd CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x74d4d3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074d4d3u);
    s3_instruction(c, 0x0074d4d3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074d4d3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0074d4d6u, 3u, 0x184689ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 0074d4d6 MOV dword ptr [ESI + 0x18],EAX */
    s3_instruction(c, 0x0074d4d9u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0074d4d9 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0074d4dcu, 3u, 0x1c4689ull, 0x0ull);
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 0074d4dc MOV dword ptr [ESI + 0x1c],EAX */
    s3_instruction(c, 0x0074d4dfu, 6u, 0xafdf4c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafdf4cu));  /* 0074d4df MOV dword ptr [ESI],0xafdf4c */
    s3_instruction(c, 0x0074d4e5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0074d4e5 MOV EAX,ESI */
    s3_instruction(c, 0x0074d4e7u, 1u, 0x5eull, 0x0ull);
    {   /* 0074d4e7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074d4e8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0074d4e8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0074d4efu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0074d4ef LEAVE */
    s3_instruction(c, 0x0074d4f0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0074d4f0 RET 0x8 */
}
void fn_0074d4f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074d4f3u, 1u, 0x56ull, 0x0ull);
    {   /* 0074d4f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d4f4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074d4f4 MOV ESI,ECX */
    s3_instruction(c, 0x0074d4f6u, 5u, 0x18e8ull, 0x0ull);
    {   /* 0074d4f6 CALL 0x74d513 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d4fbu);
        CALL_FN(0074d513);
    }
    s3_verify_return(c, 0x0074d4fbu);
    s3_instruction(c, 0x0074d4fbu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0074d4fb TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d500u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074d50d; }  /* 0074d500 JE 0x74d50d */
    s3_instruction(c, 0x0074d502u, 1u, 0x56ull, 0x0ull);
    {   /* 0074d502 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d503u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0074d503 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0074d508u, 5u, 0xffcb5ce0e8ull, 0x0ull);
    {   /* 0074d508 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x74d50du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0074d50du);
L_0074d50d: ;
    s3_instruction(c, 0x0074d50du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0074d50d MOV EAX,ESI */
    s3_instruction(c, 0x0074d50fu, 1u, 0x5eull, 0x0ull);
    {   /* 0074d50f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074d510u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074d510 RET 0x4 */
}
void fn_0074d513(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074d513u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 0074d513 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x0074d519u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074d519 RET */
}
void fn_0074e637(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074e637u, 1u, 0x56ull, 0x0ull);
    {   /* 0074e637 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074e638u, 1u, 0x57ull, 0x0ull);
    {   /* 0074e638 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074e639u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0074e639 MOV EDI,ECX */
    s3_instruction(c, 0x0074e63bu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0074e63b LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0074e63eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0074e63e MOV ECX,ESI */
    s3_instruction(c, 0x0074e640u, 5u, 0xffcb4b21e8ull, 0x0ull);
    {   /* 0074e640 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x74e645u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0074e645u);
    s3_instruction(c, 0x0074e645u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0074e645 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0074e648u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0074e648 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0074e64cu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0074e64c MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0074e64eu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0074e64e MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0074e651u, 3u, 0x44effull, 0x0ull);
    {   /* 0074e651 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0074e654u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0074e659; }  /* 0074e654 JNE 0x74e659 */
    s3_instruction(c, 0x0074e656u, 3u, 0x2683ull, 0x0ull);
    {   /* 0074e656 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074e659: ;
    s3_instruction(c, 0x0074e659u, 1u, 0x5full, 0x0ull);
    {   /* 0074e659 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0074e65au, 1u, 0x5eull, 0x0ull);
    {   /* 0074e65a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074e65bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074e65b RET 0x4 */
}
void fn_0074fc6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074fc6au, 1u, 0x56ull, 0x0ull);
    {   /* 0074fc6a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074fc6bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074fc6b MOV ESI,ECX */
    s3_instruction(c, 0x0074fc6du, 5u, 0x19e8ull, 0x0ull);
    {   /* 0074fc6d CALL 0x74fc8b */
        c->r[4] -= 4; wr32(c->r[4], 0x74fc72u);
        CALL_FN(0074fc8b);
    }
    s3_verify_return(c, 0x0074fc72u);
    s3_instruction(c, 0x0074fc72u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0074fc72 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074fc77u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074fc85; }  /* 0074fc77 JE 0x74fc85 */
    s3_instruction(c, 0x0074fc79u, 6u, 0xbf691c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf691cu);  /* 0074fc79 MOV ECX,dword ptr [0xbf691c] */
    s3_instruction(c, 0x0074fc7fu, 1u, 0x56ull, 0x0ull);
    {   /* 0074fc7f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074fc80u, 5u, 0xffffe9b2e8ull, 0x0ull);
    {   /* 0074fc80 CALL 0x74e637 */
        c->r[4] -= 4; wr32(c->r[4], 0x74fc85u);
        CALL_FN(0074e637);
    }
    s3_verify_return(c, 0x0074fc85u);
L_0074fc85: ;
    s3_instruction(c, 0x0074fc85u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0074fc85 MOV EAX,ESI */
    s3_instruction(c, 0x0074fc87u, 1u, 0x5eull, 0x0ull);
    {   /* 0074fc87 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074fc88u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074fc88 RET 0x4 */
}
void fn_0074fc8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074fc8bu, 5u, 0xab308cb8ull, 0x0ull);
    c->r[0] = 0xab308cu;  /* 0074fc8b MOV EAX,0xab308c */
    s3_instruction(c, 0x0074fc90u, 5u, 0x310f03e8ull, 0x0ull);
    {   /* 0074fc90 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x74fc95u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0074fc95u);
    s3_instruction(c, 0x0074fc95u, 1u, 0x51ull, 0x0ull);
    {   /* 0074fc95 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074fc96u, 1u, 0x51ull, 0x0ull);
    {   /* 0074fc96 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074fc97u, 1u, 0x56ull, 0x0ull);
    {   /* 0074fc97 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074fc98u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074fc98 MOV ESI,ECX */
    s3_instruction(c, 0x0074fc9au, 1u, 0x57ull, 0x0ull);
    {   /* 0074fc9a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074fc9bu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0074fc9b MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0074fc9eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0074fc9e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074fca2u, 3u, 0xc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xcu);  /* 0074fca2 LEA EDI,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0074fca5u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0074fca5 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x0074fca8u, 3u, 0x44f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x4u);  /* 0074fca8 LEA ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0074fcabu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0074fcab MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0074fcafu, 5u, 0xffd07591e8ull, 0x0ull);
    {   /* 0074fcaf CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x74fcb4u);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x0074fcb4u);
    s3_instruction(c, 0x0074fcb4u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0074fcb4 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074fcb8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0074fcb8 MOV ECX,EDI */
    s3_instruction(c, 0x0074fcbau, 5u, 0x90e8ull, 0x0ull);
    {   /* 0074fcba CALL 0x74fd4f */
        c->r[4] -= 4; wr32(c->r[4], 0x74fcbfu);
        recomp_call(c, 0x74fd4fu);
    }
    s3_verify_return(c, 0x0074fcbfu);
    s3_instruction(c, 0x0074fcbfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074fcbf MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0074fcc2u, 6u, 0xafe06806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe068u));  /* 0074fcc2 MOV dword ptr [ESI],0xafe068 */
    s3_instruction(c, 0x0074fcc8u, 1u, 0x5full, 0x0ull);
    {   /* 0074fcc8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0074fcc9u, 1u, 0x5eull, 0x0ull);
    {   /* 0074fcc9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074fccau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0074fcca MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0074fcd1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0074fcd1 LEAVE */
    s3_instruction(c, 0x0074fcd2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074fcd2 RET */
}
