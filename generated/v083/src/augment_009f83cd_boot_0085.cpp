#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0085bf96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085bf96u, 1u, 0x56ull, 0x0ull);
    {   /* 0085bf96 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bf97u, 1u, 0x57ull, 0x0ull);
    {   /* 0085bf97 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bf98u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0085bf98 MOV EDI,ECX */
    s3_instruction(c, 0x0085bf9au, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0085bf9a LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0085bf9du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0085bf9d MOV ECX,ESI */
    s3_instruction(c, 0x0085bf9fu, 5u, 0xffba71c2e8ull, 0x0ull);
    {   /* 0085bf9f CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x85bfa4u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0085bfa4u);
    s3_instruction(c, 0x0085bfa4u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0085bfa4 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0085bfa7u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0085bfa7 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0085bfabu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0085bfab MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0085bfadu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0085bfad MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0085bfb0u, 3u, 0x44effull, 0x0ull);
    {   /* 0085bfb0 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0085bfb3u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085bfb8; }  /* 0085bfb3 JNE 0x85bfb8 */
    s3_instruction(c, 0x0085bfb5u, 3u, 0x2683ull, 0x0ull);
    {   /* 0085bfb5 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0085bfb8: ;
    s3_instruction(c, 0x0085bfb8u, 1u, 0x5full, 0x0ull);
    {   /* 0085bfb8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0085bfb9u, 1u, 0x5eull, 0x0ull);
    {   /* 0085bfb9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0085bfbau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0085bfba RET 0x4 */
}
void fn_0085d7e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085d7e9u, 1u, 0x56ull, 0x0ull);
    {   /* 0085d7e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085d7eau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0085d7ea MOV ESI,ECX */
    s3_instruction(c, 0x0085d7ecu, 5u, 0x19e8ull, 0x0ull);
    {   /* 0085d7ec CALL 0x85d80a */
        c->r[4] -= 4; wr32(c->r[4], 0x85d7f1u);
        CALL_FN(0085d80a);
    }
    s3_verify_return(c, 0x0085d7f1u);
    s3_instruction(c, 0x0085d7f1u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0085d7f1 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085d7f6u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085d804; }  /* 0085d7f6 JE 0x85d804 */
    s3_instruction(c, 0x0085d7f8u, 6u, 0xbf68b40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68b4u);  /* 0085d7f8 MOV ECX,dword ptr [0xbf68b4] */
    s3_instruction(c, 0x0085d7feu, 1u, 0x56ull, 0x0ull);
    {   /* 0085d7fe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085d7ffu, 5u, 0xffffe792e8ull, 0x0ull);
    {   /* 0085d7ff CALL 0x85bf96 */
        c->r[4] -= 4; wr32(c->r[4], 0x85d804u);
        CALL_FN(0085bf96);
    }
    s3_verify_return(c, 0x0085d804u);
L_0085d804: ;
    s3_instruction(c, 0x0085d804u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0085d804 MOV EAX,ESI */
    s3_instruction(c, 0x0085d806u, 1u, 0x5eull, 0x0ull);
    {   /* 0085d806 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0085d807u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0085d807 RET 0x4 */
}
void fn_0085d80a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085d80au, 5u, 0xac7618b8ull, 0x0ull);
    c->r[0] = 0xac7618u;  /* 0085d80a MOV EAX,0xac7618 */
    s3_instruction(c, 0x0085d80fu, 5u, 0x203384e8ull, 0x0ull);
    {   /* 0085d80f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x85d814u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0085d814u);
    s3_instruction(c, 0x0085d814u, 1u, 0x51ull, 0x0ull);
    {   /* 0085d814 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085d815u, 1u, 0x56ull, 0x0ull);
    {   /* 0085d815 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085d816u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0085d816 MOV ESI,ECX */
    s3_instruction(c, 0x0085d818u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0085d818 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0085d81bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0085d81b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085d81fu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0085d81f LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0085d822u, 5u, 0xffba8ab8e8ull, 0x0ull);
    {   /* 0085d822 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x85d827u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0085d827u);
    s3_instruction(c, 0x0085d827u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0085d827 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0085d82au, 6u, 0xb39d6c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb39d6cu));  /* 0085d82a MOV dword ptr [ESI],0xb39d6c */
    s3_instruction(c, 0x0085d830u, 1u, 0x5eull, 0x0ull);
    {   /* 0085d830 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0085d831u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0085d831 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0085d838u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0085d838 LEAVE */
    s3_instruction(c, 0x0085d839u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0085d839 RET */
}
