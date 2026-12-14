#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009c1cb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009c1cb4u, 1u, 0x56ull, 0x0ull);
    {   /* 009c1cb4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c1cb5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009c1cb5 MOV ESI,ECX */
    s3_instruction(c, 0x009c1cb7u, 5u, 0x18e8ull, 0x0ull);
    {   /* 009c1cb7 CALL 0x9c1cd4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c1cbcu);
        CALL_FN(009c1cd4);
    }
    s3_verify_return(c, 0x009c1cbcu);
    s3_instruction(c, 0x009c1cbcu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009c1cbc TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c1cc1u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c1cce; }  /* 009c1cc1 JE 0x9c1cce */
    s3_instruction(c, 0x009c1cc3u, 1u, 0x56ull, 0x0ull);
    {   /* 009c1cc3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c1cc4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009c1cc4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009c1cc9u, 5u, 0xffa4151fe8ull, 0x0ull);
    {   /* 009c1cc9 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9c1cceu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009c1cceu);
L_009c1cce: ;
    s3_instruction(c, 0x009c1cceu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009c1cce MOV EAX,ESI */
    s3_instruction(c, 0x009c1cd0u, 1u, 0x5eull, 0x0ull);
    {   /* 009c1cd0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009c1cd1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009c1cd1 RET 0x4 */
}
void fn_009c1cd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009c1cd4u, 6u, 0xb3e7a801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3e7a8u));  /* 009c1cd4 MOV dword ptr [ECX],0xb3e7a8 */
    s3_instruction(c, 0x009c1cdau, 7u, 0xb3e6f80c41c7ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(0xb3e6f8u));  /* 009c1cda MOV dword ptr [ECX + 0xc],0xb3e6f8 */
    s3_instruction(c, 0x009c1ce1u, 5u, 0xfffef4bde9ull, 0x0ull);
    TAIL_FN(009b11a3); return;  /* 009c1ce1 JMP 0x9b11a3 */
}
void fn_009c4039(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009c4039u, 1u, 0x56ull, 0x0ull);
    {   /* 009c4039 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c403au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009c403a MOV ESI,ECX */
    s3_instruction(c, 0x009c403cu, 5u, 0x18e8ull, 0x0ull);
    {   /* 009c403c CALL 0x9c4059 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4041u);
        CALL_FN(009c4059);
    }
    s3_verify_return(c, 0x009c4041u);
    s3_instruction(c, 0x009c4041u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009c4041 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4046u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c4053; }  /* 009c4046 JE 0x9c4053 */
    s3_instruction(c, 0x009c4048u, 1u, 0x56ull, 0x0ull);
    {   /* 009c4048 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4049u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009c4049 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009c404eu, 5u, 0xffa3f19ae8ull, 0x0ull);
    {   /* 009c404e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4053u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009c4053u);
L_009c4053: ;
    s3_instruction(c, 0x009c4053u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009c4053 MOV EAX,ESI */
    s3_instruction(c, 0x009c4055u, 1u, 0x5eull, 0x0ull);
    {   /* 009c4055 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009c4056u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009c4056 RET 0x4 */
}
void fn_009c4059(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009c4059u, 6u, 0xb3e8a801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3e8a8u));  /* 009c4059 MOV dword ptr [ECX],0xb3e8a8 */
    s3_instruction(c, 0x009c405fu, 7u, 0xb3e7f80c41c7ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(0xb3e7f8u));  /* 009c405f MOV dword ptr [ECX + 0xc],0xb3e7f8 */
    s3_instruction(c, 0x009c4066u, 5u, 0xfffed138e9ull, 0x0ull);
    TAIL_FN(009b11a3); return;  /* 009c4066 JMP 0x9b11a3 */
}
void fn_009c7e92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009c7e92u, 1u, 0x56ull, 0x0ull);
    {   /* 009c7e92 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c7e93u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009c7e93 MOV ESI,ECX */
    s3_instruction(c, 0x009c7e95u, 5u, 0x18e8ull, 0x0ull);
    {   /* 009c7e95 CALL 0x9c7eb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c7e9au);
        CALL_FN(009c7eb2);
    }
    s3_verify_return(c, 0x009c7e9au);
    s3_instruction(c, 0x009c7e9au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009c7e9a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c7e9fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c7eac; }  /* 009c7e9f JE 0x9c7eac */
    s3_instruction(c, 0x009c7ea1u, 1u, 0x56ull, 0x0ull);
    {   /* 009c7ea1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c7ea2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009c7ea2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009c7ea7u, 5u, 0xffa3b341e8ull, 0x0ull);
    {   /* 009c7ea7 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9c7eacu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009c7eacu);
L_009c7eac: ;
    s3_instruction(c, 0x009c7eacu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009c7eac MOV EAX,ESI */
    s3_instruction(c, 0x009c7eaeu, 1u, 0x5eull, 0x0ull);
    {   /* 009c7eae POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009c7eafu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009c7eaf RET 0x4 */
}
void fn_009c7eb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009c7eb2u, 6u, 0xb3e9a801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3e9a8u));  /* 009c7eb2 MOV dword ptr [ECX],0xb3e9a8 */
    s3_instruction(c, 0x009c7eb8u, 7u, 0xb3e8f80c41c7ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(0xb3e8f8u));  /* 009c7eb8 MOV dword ptr [ECX + 0xc],0xb3e8f8 */
    s3_instruction(c, 0x009c7ebfu, 5u, 0xfffe92dfe9ull, 0x0ull);
    TAIL_FN(009b11a3); return;  /* 009c7ebf JMP 0x9b11a3 */
}
void fn_009cb8e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009cb8e4u, 1u, 0x56ull, 0x0ull);
    {   /* 009cb8e4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cb8e5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009cb8e5 MOV ESI,ECX */
    s3_instruction(c, 0x009cb8e7u, 5u, 0x18e8ull, 0x0ull);
    {   /* 009cb8e7 CALL 0x9cb904 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cb8ecu);
        CALL_FN(009cb904);
    }
    s3_verify_return(c, 0x009cb8ecu);
    s3_instruction(c, 0x009cb8ecu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009cb8ec TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cb8f1u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cb8fe; }  /* 009cb8f1 JE 0x9cb8fe */
    s3_instruction(c, 0x009cb8f3u, 1u, 0x56ull, 0x0ull);
    {   /* 009cb8f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cb8f4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009cb8f4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009cb8f9u, 5u, 0xffa378efe8ull, 0x0ull);
    {   /* 009cb8f9 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9cb8feu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009cb8feu);
L_009cb8fe: ;
    s3_instruction(c, 0x009cb8feu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009cb8fe MOV EAX,ESI */
    s3_instruction(c, 0x009cb900u, 1u, 0x5eull, 0x0ull);
    {   /* 009cb900 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009cb901u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009cb901 RET 0x4 */
}
void fn_009cb904(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009cb904u, 6u, 0xb3eaa801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3eaa8u));  /* 009cb904 MOV dword ptr [ECX],0xb3eaa8 */
    s3_instruction(c, 0x009cb90au, 7u, 0xb3e9f80c41c7ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(0xb3e9f8u));  /* 009cb90a MOV dword ptr [ECX + 0xc],0xb3e9f8 */
    s3_instruction(c, 0x009cb911u, 5u, 0xfffe588de9ull, 0x0ull);
    TAIL_FN(009b11a3); return;  /* 009cb911 JMP 0x9b11a3 */
}
void fn_009cf568(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009cf568u, 1u, 0x56ull, 0x0ull);
    {   /* 009cf568 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf569u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009cf569 MOV ESI,ECX */
    s3_instruction(c, 0x009cf56bu, 5u, 0x18e8ull, 0x0ull);
    {   /* 009cf56b CALL 0x9cf588 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf570u);
        CALL_FN(009cf588);
    }
    s3_verify_return(c, 0x009cf570u);
    s3_instruction(c, 0x009cf570u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009cf570 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cf575u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cf582; }  /* 009cf575 JE 0x9cf582 */
    s3_instruction(c, 0x009cf577u, 1u, 0x56ull, 0x0ull);
    {   /* 009cf577 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf578u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009cf578 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009cf57du, 5u, 0xffa33c6be8ull, 0x0ull);
    {   /* 009cf57d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf582u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009cf582u);
L_009cf582: ;
    s3_instruction(c, 0x009cf582u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009cf582 MOV EAX,ESI */
    s3_instruction(c, 0x009cf584u, 1u, 0x5eull, 0x0ull);
    {   /* 009cf584 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009cf585u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009cf585 RET 0x4 */
}
void fn_009cf588(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009cf588u, 6u, 0xb3ebb001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3ebb0u));  /* 009cf588 MOV dword ptr [ECX],0xb3ebb0 */
    s3_instruction(c, 0x009cf58eu, 7u, 0xb3eb000c41c7ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(0xb3eb00u));  /* 009cf58e MOV dword ptr [ECX + 0xc],0xb3eb00 */
    s3_instruction(c, 0x009cf595u, 5u, 0xfffe1c09e9ull, 0x0ull);
    TAIL_FN(009b11a3); return;  /* 009cf595 JMP 0x9b11a3 */
}
