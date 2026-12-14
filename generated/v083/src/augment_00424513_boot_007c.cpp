#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007ceea3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ceea3u, 5u, 0xab9b1db8ull, 0x0ull);
    c->r[0] = 0xab9b1du;  /* 007ceea3 MOV EAX,0xab9b1d */
    s3_instruction(c, 0x007ceea8u, 5u, 0x291cebe8ull, 0x0ull);
    {   /* 007ceea8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ceeadu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007ceeadu);
    s3_instruction(c, 0x007ceeadu, 1u, 0x51ull, 0x0ull);
    {   /* 007ceead PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ceeaeu, 1u, 0x56ull, 0x0ull);
    {   /* 007ceeae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ceeafu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007ceeaf MOV ESI,ECX */
    s3_instruction(c, 0x007ceeb1u, 1u, 0x57ull, 0x0ull);
    {   /* 007ceeb1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ceeb2u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007ceeb2 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007ceeb5u, 5u, 0x20f4c9e8ull, 0x0ull);
    {   /* 007ceeb5 CALL 0x9de383 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ceebau);
        recomp_call(c, 0x9de383u);
    }
    s3_verify_return(c, 0x007ceebau);
    s3_instruction(c, 0x007ceebau, 3u, 0x6c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6cu);  /* 007ceeba LEA EAX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x007ceebdu, 2u, 0xff33ull, 0x0ull);
    {   /* 007ceebd XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ceebfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ceebf MOV ECX,EAX */
    s3_instruction(c, 0x007ceec1u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007ceec1 NEG ECX */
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
    s3_instruction(c, 0x007ceec3u, 3u, 0x94508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xffffff94u);  /* 007ceec3 LEA EDX,dword ptr [EAX + -0x6c] */
    s3_instruction(c, 0x007ceec6u, 2u, 0xc91bull, 0x0ull);
    {   /* 007ceec6 SBB ECX,ECX */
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
    s3_instruction(c, 0x007ceec8u, 2u, 0xca23ull, 0x0ull);
    {   /* 007ceec8 AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ceecau, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007ceeca MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007ceecdu, 6u, 0xbe791c0d89ull, 0x0ull);
    wr32(0xbe791cu, (uint32_t)(c->r[1]));  /* 007ceecd MOV dword ptr [0xbe791c],ECX */
    s3_instruction(c, 0x007ceed3u, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 007ceed3 MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x007ceed5u, 6u, 0x88be89ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[7]));  /* 007ceed5 MOV dword ptr [ESI + 0x88],EDI */
    s3_instruction(c, 0x007ceedbu, 6u, 0x90be89ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[7]));  /* 007ceedb MOV dword ptr [ESI + 0x90],EDI */
    s3_instruction(c, 0x007ceee1u, 6u, 0x98be89ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[7]));  /* 007ceee1 MOV dword ptr [ESI + 0x98],EDI */
    s3_instruction(c, 0x007ceee7u, 6u, 0xa0be89ull, 0x0ull);
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[7]));  /* 007ceee7 MOV dword ptr [ESI + 0xa0],EDI */
    s3_instruction(c, 0x007ceeedu, 6u, 0xa8be89ull, 0x0ull);
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[7]));  /* 007ceeed MOV dword ptr [ESI + 0xa8],EDI */
    s3_instruction(c, 0x007ceef3u, 6u, 0xb0be89ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[7]));  /* 007ceef3 MOV dword ptr [ESI + 0xb0],EDI */
    s3_instruction(c, 0x007ceef9u, 6u, 0xb8be89ull, 0x0ull);
    wr32((c->r[6] + 0xb8u), (uint32_t)(c->r[7]));  /* 007ceef9 MOV dword ptr [ESI + 0xb8],EDI */
    s3_instruction(c, 0x007ceeffu, 6u, 0xbc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbcu);  /* 007ceeff LEA ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x007cef05u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007cef05 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007cef09u, 5u, 0xfff1da7ae8ull, 0x0ull);
    {   /* 007cef09 CALL 0x6ec988 */
        c->r[4] -= 4; wr32(c->r[4], 0x7cef0eu);
        recomp_call(c, 0x6ec988u);
    }
    s3_verify_return(c, 0x007cef0eu);
    s3_instruction(c, 0x007cef0eu, 2u, 0x16aull, 0x0ull);
    {   /* 007cef0e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007cef10u, 1u, 0x57ull, 0x0ull);
    {   /* 007cef10 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007cef11u, 2u, 0x16aull, 0x0ull);
    {   /* 007cef11 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007cef13u, 2u, 0xa6aull, 0x0ull);
    {   /* 007cef13 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007cef15u, 5u, 0x10f68ull, 0x0ull);
    {   /* 007cef15 PUSH 0x10f */
        uint32_t v_ = 0x10fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007cef1au, 5u, 0xf868ull, 0x0ull);
    {   /* 007cef1a PUSH 0xf8 */
        uint32_t v_ = 0xf8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007cef1fu, 1u, 0x57ull, 0x0ull);
    {   /* 007cef1f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007cef20u, 1u, 0x57ull, 0x0ull);
    {   /* 007cef20 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007cef21u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007cef21 MOV ECX,ESI */
    s3_instruction(c, 0x007cef23u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007cef23 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007cef27u, 6u, 0xccbe89ull, 0x0ull);
    wr32((c->r[6] + 0xccu), (uint32_t)(c->r[7]));  /* 007cef27 MOV dword ptr [ESI + 0xcc],EDI */
    s3_instruction(c, 0x007cef2du, 6u, 0xd0be89ull, 0x0ull);
    wr32((c->r[6] + 0xd0u), (uint32_t)(c->r[7]));  /* 007cef2d MOV dword ptr [ESI + 0xd0],EDI */
    s3_instruction(c, 0x007cef33u, 6u, 0xb375b006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb375b0u));  /* 007cef33 MOV dword ptr [ESI],0xb375b0 */
    s3_instruction(c, 0x007cef39u, 7u, 0xb375640446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb37564u));  /* 007cef39 MOV dword ptr [ESI + 0x4],0xb37564 */
    s3_instruction(c, 0x007cef40u, 7u, 0xb375600846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb37560u));  /* 007cef40 MOV dword ptr [ESI + 0x8],0xb37560 */
    s3_instruction(c, 0x007cef47u, 5u, 0x20f586e8ull, 0x0ull);
    {   /* 007cef47 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7cef4cu);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x007cef4cu);
    s3_instruction(c, 0x007cef4cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007cef4c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007cef4fu, 1u, 0x5full, 0x0ull);
    {   /* 007cef4f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007cef50u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007cef50 MOV EAX,ESI */
    s3_instruction(c, 0x007cef52u, 1u, 0x5eull, 0x0ull);
    {   /* 007cef52 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007cef53u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007cef53 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007cef5au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007cef5a LEAVE */
    s3_instruction(c, 0x007cef5bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007cef5b RET */
}
