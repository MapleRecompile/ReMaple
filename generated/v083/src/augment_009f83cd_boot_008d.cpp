#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_008db52e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008db52eu, 1u, 0x56ull, 0x0ull);
    {   /* 008db52e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008db52fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008db52f MOV ESI,ECX */
    s3_instruction(c, 0x008db531u, 5u, 0x18e8ull, 0x0ull);
    {   /* 008db531 CALL 0x8db54e */
        c->r[4] -= 4; wr32(c->r[4], 0x8db536u);
        CALL_FN(008db54e);
    }
    s3_verify_return(c, 0x008db536u);
    s3_instruction(c, 0x008db536u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 008db536 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008db53bu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008db548; }  /* 008db53b JE 0x8db548 */
    s3_instruction(c, 0x008db53du, 1u, 0x56ull, 0x0ull);
    {   /* 008db53d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008db53eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008db53e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008db543u, 5u, 0xffb27ca5e8ull, 0x0ull);
    {   /* 008db543 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x8db548u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x008db548u);
L_008db548: ;
    s3_instruction(c, 0x008db548u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008db548 MOV EAX,ESI */
    s3_instruction(c, 0x008db54au, 1u, 0x5eull, 0x0ull);
    {   /* 008db54a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008db54bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008db54b RET 0x4 */
}
void fn_008db54e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008db54eu, 5u, 0xad2a9fb8ull, 0x0ull);
    c->r[0] = 0xad2a9fu;  /* 008db54e MOV EAX,0xad2a9f */
    s3_instruction(c, 0x008db553u, 5u, 0x185640e8ull, 0x0ull);
    {   /* 008db553 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8db558u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008db558u);
    s3_instruction(c, 0x008db558u, 1u, 0x51ull, 0x0ull);
    {   /* 008db558 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008db559u, 1u, 0x56ull, 0x0ull);
    {   /* 008db559 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008db55au, 1u, 0x57ull, 0x0ull);
    {   /* 008db55a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008db55bu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 008db55b MOV EDI,ECX */
    s3_instruction(c, 0x008db55du, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 008db55d MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x008db560u, 4u, 0x307f83ull, 0x0ull);
    {   /* 008db560 CMP dword ptr [EDI + 0x30],0x0 */
        uint32_t ad_ = (c->r[7] + 0x30u);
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
    s3_instruction(c, 0x008db564u, 3u, 0x2c778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x2cu);  /* 008db564 LEA ESI,dword ptr [EDI + 0x2c] */
    s3_instruction(c, 0x008db567u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 008db567 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008db56eu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008db57d; }  /* 008db56e JE 0x8db57d */
    s3_instruction(c, 0x008db570u, 2u, 0x6aull, 0x0ull);
    {   /* 008db570 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008db572u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008db572 MOV ECX,ESI */
    s3_instruction(c, 0x008db574u, 5u, 0xffb4d4d7e8ull, 0x0ull);
    {   /* 008db574 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x8db579u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x008db579u);
    s3_instruction(c, 0x008db579u, 4u, 0x46683ull, 0x0ull);
    {   /* 008db579 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008db57d: ;
    s3_instruction(c, 0x008db57du, 4u, 0xfc6580ull, 0x0ull);
    {   /* 008db57d AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008db581u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 008db581 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x008db584u, 5u, 0xffb270d5e8ull, 0x0ull);
    {   /* 008db584 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8db589u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008db589u);
    s3_instruction(c, 0x008db589u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008db589 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008db58cu, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 008db58c MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x008db592u, 1u, 0x5full, 0x0ull);
    {   /* 008db592 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008db593u, 1u, 0x5eull, 0x0ull);
    {   /* 008db593 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008db594u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008db594 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008db59bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008db59b LEAVE */
    s3_instruction(c, 0x008db59cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008db59c RET */
}
