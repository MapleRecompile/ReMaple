#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0049edc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049edc4u, 1u, 0x56ull, 0x0ull);
    {   /* 0049edc4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049edc5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0049edc5 MOV ESI,ECX */
    s3_instruction(c, 0x0049edc7u, 6u, 0xbc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbcu);  /* 0049edc7 LEA ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x0049edcdu, 5u, 0xfffb8473e8ull, 0x0ull);
    {   /* 0049edcd CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x49edd2u);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x0049edd2u);
    s3_instruction(c, 0x0049edd2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0049edd2 MOV ECX,ESI */
    s3_instruction(c, 0x0049edd4u, 5u, 0xfffff858e8ull, 0x0ull);
    {   /* 0049edd4 CALL 0x49e631 */
        c->r[4] -= 4; wr32(c->r[4], 0x49edd9u);
        recomp_call(c, 0x49e631u);
    }
    s3_verify_return(c, 0x0049edd9u);
    s3_instruction(c, 0x0049edd9u, 1u, 0x5eull, 0x0ull);
    {   /* 0049edd9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0049eddau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0049edda RET */
}
void fn_0049f494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049f494u, 5u, 0xa81c10b8ull, 0x0ull);
    c->r[0] = 0xa81c10u;  /* 0049f494 MOV EAX,0xa81c10 */
    s3_instruction(c, 0x0049f499u, 5u, 0x5c16fae8ull, 0x0ull);
    {   /* 0049f499 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x49f49eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0049f49eu);
    s3_instruction(c, 0x0049f49eu, 1u, 0x51ull, 0x0ull);
    {   /* 0049f49e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f49fu, 1u, 0x56ull, 0x0ull);
    {   /* 0049f49f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f4a0u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0049f4a0 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049f4a3u, 5u, 0x9b468ull, 0x0ull);
    {   /* 0049f4a3 PUSH 0x9b4 */
        uint32_t v_ = 0x9b4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f4a8u, 1u, 0x50ull, 0x0ull);
    {   /* 0049f4a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f4a9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0049f4a9 MOV ESI,ECX */
    s3_instruction(c, 0x0049f4abu, 5u, 0x2ff355e8ull, 0x0ull);
    {   /* 0049f4ab CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x49f4b0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0049f4b0u);
    s3_instruction(c, 0x0049f4b0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049f4b0 MOV ECX,EAX */
    s3_instruction(c, 0x0049f4b2u, 5u, 0xfff66f9ee8ull, 0x0ull);
    {   /* 0049f4b2 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x49f4b7u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0049f4b7u);
    s3_instruction(c, 0x0049f4b7u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0049f4b7 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0049f4b9u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0049f4b9 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049f4bdu, 2u, 0x16aull, 0x0ull);
    {   /* 0049f4bd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f4bfu, 1u, 0x50ull, 0x0ull);
    {   /* 0049f4bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f4c0u, 2u, 0x26aull, 0x0ull);
    {   /* 0049f4c0 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f4c2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0049f4c2 MOV ECX,ESI */
    s3_instruction(c, 0x0049f4c4u, 5u, 0xfffff912e8ull, 0x0ull);
    {   /* 0049f4c4 CALL 0x49eddb */
        c->r[4] -= 4; wr32(c->r[4], 0x49f4c9u);
        recomp_call(c, 0x49eddbu);
    }
    s3_verify_return(c, 0x0049f4c9u);
    s3_instruction(c, 0x0049f4c9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0049f4c9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049f4cdu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0049f4cd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049f4d0u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0049f4d0 MOV ESI,EAX */
    s3_instruction(c, 0x0049f4d2u, 5u, 0xfff66e08e8ull, 0x0ull);
    {   /* 0049f4d2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x49f4d7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0049f4d7u);
    s3_instruction(c, 0x0049f4d7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0049f4d7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0049f4dau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0049f4da MOV EAX,ESI */
    s3_instruction(c, 0x0049f4dcu, 1u, 0x5eull, 0x0ull);
    {   /* 0049f4dc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0049f4ddu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0049f4dd MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0049f4e4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0049f4e4 LEAVE */
    s3_instruction(c, 0x0049f4e5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0049f4e5 RET */
}
void fn_0049f4e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049f4e6u, 5u, 0xa81c24b8ull, 0x0ull);
    c->r[0] = 0xa81c24u;  /* 0049f4e6 MOV EAX,0xa81c24 */
    s3_instruction(c, 0x0049f4ebu, 5u, 0x5c16a8e8ull, 0x0ull);
    {   /* 0049f4eb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x49f4f0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0049f4f0u);
    s3_instruction(c, 0x0049f4f0u, 1u, 0x51ull, 0x0ull);
    {   /* 0049f4f0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f4f1u, 1u, 0x56ull, 0x0ull);
    {   /* 0049f4f1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f4f2u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0049f4f2 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049f4f5u, 5u, 0x9b468ull, 0x0ull);
    {   /* 0049f4f5 PUSH 0x9b4 */
        uint32_t v_ = 0x9b4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f4fau, 1u, 0x50ull, 0x0ull);
    {   /* 0049f4fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f4fbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0049f4fb MOV ESI,ECX */
    s3_instruction(c, 0x0049f4fdu, 5u, 0x2ff303e8ull, 0x0ull);
    {   /* 0049f4fd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x49f502u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0049f502u);
    s3_instruction(c, 0x0049f502u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049f502 MOV ECX,EAX */
    s3_instruction(c, 0x0049f504u, 5u, 0xfff66f4ce8ull, 0x0ull);
    {   /* 0049f504 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x49f509u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0049f509u);
    s3_instruction(c, 0x0049f509u, 3u, 0x875ffull, 0x0ull);
    {   /* 0049f509 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f50cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0049f50c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0049f50eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0049f50e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049f512u, 1u, 0x50ull, 0x0ull);
    {   /* 0049f512 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f513u, 2u, 0x26aull, 0x0ull);
    {   /* 0049f513 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f515u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0049f515 MOV ECX,ESI */
    s3_instruction(c, 0x0049f517u, 5u, 0xfffff90ae8ull, 0x0ull);
    {   /* 0049f517 CALL 0x49ee26 */
        c->r[4] -= 4; wr32(c->r[4], 0x49f51cu);
        recomp_call(c, 0x49ee26u);
    }
    s3_verify_return(c, 0x0049f51cu);
    s3_instruction(c, 0x0049f51cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0049f51c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049f520u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0049f520 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049f523u, 5u, 0xfff66db7e8ull, 0x0ull);
    {   /* 0049f523 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x49f528u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0049f528u);
    s3_instruction(c, 0x0049f528u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0049f528 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0049f52bu, 1u, 0x5eull, 0x0ull);
    {   /* 0049f52b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0049f52cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0049f52c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0049f533u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0049f533 LEAVE */
    s3_instruction(c, 0x0049f534u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0049f534 RET 0x4 */
}
