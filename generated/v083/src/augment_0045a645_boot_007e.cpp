#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007e0706(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e0706u, 5u, 0xabbe6cb8ull, 0x0ull);
    c->r[0] = 0xabbe6cu;  /* 007e0706 MOV EAX,0xabbe6c */
    s3_instruction(c, 0x007e070bu, 5u, 0x280488e8ull, 0x0ull);
    {   /* 007e070b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e0710u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007e0710u);
    s3_instruction(c, 0x007e0710u, 1u, 0x51ull, 0x0ull);
    {   /* 007e0710 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e0711u, 1u, 0x56ull, 0x0ull);
    {   /* 007e0711 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e0712u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007e0712 MOV ESI,ECX */
    s3_instruction(c, 0x007e0714u, 6u, 0x888e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x88u));  /* 007e0714 MOV ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x007e071au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007e071a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007e071du, 1u, 0x50ull, 0x0ull);
    {   /* 007e071d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e071eu, 5u, 0xffc90c30e8ull, 0x0ull);
    {   /* 007e071e CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e0723u);
        CALL_FN(00471353);
    }
    s3_verify_return(c, 0x007e0723u);
    s3_instruction(c, 0x007e0723u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007e0723 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007e0726u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007e0726 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e072au, 1u, 0x50ull, 0x0ull);
    {   /* 007e072a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e072bu, 5u, 0xffc37a99e8ull, 0x0ull);
    {   /* 007e072b CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e0730u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007e0730u);
    s3_instruction(c, 0x007e0730u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007e0730 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e0734u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007e0734 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007e0737u, 5u, 0xffc25ba3e8ull, 0x0ull);
    {   /* 007e0737 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7e073cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007e073cu);
    s3_instruction(c, 0x007e073cu, 6u, 0x80868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x80u));  /* 007e073c MOV EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x007e0742u, 3u, 0x48408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x48u));  /* 007e0742 MOV EAX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x007e0745u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 007e0745 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007e0748u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 007e0748 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x007e074au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007e074a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007e074du, 1u, 0x5eull, 0x0ull);
    {   /* 007e074d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e074eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007e074e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007e0755u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007e0755 LEAVE */
    s3_instruction(c, 0x007e0756u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007e0756 RET 0x8 */
}
void fn_007e0b5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e0b5du, 5u, 0xabbf28b8ull, 0x0ull);
    c->r[0] = 0xabbf28u;  /* 007e0b5d MOV EAX,0xabbf28 */
    s3_instruction(c, 0x007e0b62u, 5u, 0x280031e8ull, 0x0ull);
    {   /* 007e0b62 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e0b67u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007e0b67u);
    s3_instruction(c, 0x007e0b67u, 1u, 0x51ull, 0x0ull);
    {   /* 007e0b67 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e0b68u, 1u, 0x56ull, 0x0ull);
    {   /* 007e0b68 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e0b69u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007e0b69 MOV ESI,ECX */
    s3_instruction(c, 0x007e0b6bu, 6u, 0x888e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x88u));  /* 007e0b6b MOV ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x007e0b71u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007e0b71 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007e0b74u, 1u, 0x50ull, 0x0ull);
    {   /* 007e0b74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e0b75u, 5u, 0xffc907d9e8ull, 0x0ull);
    {   /* 007e0b75 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e0b7au);
        CALL_FN(00471353);
    }
    s3_verify_return(c, 0x007e0b7au);
    s3_instruction(c, 0x007e0b7au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007e0b7a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007e0b7du, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007e0b7d AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e0b81u, 1u, 0x50ull, 0x0ull);
    {   /* 007e0b81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e0b82u, 5u, 0xffc37642e8ull, 0x0ull);
    {   /* 007e0b82 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e0b87u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007e0b87u);
    s3_instruction(c, 0x007e0b87u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007e0b87 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e0b8bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007e0b8b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007e0b8eu, 5u, 0xffc2574ce8ull, 0x0ull);
    {   /* 007e0b8e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7e0b93u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007e0b93u);
    s3_instruction(c, 0x007e0b93u, 6u, 0x908e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x90u));  /* 007e0b93 MOV ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x007e0b99u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007e0b99 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007e0b9cu, 1u, 0x50ull, 0x0ull);
    {   /* 007e0b9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e0b9du, 5u, 0xffc907b1e8ull, 0x0ull);
    {   /* 007e0b9d CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e0ba2u);
        CALL_FN(00471353);
    }
    s3_verify_return(c, 0x007e0ba2u);
    s3_instruction(c, 0x007e0ba2u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 007e0ba2 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007e0ba5u, 1u, 0x50ull, 0x0ull);
    {   /* 007e0ba5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e0ba6u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 007e0ba6 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007e0badu, 5u, 0xffc37617e8ull, 0x0ull);
    {   /* 007e0bad CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e0bb2u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007e0bb2u);
    s3_instruction(c, 0x007e0bb2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007e0bb2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e0bb6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007e0bb6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007e0bb9u, 5u, 0xffc25721e8ull, 0x0ull);
    {   /* 007e0bb9 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7e0bbeu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007e0bbeu);
    s3_instruction(c, 0x007e0bbeu, 6u, 0x988e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x98u));  /* 007e0bbe MOV ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x007e0bc4u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 007e0bc4 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007e0bc7u, 1u, 0x50ull, 0x0ull);
    {   /* 007e0bc7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e0bc8u, 5u, 0xffc90786e8ull, 0x0ull);
    {   /* 007e0bc8 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e0bcdu);
        CALL_FN(00471353);
    }
    s3_verify_return(c, 0x007e0bcdu);
    s3_instruction(c, 0x007e0bcdu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 007e0bcd MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007e0bd0u, 1u, 0x50ull, 0x0ull);
    {   /* 007e0bd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e0bd1u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 007e0bd1 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007e0bd8u, 5u, 0xffc375ece8ull, 0x0ull);
    {   /* 007e0bd8 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e0bddu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007e0bddu);
    s3_instruction(c, 0x007e0bddu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007e0bdd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e0be1u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 007e0be1 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007e0be4u, 5u, 0xffc256f6e8ull, 0x0ull);
    {   /* 007e0be4 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7e0be9u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007e0be9u);
    s3_instruction(c, 0x007e0be9u, 6u, 0x80868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x80u));  /* 007e0be9 MOV EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x007e0befu, 3u, 0x48408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x48u));  /* 007e0bef MOV EAX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x007e0bf2u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 007e0bf2 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x007e0bf5u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 007e0bf5 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x007e0bf7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007e0bf7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007e0bfau, 1u, 0x5eull, 0x0ull);
    {   /* 007e0bfa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e0bfbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007e0bfb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007e0c02u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007e0c02 LEAVE */
    s3_instruction(c, 0x007e0c03u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 007e0c03 RET 0x10 */
}
void fn_007e15f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e15f4u, 2u, 0xc033ull, 0x0ull);
    {   /* 007e15f4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e15f6u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 007e15f6 RET 0xc */
}
void fn_007e15f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e15f9u, 2u, 0xc033ull, 0x0ull);
    {   /* 007e15f9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e15fbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007e15fb RET 0x4 */
}
void fn_007e15fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e15feu, 1u, 0x56ull, 0x0ull);
    {   /* 007e15fe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e15ffu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007e15ff MOV ESI,ECX */
    s3_instruction(c, 0x007e1601u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 007e1601 CALL 0x7e1622 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1606u);
        CALL_FN(007e1622);
    }
    s3_verify_return(c, 0x007e1606u);
    s3_instruction(c, 0x007e1606u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007e1606 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e160bu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e161b; }  /* 007e160b JE 0x7e161b */
    s3_instruction(c, 0x007e160du, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007e160d LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007e1610u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1610 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1611u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007e1611 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007e1616u, 5u, 0xffc21bd2e8ull, 0x0ull);
    {   /* 007e1616 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7e161bu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007e161bu);
L_007e161b: ;
    s3_instruction(c, 0x007e161bu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007e161b LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007e161eu, 1u, 0x5eull, 0x0ull);
    {   /* 007e161e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e161fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007e161f RET 0x4 */
}
void fn_007e1622(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e1622u, 5u, 0xabc0d6b8ull, 0x0ull);
    c->r[0] = 0xabc0d6u;  /* 007e1622 MOV EAX,0xabc0d6 */
    s3_instruction(c, 0x007e1627u, 5u, 0x27f56ce8ull, 0x0ull);
    {   /* 007e1627 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e162cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007e162cu);
    s3_instruction(c, 0x007e162cu, 1u, 0x51ull, 0x0ull);
    {   /* 007e162c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e162du, 1u, 0x56ull, 0x0ull);
    {   /* 007e162d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e162eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007e162e MOV ESI,ECX */
    s3_instruction(c, 0x007e1630u, 7u, 0xb37bbcf846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb37bbcu));  /* 007e1630 MOV dword ptr [ESI + -0x8],0xb37bbc */
    s3_instruction(c, 0x007e1637u, 7u, 0xb37b70fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb37b70u));  /* 007e1637 MOV dword ptr [ESI + -0x4],0xb37b70 */
    s3_instruction(c, 0x007e163eu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007e163e MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007e1641u, 6u, 0xb37b6c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb37b6cu));  /* 007e1641 MOV dword ptr [ESI],0xb37b6c */
    s3_instruction(c, 0x007e1647u, 3u, 0x68468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x68u));  /* 007e1647 MOV EAX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x007e164au, 2u, 0xc085ull, 0x0ull);
    {   /* 007e164a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e164cu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 007e164c MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007e1653u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e165b; }  /* 007e1653 JE 0x7e165b */
    s3_instruction(c, 0x007e1655u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007e1655 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007e1657u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1657 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1658u, 3u, 0x851ffull, 0x0ull);
    {   /* 007e1658 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7e165bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007e165bu);
L_007e165b: ;
    s3_instruction(c, 0x007e165bu, 3u, 0x644e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x64u);  /* 007e165b LEA ECX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x007e165eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007e165e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007e1662u, 5u, 0xffc24c78e8ull, 0x0ull);
    {   /* 007e1662 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1667u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007e1667u);
    s3_instruction(c, 0x007e1667u, 7u, 0xbf0df42583ull, 0x0ull);
    {   /* 007e1667 AND dword ptr [0xbf0df4],0x0 */
        uint32_t ad_ = 0xbf0df4u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e166eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007e166e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e1672u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007e1672 MOV ECX,ESI */
    s3_instruction(c, 0x007e1674u, 5u, 0x1fcdbfe8ull, 0x0ull);
    {   /* 007e1674 CALL 0x9de438 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1679u);
        recomp_call(c, 0x9de438u);
    }
    s3_verify_return(c, 0x007e1679u);
    s3_instruction(c, 0x007e1679u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007e1679 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007e167cu, 1u, 0x5eull, 0x0ull);
    {   /* 007e167c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e167du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007e167d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007e1684u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007e1684 LEAVE */
    s3_instruction(c, 0x007e1685u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007e1685 RET */
}
void fn_007e1686(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e1686u, 5u, 0xabc0e8b8ull, 0x0ull);
    c->r[0] = 0xabc0e8u;  /* 007e1686 MOV EAX,0xabc0e8 */
    s3_instruction(c, 0x007e168bu, 5u, 0x27f508e8ull, 0x0ull);
    {   /* 007e168b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1690u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007e1690u);
    s3_instruction(c, 0x007e1690u, 1u, 0x51ull, 0x0ull);
    {   /* 007e1690 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1691u, 1u, 0x56ull, 0x0ull);
    {   /* 007e1691 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1692u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007e1692 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007e1695u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1695 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1696u, 5u, 0xffc445b1e8ull, 0x0ull);
    {   /* 007e1696 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x7e169bu);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x007e169bu);
    s3_instruction(c, 0x007e169bu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007e169b MOV ESI,EAX */
    s3_instruction(c, 0x007e169du, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007e169d AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e16a1u, 3u, 0x3e83ull, 0x0ull);
    {   /* 007e16a1 CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x007e16a4u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e16b0; }  /* 007e16a4 JNE 0x7e16b0 */
    s3_instruction(c, 0x007e16a6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007e16a6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e16abu, 5u, 0x27e734e8ull, 0x0ull);
    {   /* 007e16ab CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e16b0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007e16b0u);
L_007e16b0: ;
    s3_instruction(c, 0x007e16b0u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 007e16b0 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x007e16b2u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007e16b2 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007e16b4u, 5u, 0x8000000068ull, 0x0ull);
    {   /* 007e16b4 PUSH 0x80000000 */
        uint32_t v_ = 0x80000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e16b9u, 5u, 0x25868ull, 0x0ull);
    {   /* 007e16b9 PUSH 0x258 */
        uint32_t v_ = 0x258u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e16beu, 5u, 0x32068ull, 0x0ull);
    {   /* 007e16be PUSH 0x320 */
        uint32_t v_ = 0x320u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e16c3u, 2u, 0x6aull, 0x0ull);
    {   /* 007e16c3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e16c5u, 2u, 0x6aull, 0x0ull);
    {   /* 007e16c5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e16c7u, 1u, 0x56ull, 0x0ull);
    {   /* 007e16c7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e16c8u, 6u, 0x8c90ffull, 0x0ull);
    {   /* 007e16c8 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7e16ceu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007e16ceu);
    s3_instruction(c, 0x007e16ceu, 2u, 0xc085ull, 0x0ull);
    {   /* 007e16ce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e16d0u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007e16de; }  /* 007e16d0 JGE 0x7e16de */
    s3_instruction(c, 0x007e16d2u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 007e16d2 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e16d7u, 1u, 0x56ull, 0x0ull);
    {   /* 007e16d7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e16d8u, 1u, 0x50ull, 0x0ull);
    {   /* 007e16d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e16d9u, 5u, 0x27e714e8ull, 0x0ull);
    {   /* 007e16d9 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e16deu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007e16deu);
L_007e16de: ;
    s3_instruction(c, 0x007e16deu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007e16de MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007e16e1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007e16e1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e16e5u, 2u, 0xc085ull, 0x0ull);
    {   /* 007e16e5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e16e7u, 1u, 0x5eull, 0x0ull);
    {   /* 007e16e7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e16e8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e16f0; }  /* 007e16e8 JE 0x7e16f0 */
    s3_instruction(c, 0x007e16eau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007e16ea MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007e16ecu, 1u, 0x50ull, 0x0ull);
    {   /* 007e16ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e16edu, 3u, 0x851ffull, 0x0ull);
    {   /* 007e16ed CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7e16f0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007e16f0u);
L_007e16f0: ;
    s3_instruction(c, 0x007e16f0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007e16f0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007e16f3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007e16f3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007e16fau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007e16fa LEAVE */
    s3_instruction(c, 0x007e16fbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007e16fb RET 0x4 */
}
void fn_007e1e91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e1e91u, 5u, 0xabc332b8ull, 0x0ull);
    c->r[0] = 0xabc332u;  /* 007e1e91 MOV EAX,0xabc332 */
    s3_instruction(c, 0x007e1e96u, 5u, 0x27ecfde8ull, 0x0ull);
    {   /* 007e1e96 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1e9bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007e1e9bu);
    s3_instruction(c, 0x007e1e9bu, 1u, 0x51ull, 0x0ull);
    {   /* 007e1e9b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1e9cu, 1u, 0x53ull, 0x0ull);
    {   /* 007e1e9c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1e9du, 1u, 0x56ull, 0x0ull);
    {   /* 007e1e9d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1e9eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007e1e9e MOV ESI,ECX */
    s3_instruction(c, 0x007e1ea0u, 1u, 0x57ull, 0x0ull);
    {   /* 007e1ea0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1ea1u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007e1ea1 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007e1ea4u, 5u, 0xffd0bb53e8ull, 0x0ull);
    {   /* 007e1ea4 CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1ea9u);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x007e1ea9u);
    s3_instruction(c, 0x007e1ea9u, 2u, 0xff33ull, 0x0ull);
    {   /* 007e1ea9 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e1eabu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007e1eab MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007e1eaeu, 6u, 0x80be89ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[7]));  /* 007e1eae MOV dword ptr [ESI + 0x80],EDI */
    s3_instruction(c, 0x007e1eb4u, 6u, 0x88be89ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[7]));  /* 007e1eb4 MOV dword ptr [ESI + 0x88],EDI */
    s3_instruction(c, 0x007e1ebau, 6u, 0x90be89ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[7]));  /* 007e1eba MOV dword ptr [ESI + 0x90],EDI */
    s3_instruction(c, 0x007e1ec0u, 6u, 0x98be89ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[7]));  /* 007e1ec0 MOV dword ptr [ESI + 0x98],EDI */
    s3_instruction(c, 0x007e1ec6u, 6u, 0xa0be89ull, 0x0ull);
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[7]));  /* 007e1ec6 MOV dword ptr [ESI + 0xa0],EDI */
    s3_instruction(c, 0x007e1eccu, 6u, 0xa8be89ull, 0x0ull);
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[7]));  /* 007e1ecc MOV dword ptr [ESI + 0xa8],EDI */
    s3_instruction(c, 0x007e1ed2u, 6u, 0xb0be89ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[7]));  /* 007e1ed2 MOV dword ptr [ESI + 0xb0],EDI */
    s3_instruction(c, 0x007e1ed8u, 6u, 0xb8be89ull, 0x0ull);
    wr32((c->r[6] + 0xb8u), (uint32_t)(c->r[7]));  /* 007e1ed8 MOV dword ptr [ESI + 0xb8],EDI */
    s3_instruction(c, 0x007e1edeu, 6u, 0xc0be89ull, 0x0ull);
    wr32((c->r[6] + 0xc0u), (uint32_t)(c->r[7]));  /* 007e1ede MOV dword ptr [ESI + 0xc0],EDI */
    s3_instruction(c, 0x007e1ee4u, 6u, 0xc8be89ull, 0x0ull);
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[7]));  /* 007e1ee4 MOV dword ptr [ESI + 0xc8],EDI */
    s3_instruction(c, 0x007e1eeau, 6u, 0xd0be89ull, 0x0ull);
    wr32((c->r[6] + 0xd0u), (uint32_t)(c->r[7]));  /* 007e1eea MOV dword ptr [ESI + 0xd0],EDI */
    s3_instruction(c, 0x007e1ef0u, 6u, 0xd4be89ull, 0x0ull);
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[7]));  /* 007e1ef0 MOV dword ptr [ESI + 0xd4],EDI */
    s3_instruction(c, 0x007e1ef6u, 6u, 0xd8be89ull, 0x0ull);
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[7]));  /* 007e1ef6 MOV dword ptr [ESI + 0xd8],EDI */
    s3_instruction(c, 0x007e1efcu, 6u, 0xdcbe89ull, 0x0ull);
    wr32((c->r[6] + 0xdcu), (uint32_t)(c->r[7]));  /* 007e1efc MOV dword ptr [ESI + 0xdc],EDI */
    s3_instruction(c, 0x007e1f02u, 6u, 0xe0be89ull, 0x0ull);
    wr32((c->r[6] + 0xe0u), (uint32_t)(c->r[7]));  /* 007e1f02 MOV dword ptr [ESI + 0xe0],EDI */
    s3_instruction(c, 0x007e1f08u, 6u, 0xe4be89ull, 0x0ull);
    wr32((c->r[6] + 0xe4u), (uint32_t)(c->r[7]));  /* 007e1f08 MOV dword ptr [ESI + 0xe4],EDI */
    s3_instruction(c, 0x007e1f0eu, 6u, 0xe8be89ull, 0x0ull);
    wr32((c->r[6] + 0xe8u), (uint32_t)(c->r[7]));  /* 007e1f0e MOV dword ptr [ESI + 0xe8],EDI */
    s3_instruction(c, 0x007e1f14u, 6u, 0xecbe89ull, 0x0ull);
    wr32((c->r[6] + 0xecu), (uint32_t)(c->r[7]));  /* 007e1f14 MOV dword ptr [ESI + 0xec],EDI */
    s3_instruction(c, 0x007e1f1au, 6u, 0xf8be89ull, 0x0ull);
    wr32((c->r[6] + 0xf8u), (uint32_t)(c->r[7]));  /* 007e1f1a MOV dword ptr [ESI + 0xf8],EDI */
    s3_instruction(c, 0x007e1f20u, 6u, 0xfcbe89ull, 0x0ull);
    wr32((c->r[6] + 0xfcu), (uint32_t)(c->r[7]));  /* 007e1f20 MOV dword ptr [ESI + 0xfc],EDI */
    s3_instruction(c, 0x007e1f26u, 6u, 0x100be89ull, 0x0ull);
    wr32((c->r[6] + 0x100u), (uint32_t)(c->r[7]));  /* 007e1f26 MOV dword ptr [ESI + 0x100],EDI */
    s3_instruction(c, 0x007e1f2cu, 6u, 0x104be89ull, 0x0ull);
    wr32((c->r[6] + 0x104u), (uint32_t)(c->r[7]));  /* 007e1f2c MOV dword ptr [ESI + 0x104],EDI */
    s3_instruction(c, 0x007e1f32u, 2u, 0xff6aull, 0x0ull);
    {   /* 007e1f32 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1f34u, 6u, 0x1088e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x108u);  /* 007e1f34 LEA ECX,dword ptr [ESI + 0x108] */
    s3_instruction(c, 0x007e1f3au, 5u, 0xaf1734bbull, 0x0ull);
    c->r[3] = 0xaf1734u;  /* 007e1f3a MOV EBX,0xaf1734 */
    s3_instruction(c, 0x007e1f3fu, 1u, 0x53ull, 0x0ull);
    {   /* 007e1f3f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1f40u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 007e1f40 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x007e1f44u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 007e1f44 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x007e1f46u, 5u, 0xffc326cce8ull, 0x0ull);
    {   /* 007e1f46 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1f4bu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x007e1f4bu);
    s3_instruction(c, 0x007e1f4bu, 2u, 0xff6aull, 0x0ull);
    {   /* 007e1f4b PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1f4du, 6u, 0x10c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10cu);  /* 007e1f4d LEA ECX,dword ptr [ESI + 0x10c] */
    s3_instruction(c, 0x007e1f53u, 1u, 0x53ull, 0x0ull);
    {   /* 007e1f53 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1f54u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 007e1f54 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x007e1f58u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 007e1f58 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x007e1f5au, 5u, 0xffc326b8e8ull, 0x0ull);
    {   /* 007e1f5a CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1f5fu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x007e1f5fu);
    s3_instruction(c, 0x007e1f5fu, 2u, 0xff6aull, 0x0ull);
    {   /* 007e1f5f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1f61u, 6u, 0x1108e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x110u);  /* 007e1f61 LEA ECX,dword ptr [ESI + 0x110] */
    s3_instruction(c, 0x007e1f67u, 1u, 0x53ull, 0x0ull);
    {   /* 007e1f67 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1f68u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 007e1f68 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x007e1f6cu, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 007e1f6c MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x007e1f6eu, 5u, 0xffc326a4e8ull, 0x0ull);
    {   /* 007e1f6e CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1f73u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x007e1f73u);
    s3_instruction(c, 0x007e1f73u, 2u, 0x16aull, 0x0ull);
    {   /* 007e1f73 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1f75u, 1u, 0x57ull, 0x0ull);
    {   /* 007e1f75 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1f76u, 2u, 0x16aull, 0x0ull);
    {   /* 007e1f76 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1f78u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 007e1f78 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x007e1f7cu, 6u, 0xb37c4006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb37c40u));  /* 007e1f7c MOV dword ptr [ESI],0xb37c40 */
    s3_instruction(c, 0x007e1f82u, 7u, 0xb37bf40446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb37bf4u));  /* 007e1f82 MOV dword ptr [ESI + 0x4],0xb37bf4 */
    s3_instruction(c, 0x007e1f89u, 7u, 0xb37bf00846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb37bf0u));  /* 007e1f89 MOV dword ptr [ESI + 0x8],0xb37bf0 */
    s3_instruction(c, 0x007e1f90u, 2u, 0xa6aull, 0x0ull);
    {   /* 007e1f90 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1f92u, 5u, 0xa968ull, 0x0ull);
    {   /* 007e1f92 PUSH 0xa9 */
        uint32_t v_ = 0xa9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1f97u, 5u, 0x10a68ull, 0x0ull);
    {   /* 007e1f97 PUSH 0x10a */
        uint32_t v_ = 0x10au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1f9cu, 5u, 0xd768ull, 0x0ull);
    {   /* 007e1f9c PUSH 0xd7 */
        uint32_t v_ = 0xd7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1fa1u, 5u, 0x10b68ull, 0x0ull);
    {   /* 007e1fa1 PUSH 0x10b */
        uint32_t v_ = 0x10bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1fa6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007e1fa6 MOV ECX,ESI */
    s3_instruction(c, 0x007e1fa8u, 5u, 0x1fc525e8ull, 0x0ull);
    {   /* 007e1fa8 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1fadu);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x007e1fadu);
    s3_instruction(c, 0x007e1fadu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007e1fad MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007e1fb0u, 1u, 0x5full, 0x0ull);
    {   /* 007e1fb0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007e1fb1u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007e1fb1 MOV EAX,ESI */
    s3_instruction(c, 0x007e1fb3u, 1u, 0x5eull, 0x0ull);
    {   /* 007e1fb3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e1fb4u, 1u, 0x5bull, 0x0ull);
    {   /* 007e1fb4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007e1fb5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007e1fb5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007e1fbcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007e1fbc LEAVE */
    s3_instruction(c, 0x007e1fbdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007e1fbd RET */
}
void fn_007e1fbe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e1fbeu, 1u, 0x56ull, 0x0ull);
    {   /* 007e1fbe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1fbfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007e1fbf MOV ESI,ECX */
    s3_instruction(c, 0x007e1fc1u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 007e1fc1 CALL 0x7e1fe2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1fc6u);
        CALL_FN(007e1fe2);
    }
    s3_verify_return(c, 0x007e1fc6u);
    s3_instruction(c, 0x007e1fc6u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007e1fc6 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e1fcbu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e1fdb; }  /* 007e1fcb JE 0x7e1fdb */
    s3_instruction(c, 0x007e1fcdu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007e1fcd LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007e1fd0u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1fd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1fd1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007e1fd1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007e1fd6u, 5u, 0xffc21212e8ull, 0x0ull);
    {   /* 007e1fd6 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1fdbu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007e1fdbu);
L_007e1fdb: ;
    s3_instruction(c, 0x007e1fdbu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007e1fdb LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007e1fdeu, 1u, 0x5eull, 0x0ull);
    {   /* 007e1fde POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e1fdfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007e1fdf RET 0x4 */
}
void fn_007e1fe2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e1fe2u, 5u, 0xabc472b8ull, 0x0ull);
    c->r[0] = 0xabc472u;  /* 007e1fe2 MOV EAX,0xabc472 */
    s3_instruction(c, 0x007e1fe7u, 5u, 0x27ebace8ull, 0x0ull);
    {   /* 007e1fe7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1fecu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007e1fecu);
    s3_instruction(c, 0x007e1fecu, 1u, 0x51ull, 0x0ull);
    {   /* 007e1fec PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1fedu, 1u, 0x56ull, 0x0ull);
    {   /* 007e1fed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1feeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007e1fee MOV ESI,ECX */
    s3_instruction(c, 0x007e1ff0u, 7u, 0xb37c40f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb37c40u));  /* 007e1ff0 MOV dword ptr [ESI + -0x8],0xb37c40 */
    s3_instruction(c, 0x007e1ff7u, 7u, 0xb37bf4fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb37bf4u));  /* 007e1ff7 MOV dword ptr [ESI + -0x4],0xb37bf4 */
    s3_instruction(c, 0x007e1ffeu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007e1ffe MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007e2001u, 6u, 0xb37bf006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb37bf0u));  /* 007e2001 MOV dword ptr [ESI],0xb37bf0 */
    s3_instruction(c, 0x007e2007u, 6u, 0x108868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x108u));  /* 007e2007 MOV EAX,dword ptr [ESI + 0x108] */
    s3_instruction(c, 0x007e200du, 2u, 0xc085ull, 0x0ull);
    {   /* 007e200d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e200fu, 7u, 0x16fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x16u));  /* 007e200f MOV dword ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x007e2016u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e2022; }  /* 007e2016 JE 0x7e2022 */
    s3_instruction(c, 0x007e2018u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007e2018 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x007e201bu, 1u, 0x50ull, 0x0ull);
    {   /* 007e201b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e201cu, 5u, 0xffc46cf2e8ull, 0x0ull);
    {   /* 007e201c CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e2021u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x007e2021u);
    s3_instruction(c, 0x007e2021u, 1u, 0x59ull, 0x0ull);
    {   /* 007e2021 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007e2022: ;
    s3_instruction(c, 0x007e2022u, 6u, 0x104868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x104u));  /* 007e2022 MOV EAX,dword ptr [ESI + 0x104] */
    s3_instruction(c, 0x007e2028u, 2u, 0xc085ull, 0x0ull);
    {   /* 007e2028 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e202au, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 007e202a MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x007e202eu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e203a; }  /* 007e202e JE 0x7e203a */
    s3_instruction(c, 0x007e2030u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007e2030 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x007e2033u, 1u, 0x50ull, 0x0ull);
    {   /* 007e2033 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e2034u, 5u, 0xffc46cdae8ull, 0x0ull);
    {   /* 007e2034 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e2039u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x007e2039u);
    s3_instruction(c, 0x007e2039u, 1u, 0x59ull, 0x0ull);
    {   /* 007e2039 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007e203a: ;
    s3_instruction(c, 0x007e203au, 6u, 0x100868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x100u));  /* 007e203a MOV EAX,dword ptr [ESI + 0x100] */
    s3_instruction(c, 0x007e2040u, 2u, 0xc085ull, 0x0ull);
    {   /* 007e2040 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e2042u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 007e2042 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x007e2046u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e2052; }  /* 007e2046 JE 0x7e2052 */
    s3_instruction(c, 0x007e2048u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007e2048 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x007e204bu, 1u, 0x50ull, 0x0ull);
    {   /* 007e204b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e204cu, 5u, 0xffc46cc2e8ull, 0x0ull);
    {   /* 007e204c CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e2051u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x007e2051u);
    s3_instruction(c, 0x007e2051u, 1u, 0x59ull, 0x0ull);
    {   /* 007e2051 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007e2052: ;
    s3_instruction(c, 0x007e2052u, 6u, 0xfc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfcu);  /* 007e2052 LEA ECX,dword ptr [ESI + 0xfc] */
    s3_instruction(c, 0x007e2058u, 5u, 0xffc79a91e8ull, 0x0ull);
    {   /* 007e2058 CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x7e205du);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x007e205du);
    s3_instruction(c, 0x007e205du, 6u, 0xf88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf8u);  /* 007e205d LEA ECX,dword ptr [ESI + 0xf8] */
    s3_instruction(c, 0x007e2063u, 5u, 0xffc79a86e8ull, 0x0ull);
    {   /* 007e2063 CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x7e2068u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x007e2068u);
    s3_instruction(c, 0x007e2068u, 6u, 0xf4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xf4u));  /* 007e2068 MOV EAX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x007e206eu, 2u, 0xc085ull, 0x0ull);
    {   /* 007e206e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e2070u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 007e2070 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x007e2074u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e207c; }  /* 007e2074 JE 0x7e207c */
    s3_instruction(c, 0x007e2076u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007e2076 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007e2078u, 1u, 0x50ull, 0x0ull);
    {   /* 007e2078 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e2079u, 3u, 0x851ffull, 0x0ull);
    {   /* 007e2079 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7e207cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007e207cu);
L_007e207c: ;
    s3_instruction(c, 0x007e207cu, 6u, 0xe48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe4u);  /* 007e207c LEA ECX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x007e2082u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 007e2082 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x007e2086u, 5u, 0x10911e8ull, 0x0ull);
    {   /* 007e2086 CALL 0x7f299c */
        c->r[4] -= 4; wr32(c->r[4], 0x7e208bu);
        CALL_FN(007f299c);
    }
    s3_verify_return(c, 0x007e208bu);
    s3_instruction(c, 0x007e208bu, 6u, 0xe08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe0u);  /* 007e208b LEA ECX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x007e2091u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007e2091 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007e2095u, 5u, 0x10840e8ull, 0x0ull);
    {   /* 007e2095 CALL 0x7f28da */
        c->r[4] -= 4; wr32(c->r[4], 0x7e209au);
        CALL_FN(007f28da);
    }
    s3_verify_return(c, 0x007e209au);
    s3_instruction(c, 0x007e209au, 6u, 0xd8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd8u));  /* 007e209a MOV EAX,dword ptr [ESI + 0xd8] */
    s3_instruction(c, 0x007e20a0u, 2u, 0xc085ull, 0x0ull);
    {   /* 007e20a0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e20a2u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 007e20a2 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x007e20a6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e20ae; }  /* 007e20a6 JE 0x7e20ae */
    s3_instruction(c, 0x007e20a8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007e20a8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007e20aau, 1u, 0x50ull, 0x0ull);
    {   /* 007e20aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e20abu, 3u, 0x851ffull, 0x0ull);
    {   /* 007e20ab CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7e20aeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007e20aeu);
L_007e20ae: ;
    s3_instruction(c, 0x007e20aeu, 6u, 0xd4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd4u));  /* 007e20ae MOV EAX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x007e20b4u, 2u, 0xc085ull, 0x0ull);
    {   /* 007e20b4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e20b6u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 007e20b6 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x007e20bau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e20c2; }  /* 007e20ba JE 0x7e20c2 */
    s3_instruction(c, 0x007e20bcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007e20bc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007e20beu, 1u, 0x50ull, 0x0ull);
    {   /* 007e20be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e20bfu, 3u, 0x851ffull, 0x0ull);
    {   /* 007e20bf CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7e20c2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007e20c2u);
L_007e20c2: ;
    s3_instruction(c, 0x007e20c2u, 6u, 0xd08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd0u);  /* 007e20c2 LEA ECX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x007e20c8u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 007e20c8 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x007e20ccu, 5u, 0xffc9267be8ull, 0x0ull);
    {   /* 007e20cc CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x7e20d1u);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x007e20d1u);
    s3_instruction(c, 0x007e20d1u, 6u, 0xcc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xccu);  /* 007e20d1 LEA ECX,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x007e20d7u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007e20d7 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007e20dbu, 5u, 0xffc241ffe8ull, 0x0ull);
    {   /* 007e20db CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7e20e0u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007e20e0u);
    s3_instruction(c, 0x007e20e0u, 6u, 0xc48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc4u);  /* 007e20e0 LEA ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x007e20e6u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007e20e6 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007e20eau, 5u, 0xffc91d00e8ull, 0x0ull);
    {   /* 007e20ea CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0x7e20efu);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x007e20efu);
    s3_instruction(c, 0x007e20efu, 6u, 0xbc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbcu);  /* 007e20ef LEA ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x007e20f5u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007e20f5 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007e20f9u, 5u, 0xffc91cf1e8ull, 0x0ull);
    {   /* 007e20f9 CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0x7e20feu);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x007e20feu);
    s3_instruction(c, 0x007e20feu, 6u, 0xb48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb4u);  /* 007e20fe LEA ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x007e2104u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007e2104 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007e2108u, 5u, 0xffc91ce2e8ull, 0x0ull);
    {   /* 007e2108 CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0x7e210du);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x007e210du);
    s3_instruction(c, 0x007e210du, 6u, 0xac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xacu);  /* 007e210d LEA ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x007e2113u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007e2113 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007e2117u, 5u, 0xffc46835e8ull, 0x0ull);
    {   /* 007e2117 CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e211cu);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x007e211cu);
    s3_instruction(c, 0x007e211cu, 6u, 0xa48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa4u);  /* 007e211c LEA ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x007e2122u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007e2122 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007e2126u, 5u, 0xffc467fae8ull, 0x0ull);
    {   /* 007e2126 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e212bu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007e212bu);
    s3_instruction(c, 0x007e212bu, 6u, 0x9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x9cu);  /* 007e212b LEA ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x007e2131u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007e2131 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007e2135u, 5u, 0xffc467ebe8ull, 0x0ull);
    {   /* 007e2135 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e213au);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007e213au);
    s3_instruction(c, 0x007e213au, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 007e213a LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x007e2140u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007e2140 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007e2144u, 5u, 0xffc467dce8ull, 0x0ull);
    {   /* 007e2144 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e2149u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007e2149u);
    s3_instruction(c, 0x007e2149u, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 007e2149 LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x007e214fu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007e214f MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007e2153u, 5u, 0xffc467cde8ull, 0x0ull);
    {   /* 007e2153 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e2158u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007e2158u);
    s3_instruction(c, 0x007e2158u, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 007e2158 LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x007e215eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007e215e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007e2162u, 5u, 0xffc467bee8ull, 0x0ull);
    {   /* 007e2162 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e2167u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007e2167u);
    s3_instruction(c, 0x007e2167u, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 007e2167 LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x007e216au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007e216a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007e216eu, 5u, 0xffc467b2e8ull, 0x0ull);
    {   /* 007e216e CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e2173u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007e2173u);
    s3_instruction(c, 0x007e2173u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007e2173 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e2177u, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 007e2177 LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x007e217au, 5u, 0xffc467a6e8ull, 0x0ull);
    {   /* 007e217a CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e217fu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007e217fu);
    s3_instruction(c, 0x007e217fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007e217f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e2183u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007e2183 MOV ECX,ESI */
    s3_instruction(c, 0x007e2185u, 5u, 0xffd0b8c1e8ull, 0x0ull);
    {   /* 007e2185 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7e218au);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x007e218au);
    s3_instruction(c, 0x007e218au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007e218a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007e218du, 1u, 0x5eull, 0x0ull);
    {   /* 007e218d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e218eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007e218e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007e2195u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007e2195 LEAVE */
    s3_instruction(c, 0x007e2196u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007e2196 RET */
}
void fn_007e329c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e329cu, 1u, 0x55ull, 0x0ull);
    {   /* 007e329c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e329du, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 007e329d MOV EBP,ESP */
    s3_instruction(c, 0x007e329fu, 1u, 0x51ull, 0x0ull);
    {   /* 007e329f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e32a0u, 4u, 0x800f45f6ull, 0x0ull);
    {   /* 007e32a0 TEST byte ptr [EBP + 0xf],0x80 */
        uint32_t r_ = (rd8((c->r[5] + 0xfu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e32a4u, 1u, 0x56ull, 0x0ull);
    {   /* 007e32a4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e32a5u, 1u, 0x57ull, 0x0ull);
    {   /* 007e32a5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e32a6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007e32a6 MOV ESI,ECX */
    s3_instruction(c, 0x007e32a8u, 6u, 0xa1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007e334f; }  /* 007e32a8 JNE 0x7e334f */
    s3_instruction(c, 0x007e32aeu, 4u, 0xd087d83ull, 0x0ull);
    {   /* 007e32ae CMP dword ptr [EBP + 0x8],0xd */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e32b2u, 6u, 0x97850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007e334f; }  /* 007e32b2 JNE 0x7e334f */
    s3_instruction(c, 0x007e32b8u, 3u, 0x60468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x60u));  /* 007e32b8 MOV EAX,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x007e32bbu, 6u, 0xbc863bull, 0x0ull);
    {   /* 007e32bb CMP EAX,dword ptr [ESI + 0xbc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0xbcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e32c1u, 2u, 0x3575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e32f8; }  /* 007e32c1 JNE 0x7e32f8 */
    s3_instruction(c, 0x007e32c3u, 6u, 0xc48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xc4u));  /* 007e32c3 MOV ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x007e32c9u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 007e32c9 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007e32ccu, 1u, 0x50ull, 0x0ull);
    {   /* 007e32cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e32cdu, 5u, 0xffc8e081e8ull, 0x0ull);
    {   /* 007e32cd CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e32d2u);
        CALL_FN(00471353);
    }
    s3_verify_return(c, 0x007e32d2u);
    s3_instruction(c, 0x007e32d2u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007e32d2 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007e32d4u, 2u, 0xc085ull, 0x0ull);
    {   /* 007e32d4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e32d6u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e32e1; }  /* 007e32d6 JE 0x7e32e1 */
    s3_instruction(c, 0x007e32d8u, 3u, 0x3880ull, 0x0ull);
    {   /* 007e32d8 CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e32dbu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e32e1; }  /* 007e32db JE 0x7e32e1 */
    s3_instruction(c, 0x007e32ddu, 2u, 0xff33ull, 0x0ull);
    {   /* 007e32dd XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e32dfu, 2u, 0x3ebull, 0x0ull);
    goto L_007e32e4;  /* 007e32df JMP 0x7e32e4 */
L_007e32e1: ;
    s3_instruction(c, 0x007e32e1u, 2u, 0x16aull, 0x0ull);
    {   /* 007e32e1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e32e3u, 1u, 0x5full, 0x0ull);
    {   /* 007e32e3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_007e32e4: ;
    s3_instruction(c, 0x007e32e4u, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 007e32e4 LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007e32e7u, 5u, 0xffc22ff3e8ull, 0x0ull);
    {   /* 007e32e7 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7e32ecu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007e32ecu);
    s3_instruction(c, 0x007e32ecu, 2u, 0xff85ull, 0x0ull);
    {   /* 007e32ec TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e32eeu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e32f8; }  /* 007e32ee JE 0x7e32f8 */
    s3_instruction(c, 0x007e32f0u, 6u, 0xc4b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xc4u));  /* 007e32f0 MOV ESI,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x007e32f6u, 2u, 0x3eebull, 0x0ull);
    goto L_007e3336;  /* 007e32f6 JMP 0x7e3336 */
L_007e32f8: ;
    s3_instruction(c, 0x007e32f8u, 3u, 0x60468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x60u));  /* 007e32f8 MOV EAX,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x007e32fbu, 6u, 0xc4863bull, 0x0ull);
    {   /* 007e32fb CMP EAX,dword ptr [ESI + 0xc4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0xc4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e3301u, 2u, 0x4c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e334f; }  /* 007e3301 JNE 0x7e334f */
    s3_instruction(c, 0x007e3303u, 6u, 0xcc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xccu));  /* 007e3303 MOV ECX,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x007e3309u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 007e3309 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007e330cu, 1u, 0x50ull, 0x0ull);
    {   /* 007e330c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e330du, 5u, 0xffc8e041e8ull, 0x0ull);
    {   /* 007e330d CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e3312u);
        CALL_FN(00471353);
    }
    s3_verify_return(c, 0x007e3312u);
    s3_instruction(c, 0x007e3312u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007e3312 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007e3314u, 2u, 0xc085ull, 0x0ull);
    {   /* 007e3314 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e3316u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e3321; }  /* 007e3316 JE 0x7e3321 */
    s3_instruction(c, 0x007e3318u, 3u, 0x3880ull, 0x0ull);
    {   /* 007e3318 CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e331bu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e3321; }  /* 007e331b JE 0x7e3321 */
    s3_instruction(c, 0x007e331du, 2u, 0xff33ull, 0x0ull);
    {   /* 007e331d XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e331fu, 2u, 0x3ebull, 0x0ull);
    goto L_007e3324;  /* 007e331f JMP 0x7e3324 */
L_007e3321: ;
    s3_instruction(c, 0x007e3321u, 2u, 0x16aull, 0x0ull);
    {   /* 007e3321 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e3323u, 1u, 0x5full, 0x0ull);
    {   /* 007e3323 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_007e3324: ;
    s3_instruction(c, 0x007e3324u, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 007e3324 LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007e3327u, 5u, 0xffc22fb3e8ull, 0x0ull);
    {   /* 007e3327 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7e332cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007e332cu);
    s3_instruction(c, 0x007e332cu, 2u, 0xff85ull, 0x0ull);
    {   /* 007e332c TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e332eu, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e334f; }  /* 007e332e JE 0x7e334f */
    s3_instruction(c, 0x007e3330u, 6u, 0xccb68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xccu));  /* 007e3330 MOV ESI,dword ptr [ESI + 0xcc] */
L_007e3336: ;
    s3_instruction(c, 0x007e3336u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 007e3336 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x007e333cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007e333c MOV EAX,ESI */
    s3_instruction(c, 0x007e333eu, 3u, 0x4c683ull, 0x0ull);
    {   /* 007e333e ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x007e3341u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007e3341 NEG EAX */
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
    s3_instruction(c, 0x007e3343u, 2u, 0xc01bull, 0x0ull);
    {   /* 007e3343 SBB EAX,EAX */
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
    s3_instruction(c, 0x007e3345u, 2u, 0xc623ull, 0x0ull);
    {   /* 007e3345 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e3347u, 1u, 0x50ull, 0x0ull);
    {   /* 007e3347 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e3348u, 5u, 0x1fff17e8ull, 0x0ull);
    {   /* 007e3348 CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e334du);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x007e334du);
    s3_instruction(c, 0x007e334du, 2u, 0xdebull, 0x0ull);
    goto L_007e335c;  /* 007e334d JMP 0x7e335c */
L_007e334f: ;
    s3_instruction(c, 0x007e334fu, 3u, 0xc75ffull, 0x0ull);
    {   /* 007e334f PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e3352u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007e3352 MOV ECX,ESI */
    s3_instruction(c, 0x007e3354u, 3u, 0x875ffull, 0x0ull);
    {   /* 007e3354 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e3357u, 5u, 0xffd0a9c5e8ull, 0x0ull);
    {   /* 007e3357 CALL 0x4edd21 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e335cu);
        CALL_FN(004edd21);
    }
    s3_verify_return(c, 0x007e335cu);
L_007e335c: ;
    s3_instruction(c, 0x007e335cu, 1u, 0x5full, 0x0ull);
    {   /* 007e335c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007e335du, 1u, 0x5eull, 0x0ull);
    {   /* 007e335d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e335eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007e335e LEAVE */
    s3_instruction(c, 0x007e335fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007e335f RET 0x8 */
}
void fn_007e4409(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e4409u, 3u, 0x4c183ull, 0x0ull);
    {   /* 007e4409 ADD ECX,0x4 */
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
    s3_instruction(c, 0x007e440cu, 5u, 0xffc21ecee9ull, 0x0ull);
    c->eip = 0x7e440cu; recomp_jump(c, 0x4062dfu); return;  /* 007e440c JMP 0x4062df */
}
void fn_007e443c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e443cu, 3u, 0x4c183ull, 0x0ull);
    {   /* 007e443c ADD ECX,0x4 */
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
    s3_instruction(c, 0x007e443fu, 5u, 0xffc21e9be9ull, 0x0ull);
    c->eip = 0x7e443fu; recomp_jump(c, 0x4062dfu); return;  /* 007e443f JMP 0x4062df */
}
void fn_007e446f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e446fu, 5u, 0xabc838b8ull, 0x0ull);
    c->r[0] = 0xabc838u;  /* 007e446f MOV EAX,0xabc838 */
    s3_instruction(c, 0x007e4474u, 5u, 0x27c71fe8ull, 0x0ull);
    {   /* 007e4474 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4479u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007e4479u);
    s3_instruction(c, 0x007e4479u, 1u, 0x51ull, 0x0ull);
    {   /* 007e4479 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e447au, 7u, 0x202087d81ull, 0x0ull);
    {   /* 007e447a CMP dword ptr [EBP + 0x8],0x202 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x202u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e4481u, 1u, 0x53ull, 0x0ull);
    {   /* 007e4481 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4482u, 1u, 0x56ull, 0x0ull);
    {   /* 007e4482 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4483u, 1u, 0x57ull, 0x0ull);
    {   /* 007e4483 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4484u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007e4484 MOV ESI,ECX */
    s3_instruction(c, 0x007e4486u, 2u, 0x5b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e44e3; }  /* 007e4486 JNE 0x7e44e3 */
    s3_instruction(c, 0x007e4488u, 6u, 0xe0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xe0u));  /* 007e4488 MOV EAX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x007e448eu, 1u, 0x48ull, 0x0ull);
    {   /* 007e448e DEC EAX */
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
    s3_instruction(c, 0x007e448fu, 6u, 0xf4be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0xf4u));  /* 007e448f MOV EDI,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x007e4495u, 2u, 0x6aull, 0x0ull);
    {   /* 007e4495 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4497u, 1u, 0x5bull, 0x0ull);
    {   /* 007e4497 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007e4498u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e44a9; }  /* 007e4498 JE 0x7e44a9 */
    s3_instruction(c, 0x007e449au, 1u, 0x48ull, 0x0ull);
    {   /* 007e449a DEC EAX */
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
    s3_instruction(c, 0x007e449bu, 2u, 0x2c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e44c9; }  /* 007e449b JNE 0x7e44c9 */
    s3_instruction(c, 0x007e449du, 6u, 0xb4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb4u));  /* 007e449d MOV EAX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x007e44a3u, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 007e44a3 MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x007e44a6u, 1u, 0x53ull, 0x0ull);
    {   /* 007e44a6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e44a7u, 2u, 0xbebull, 0x0ull);
    goto L_007e44b4;  /* 007e44a7 JMP 0x7e44b4 */
L_007e44a9: ;
    s3_instruction(c, 0x007e44a9u, 6u, 0xb4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb4u));  /* 007e44a9 MOV EAX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x007e44afu, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 007e44af MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x007e44b2u, 2u, 0x16aull, 0x0ull);
    {   /* 007e44b2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_007e44b4: ;
    s3_instruction(c, 0x007e44b4u, 1u, 0x50ull, 0x0ull);
    {   /* 007e44b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e44b5u, 3u, 0x1475ffull, 0x0ull);
    {   /* 007e44b5 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e44b8u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 007e44b8 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x007e44bbu, 3u, 0x1075ffull, 0x0ull);
    {   /* 007e44bb PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e44beu, 5u, 0xefe8ull, 0x0ull);
    {   /* 007e44be CALL 0x7e45b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e44c3u);
        CALL_FN(007e45b2);
    }
    s3_verify_return(c, 0x007e44c3u);
    s3_instruction(c, 0x007e44c3u, 6u, 0xf48689ull, 0x0ull);
    wr32((c->r[6] + 0xf4u), (uint32_t)(c->r[0]));  /* 007e44c3 MOV dword ptr [ESI + 0xf4],EAX */
L_007e44c9: ;
    s3_instruction(c, 0x007e44c9u, 6u, 0xf4be39ull, 0x0ull);
    {   /* 007e44c9 CMP dword ptr [ESI + 0xf4],EDI */
        uint32_t ad_ = (c->r[6] + 0xf4u);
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
    s3_instruction(c, 0x007e44cfu, 6u, 0xcc840full, 0x0ull);
    if (c->eflags_zf) { goto L_007e45a1; }  /* 007e44cf JE 0x7e45a1 */
    s3_instruction(c, 0x007e44d5u, 1u, 0x53ull, 0x0ull);
    {   /* 007e44d5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e44d6u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 007e44d6 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x007e44d9u, 5u, 0x1fbfebe8ull, 0x0ull);
    {   /* 007e44d9 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e44deu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x007e44deu);
    s3_instruction(c, 0x007e44deu, 5u, 0xbee9ull, 0x0ull);
    goto L_007e45a1;  /* 007e44de JMP 0x7e45a1 */
L_007e44e3: ;
    s3_instruction(c, 0x007e44e3u, 7u, 0x203087d81ull, 0x0ull);
    {   /* 007e44e3 CMP dword ptr [EBP + 0x8],0x203 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x203u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e44eau, 6u, 0xb1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007e45a1; }  /* 007e44ea JNE 0x7e45a1 */
    s3_instruction(c, 0x007e44f0u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007e44f0 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e44f2u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 007e44f2 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x007e44f5u, 6u, 0xe0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xe0u));  /* 007e44f5 MOV EAX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x007e44fbu, 1u, 0x48ull, 0x0ull);
    {   /* 007e44fb DEC EAX */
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
    s3_instruction(c, 0x007e44fcu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007e44fc MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007e44ffu, 2u, 0x4474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e4545; }  /* 007e44ff JE 0x7e4545 */
    s3_instruction(c, 0x007e4501u, 1u, 0x48ull, 0x0ull);
    {   /* 007e4501 DEC EAX */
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
    s3_instruction(c, 0x007e4502u, 6u, 0x8d850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007e4595; }  /* 007e4502 JNE 0x7e4595 */
    s3_instruction(c, 0x007e4508u, 6u, 0xb4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb4u));  /* 007e4508 MOV EAX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x007e450eu, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 007e450e MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x007e4511u, 1u, 0x53ull, 0x0ull);
    {   /* 007e4511 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4512u, 1u, 0x50ull, 0x0ull);
    {   /* 007e4512 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4513u, 3u, 0x1475ffull, 0x0ull);
    {   /* 007e4513 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4516u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 007e4516 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x007e4519u, 3u, 0x1075ffull, 0x0ull);
    {   /* 007e4519 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e451cu, 3u, 0xfcc683ull, 0x0ull);
    {   /* 007e451c ADD ESI,-0x4 */
        uint32_t a_ = c->r[6], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x007e451fu, 1u, 0x50ull, 0x0ull);
    {   /* 007e451f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4520u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007e4520 MOV ECX,ESI */
    s3_instruction(c, 0x007e4522u, 5u, 0x114e8ull, 0x0ull);
    {   /* 007e4522 CALL 0x7e463b */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4527u);
        CALL_FN(007e463b);
    }
    s3_verify_return(c, 0x007e4527u);
    s3_instruction(c, 0x007e4527u, 1u, 0x50ull, 0x0ull);
    {   /* 007e4527 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4528u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007e4528 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007e452bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007e452b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007e452fu, 5u, 0xffc33c95e8ull, 0x0ull);
    {   /* 007e452f CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4534u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007e4534u);
    s3_instruction(c, 0x007e4534u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 007e4534 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x007e4537u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007e4537 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007e453au, 5u, 0xffc21da0e8ull, 0x0ull);
    {   /* 007e453a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7e453fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007e453fu);
    s3_instruction(c, 0x007e453fu, 1u, 0x51ull, 0x0ull);
    {   /* 007e453f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4540u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007e4540 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007e4543u, 2u, 0x3cebull, 0x0ull);
    goto L_007e4581;  /* 007e4543 JMP 0x7e4581 */
L_007e4545: ;
    s3_instruction(c, 0x007e4545u, 6u, 0xb4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb4u));  /* 007e4545 MOV EAX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x007e454bu, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 007e454b MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x007e454eu, 2u, 0x16aull, 0x0ull);
    {   /* 007e454e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4550u, 1u, 0x50ull, 0x0ull);
    {   /* 007e4550 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4551u, 3u, 0x1475ffull, 0x0ull);
    {   /* 007e4551 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4554u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 007e4554 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007e4557u, 3u, 0x1075ffull, 0x0ull);
    {   /* 007e4557 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e455au, 3u, 0xfcc683ull, 0x0ull);
    {   /* 007e455a ADD ESI,-0x4 */
        uint32_t a_ = c->r[6], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x007e455du, 1u, 0x50ull, 0x0ull);
    {   /* 007e455d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e455eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007e455e MOV ECX,ESI */
    s3_instruction(c, 0x007e4560u, 5u, 0xd6e8ull, 0x0ull);
    {   /* 007e4560 CALL 0x7e463b */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4565u);
        CALL_FN(007e463b);
    }
    s3_verify_return(c, 0x007e4565u);
    s3_instruction(c, 0x007e4565u, 1u, 0x50ull, 0x0ull);
    {   /* 007e4565 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4566u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007e4566 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007e4569u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007e4569 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007e456du, 5u, 0xffc33c57e8ull, 0x0ull);
    {   /* 007e456d CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4572u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007e4572u);
    s3_instruction(c, 0x007e4572u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 007e4572 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007e4575u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007e4575 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007e4578u, 5u, 0xffc21d62e8ull, 0x0ull);
    {   /* 007e4578 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7e457du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007e457du);
    s3_instruction(c, 0x007e457du, 1u, 0x51ull, 0x0ull);
    {   /* 007e457d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e457eu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007e457e MOV dword ptr [EBP + -0x10],ESP */
L_007e4581: ;
    s3_instruction(c, 0x007e4581u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007e4581 MOV ECX,ESP */
    s3_instruction(c, 0x007e4583u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007e4583 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007e4586u, 1u, 0x50ull, 0x0ull);
    {   /* 007e4586 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4587u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 007e4587 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x007e4589u, 5u, 0xffc33c3be8ull, 0x0ull);
    {   /* 007e4589 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e458eu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007e458eu);
    s3_instruction(c, 0x007e458eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007e458e MOV ECX,ESI */
    s3_instruction(c, 0x007e4590u, 5u, 0x156e8ull, 0x0ull);
    {   /* 007e4590 CALL 0x7e46eb */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4595u);
        CALL_FN(007e46eb);
    }
    s3_verify_return(c, 0x007e4595u);
L_007e4595: ;
    s3_instruction(c, 0x007e4595u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007e4595 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e4599u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007e4599 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007e459cu, 5u, 0xffc21d3ee8ull, 0x0ull);
    {   /* 007e459c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7e45a1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007e45a1u);
L_007e45a1: ;
    s3_instruction(c, 0x007e45a1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007e45a1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007e45a4u, 1u, 0x5full, 0x0ull);
    {   /* 007e45a4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007e45a5u, 1u, 0x5eull, 0x0ull);
    {   /* 007e45a5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e45a6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007e45a6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007e45adu, 1u, 0x5bull, 0x0ull);
    {   /* 007e45ad POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007e45aeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007e45ae LEAVE */
    s3_instruction(c, 0x007e45afu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 007e45af RET 0x10 */
}
void fn_007e45b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e45b2u, 1u, 0x55ull, 0x0ull);
    {   /* 007e45b2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e45b3u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 007e45b3 MOV EBP,ESP */
    s3_instruction(c, 0x007e45b5u, 1u, 0x53ull, 0x0ull);
    {   /* 007e45b5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e45b6u, 1u, 0x56ull, 0x0ull);
    {   /* 007e45b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e45b7u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007e45b7 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e45b9u, 3u, 0x145d39ull, 0x0ull);
    {   /* 007e45b9 CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x007e45bcu, 1u, 0x57ull, 0x0ull);
    {   /* 007e45bc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e45bdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007e45bd MOV ESI,ECX */
    s3_instruction(c, 0x007e45bfu, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e45f8; }  /* 007e45bf JE 0x7e45f8 */
    s3_instruction(c, 0x007e45c1u, 2u, 0xff33ull, 0x0ull);
    {   /* 007e45c1 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007e45c3: ;
    s3_instruction(c, 0x007e45c3u, 6u, 0xe8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xe8u));  /* 007e45c3 MOV EAX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x007e45c9u, 2u, 0xc085ull, 0x0ull);
    {   /* 007e45c9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e45cbu, 2u, 0x6574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e4632; }  /* 007e45cb JE 0x7e4632 */
    s3_instruction(c, 0x007e45cdu, 3u, 0xfc783bull, 0x0ull);
    {   /* 007e45cd CMP EDI,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e45d0u, 2u, 0x6073ull, 0x0ull);
    if (!c->eflags_cf) { goto L_007e4632; }  /* 007e45d0 JAE 0x7e4632 */
    s3_instruction(c, 0x007e45d2u, 3u, 0xc75ffull, 0x0ull);
    {   /* 007e45d2 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e45d5u, 4u, 0x818448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[3] + 0x8u);  /* 007e45d5 LEA EAX,dword ptr [EAX + EBX*0x1 + 0x8] */
    s3_instruction(c, 0x007e45d9u, 3u, 0x875ffull, 0x0ull);
    {   /* 007e45d9 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e45dcu, 1u, 0x50ull, 0x0ull);
    {   /* 007e45dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e45ddu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 007e45dd CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x7e45e3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007e45e3u);
    s3_instruction(c, 0x007e45e3u, 2u, 0xc085ull, 0x0ull);
    {   /* 007e45e3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e45e5u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e45ed; }  /* 007e45e5 JNE 0x7e45ed */
    s3_instruction(c, 0x007e45e7u, 1u, 0x47ull, 0x0ull);
    {   /* 007e45e7 INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e45e8u, 3u, 0x18c383ull, 0x0ull);
    {   /* 007e45e8 ADD EBX,0x18 */
        uint32_t a_ = c->r[3], b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e45ebu, 2u, 0xd6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007e45c3;  /* 007e45eb JMP 0x7e45c3 */
L_007e45ed: ;
    s3_instruction(c, 0x007e45edu, 6u, 0xe88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xe8u));  /* 007e45ed MOV ECX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x007e45f3u, 3u, 0x7f048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[7] * 2u);  /* 007e45f3 LEA EAX,dword ptr [EDI + EDI*0x2] */
    s3_instruction(c, 0x007e45f6u, 2u, 0x35ebull, 0x0ull);
    goto L_007e462d;  /* 007e45f6 JMP 0x7e462d */
L_007e45f8: ;
    s3_instruction(c, 0x007e45f8u, 2u, 0xff33ull, 0x0ull);
    {   /* 007e45f8 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007e45fa: ;
    s3_instruction(c, 0x007e45fau, 6u, 0xec868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xecu));  /* 007e45fa MOV EAX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x007e4600u, 2u, 0xc085ull, 0x0ull);
    {   /* 007e4600 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e4602u, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e4632; }  /* 007e4602 JE 0x7e4632 */
    s3_instruction(c, 0x007e4604u, 3u, 0xfc783bull, 0x0ull);
    {   /* 007e4604 CMP EDI,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e4607u, 2u, 0x2973ull, 0x0ull);
    if (!c->eflags_cf) { goto L_007e4632; }  /* 007e4607 JAE 0x7e4632 */
    s3_instruction(c, 0x007e4609u, 3u, 0xc75ffull, 0x0ull);
    {   /* 007e4609 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e460cu, 4u, 0x818448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[3] + 0x8u);  /* 007e460c LEA EAX,dword ptr [EAX + EBX*0x1 + 0x8] */
    s3_instruction(c, 0x007e4610u, 3u, 0x875ffull, 0x0ull);
    {   /* 007e4610 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4613u, 1u, 0x50ull, 0x0ull);
    {   /* 007e4613 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4614u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 007e4614 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x7e461au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007e461au);
    s3_instruction(c, 0x007e461au, 2u, 0xc085ull, 0x0ull);
    {   /* 007e461a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e461cu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e4624; }  /* 007e461c JNE 0x7e4624 */
    s3_instruction(c, 0x007e461eu, 1u, 0x47ull, 0x0ull);
    {   /* 007e461e INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e461fu, 3u, 0x18c383ull, 0x0ull);
    {   /* 007e461f ADD EBX,0x18 */
        uint32_t a_ = c->r[3], b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e4622u, 2u, 0xd6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007e45fa;  /* 007e4622 JMP 0x7e45fa */
L_007e4624: ;
    s3_instruction(c, 0x007e4624u, 6u, 0xec8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xecu));  /* 007e4624 MOV ECX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x007e462au, 3u, 0x7f048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[7] * 2u);  /* 007e462a LEA EAX,dword ptr [EDI + EDI*0x2] */
L_007e462d: ;
    s3_instruction(c, 0x007e462du, 3u, 0xc1048bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 8u));  /* 007e462d MOV EAX,dword ptr [ECX + EAX*0x8] */
    s3_instruction(c, 0x007e4630u, 2u, 0x2ebull, 0x0ull);
    goto L_007e4634;  /* 007e4630 JMP 0x7e4634 */
L_007e4632: ;
    s3_instruction(c, 0x007e4632u, 2u, 0xc033ull, 0x0ull);
    {   /* 007e4632 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007e4634: ;
    s3_instruction(c, 0x007e4634u, 1u, 0x5full, 0x0ull);
    {   /* 007e4634 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007e4635u, 1u, 0x5eull, 0x0ull);
    {   /* 007e4635 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e4636u, 1u, 0x5bull, 0x0ull);
    {   /* 007e4636 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007e4637u, 1u, 0x5dull, 0x0ull);
    {   /* 007e4637 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x007e4638u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 007e4638 RET 0x10 */
}
void fn_007e463b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e463bu, 1u, 0x55ull, 0x0ull);
    {   /* 007e463b PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e463cu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 007e463c MOV EBP,ESP */
    s3_instruction(c, 0x007e463eu, 1u, 0x51ull, 0x0ull);
    {   /* 007e463e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e463fu, 1u, 0x53ull, 0x0ull);
    {   /* 007e463f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4640u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007e4640 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e4642u, 3u, 0x185d39ull, 0x0ull);
    {   /* 007e4642 CMP dword ptr [EBP + 0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0x18u);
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
    s3_instruction(c, 0x007e4645u, 1u, 0x56ull, 0x0ull);
    {   /* 007e4645 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4646u, 1u, 0x57ull, 0x0ull);
    {   /* 007e4646 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4647u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007e4647 MOV ESI,ECX */
    s3_instruction(c, 0x007e4649u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007e4649 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007e464cu, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e4685; }  /* 007e464c JE 0x7e4685 */
    s3_instruction(c, 0x007e464eu, 2u, 0xff33ull, 0x0ull);
    {   /* 007e464e XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007e4650: ;
    s3_instruction(c, 0x007e4650u, 6u, 0xe8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xe8u));  /* 007e4650 MOV EAX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x007e4656u, 2u, 0xc085ull, 0x0ull);
    {   /* 007e4656 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e4658u, 2u, 0x7474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e46ce; }  /* 007e4658 JE 0x7e46ce */
    s3_instruction(c, 0x007e465au, 3u, 0xfc783bull, 0x0ull);
    {   /* 007e465a CMP EDI,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e465du, 2u, 0x6f73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_007e46ce; }  /* 007e465d JAE 0x7e46ce */
    s3_instruction(c, 0x007e465fu, 3u, 0x1075ffull, 0x0ull);
    {   /* 007e465f PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4662u, 4u, 0x818448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[3] + 0x8u);  /* 007e4662 LEA EAX,dword ptr [EAX + EBX*0x1 + 0x8] */
    s3_instruction(c, 0x007e4666u, 3u, 0xc75ffull, 0x0ull);
    {   /* 007e4666 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4669u, 1u, 0x50ull, 0x0ull);
    {   /* 007e4669 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e466au, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 007e466a CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x7e4670u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007e4670u);
    s3_instruction(c, 0x007e4670u, 2u, 0xc085ull, 0x0ull);
    {   /* 007e4670 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e4672u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e467a; }  /* 007e4672 JNE 0x7e467a */
    s3_instruction(c, 0x007e4674u, 1u, 0x47ull, 0x0ull);
    {   /* 007e4674 INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e4675u, 3u, 0x18c383ull, 0x0ull);
    {   /* 007e4675 ADD EBX,0x18 */
        uint32_t a_ = c->r[3], b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e4678u, 2u, 0xd6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007e4650;  /* 007e4678 JMP 0x7e4650 */
L_007e467a: ;
    s3_instruction(c, 0x007e467au, 6u, 0xe88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xe8u));  /* 007e467a MOV ECX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x007e4680u, 3u, 0x7f048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[7] * 2u);  /* 007e4680 LEA EAX,dword ptr [EDI + EDI*0x2] */
    s3_instruction(c, 0x007e4683u, 2u, 0x35ebull, 0x0ull);
    goto L_007e46ba;  /* 007e4683 JMP 0x7e46ba */
L_007e4685: ;
    s3_instruction(c, 0x007e4685u, 2u, 0xff33ull, 0x0ull);
    {   /* 007e4685 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007e4687: ;
    s3_instruction(c, 0x007e4687u, 6u, 0xec868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xecu));  /* 007e4687 MOV EAX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x007e468du, 2u, 0xc085ull, 0x0ull);
    {   /* 007e468d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e468fu, 2u, 0x3d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e46ce; }  /* 007e468f JE 0x7e46ce */
    s3_instruction(c, 0x007e4691u, 3u, 0xfc783bull, 0x0ull);
    {   /* 007e4691 CMP EDI,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e4694u, 2u, 0x3873ull, 0x0ull);
    if (!c->eflags_cf) { goto L_007e46ce; }  /* 007e4694 JAE 0x7e46ce */
    s3_instruction(c, 0x007e4696u, 3u, 0x1075ffull, 0x0ull);
    {   /* 007e4696 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4699u, 4u, 0x818448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[3] + 0x8u);  /* 007e4699 LEA EAX,dword ptr [EAX + EBX*0x1 + 0x8] */
    s3_instruction(c, 0x007e469du, 3u, 0xc75ffull, 0x0ull);
    {   /* 007e469d PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e46a0u, 1u, 0x50ull, 0x0ull);
    {   /* 007e46a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e46a1u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 007e46a1 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x7e46a7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007e46a7u);
    s3_instruction(c, 0x007e46a7u, 2u, 0xc085ull, 0x0ull);
    {   /* 007e46a7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e46a9u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e46b1; }  /* 007e46a9 JNE 0x7e46b1 */
    s3_instruction(c, 0x007e46abu, 1u, 0x47ull, 0x0ull);
    {   /* 007e46ab INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e46acu, 3u, 0x18c383ull, 0x0ull);
    {   /* 007e46ac ADD EBX,0x18 */
        uint32_t a_ = c->r[3], b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e46afu, 2u, 0xd6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007e4687;  /* 007e46af JMP 0x7e4687 */
L_007e46b1: ;
    s3_instruction(c, 0x007e46b1u, 6u, 0xec8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xecu));  /* 007e46b1 MOV ECX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x007e46b7u, 3u, 0x7f048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[7] * 2u);  /* 007e46b7 LEA EAX,dword ptr [EDI + EDI*0x2] */
L_007e46ba: ;
    s3_instruction(c, 0x007e46bau, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 007e46ba MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007e46bdu, 3u, 0x2683ull, 0x0ull);
    {   /* 007e46bd AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e46c0u, 4u, 0x4c1448dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 8u + 0x4u);  /* 007e46c0 LEA EAX,dword ptr [ECX + EAX*0x8 + 0x4] */
    s3_instruction(c, 0x007e46c4u, 1u, 0x50ull, 0x0ull);
    {   /* 007e46c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e46c5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007e46c5 MOV ECX,ESI */
    s3_instruction(c, 0x007e46c7u, 5u, 0xffc33afde8ull, 0x0ull);
    {   /* 007e46c7 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e46ccu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007e46ccu);
    s3_instruction(c, 0x007e46ccu, 2u, 0x14ebull, 0x0ull);
    goto L_007e46e2;  /* 007e46cc JMP 0x7e46e2 */
L_007e46ce: ;
    s3_instruction(c, 0x007e46ceu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 007e46ce MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007e46d1u, 3u, 0x2683ull, 0x0ull);
    {   /* 007e46d1 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e46d4u, 2u, 0xff6aull, 0x0ull);
    {   /* 007e46d4 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e46d6u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 007e46d6 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e46dbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007e46db MOV ECX,ESI */
    s3_instruction(c, 0x007e46ddu, 5u, 0xffc2ff35e8ull, 0x0ull);
    {   /* 007e46dd CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e46e2u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x007e46e2u);
L_007e46e2: ;
    s3_instruction(c, 0x007e46e2u, 1u, 0x5full, 0x0ull);
    {   /* 007e46e2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007e46e3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007e46e3 MOV EAX,ESI */
    s3_instruction(c, 0x007e46e5u, 1u, 0x5eull, 0x0ull);
    {   /* 007e46e5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e46e6u, 1u, 0x5bull, 0x0ull);
    {   /* 007e46e6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007e46e7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007e46e7 LEAVE */
    s3_instruction(c, 0x007e46e8u, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 007e46e8 RET 0x14 */
}
void fn_007e46eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e46ebu, 5u, 0xabc864b8ull, 0x0ull);
    c->r[0] = 0xabc864u;  /* 007e46eb MOV EAX,0xabc864 */
    s3_instruction(c, 0x007e46f0u, 5u, 0x27c4a3e8ull, 0x0ull);
    {   /* 007e46f0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e46f5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007e46f5u);
    s3_instruction(c, 0x007e46f5u, 3u, 0xcec83ull, 0x0ull);
    {   /* 007e46f5 SUB ESP,0xc */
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
    s3_instruction(c, 0x007e46f8u, 1u, 0x53ull, 0x0ull);
    {   /* 007e46f8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e46f9u, 1u, 0x56ull, 0x0ull);
    {   /* 007e46f9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e46fau, 1u, 0x57ull, 0x0ull);
    {   /* 007e46fa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e46fbu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007e46fb MOV EDI,ECX */
    s3_instruction(c, 0x007e46fdu, 2u, 0xdb33ull, 0x0ull);
    {   /* 007e46fd XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e46ffu, 6u, 0xf89f39ull, 0x0ull);
    {   /* 007e46ff CMP dword ptr [EDI + 0xf8],EBX */
        uint32_t ad_ = (c->r[7] + 0xf8u);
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
    s3_instruction(c, 0x007e4705u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007e4705 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007e4708u, 6u, 0xc4840full, 0x0ull);
    if (c->eflags_zf) { goto L_007e47d2; }  /* 007e4708 JE 0x7e47d2 */
    s3_instruction(c, 0x007e470eu, 5u, 0xaf1734beull, 0x0ull);
    c->r[6] = 0xaf1734u;  /* 007e470e MOV ESI,0xaf1734 */
    s3_instruction(c, 0x007e4713u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007e4713 MOV EAX,ESI */
    s3_instruction(c, 0x007e4715u, 2u, 0xc085ull, 0x0ull);
    {   /* 007e4715 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e4717u, 5u, 0xbf6b44a1ull, 0x0ull);
    c->r[0] = rd32(0xbf6b44u);  /* 007e4717 MOV EAX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x007e471cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007e471c MOV ECX,ESI */
    s3_instruction(c, 0x007e471eu, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e4722; }  /* 007e471e JNE 0x7e4722 */
    s3_instruction(c, 0x007e4720u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007e4720 MOV ECX,EAX */
L_007e4722: ;
    s3_instruction(c, 0x007e4722u, 3u, 0x85d39ull, 0x0ull);
    {   /* 007e4722 CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x007e4725u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e472a; }  /* 007e4725 JE 0x7e472a */
    s3_instruction(c, 0x007e4727u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007e4727 MOV EAX,dword ptr [EBP + 0x8] */
L_007e472a: ;
    s3_instruction(c, 0x007e472au, 1u, 0x51ull, 0x0ull);
    {   /* 007e472a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e472bu, 1u, 0x50ull, 0x0ull);
    {   /* 007e472b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e472cu, 5u, 0x27d20fe8ull, 0x0ull);
    {   /* 007e472c CALL 0xa61940 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4731u);
        recomp_call(c, 0xa61940u);
    }
    s3_verify_return(c, 0x007e4731u);
    s3_instruction(c, 0x007e4731u, 2u, 0xc085ull, 0x0ull);
    {   /* 007e4731 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e4733u, 1u, 0x59ull, 0x0ull);
    {   /* 007e4733 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007e4734u, 1u, 0x59ull, 0x0ull);
    {   /* 007e4734 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007e4735u, 6u, 0x97840full, 0x0ull);
    if (c->eflags_zf) { goto L_007e47d2; }  /* 007e4735 JE 0x7e47d2 */
    s3_instruction(c, 0x007e473bu, 6u, 0xc08f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0xc0u));  /* 007e473b MOV ECX,dword ptr [EDI + 0xc0] */
    s3_instruction(c, 0x007e4741u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007e4741 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007e4744u, 1u, 0x50ull, 0x0ull);
    {   /* 007e4744 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4745u, 5u, 0xffc8cc09e8ull, 0x0ull);
    {   /* 007e4745 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e474au);
        CALL_FN(00471353);
    }
    s3_verify_return(c, 0x007e474au);
    s3_instruction(c, 0x007e474au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007e474a MOV EAX,ESI */
    s3_instruction(c, 0x007e474cu, 2u, 0xc085ull, 0x0ull);
    {   /* 007e474c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e474eu, 5u, 0xbf6b44a1ull, 0x0ull);
    c->r[0] = rd32(0xbf6b44u);  /* 007e474e MOV EAX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x007e4753u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007e4753 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007e4757u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e475b; }  /* 007e4757 JNE 0x7e475b */
    s3_instruction(c, 0x007e4759u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007e4759 MOV ESI,EAX */
L_007e475b: ;
    s3_instruction(c, 0x007e475bu, 3u, 0xf05d39ull, 0x0ull);
    {   /* 007e475b CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007e475eu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e4763; }  /* 007e475e JE 0x7e4763 */
    s3_instruction(c, 0x007e4760u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007e4760 MOV EAX,dword ptr [EBP + -0x10] */
L_007e4763: ;
    s3_instruction(c, 0x007e4763u, 1u, 0x56ull, 0x0ull);
    {   /* 007e4763 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4764u, 1u, 0x50ull, 0x0ull);
    {   /* 007e4764 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4765u, 5u, 0x27d1d6e8ull, 0x0ull);
    {   /* 007e4765 CALL 0xa61940 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e476au);
        recomp_call(c, 0xa61940u);
    }
    s3_verify_return(c, 0x007e476au);
    s3_instruction(c, 0x007e476au, 2u, 0xc085ull, 0x0ull);
    {   /* 007e476a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e476cu, 1u, 0x59ull, 0x0ull);
    {   /* 007e476c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007e476du, 1u, 0x59ull, 0x0ull);
    {   /* 007e476d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007e476eu, 2u, 0x4974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e47b9; }  /* 007e476e JE 0x7e47b9 */
    s3_instruction(c, 0x007e4770u, 5u, 0xaf32f068ull, 0x0ull);
    {   /* 007e4770 PUSH 0xaf32f0 */
        uint32_t v_ = 0xaf32f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4775u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007e4775 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007e4778u, 1u, 0x50ull, 0x0ull);
    {   /* 007e4778 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4779u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007e4779 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007e477cu, 5u, 0xffc981d6e8ull, 0x0ull);
    {   /* 007e477c CALL 0x47c957 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4781u);
        recomp_call(c, 0x47c957u);
    }
    s3_verify_return(c, 0x007e4781u);
    s3_instruction(c, 0x007e4781u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007e4781 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007e4784u, 1u, 0x51ull, 0x0ull);
    {   /* 007e4784 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4785u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007e4785 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007e4788u, 1u, 0x51ull, 0x0ull);
    {   /* 007e4788 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4789u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007e4789 MOV ECX,EAX */
    s3_instruction(c, 0x007e478bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007e478b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007e478fu, 5u, 0xffc8efc8e8ull, 0x0ull);
    {   /* 007e478f CALL 0x47375c */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4794u);
        recomp_call(c, 0x47375cu);
    }
    s3_verify_return(c, 0x007e4794u);
    s3_instruction(c, 0x007e4794u, 1u, 0x50ull, 0x0ull);
    {   /* 007e4794 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4795u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007e4795 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007e4798u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007e4798 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007e479cu, 5u, 0xffc33a28e8ull, 0x0ull);
    {   /* 007e479c CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e47a1u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007e47a1u);
    s3_instruction(c, 0x007e47a1u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007e47a1 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007e47a4u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007e47a4 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007e47a8u, 5u, 0xffc21b32e8ull, 0x0ull);
    {   /* 007e47a8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7e47adu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007e47adu);
    s3_instruction(c, 0x007e47adu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007e47ad LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007e47b0u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007e47b0 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007e47b4u, 5u, 0xffc21b26e8ull, 0x0ull);
    {   /* 007e47b4 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7e47b9u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007e47b9u);
L_007e47b9: ;
    s3_instruction(c, 0x007e47b9u, 3u, 0x875ffull, 0x0ull);
    {   /* 007e47b9 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e47bcu, 6u, 0xc08f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0xc0u));  /* 007e47bc MOV ECX,dword ptr [EDI + 0xc0] */
    s3_instruction(c, 0x007e47c2u, 5u, 0xffce7d4be8ull, 0x0ull);
    {   /* 007e47c2 CALL 0x4cc512 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e47c7u);
        recomp_call(c, 0x4cc512u);
    }
    s3_verify_return(c, 0x007e47c7u);
    s3_instruction(c, 0x007e47c7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007e47c7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007e47cau, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007e47ca MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007e47cdu, 5u, 0xffc21b0de8ull, 0x0ull);
    {   /* 007e47cd CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7e47d2u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007e47d2u);
L_007e47d2: ;
    s3_instruction(c, 0x007e47d2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007e47d2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e47d6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007e47d6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007e47d9u, 5u, 0xffc21b01e8ull, 0x0ull);
    {   /* 007e47d9 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7e47deu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007e47deu);
    s3_instruction(c, 0x007e47deu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007e47de MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007e47e1u, 1u, 0x5full, 0x0ull);
    {   /* 007e47e1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007e47e2u, 1u, 0x5eull, 0x0ull);
    {   /* 007e47e2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e47e3u, 1u, 0x5bull, 0x0ull);
    {   /* 007e47e3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007e47e4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007e47e4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007e47ebu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007e47eb LEAVE */
    s3_instruction(c, 0x007e47ecu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007e47ec RET 0x4 */
}
void fn_007e4cd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e4cd0u, 1u, 0x56ull, 0x0ull);
    {   /* 007e4cd0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4cd1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007e4cd1 MOV ESI,ECX */
    s3_instruction(c, 0x007e4cd3u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 007e4cd3 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x007e4cd7u, 6u, 0xd8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xd8u);  /* 007e4cd7 LEA EAX,dword ptr [ESI + 0xd8] */
    s3_instruction(c, 0x007e4cddu, 1u, 0x50ull, 0x0ull);
    {   /* 007e4cdd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4cdeu, 5u, 0xffcac0efe8ull, 0x0ull);
    {   /* 007e4cde CALL 0x490dd2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4ce3u);
        recomp_call(c, 0x490dd2u);
    }
    s3_verify_return(c, 0x007e4ce3u);
    s3_instruction(c, 0x007e4ce3u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 007e4ce3 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x007e4ce7u, 6u, 0xd4c681ull, 0x0ull);
    {   /* 007e4ce7 ADD ESI,0xd4 */
        uint32_t a_ = c->r[6], b_ = 0xd4u;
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
    s3_instruction(c, 0x007e4cedu, 1u, 0x56ull, 0x0ull);
    {   /* 007e4ced PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4ceeu, 5u, 0xffc334d6e8ull, 0x0ull);
    {   /* 007e4cee CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4cf3u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007e4cf3u);
    s3_instruction(c, 0x007e4cf3u, 1u, 0x5eull, 0x0ull);
    {   /* 007e4cf3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e4cf4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007e4cf4 RET 0x8 */
}
void fn_007e4cf7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e4cf7u, 5u, 0xabc94cb8ull, 0x0ull);
    c->r[0] = 0xabc94cu;  /* 007e4cf7 MOV EAX,0xabc94c */
    s3_instruction(c, 0x007e4cfcu, 5u, 0x27be97e8ull, 0x0ull);
    {   /* 007e4cfc CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4d01u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007e4d01u);
    s3_instruction(c, 0x007e4d01u, 1u, 0x51ull, 0x0ull);
    {   /* 007e4d01 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4d02u, 1u, 0x51ull, 0x0ull);
    {   /* 007e4d02 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4d03u, 1u, 0x56ull, 0x0ull);
    {   /* 007e4d03 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4d04u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007e4d04 MOV ESI,ECX */
    s3_instruction(c, 0x007e4d06u, 1u, 0x57ull, 0x0ull);
    {   /* 007e4d06 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4d07u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 007e4d07 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x007e4d0au, 5u, 0xffd08cede8ull, 0x0ull);
    {   /* 007e4d0a CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4d0fu);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x007e4d0fu);
    s3_instruction(c, 0x007e4d0fu, 2u, 0xff33ull, 0x0ull);
    {   /* 007e4d0f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e4d11u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007e4d11 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007e4d14u, 6u, 0x80be89ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[7]));  /* 007e4d14 MOV dword ptr [ESI + 0x80],EDI */
    s3_instruction(c, 0x007e4d1au, 6u, 0x88be89ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[7]));  /* 007e4d1a MOV dword ptr [ESI + 0x88],EDI */
    s3_instruction(c, 0x007e4d20u, 6u, 0x90be89ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[7]));  /* 007e4d20 MOV dword ptr [ESI + 0x90],EDI */
    s3_instruction(c, 0x007e4d26u, 6u, 0x98be89ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[7]));  /* 007e4d26 MOV dword ptr [ESI + 0x98],EDI */
    s3_instruction(c, 0x007e4d2cu, 6u, 0xa0be89ull, 0x0ull);
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[7]));  /* 007e4d2c MOV dword ptr [ESI + 0xa0],EDI */
    s3_instruction(c, 0x007e4d32u, 6u, 0xa4be89ull, 0x0ull);
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[7]));  /* 007e4d32 MOV dword ptr [ESI + 0xa4],EDI */
    s3_instruction(c, 0x007e4d38u, 6u, 0xa8be89ull, 0x0ull);
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[7]));  /* 007e4d38 MOV dword ptr [ESI + 0xa8],EDI */
    s3_instruction(c, 0x007e4d3eu, 6u, 0xb0be89ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[7]));  /* 007e4d3e MOV dword ptr [ESI + 0xb0],EDI */
    s3_instruction(c, 0x007e4d44u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007e4d44 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007e4d47u, 5u, 0xc2068ull, 0x0ull);
    {   /* 007e4d47 PUSH 0xc20 */
        uint32_t v_ = 0xc20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4d4cu, 1u, 0x50ull, 0x0ull);
    {   /* 007e4d4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4d4du, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007e4d4d MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007e4d51u, 6u, 0xb37cd006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb37cd0u));  /* 007e4d51 MOV dword ptr [ESI],0xb37cd0 */
    s3_instruction(c, 0x007e4d57u, 7u, 0xb37c840446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb37c84u));  /* 007e4d57 MOV dword ptr [ESI + 0x4],0xb37c84 */
    s3_instruction(c, 0x007e4d5eu, 7u, 0xb37c800846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb37c80u));  /* 007e4d5e MOV dword ptr [ESI + 0x8],0xb37c80 */
    s3_instruction(c, 0x007e4d65u, 5u, 0xfffb9a9be8ull, 0x0ull);
    {   /* 007e4d65 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4d6au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007e4d6au);
    s3_instruction(c, 0x007e4d6au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007e4d6a MOV ECX,EAX */
    s3_instruction(c, 0x007e4d6cu, 5u, 0xffc21505e8ull, 0x0ull);
    {   /* 007e4d6c CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4d71u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007e4d71u);
    s3_instruction(c, 0x007e4d71u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007e4d71 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007e4d73u, 1u, 0x57ull, 0x0ull);
    {   /* 007e4d73 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4d74u, 2u, 0x16aull, 0x0ull);
    {   /* 007e4d74 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4d76u, 1u, 0x50ull, 0x0ull);
    {   /* 007e4d76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4d77u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007e4d77 MOV ECX,ESI */
    s3_instruction(c, 0x007e4d79u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007e4d79 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007e4d7du, 5u, 0xffd08d6de8ull, 0x0ull);
    {   /* 007e4d7d CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4d82u);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x007e4d82u);
    s3_instruction(c, 0x007e4d82u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007e4d82 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007e4d85u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007e4d85 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007e4d89u, 5u, 0xffc1d8d0e8ull, 0x0ull);
    {   /* 007e4d89 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4d8eu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007e4d8eu);
    s3_instruction(c, 0x007e4d8eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007e4d8e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007e4d91u, 1u, 0x5full, 0x0ull);
    {   /* 007e4d91 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007e4d92u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007e4d92 MOV EAX,ESI */
    s3_instruction(c, 0x007e4d94u, 1u, 0x5eull, 0x0ull);
    {   /* 007e4d94 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e4d95u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007e4d95 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007e4d9cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007e4d9c LEAVE */
    s3_instruction(c, 0x007e4d9du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007e4d9d RET */
}
void fn_007e5c00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e5c00u, 5u, 0xabcb63b8ull, 0x0ull);
    c->r[0] = 0xabcb63u;  /* 007e5c00 MOV EAX,0xabcb63 */
    s3_instruction(c, 0x007e5c05u, 5u, 0x27af8ee8ull, 0x0ull);
    {   /* 007e5c05 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e5c0au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007e5c0au);
    s3_instruction(c, 0x007e5c0au, 1u, 0x51ull, 0x0ull);
    {   /* 007e5c0a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e5c0bu, 1u, 0x51ull, 0x0ull);
    {   /* 007e5c0b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e5c0cu, 4u, 0xf06583ull, 0x0ull);
    {   /* 007e5c0c AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e5c10u, 1u, 0x56ull, 0x0ull);
    {   /* 007e5c10 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e5c11u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007e5c11 MOV ESI,ECX */
    s3_instruction(c, 0x007e5c13u, 7u, 0xacbe83ull, 0x0ull);
    {   /* 007e5c13 CMP dword ptr [ESI + 0xac],0x0 */
        uint32_t ad_ = (c->r[6] + 0xacu);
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
    s3_instruction(c, 0x007e5c1au, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e5c24; }  /* 007e5c1a JE 0x7e5c24 */
    s3_instruction(c, 0x007e5c1cu, 6u, 0xa4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xa4u);  /* 007e5c1c LEA EAX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x007e5c22u, 2u, 0x1aebull, 0x0ull);
    goto L_007e5c3e;  /* 007e5c22 JMP 0x7e5c3e */
L_007e5c24: ;
    s3_instruction(c, 0x007e5c24u, 6u, 0x908e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x90u));  /* 007e5c24 MOV ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x007e5c2au, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007e5c2a LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007e5c2du, 1u, 0x50ull, 0x0ull);
    {   /* 007e5c2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e5c2eu, 5u, 0xffc8b720e8ull, 0x0ull);
    {   /* 007e5c2e CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e5c33u);
        CALL_FN(00471353);
    }
    s3_verify_return(c, 0x007e5c33u);
    s3_instruction(c, 0x007e5c33u, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 007e5c33 MOV dword ptr [EBP + -0x10],0x1 */
    s3_instruction(c, 0x007e5c3au, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007e5c3a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007e5c3e: ;
    s3_instruction(c, 0x007e5c3eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007e5c3e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007e5c41u, 1u, 0x50ull, 0x0ull);
    {   /* 007e5c41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e5c42u, 5u, 0xffc32582e8ull, 0x0ull);
    {   /* 007e5c42 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e5c47u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007e5c47u);
    s3_instruction(c, 0x007e5c47u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007e5c47 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e5c4bu, 4u, 0x1f045f6ull, 0x0ull);
    {   /* 007e5c4b TEST byte ptr [EBP + -0x10],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e5c4fu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e5c59; }  /* 007e5c4f JE 0x7e5c59 */
    s3_instruction(c, 0x007e5c51u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007e5c51 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007e5c54u, 5u, 0xffc20686e8ull, 0x0ull);
    {   /* 007e5c54 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7e5c59u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007e5c59u);
L_007e5c59: ;
    s3_instruction(c, 0x007e5c59u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 007e5c59 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007e5c5cu, 6u, 0xa8c681ull, 0x0ull);
    {   /* 007e5c5c ADD ESI,0xa8 */
        uint32_t a_ = c->r[6], b_ = 0xa8u;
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
    s3_instruction(c, 0x007e5c62u, 1u, 0x56ull, 0x0ull);
    {   /* 007e5c62 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e5c63u, 5u, 0xffc32561e8ull, 0x0ull);
    {   /* 007e5c63 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e5c68u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007e5c68u);
    s3_instruction(c, 0x007e5c68u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007e5c68 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007e5c6bu, 1u, 0x5eull, 0x0ull);
    {   /* 007e5c6b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e5c6cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007e5c6c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007e5c73u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007e5c73 LEAVE */
    s3_instruction(c, 0x007e5c74u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007e5c74 RET 0x8 */
}
void fn_007e99bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e99bcu, 5u, 0xabd602b8ull, 0x0ull);
    c->r[0] = 0xabd602u;  /* 007e99bc MOV EAX,0xabd602 */
    s3_instruction(c, 0x007e99c1u, 5u, 0x2771d2e8ull, 0x0ull);
    {   /* 007e99c1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e99c6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007e99c6u);
    s3_instruction(c, 0x007e99c6u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007e99c6 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007e99c9u, 1u, 0x53ull, 0x0ull);
    {   /* 007e99c9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e99cau, 1u, 0x56ull, 0x0ull);
    {   /* 007e99ca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e99cbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007e99cb MOV ESI,ECX */
    s3_instruction(c, 0x007e99cdu, 1u, 0x57ull, 0x0ull);
    {   /* 007e99cd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e99ceu, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 007e99ce MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x007e99d1u, 5u, 0xffd04026e8ull, 0x0ull);
    {   /* 007e99d1 CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x7e99d6u);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x007e99d6u);
    s3_instruction(c, 0x007e99d6u, 3u, 0x7d468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x7du);  /* 007e99d6 LEA EAX,dword ptr [ESI + 0x7d] */
    s3_instruction(c, 0x007e99d9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007e99d9 MOV ECX,EAX */
    s3_instruction(c, 0x007e99dbu, 2u, 0xff33ull, 0x0ull);
    {   /* 007e99db XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e99ddu, 3u, 0x83c083ull, 0x0ull);
    {   /* 007e99dd ADD EAX,-0x7d */
        uint32_t a_ = c->r[0], b_ = 0xffffff83u;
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
    s3_instruction(c, 0x007e99e0u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007e99e0 NEG ECX */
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
    s3_instruction(c, 0x007e99e2u, 2u, 0xc91bull, 0x0ull);
    {   /* 007e99e2 SBB ECX,ECX */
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
    s3_instruction(c, 0x007e99e4u, 2u, 0xc823ull, 0x0ull);
    {   /* 007e99e4 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e99e6u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007e99e6 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007e99e9u, 6u, 0xbf0e000d89ull, 0x0ull);
    wr32(0xbf0e00u, (uint32_t)(c->r[1]));  /* 007e99e9 MOV dword ptr [0xbf0e00],ECX */
    s3_instruction(c, 0x007e99efu, 6u, 0x84be89ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[7]));  /* 007e99ef MOV dword ptr [ESI + 0x84],EDI */
    s3_instruction(c, 0x007e99f5u, 6u, 0x8cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[7]));  /* 007e99f5 MOV dword ptr [ESI + 0x8c],EDI */
    s3_instruction(c, 0x007e99fbu, 6u, 0x94be89ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[7]));  /* 007e99fb MOV dword ptr [ESI + 0x94],EDI */
    s3_instruction(c, 0x007e9a01u, 6u, 0x98be89ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[7]));  /* 007e9a01 MOV dword ptr [ESI + 0x98],EDI */
    s3_instruction(c, 0x007e9a07u, 6u, 0x9cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[7]));  /* 007e9a07 MOV dword ptr [ESI + 0x9c],EDI */
    s3_instruction(c, 0x007e9a0du, 6u, 0xa0be89ull, 0x0ull);
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[7]));  /* 007e9a0d MOV dword ptr [ESI + 0xa0],EDI */
    s3_instruction(c, 0x007e9a13u, 1u, 0x57ull, 0x0ull);
    {   /* 007e9a13 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e9a14u, 1u, 0x57ull, 0x0ull);
    {   /* 007e9a14 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e9a15u, 1u, 0x51ull, 0x0ull);
    {   /* 007e9a15 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e9a16u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007e9a16 MOV EAX,ESP */
    s3_instruction(c, 0x007e9a18u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 007e9a18 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x007e9a1bu, 5u, 0xf4968ull, 0x0ull);
    {   /* 007e9a1b PUSH 0xf49 */
        uint32_t v_ = 0xf49u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e9a20u, 1u, 0x50ull, 0x0ull);
    {   /* 007e9a20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e9a21u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007e9a21 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007e9a25u, 6u, 0xb0be89ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[7]));  /* 007e9a25 MOV dword ptr [ESI + 0xb0],EDI */
    s3_instruction(c, 0x007e9a2bu, 6u, 0xb4be89ull, 0x0ull);
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[7]));  /* 007e9a2b MOV dword ptr [ESI + 0xb4],EDI */
    s3_instruction(c, 0x007e9a31u, 6u, 0xb37f7806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb37f78u));  /* 007e9a31 MOV dword ptr [ESI],0xb37f78 */
    s3_instruction(c, 0x007e9a37u, 7u, 0xb37f2c0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb37f2cu));  /* 007e9a37 MOV dword ptr [ESI + 0x4],0xb37f2c */
    s3_instruction(c, 0x007e9a3eu, 7u, 0xb37f280846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb37f28u));  /* 007e9a3e MOV dword ptr [ESI + 0x8],0xb37f28 */
    s3_instruction(c, 0x007e9a45u, 5u, 0xfffb4dbbe8ull, 0x0ull);
    {   /* 007e9a45 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e9a4au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007e9a4au);
    s3_instruction(c, 0x007e9a4au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007e9a4a MOV ECX,EAX */
    s3_instruction(c, 0x007e9a4cu, 5u, 0xffc1c841e8ull, 0x0ull);
    {   /* 007e9a4c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e9a51u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007e9a51u);
    s3_instruction(c, 0x007e9a51u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007e9a51 MOV ECX,ESI */
    s3_instruction(c, 0x007e9a53u, 5u, 0x1f705ae8ull, 0x0ull);
    {   /* 007e9a53 CALL 0x9e0ab2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e9a58u);
        recomp_call(c, 0x9e0ab2u);
    }
    s3_verify_return(c, 0x007e9a58u);
    s3_instruction(c, 0x007e9a58u, 3u, 0x687e39ull, 0x0ull);
    {   /* 007e9a58 CMP dword ptr [ESI + 0x68],EDI */
        uint32_t ad_ = (c->r[6] + 0x68u);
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
    s3_instruction(c, 0x007e9a5bu, 5u, 0x80004003bbull, 0x0ull);
    c->r[3] = 0x80004003u;  /* 007e9a5b MOV EBX,0x80004003 */
    s3_instruction(c, 0x007e9a60u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e9a68; }  /* 007e9a60 JNE 0x7e9a68 */
    s3_instruction(c, 0x007e9a62u, 1u, 0x53ull, 0x0ull);
    {   /* 007e9a62 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e9a63u, 5u, 0x27637ce8ull, 0x0ull);
    {   /* 007e9a63 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e9a68u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007e9a68u);
L_007e9a68: ;
    s3_instruction(c, 0x007e9a68u, 3u, 0x68468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x68u));  /* 007e9a68 MOV EAX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x007e9a6bu, 2u, 0xc73bull, 0x0ull);
    {   /* 007e9a6b CMP EAX,EDI */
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
    s3_instruction(c, 0x007e9a6du, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007e9a6d MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007e9a70u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e9a78; }  /* 007e9a70 JNE 0x7e9a78 */
    s3_instruction(c, 0x007e9a72u, 1u, 0x53ull, 0x0ull);
    {   /* 007e9a72 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e9a73u, 5u, 0x27636ce8ull, 0x0ull);
    {   /* 007e9a73 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e9a78u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007e9a78u);
L_007e9a78: ;
    s3_instruction(c, 0x007e9a78u, 3u, 0x68468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x68u));  /* 007e9a78 MOV EAX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x007e9a7bu, 2u, 0xc73bull, 0x0ull);
    {   /* 007e9a7b CMP EAX,EDI */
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
    s3_instruction(c, 0x007e9a7du, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007e9a7d MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007e9a80u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e9a88; }  /* 007e9a80 JNE 0x7e9a88 */
    s3_instruction(c, 0x007e9a82u, 1u, 0x53ull, 0x0ull);
    {   /* 007e9a82 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e9a83u, 5u, 0x27635ce8ull, 0x0ull);
    {   /* 007e9a83 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e9a88u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007e9a88u);
L_007e9a88: ;
    s3_instruction(c, 0x007e9a88u, 3u, 0x68468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x68u));  /* 007e9a88 MOV EAX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x007e9a8bu, 2u, 0xc73bull, 0x0ull);
    {   /* 007e9a8b CMP EAX,EDI */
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
    s3_instruction(c, 0x007e9a8du, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007e9a8d MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007e9a90u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e9a98; }  /* 007e9a90 JNE 0x7e9a98 */
    s3_instruction(c, 0x007e9a92u, 1u, 0x53ull, 0x0ull);
    {   /* 007e9a92 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e9a93u, 5u, 0x27634ce8ull, 0x0ull);
    {   /* 007e9a93 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e9a98u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007e9a98u);
L_007e9a98: ;
    s3_instruction(c, 0x007e9a98u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007e9a98 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007e9a9bu, 3u, 0x685e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x68u));  /* 007e9a9b MOV EBX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x007e9a9eu, 2u, 0x16aull, 0x0ull);
    {   /* 007e9a9e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e9aa0u, 1u, 0x57ull, 0x0ull);
    {   /* 007e9aa0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e9aa1u, 2u, 0x16aull, 0x0ull);
    {   /* 007e9aa1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e9aa3u, 2u, 0xa6aull, 0x0ull);
    {   /* 007e9aa3 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e9aa5u, 5u, 0xffc21e9de8ull, 0x0ull);
    {   /* 007e9aa5 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e9aaau);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x007e9aaau);
    s3_instruction(c, 0x007e9aaau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007e9aaa MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007e9aadu, 1u, 0x50ull, 0x0ull);
    {   /* 007e9aad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e9aaeu, 5u, 0xffc21e6de8ull, 0x0ull);
    {   /* 007e9aae CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e9ab3u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x007e9ab3u);
    s3_instruction(c, 0x007e9ab3u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 007e9ab3 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007e9ab6u, 1u, 0x50ull, 0x0ull);
    {   /* 007e9ab6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e9ab7u, 5u, 0xffc21e8be8ull, 0x0ull);
    {   /* 007e9ab7 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e9abcu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x007e9abcu);
    s3_instruction(c, 0x007e9abcu, 5u, 0x258b9ull, 0x0ull);
    c->r[1] = 0x258u;  /* 007e9abc MOV ECX,0x258 */
    s3_instruction(c, 0x007e9ac1u, 2u, 0xc82bull, 0x0ull);
    {   /* 007e9ac1 SUB ECX,EAX */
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
    s3_instruction(c, 0x007e9ac3u, 2u, 0xe9d1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x1u);  /* 007e9ac3 SHR ECX,0x1 */
    s3_instruction(c, 0x007e9ac5u, 1u, 0x51ull, 0x0ull);
    {   /* 007e9ac5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e9ac6u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007e9ac6 MOV ECX,EBX */
    s3_instruction(c, 0x007e9ac8u, 5u, 0xffc21e53e8ull, 0x0ull);
    {   /* 007e9ac8 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e9acdu);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x007e9acdu);
    s3_instruction(c, 0x007e9acdu, 5u, 0x320b9ull, 0x0ull);
    c->r[1] = 0x320u;  /* 007e9acd MOV ECX,0x320 */
    s3_instruction(c, 0x007e9ad2u, 2u, 0xc82bull, 0x0ull);
    {   /* 007e9ad2 SUB ECX,EAX */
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
    s3_instruction(c, 0x007e9ad4u, 2u, 0xe9d1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x1u);  /* 007e9ad4 SHR ECX,0x1 */
    s3_instruction(c, 0x007e9ad6u, 1u, 0x51ull, 0x0ull);
    {   /* 007e9ad6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e9ad7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007e9ad7 MOV ECX,ESI */
    s3_instruction(c, 0x007e9ad9u, 5u, 0x1f49f4e8ull, 0x0ull);
    {   /* 007e9ad9 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e9adeu);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x007e9adeu);
    s3_instruction(c, 0x007e9adeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007e9ade MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007e9ae1u, 1u, 0x5full, 0x0ull);
    {   /* 007e9ae1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007e9ae2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007e9ae2 MOV EAX,ESI */
    s3_instruction(c, 0x007e9ae4u, 1u, 0x5eull, 0x0ull);
    {   /* 007e9ae4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e9ae5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007e9ae5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007e9aecu, 1u, 0x5bull, 0x0ull);
    {   /* 007e9aec POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007e9aedu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007e9aed LEAVE */
    s3_instruction(c, 0x007e9aeeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007e9aee RET */
}
void fn_007eb0cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007eb0ccu, 5u, 0xabd980b8ull, 0x0ull);
    c->r[0] = 0xabd980u;  /* 007eb0cc MOV EAX,0xabd980 */
    s3_instruction(c, 0x007eb0d1u, 5u, 0x275ac2e8ull, 0x0ull);
    {   /* 007eb0d1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb0d6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007eb0d6u);
    s3_instruction(c, 0x007eb0d6u, 1u, 0x56ull, 0x0ull);
    {   /* 007eb0d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eb0d7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007eb0d7 MOV ESI,ECX */
    s3_instruction(c, 0x007eb0d9u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007eb0d9 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007eb0dcu, 1u, 0x50ull, 0x0ull);
    {   /* 007eb0dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eb0ddu, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 007eb0dd LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x007eb0e3u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 007eb0e3 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007eb0eau, 5u, 0xffc2d0dae8ull, 0x0ull);
    {   /* 007eb0ea CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb0efu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007eb0efu);
    s3_instruction(c, 0x007eb0efu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 007eb0ef LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007eb0f2u, 1u, 0x50ull, 0x0ull);
    {   /* 007eb0f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eb0f3u, 6u, 0x9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x9cu);  /* 007eb0f3 LEA ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x007eb0f9u, 5u, 0xffc2d0cbe8ull, 0x0ull);
    {   /* 007eb0f9 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb0feu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007eb0feu);
    s3_instruction(c, 0x007eb0feu, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 007eb0fe LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007eb101u, 1u, 0x50ull, 0x0ull);
    {   /* 007eb101 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eb102u, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 007eb102 LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x007eb108u, 5u, 0xffc2d0bce8ull, 0x0ull);
    {   /* 007eb108 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb10du);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007eb10du);
    s3_instruction(c, 0x007eb10du, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 007eb10d MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x007eb110u, 2u, 0xc003ull, 0x0ull);
    {   /* 007eb110 ADD EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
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
    s3_instruction(c, 0x007eb112u, 6u, 0xa48689ull, 0x0ull);
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[0]));  /* 007eb112 MOV dword ptr [ESI + 0xa4],EAX */
    s3_instruction(c, 0x007eb118u, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 007eb118 MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x007eb11bu, 2u, 0xc003ull, 0x0ull);
    {   /* 007eb11b ADD EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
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
    s3_instruction(c, 0x007eb11du, 6u, 0xa88689ull, 0x0ull);
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[0]));  /* 007eb11d MOV dword ptr [ESI + 0xa8],EAX */
    s3_instruction(c, 0x007eb123u, 6u, 0xaf034415ffull, 0x0ull);
    {   /* 007eb123 CALL dword ptr [0xaf0344] */
        uint32_t t_ = rd32(0xaf0344u);
        c->r[4] -= 4; wr32(c->r[4], 0x7eb129u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007eb129u);
    s3_instruction(c, 0x007eb129u, 3u, 0x1c4503ull, 0x0ull);
    {   /* 007eb129 ADD EAX,dword ptr [EBP + 0x1c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x1cu));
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
    s3_instruction(c, 0x007eb12cu, 2u, 0x6aull, 0x0ull);
    {   /* 007eb12c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eb12eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007eb12e MOV ECX,ESI */
    s3_instruction(c, 0x007eb130u, 6u, 0xac8689ull, 0x0ull);
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[0]));  /* 007eb130 MOV dword ptr [ESI + 0xac],EAX */
    s3_instruction(c, 0x007eb136u, 5u, 0x1f538ee8ull, 0x0ull);
    {   /* 007eb136 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb13bu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x007eb13bu);
    s3_instruction(c, 0x007eb13bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007eb13b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007eb13eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007eb13e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007eb142u, 5u, 0xffc1b198e8ull, 0x0ull);
    {   /* 007eb142 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb147u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007eb147u);
    s3_instruction(c, 0x007eb147u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007eb147 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007eb14bu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 007eb14b LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007eb14eu, 5u, 0xffc1b18ce8ull, 0x0ull);
    {   /* 007eb14e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb153u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007eb153u);
    s3_instruction(c, 0x007eb153u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007eb153 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007eb157u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 007eb157 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007eb15au, 5u, 0xffc1b180e8ull, 0x0ull);
    {   /* 007eb15a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb15fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007eb15fu);
    s3_instruction(c, 0x007eb15fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007eb15f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007eb162u, 1u, 0x5eull, 0x0ull);
    {   /* 007eb162 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007eb163u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007eb163 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007eb16au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007eb16a LEAVE */
    s3_instruction(c, 0x007eb16bu, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 007eb16b RET 0x18 */
}
void fn_007eb303(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007eb303u, 5u, 0xabda12b8ull, 0x0ull);
    c->r[0] = 0xabda12u;  /* 007eb303 MOV EAX,0xabda12 */
    s3_instruction(c, 0x007eb308u, 5u, 0x27588be8ull, 0x0ull);
    {   /* 007eb308 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb30du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007eb30du);
    s3_instruction(c, 0x007eb30du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007eb30d SUB ESP,0x10 */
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
    s3_instruction(c, 0x007eb310u, 1u, 0x53ull, 0x0ull);
    {   /* 007eb310 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eb311u, 1u, 0x56ull, 0x0ull);
    {   /* 007eb311 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eb312u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007eb312 MOV ESI,ECX */
    s3_instruction(c, 0x007eb314u, 1u, 0x57ull, 0x0ull);
    {   /* 007eb314 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eb315u, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 007eb315 MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x007eb318u, 5u, 0xffd026dfe8ull, 0x0ull);
    {   /* 007eb318 CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb31du);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x007eb31du);
    s3_instruction(c, 0x007eb31du, 3u, 0x7d468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x7du);  /* 007eb31d LEA EAX,dword ptr [ESI + 0x7d] */
    s3_instruction(c, 0x007eb320u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007eb320 MOV ECX,EAX */
    s3_instruction(c, 0x007eb322u, 2u, 0xff33ull, 0x0ull);
    {   /* 007eb322 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007eb324u, 3u, 0x83c083ull, 0x0ull);
    {   /* 007eb324 ADD EAX,-0x7d */
        uint32_t a_ = c->r[0], b_ = 0xffffff83u;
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
    s3_instruction(c, 0x007eb327u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007eb327 NEG ECX */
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
    s3_instruction(c, 0x007eb329u, 2u, 0xc91bull, 0x0ull);
    {   /* 007eb329 SBB ECX,ECX */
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
    s3_instruction(c, 0x007eb32bu, 2u, 0xc823ull, 0x0ull);
    {   /* 007eb32b AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007eb32du, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007eb32d MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007eb330u, 6u, 0xbf0e040d89ull, 0x0ull);
    wr32(0xbf0e04u, (uint32_t)(c->r[1]));  /* 007eb330 MOV dword ptr [0xbf0e04],ECX */
    s3_instruction(c, 0x007eb336u, 6u, 0x84be89ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[7]));  /* 007eb336 MOV dword ptr [ESI + 0x84],EDI */
    s3_instruction(c, 0x007eb33cu, 6u, 0x8cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[7]));  /* 007eb33c MOV dword ptr [ESI + 0x8c],EDI */
    s3_instruction(c, 0x007eb342u, 6u, 0x94be89ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[7]));  /* 007eb342 MOV dword ptr [ESI + 0x94],EDI */
    s3_instruction(c, 0x007eb348u, 6u, 0x9cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[7]));  /* 007eb348 MOV dword ptr [ESI + 0x9c],EDI */
    s3_instruction(c, 0x007eb34eu, 6u, 0xa4be89ull, 0x0ull);
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[7]));  /* 007eb34e MOV dword ptr [ESI + 0xa4],EDI */
    s3_instruction(c, 0x007eb354u, 6u, 0xa8be89ull, 0x0ull);
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[7]));  /* 007eb354 MOV dword ptr [ESI + 0xa8],EDI */
    s3_instruction(c, 0x007eb35au, 1u, 0x57ull, 0x0ull);
    {   /* 007eb35a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eb35bu, 1u, 0x57ull, 0x0ull);
    {   /* 007eb35b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eb35cu, 1u, 0x51ull, 0x0ull);
    {   /* 007eb35c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eb35du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007eb35d MOV EAX,ESP */
    s3_instruction(c, 0x007eb35fu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 007eb35f MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x007eb362u, 5u, 0xf5468ull, 0x0ull);
    {   /* 007eb362 PUSH 0xf54 */
        uint32_t v_ = 0xf54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eb367u, 1u, 0x50ull, 0x0ull);
    {   /* 007eb367 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eb368u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007eb368 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007eb36cu, 6u, 0xb8be89ull, 0x0ull);
    wr32((c->r[6] + 0xb8u), (uint32_t)(c->r[7]));  /* 007eb36c MOV dword ptr [ESI + 0xb8],EDI */
    s3_instruction(c, 0x007eb372u, 6u, 0xc0be89ull, 0x0ull);
    wr32((c->r[6] + 0xc0u), (uint32_t)(c->r[7]));  /* 007eb372 MOV dword ptr [ESI + 0xc0],EDI */
    s3_instruction(c, 0x007eb378u, 6u, 0xc4be89ull, 0x0ull);
    wr32((c->r[6] + 0xc4u), (uint32_t)(c->r[7]));  /* 007eb378 MOV dword ptr [ESI + 0xc4],EDI */
    s3_instruction(c, 0x007eb37eu, 6u, 0xb3800006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb38000u));  /* 007eb37e MOV dword ptr [ESI],0xb38000 */
    s3_instruction(c, 0x007eb384u, 7u, 0xb37fb40446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb37fb4u));  /* 007eb384 MOV dword ptr [ESI + 0x4],0xb37fb4 */
    s3_instruction(c, 0x007eb38bu, 7u, 0xb37fb00846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb37fb0u));  /* 007eb38b MOV dword ptr [ESI + 0x8],0xb37fb0 */
    s3_instruction(c, 0x007eb392u, 5u, 0xfffb346ee8ull, 0x0ull);
    {   /* 007eb392 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb397u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007eb397u);
    s3_instruction(c, 0x007eb397u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007eb397 MOV ECX,EAX */
    s3_instruction(c, 0x007eb399u, 5u, 0xffc1aef4e8ull, 0x0ull);
    {   /* 007eb399 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb39eu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007eb39eu);
    s3_instruction(c, 0x007eb39eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007eb39e MOV ECX,ESI */
    s3_instruction(c, 0x007eb3a0u, 5u, 0x1f570de8ull, 0x0ull);
    {   /* 007eb3a0 CALL 0x9e0ab2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb3a5u);
        recomp_call(c, 0x9e0ab2u);
    }
    s3_verify_return(c, 0x007eb3a5u);
    s3_instruction(c, 0x007eb3a5u, 3u, 0x687e39ull, 0x0ull);
    {   /* 007eb3a5 CMP dword ptr [ESI + 0x68],EDI */
        uint32_t ad_ = (c->r[6] + 0x68u);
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
    s3_instruction(c, 0x007eb3a8u, 5u, 0x80004003bbull, 0x0ull);
    c->r[3] = 0x80004003u;  /* 007eb3a8 MOV EBX,0x80004003 */
    s3_instruction(c, 0x007eb3adu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007eb3b5; }  /* 007eb3ad JNE 0x7eb3b5 */
    s3_instruction(c, 0x007eb3afu, 1u, 0x53ull, 0x0ull);
    {   /* 007eb3af PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eb3b0u, 5u, 0x274a2fe8ull, 0x0ull);
    {   /* 007eb3b0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb3b5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007eb3b5u);
L_007eb3b5: ;
    s3_instruction(c, 0x007eb3b5u, 3u, 0x68468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x68u));  /* 007eb3b5 MOV EAX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x007eb3b8u, 2u, 0xc73bull, 0x0ull);
    {   /* 007eb3b8 CMP EAX,EDI */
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
    s3_instruction(c, 0x007eb3bau, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007eb3ba MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007eb3bdu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007eb3c5; }  /* 007eb3bd JNE 0x7eb3c5 */
    s3_instruction(c, 0x007eb3bfu, 1u, 0x53ull, 0x0ull);
    {   /* 007eb3bf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eb3c0u, 5u, 0x274a1fe8ull, 0x0ull);
    {   /* 007eb3c0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb3c5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007eb3c5u);
L_007eb3c5: ;
    s3_instruction(c, 0x007eb3c5u, 3u, 0x68468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x68u));  /* 007eb3c5 MOV EAX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x007eb3c8u, 2u, 0xc73bull, 0x0ull);
    {   /* 007eb3c8 CMP EAX,EDI */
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
    s3_instruction(c, 0x007eb3cau, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007eb3ca MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007eb3cdu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007eb3d5; }  /* 007eb3cd JNE 0x7eb3d5 */
    s3_instruction(c, 0x007eb3cfu, 1u, 0x53ull, 0x0ull);
    {   /* 007eb3cf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eb3d0u, 5u, 0x274a0fe8ull, 0x0ull);
    {   /* 007eb3d0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb3d5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007eb3d5u);
L_007eb3d5: ;
    s3_instruction(c, 0x007eb3d5u, 3u, 0x68468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x68u));  /* 007eb3d5 MOV EAX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x007eb3d8u, 2u, 0xc73bull, 0x0ull);
    {   /* 007eb3d8 CMP EAX,EDI */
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
    s3_instruction(c, 0x007eb3dau, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007eb3da MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007eb3ddu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007eb3e5; }  /* 007eb3dd JNE 0x7eb3e5 */
    s3_instruction(c, 0x007eb3dfu, 1u, 0x53ull, 0x0ull);
    {   /* 007eb3df PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eb3e0u, 5u, 0x2749ffe8ull, 0x0ull);
    {   /* 007eb3e0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb3e5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007eb3e5u);
L_007eb3e5: ;
    s3_instruction(c, 0x007eb3e5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007eb3e5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007eb3e8u, 3u, 0x685e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x68u));  /* 007eb3e8 MOV EBX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x007eb3ebu, 2u, 0x16aull, 0x0ull);
    {   /* 007eb3eb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eb3edu, 1u, 0x57ull, 0x0ull);
    {   /* 007eb3ed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eb3eeu, 2u, 0x16aull, 0x0ull);
    {   /* 007eb3ee PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eb3f0u, 2u, 0xa6aull, 0x0ull);
    {   /* 007eb3f0 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eb3f2u, 5u, 0xffc20550e8ull, 0x0ull);
    {   /* 007eb3f2 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb3f7u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x007eb3f7u);
    s3_instruction(c, 0x007eb3f7u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007eb3f7 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007eb3fau, 1u, 0x50ull, 0x0ull);
    {   /* 007eb3fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eb3fbu, 5u, 0xffc20520e8ull, 0x0ull);
    {   /* 007eb3fb CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb400u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x007eb400u);
    s3_instruction(c, 0x007eb400u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 007eb400 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007eb403u, 1u, 0x50ull, 0x0ull);
    {   /* 007eb403 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eb404u, 5u, 0xffc2053ee8ull, 0x0ull);
    {   /* 007eb404 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb409u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x007eb409u);
    s3_instruction(c, 0x007eb409u, 5u, 0x258b9ull, 0x0ull);
    c->r[1] = 0x258u;  /* 007eb409 MOV ECX,0x258 */
    s3_instruction(c, 0x007eb40eu, 2u, 0xc82bull, 0x0ull);
    {   /* 007eb40e SUB ECX,EAX */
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
    s3_instruction(c, 0x007eb410u, 2u, 0xe9d1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x1u);  /* 007eb410 SHR ECX,0x1 */
    s3_instruction(c, 0x007eb412u, 1u, 0x51ull, 0x0ull);
    {   /* 007eb412 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eb413u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007eb413 MOV ECX,EBX */
    s3_instruction(c, 0x007eb415u, 5u, 0xffc20506e8ull, 0x0ull);
    {   /* 007eb415 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb41au);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x007eb41au);
    s3_instruction(c, 0x007eb41au, 5u, 0x320b9ull, 0x0ull);
    c->r[1] = 0x320u;  /* 007eb41a MOV ECX,0x320 */
    s3_instruction(c, 0x007eb41fu, 2u, 0xc82bull, 0x0ull);
    {   /* 007eb41f SUB ECX,EAX */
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
    s3_instruction(c, 0x007eb421u, 2u, 0xe9d1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x1u);  /* 007eb421 SHR ECX,0x1 */
    s3_instruction(c, 0x007eb423u, 1u, 0x51ull, 0x0ull);
    {   /* 007eb423 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eb424u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007eb424 MOV ECX,ESI */
    s3_instruction(c, 0x007eb426u, 5u, 0x1f30a7e8ull, 0x0ull);
    {   /* 007eb426 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb42bu);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x007eb42bu);
    s3_instruction(c, 0x007eb42bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007eb42b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007eb42eu, 1u, 0x5full, 0x0ull);
    {   /* 007eb42e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007eb42fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007eb42f MOV EAX,ESI */
    s3_instruction(c, 0x007eb431u, 1u, 0x5eull, 0x0ull);
    {   /* 007eb431 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007eb432u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007eb432 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007eb439u, 1u, 0x5bull, 0x0ull);
    {   /* 007eb439 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007eb43au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007eb43a LEAVE */
    s3_instruction(c, 0x007eb43bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007eb43b RET */
}
void fn_007ec595(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ec595u, 5u, 0xabdcf2b8ull, 0x0ull);
    c->r[0] = 0xabdcf2u;  /* 007ec595 MOV EAX,0xabdcf2 */
    s3_instruction(c, 0x007ec59au, 5u, 0x2745f9e8ull, 0x0ull);
    {   /* 007ec59a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec59fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007ec59fu);
    s3_instruction(c, 0x007ec59fu, 3u, 0x3cec83ull, 0x0ull);
    {   /* 007ec59f SUB ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    s3_instruction(c, 0x007ec5a2u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 007ec5a2 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007ec5a5u, 1u, 0x53ull, 0x0ull);
    {   /* 007ec5a5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec5a6u, 1u, 0x56ull, 0x0ull);
    {   /* 007ec5a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec5a7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007ec5a7 MOV ESI,ECX */
    s3_instruction(c, 0x007ec5a9u, 1u, 0x57ull, 0x0ull);
    {   /* 007ec5a9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec5aau, 6u, 0xac8689ull, 0x0ull);
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[0]));  /* 007ec5aa MOV dword ptr [ESI + 0xac],EAX */
    s3_instruction(c, 0x007ec5b0u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 007ec5b0 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x007ec5b3u, 2u, 0xff33ull, 0x0ull);
    {   /* 007ec5b3 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ec5b5u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007ec5b5 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007ec5b8u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 007ec5b8 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x007ec5bbu, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 007ec5bb MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x007ec5beu, 6u, 0xb08689ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[0]));  /* 007ec5be MOV dword ptr [ESI + 0xb0],EAX */
    s3_instruction(c, 0x007ec5c4u, 6u, 0xaf034415ffull, 0x0ull);
    {   /* 007ec5c4 CALL dword ptr [0xaf0344] */
        uint32_t t_ = rd32(0xaf0344u);
        c->r[4] -= 4; wr32(c->r[4], 0x7ec5cau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007ec5cau);
    s3_instruction(c, 0x007ec5cau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ec5ca MOV ECX,EAX */
    s3_instruction(c, 0x007ec5ccu, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 007ec5cc MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x007ec5cfu, 2u, 0xc803ull, 0x0ull);
    {   /* 007ec5cf ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x007ec5d1u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007ec5d1 CDQ */
    s3_instruction(c, 0x007ec5d2u, 6u, 0xb48e89ull, 0x0ull);
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[1]));  /* 007ec5d2 MOV dword ptr [ESI + 0xb4],ECX */
    s3_instruction(c, 0x007ec5d8u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 007ec5d8 MOV ECX,0x3e8 */
    s3_instruction(c, 0x007ec5ddu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x7ec5ddu);  /* 007ec5dd IDIV ECX */
    s3_instruction(c, 0x007ec5dfu, 2u, 0x16aull, 0x0ull);
    {   /* 007ec5df PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec5e1u, 1u, 0x5bull, 0x0ull);
    {   /* 007ec5e1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007ec5e2u, 6u, 0xbc8689ull, 0x0ull);
    wr32((c->r[6] + 0xbcu), (uint32_t)(c->r[0]));  /* 007ec5e2 MOV dword ptr [ESI + 0xbc],EAX */
    s3_instruction(c, 0x007ec5e8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007ec5e8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007ec5ebu, 2u, 0xc73bull, 0x0ull);
    {   /* 007ec5eb CMP EAX,EDI */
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
    s3_instruction(c, 0x007ec5edu, 6u, 0xc48689ull, 0x0ull);
    wr32((c->r[6] + 0xc4u), (uint32_t)(c->r[0]));  /* 007ec5ed MOV dword ptr [ESI + 0xc4],EAX */
    s3_instruction(c, 0x007ec5f3u, 2u, 0x3b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ec630; }  /* 007ec5f3 JE 0x7ec630 */
    s3_instruction(c, 0x007ec5f5u, 2u, 0xc33bull, 0x0ull);
    {   /* 007ec5f5 CMP EAX,EBX */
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
    s3_instruction(c, 0x007ec5f7u, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ec630; }  /* 007ec5f7 JE 0x7ec630 */
    s3_instruction(c, 0x007ec5f9u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 007ec5f9 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x007ec5ffu, 1u, 0x57ull, 0x0ull);
    {   /* 007ec5ff PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec600u, 1u, 0x53ull, 0x0ull);
    {   /* 007ec600 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec601u, 3u, 0xc75ffull, 0x0ull);
    {   /* 007ec601 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec604u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 007ec604 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007ec607u, 1u, 0x50ull, 0x0ull);
    {   /* 007ec607 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec608u, 5u, 0xffde75cbe8ull, 0x0ull);
    {   /* 007ec608 CALL 0x5d3bd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec60du);
        recomp_call(c, 0x5d3bd8u);
    }
    s3_verify_return(c, 0x007ec60du);
    s3_instruction(c, 0x007ec60du, 2u, 0x30ffull, 0x0ull);
    {   /* 007ec60d PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec60fu, 6u, 0xa88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa8u);  /* 007ec60f LEA ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x007ec615u, 5u, 0xffc18bcbe8ull, 0x0ull);
    {   /* 007ec615 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec61au);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x007ec61au);
    s3_instruction(c, 0x007ec61au, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 007ec61a MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007ec61du, 2u, 0xc73bull, 0x0ull);
    {   /* 007ec61d CMP EAX,EDI */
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
    s3_instruction(c, 0x007ec61fu, 6u, 0x18d840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(007ec7b2); return; }  /* 007ec61f JE 0x7ec7b2 */
    s3_instruction(c, 0x007ec625u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007ec625 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007ec627u, 1u, 0x50ull, 0x0ull);
    {   /* 007ec627 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec628u, 3u, 0x851ffull, 0x0ull);
    {   /* 007ec628 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7ec62bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007ec62bu);
    s3_instruction(c, 0x007ec62bu, 5u, 0x182e9ull, 0x0ull);
    TAIL_FN(007ec7b2); return;  /* 007ec62b JMP 0x7ec7b2 */
L_007ec630: ;
    s3_instruction(c, 0x007ec630u, 3u, 0x107d89ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[7]));  /* 007ec630 MOV dword ptr [EBP + 0x10],EDI */
    s3_instruction(c, 0x007ec633u, 2u, 0xc33bull, 0x0ull);
    {   /* 007ec633 CMP EAX,EBX */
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
    s3_instruction(c, 0x007ec635u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007ec635 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007ec638u, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007ec657; }  /* 007ec638 JNE 0x7ec657 */
    s3_instruction(c, 0x007ec63au, 3u, 0x18458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x18u);  /* 007ec63a LEA EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x007ec63du, 5u, 0x63a68ull, 0x0ull);
    {   /* 007ec63d PUSH 0x63a */
        uint32_t v_ = 0x63au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec642u, 1u, 0x50ull, 0x0ull);
    {   /* 007ec642 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec643u, 5u, 0xfffb21bde8ull, 0x0ull);
    {   /* 007ec643 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec648u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007ec648u);
    s3_instruction(c, 0x007ec648u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ec648 MOV ECX,EAX */
    s3_instruction(c, 0x007ec64au, 5u, 0xffc19e06e8ull, 0x0ull);
    {   /* 007ec64a CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec64fu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007ec64fu);
    s3_instruction(c, 0x007ec64fu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 007ec64f MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x007ec652u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007ec652 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007ec655u, 2u, 0x1eebull, 0x0ull);
    goto L_007ec675;  /* 007ec655 JMP 0x7ec675 */
L_007ec657: ;
    s3_instruction(c, 0x007ec657u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 007ec657 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x007ec65au, 5u, 0xa9268ull, 0x0ull);
    {   /* 007ec65a PUSH 0xa92 */
        uint32_t v_ = 0xa92u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec65fu, 1u, 0x50ull, 0x0ull);
    {   /* 007ec65f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec660u, 5u, 0xfffb21a0e8ull, 0x0ull);
    {   /* 007ec660 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec665u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007ec665u);
    s3_instruction(c, 0x007ec665u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ec665 MOV ECX,EAX */
    s3_instruction(c, 0x007ec667u, 5u, 0xffc19de9e8ull, 0x0ull);
    {   /* 007ec667 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec66cu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007ec66cu);
    s3_instruction(c, 0x007ec66cu, 2u, 0x26aull, 0x0ull);
    {   /* 007ec66c PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec66eu, 1u, 0x59ull, 0x0ull);
    {   /* 007ec66e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ec66fu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 007ec66f MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x007ec672u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 007ec672 MOV dword ptr [EBP + -0x4],ECX */
L_007ec675: ;
    s3_instruction(c, 0x007ec675u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007ec675 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007ec677u, 3u, 0xc75ffull, 0x0ull);
    {   /* 007ec677 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec67au, 1u, 0x50ull, 0x0ull);
    {   /* 007ec67a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec67bu, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 007ec67b LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007ec67eu, 1u, 0x50ull, 0x0ull);
    {   /* 007ec67e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec67fu, 5u, 0xffc594c7e8ull, 0x0ull);
    {   /* 007ec67f CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec684u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x007ec684u);
    s3_instruction(c, 0x007ec684u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007ec684 ADD ESP,0xc */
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
    s3_instruction(c, 0x007ec687u, 4u, 0x2ec45f6ull, 0x0ull);
    {   /* 007ec687 TEST byte ptr [EBP + -0x14],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xffffffecu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ec68bu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007ec68b MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007ec68eu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ec69c; }  /* 007ec68e JE 0x7ec69c */
    s3_instruction(c, 0x007ec690u, 4u, 0xfdec6583ull, 0x0ull);
    {   /* 007ec690 AND dword ptr [EBP + -0x14],0xfffffffd */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0xfffffffdu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ec694u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 007ec694 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x007ec697u, 5u, 0xffc19c43e8ull, 0x0ull);
    {   /* 007ec697 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec69cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007ec69cu);
L_007ec69c: ;
    s3_instruction(c, 0x007ec69cu, 3u, 0xec5d84ull, 0x0ull);
    {   /* 007ec69c TEST byte ptr [EBP + -0x14],BL */
        uint32_t r_ = (rd8((c->r[5] + 0xffffffecu)) & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ec69fu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007ec69f MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007ec6a2u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ec6ac; }  /* 007ec6a2 JE 0x7ec6ac */
    s3_instruction(c, 0x007ec6a4u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 007ec6a4 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x007ec6a7u, 5u, 0xffc19c33e8ull, 0x0ull);
    {   /* 007ec6a7 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec6acu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007ec6acu);
L_007ec6ac: ;
    s3_instruction(c, 0x007ec6acu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007ec6ac LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007ec6afu, 1u, 0x50ull, 0x0ull);
    {   /* 007ec6af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec6b0u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007ec6b0 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007ec6b4u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 007ec6b4 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x7ec6bau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007ec6bau);
    s3_instruction(c, 0x007ec6bau, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 007ec6ba MOV EBX,0xbf6300 */
    s3_instruction(c, 0x007ec6bfu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007ec6bf LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007ec6c2u, 1u, 0x53ull, 0x0ull);
    {   /* 007ec6c2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec6c3u, 1u, 0x50ull, 0x0ull);
    {   /* 007ec6c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec6c4u, 5u, 0xffc164c3e8ull, 0x0ull);
    {   /* 007ec6c4 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec6c9u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007ec6c9u);
    s3_instruction(c, 0x007ec6c9u, 2u, 0xc73bull, 0x0ull);
    {   /* 007ec6c9 CMP EAX,EDI */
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
    s3_instruction(c, 0x007ec6cbu, 1u, 0x59ull, 0x0ull);
    {   /* 007ec6cb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ec6ccu, 1u, 0x59ull, 0x0ull);
    {   /* 007ec6cc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ec6cdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007ec6d5; }  /* 007ec6cd JGE 0x7ec6d5 */
    s3_instruction(c, 0x007ec6cfu, 1u, 0x50ull, 0x0ull);
    {   /* 007ec6cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec6d0u, 5u, 0x27370fe8ull, 0x0ull);
    {   /* 007ec6d0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec6d5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ec6d5u);
L_007ec6d5: ;
    s3_instruction(c, 0x007ec6d5u, 1u, 0x53ull, 0x0ull);
    {   /* 007ec6d5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec6d6u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 007ec6d6 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007ec6d9u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007ec6d9 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007ec6ddu, 5u, 0xffc168a3e8ull, 0x0ull);
    {   /* 007ec6dd CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec6e2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007ec6e2u);
    s3_instruction(c, 0x007ec6e2u, 1u, 0x57ull, 0x0ull);
    {   /* 007ec6e2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec6e3u, 1u, 0x57ull, 0x0ull);
    {   /* 007ec6e3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec6e4u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007ec6e4 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007ec6e7u, 1u, 0x50ull, 0x0ull);
    {   /* 007ec6e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec6e8u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007ec6e8 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007ec6ebu, 1u, 0x50ull, 0x0ull);
    {   /* 007ec6eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec6ecu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 007ec6ec LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007ec6efu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007ec6ef MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007ec6f3u, 5u, 0xffc3bb2ee8ull, 0x0ull);
    {   /* 007ec6f3 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec6f8u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x007ec6f8u);
    s3_instruction(c, 0x007ec6f8u, 1u, 0x51ull, 0x0ull);
    {   /* 007ec6f8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec6f9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007ec6f9 MOV ECX,ESP */
    s3_instruction(c, 0x007ec6fbu, 3u, 0x146589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[4]));  /* 007ec6fb MOV dword ptr [EBP + 0x14],ESP */
    s3_instruction(c, 0x007ec6feu, 1u, 0x50ull, 0x0ull);
    {   /* 007ec6fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec6ffu, 5u, 0xffc393d9e8ull, 0x0ull);
    {   /* 007ec6ff CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec704u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x007ec704u);
    s3_instruction(c, 0x007ec704u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007ec704 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007ec708u, 5u, 0xffc19d65e8ull, 0x0ull);
    {   /* 007ec708 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec70du);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x007ec70du);
    s3_instruction(c, 0x007ec70du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ec70d MOV ECX,EAX */
    s3_instruction(c, 0x007ec70fu, 5u, 0xffc15f6ce8ull, 0x0ull);
    {   /* 007ec70f CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec714u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x007ec714u);
    s3_instruction(c, 0x007ec714u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007ec714 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007ec717u, 1u, 0x51ull, 0x0ull);
    {   /* 007ec717 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec718u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ec718 MOV ECX,EAX */
    s3_instruction(c, 0x007ec71au, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007ec71a MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007ec71eu, 5u, 0xffc17370e8ull, 0x0ull);
    {   /* 007ec71e CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec723u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x007ec723u);
    s3_instruction(c, 0x007ec723u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ec723 MOV ECX,EAX */
    s3_instruction(c, 0x007ec725u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007ec725 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007ec729u, 5u, 0xffc16b84e8ull, 0x0ull);
    {   /* 007ec729 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec72eu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007ec72eu);
    s3_instruction(c, 0x007ec72eu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 007ec72e MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x007ec731u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 007ec731 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007ec734u, 6u, 0xa88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa8u);  /* 007ec734 LEA ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x007ec73au, 1u, 0x50ull, 0x0ull);
    {   /* 007ec73a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec73bu, 5u, 0xffc31de7e8ull, 0x0ull);
    {   /* 007ec73b CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec740u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x007ec740u);
    s3_instruction(c, 0x007ec740u, 2u, 0xc73bull, 0x0ull);
    {   /* 007ec740 CMP EAX,EDI */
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
    s3_instruction(c, 0x007ec742u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007ec751; }  /* 007ec742 JGE 0x7ec751 */
    s3_instruction(c, 0x007ec744u, 5u, 0x800040023dull, 0x0ull);
    {   /* 007ec744 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ec749u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ec751; }  /* 007ec749 JE 0x7ec751 */
    s3_instruction(c, 0x007ec74bu, 1u, 0x50ull, 0x0ull);
    {   /* 007ec74b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec74cu, 5u, 0x273693e8ull, 0x0ull);
    {   /* 007ec74c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec751u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ec751u);
L_007ec751: ;
    s3_instruction(c, 0x007ec751u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 007ec751 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007ec754u, 1u, 0x50ull, 0x0ull);
    {   /* 007ec754 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec755u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007ec755 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007ec759u, 5u, 0xffc161bfe8ull, 0x0ull);
    {   /* 007ec759 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec75eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007ec75eu);
    s3_instruction(c, 0x007ec75eu, 2u, 0xc73bull, 0x0ull);
    {   /* 007ec75e CMP EAX,EDI */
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
    s3_instruction(c, 0x007ec760u, 1u, 0x59ull, 0x0ull);
    {   /* 007ec760 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ec761u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007ec769; }  /* 007ec761 JGE 0x7ec769 */
    s3_instruction(c, 0x007ec763u, 1u, 0x50ull, 0x0ull);
    {   /* 007ec763 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec764u, 5u, 0x27367be8ull, 0x0ull);
    {   /* 007ec764 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec769u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ec769u);
L_007ec769: ;
    s3_instruction(c, 0x007ec769u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007ec769 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007ec76cu, 1u, 0x50ull, 0x0ull);
    {   /* 007ec76c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec76du, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007ec76d MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007ec771u, 5u, 0xffc161a7e8ull, 0x0ull);
    {   /* 007ec771 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec776u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007ec776u);
    s3_instruction(c, 0x007ec776u, 2u, 0xc73bull, 0x0ull);
    {   /* 007ec776 CMP EAX,EDI */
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
    s3_instruction(c, 0x007ec778u, 1u, 0x59ull, 0x0ull);
    {   /* 007ec778 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ec779u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007ec781; }  /* 007ec779 JGE 0x7ec781 */
    s3_instruction(c, 0x007ec77bu, 1u, 0x50ull, 0x0ull);
    {   /* 007ec77b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec77cu, 5u, 0x273663e8ull, 0x0ull);
    {   /* 007ec77c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec781u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ec781u);
L_007ec781: ;
    s3_instruction(c, 0x007ec781u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007ec781 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007ec784u, 1u, 0x50ull, 0x0ull);
    {   /* 007ec784 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec785u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007ec785 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007ec789u, 5u, 0xffc1618fe8ull, 0x0ull);
    {   /* 007ec789 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec78eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007ec78eu);
    s3_instruction(c, 0x007ec78eu, 2u, 0xc73bull, 0x0ull);
    {   /* 007ec78e CMP EAX,EDI */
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
    s3_instruction(c, 0x007ec790u, 1u, 0x59ull, 0x0ull);
    {   /* 007ec790 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ec791u, 2u, 0x137dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(007ec7a6); return; }  /* 007ec791 JGE 0x7ec7a6 */
    s3_instruction(c, 0x007ec793u, 1u, 0x50ull, 0x0ull);
    {   /* 007ec793 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec794u, 5u, 0x27364be8ull, 0x0ull);
    {   /* 007ec794 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec799u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ec799u);
    s3_instruction(c, 0x007ec799u, 2u, 0xbebull, 0x0ull);
    TAIL_FN(007ec7a6); return;  /* 007ec799 JMP 0x7ec7a6 */
}
static void body_007ec7a6(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x7ec7b2u: goto L_007ec7b2;
    default: break;
    }
    s3_instruction(c, 0x007ec7a6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007ec7a6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ec7aau, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 007ec7aa LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007ec7adu, 5u, 0xffc19b2de8ull, 0x0ull);
    {   /* 007ec7ad CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec7b2u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007ec7b2u);
L_007ec7b2: ;
    s3_instruction(c, 0x007ec7b2u, 1u, 0x57ull, 0x0ull);
    {   /* 007ec7b2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec7b3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007ec7b3 MOV ECX,ESI */
    s3_instruction(c, 0x007ec7b5u, 5u, 0x1f3d0fe8ull, 0x0ull);
    {   /* 007ec7b5 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec7bau);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x007ec7bau);
    s3_instruction(c, 0x007ec7bau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007ec7ba MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007ec7bdu, 1u, 0x5full, 0x0ull);
    {   /* 007ec7bd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007ec7beu, 1u, 0x5eull, 0x0ull);
    {   /* 007ec7be POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007ec7bfu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007ec7bf MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007ec7c6u, 1u, 0x5bull, 0x0ull);
    {   /* 007ec7c6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007ec7c7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007ec7c7 LEAVE */
    s3_instruction(c, 0x007ec7c8u, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 007ec7c8 RET 0x14 */
}
void fn_007ec7a6(X86 *RECOMP_CTX c) { body_007ec7a6(c, 0u); }
void fn_007ec7b2(X86 *RECOMP_CTX c) { body_007ec7a6(c, 0x7ec7b2u); }
