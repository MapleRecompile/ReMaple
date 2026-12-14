#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_008f85fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008f85fbu, 1u, 0x56ull, 0x0ull);
    {   /* 008f85fb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f85fcu, 1u, 0x57ull, 0x0ull);
    {   /* 008f85fc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f85fdu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 008f85fd MOV EDI,ECX */
    s3_instruction(c, 0x008f85ffu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 008f85ff LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x008f8602u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008f8602 MOV ECX,ESI */
    s3_instruction(c, 0x008f8604u, 5u, 0xffb0ab5de8ull, 0x0ull);
    {   /* 008f8604 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f8609u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x008f8609u);
    s3_instruction(c, 0x008f8609u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 008f8609 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x008f860cu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 008f860c MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x008f8610u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 008f8610 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x008f8612u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 008f8612 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x008f8615u, 3u, 0x44effull, 0x0ull);
    {   /* 008f8615 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x008f8618u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008f861d; }  /* 008f8618 JNE 0x8f861d */
    s3_instruction(c, 0x008f861au, 3u, 0x2683ull, 0x0ull);
    {   /* 008f861a AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008f861d: ;
    s3_instruction(c, 0x008f861du, 1u, 0x5full, 0x0ull);
    {   /* 008f861d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008f861eu, 1u, 0x5eull, 0x0ull);
    {   /* 008f861e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008f861fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008f861f RET 0x4 */
}
void fn_008f9cd1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008f9cd1u, 1u, 0x56ull, 0x0ull);
    {   /* 008f9cd1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f9cd2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008f9cd2 MOV ESI,ECX */
    s3_instruction(c, 0x008f9cd4u, 5u, 0x19e8ull, 0x0ull);
    {   /* 008f9cd4 CALL 0x8f9cf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f9cd9u);
        CALL_FN(008f9cf2);
    }
    s3_verify_return(c, 0x008f9cd9u);
    s3_instruction(c, 0x008f9cd9u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 008f9cd9 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f9cdeu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f9cec; }  /* 008f9cde JE 0x8f9cec */
    s3_instruction(c, 0x008f9ce0u, 6u, 0xbf6ae40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ae4u);  /* 008f9ce0 MOV ECX,dword ptr [0xbf6ae4] */
    s3_instruction(c, 0x008f9ce6u, 1u, 0x56ull, 0x0ull);
    {   /* 008f9ce6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f9ce7u, 5u, 0xffffe90fe8ull, 0x0ull);
    {   /* 008f9ce7 CALL 0x8f85fb */
        c->r[4] -= 4; wr32(c->r[4], 0x8f9cecu);
        CALL_FN(008f85fb);
    }
    s3_verify_return(c, 0x008f9cecu);
L_008f9cec: ;
    s3_instruction(c, 0x008f9cecu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008f9cec MOV EAX,ESI */
    s3_instruction(c, 0x008f9ceeu, 1u, 0x5eull, 0x0ull);
    {   /* 008f9cee POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008f9cefu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008f9cef RET 0x4 */
}
void fn_008f9cf2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008f9cf2u, 5u, 0xad624bb8ull, 0x0ull);
    c->r[0] = 0xad624bu;  /* 008f9cf2 MOV EAX,0xad624b */
    s3_instruction(c, 0x008f9cf7u, 5u, 0x166e9ce8ull, 0x0ull);
    {   /* 008f9cf7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f9cfcu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008f9cfcu);
    s3_instruction(c, 0x008f9cfcu, 1u, 0x51ull, 0x0ull);
    {   /* 008f9cfc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f9cfdu, 1u, 0x51ull, 0x0ull);
    {   /* 008f9cfd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f9cfeu, 1u, 0x56ull, 0x0ull);
    {   /* 008f9cfe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f9cffu, 1u, 0x57ull, 0x0ull);
    {   /* 008f9cff PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f9d00u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 008f9d00 MOV EDI,ECX */
    s3_instruction(c, 0x008f9d02u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 008f9d02 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x008f9d05u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 008f9d05 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f9d09u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 008f9d09 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x008f9d0cu, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 008f9d0c MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x008f9d0fu, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 008f9d0f LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x008f9d12u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008f9d12 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008f9d16u, 5u, 0xffb0c5c4e8ull, 0x0ull);
    {   /* 008f9d16 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8f9d1bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008f9d1bu);
    s3_instruction(c, 0x008f9d1bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 008f9d1b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f9d1fu, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 008f9d1f LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x008f9d22u, 5u, 0xffb0c5b8e8ull, 0x0ull);
    {   /* 008f9d22 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8f9d27u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008f9d27u);
    s3_instruction(c, 0x008f9d27u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008f9d27 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008f9d2au, 6u, 0xb3bcf407c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xb3bcf4u));  /* 008f9d2a MOV dword ptr [EDI],0xb3bcf4 */
    s3_instruction(c, 0x008f9d30u, 1u, 0x5full, 0x0ull);
    {   /* 008f9d30 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008f9d31u, 1u, 0x5eull, 0x0ull);
    {   /* 008f9d31 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008f9d32u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008f9d32 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008f9d39u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008f9d39 LEAVE */
    s3_instruction(c, 0x008f9d3au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008f9d3a RET */
}
