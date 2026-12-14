#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009c4020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009c4020u, 1u, 0x56ull, 0x0ull);
    {   /* 009c4020 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4021u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009c4021 MOV ESI,ECX */
    s3_instruction(c, 0x009c4023u, 5u, 0xfffecf49e8ull, 0x0ull);
    {   /* 009c4023 CALL 0x9b0f71 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4028u);
        recomp_call(c, 0x9b0f71u);
    }
    s3_verify_return(c, 0x009c4028u);
    s3_instruction(c, 0x009c4028u, 6u, 0xb3e8a806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3e8a8u));  /* 009c4028 MOV dword ptr [ESI],0xb3e8a8 */
    s3_instruction(c, 0x009c402eu, 7u, 0xb3e7f80c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xb3e7f8u));  /* 009c402e MOV dword ptr [ESI + 0xc],0xb3e7f8 */
    s3_instruction(c, 0x009c4035u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009c4035 MOV EAX,ESI */
    s3_instruction(c, 0x009c4037u, 1u, 0x5eull, 0x0ull);
    {   /* 009c4037 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009c4038u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009c4038 RET */
}
void fn_009c406b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009c406bu, 5u, 0xae58c6b8ull, 0x0ull);
    c->r[0] = 0xae58c6u;  /* 009c406b MOV EAX,0xae58c6 */
    s3_instruction(c, 0x009c4070u, 5u, 0x9cb23e8ull, 0x0ull);
    {   /* 009c4070 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4075u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009c4075u);
    s3_instruction(c, 0x009c4075u, 1u, 0x51ull, 0x0ull);
    {   /* 009c4075 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4076u, 1u, 0x56ull, 0x0ull);
    {   /* 009c4076 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4077u, 5u, 0x27868ull, 0x0ull);
    {   /* 009c4077 PUSH 0x278 */
        uint32_t v_ = 0x278u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c407cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009c407c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009c4081u, 5u, 0xffa3efdfe8ull, 0x0ull);
    {   /* 009c4081 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4086u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009c4086u);
    TAIL_FN(009c4086); return;
}
void fn_009c4086(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009c4086u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009c4086 MOV ECX,EAX */
    s3_instruction(c, 0x009c4088u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 009c4088 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x009c408bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009c408b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c408fu, 2u, 0xc985ull, 0x0ull);
    {   /* 009c408f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4091u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c409c; }  /* 009c4091 JE 0x9c409c */
    s3_instruction(c, 0x009c4093u, 5u, 0xffffff88e8ull, 0x0ull);
    {   /* 009c4093 CALL 0x9c4020 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4098u);
        CALL_FN(009c4020);
    }
    s3_verify_return(c, 0x009c4098u);
    s3_instruction(c, 0x009c4098u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009c4098 MOV ESI,EAX */
    s3_instruction(c, 0x009c409au, 2u, 0x2ebull, 0x0ull);
    goto L_009c409e;  /* 009c409a JMP 0x9c409e */
L_009c409c: ;
    s3_instruction(c, 0x009c409cu, 2u, 0xf633ull, 0x0ull);
    {   /* 009c409c XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009c409e: ;
    s3_instruction(c, 0x009c409eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009c409e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c40a2u, 2u, 0xf685ull, 0x0ull);
    {   /* 009c40a2 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c40a4u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c40b1; }  /* 009c40a4 JNE 0x9c40b1 */
    s3_instruction(c, 0x009c40a6u, 1u, 0x56ull, 0x0ull);
    {   /* 009c40a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c40a7u, 5u, 0x8007000e68ull, 0x0ull);
    {   /* 009c40a7 PUSH 0x8007000e */
        uint32_t v_ = 0x8007000eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c40acu, 5u, 0x9c512e8ull, 0x0ull);
    {   /* 009c40ac CALL 0xa605c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c40b1u);
        recomp_call(c, 0xa605c3u);
    }
    s3_verify_return(c, 0x009c40b1u);
L_009c40b1: ;
    s3_instruction(c, 0x009c40b1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009c40b1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009c40b4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009c40b4 MOV EAX,ESI */
    s3_instruction(c, 0x009c40b6u, 1u, 0x5eull, 0x0ull);
    {   /* 009c40b6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009c40b7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009c40b7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009c40beu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009c40be LEAVE */
    s3_instruction(c, 0x009c40bfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009c40bf RET */
}
void fn_009c40c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009c40c0u, 1u, 0x56ull, 0x0ull);
    {   /* 009c40c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c40c1u, 4u, 0x82474ffull, 0x0ull);
    {   /* 009c40c1 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c40c5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009c40c5 MOV ESI,ECX */
    s3_instruction(c, 0x009c40c7u, 5u, 0xfffed1bce8ull, 0x0ull);
    {   /* 009c40c7 CALL 0x9b1288 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c40ccu);
        recomp_call(c, 0x9b1288u);
    }
    s3_verify_return(c, 0x009c40ccu);
    s3_instruction(c, 0x009c40ccu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 009c40cc MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x009c40d0u, 7u, 0x264a683ull, 0x0ull);
    {   /* 009c40d0 AND dword ptr [ESI + 0x264],0x0 */
        uint32_t ad_ = (c->r[6] + 0x264u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c40d7u, 7u, 0x268a683ull, 0x0ull);
    {   /* 009c40d7 AND dword ptr [ESI + 0x268],0x0 */
        uint32_t ad_ = (c->r[6] + 0x268u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c40deu, 6u, 0x2488689ull, 0x0ull);
    wr32((c->r[6] + 0x248u), (uint32_t)(c->r[0]));  /* 009c40de MOV dword ptr [ESI + 0x248],EAX */
    s3_instruction(c, 0x009c40e4u, 1u, 0x5eull, 0x0ull);
    {   /* 009c40e4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009c40e5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009c40e5 RET 0x8 */
}
void fn_009c7e30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009c7e30u, 5u, 0xae5912b8ull, 0x0ull);
    c->r[0] = 0xae5912u;  /* 009c7e30 MOV EAX,0xae5912 */
    s3_instruction(c, 0x009c7e35u, 5u, 0x98d5ee8ull, 0x0ull);
    {   /* 009c7e35 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c7e3au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009c7e3au);
    s3_instruction(c, 0x009c7e3au, 1u, 0x51ull, 0x0ull);
    {   /* 009c7e3a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c7e3bu, 1u, 0x56ull, 0x0ull);
    {   /* 009c7e3b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c7e3cu, 5u, 0x28868ull, 0x0ull);
    {   /* 009c7e3c PUSH 0x288 */
        uint32_t v_ = 0x288u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c7e41u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009c7e41 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009c7e46u, 5u, 0xffa3b21ae8ull, 0x0ull);
    {   /* 009c7e46 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c7e4bu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009c7e4bu);
    s3_instruction(c, 0x009c7e4bu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009c7e4b MOV ESI,EAX */
    s3_instruction(c, 0x009c7e4du, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009c7e4d MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009c7e50u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009c7e50 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c7e54u, 2u, 0xf685ull, 0x0ull);
    {   /* 009c7e54 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c7e56u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c7e6e; }  /* 009c7e56 JE 0x9c7e6e */
    s3_instruction(c, 0x009c7e58u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009c7e58 MOV ECX,ESI */
    s3_instruction(c, 0x009c7e5au, 5u, 0xfffe9112e8ull, 0x0ull);
    {   /* 009c7e5a CALL 0x9b0f71 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c7e5fu);
        recomp_call(c, 0x9b0f71u);
    }
    s3_verify_return(c, 0x009c7e5fu);
    s3_instruction(c, 0x009c7e5fu, 6u, 0xb3e9a806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3e9a8u));  /* 009c7e5f MOV dword ptr [ESI],0xb3e9a8 */
    s3_instruction(c, 0x009c7e65u, 7u, 0xb3e8f80c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xb3e8f8u));  /* 009c7e65 MOV dword ptr [ESI + 0xc],0xb3e8f8 */
    s3_instruction(c, 0x009c7e6cu, 2u, 0x2ebull, 0x0ull);
    goto L_009c7e70;  /* 009c7e6c JMP 0x9c7e70 */
L_009c7e6e: ;
    s3_instruction(c, 0x009c7e6eu, 2u, 0xf633ull, 0x0ull);
    {   /* 009c7e6e XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009c7e70: ;
    s3_instruction(c, 0x009c7e70u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009c7e70 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c7e74u, 2u, 0xf685ull, 0x0ull);
    {   /* 009c7e74 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c7e76u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c7e83; }  /* 009c7e76 JNE 0x9c7e83 */
    s3_instruction(c, 0x009c7e78u, 1u, 0x56ull, 0x0ull);
    {   /* 009c7e78 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c7e79u, 5u, 0x8007000e68ull, 0x0ull);
    {   /* 009c7e79 PUSH 0x8007000e */
        uint32_t v_ = 0x8007000eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c7e7eu, 5u, 0x98740e8ull, 0x0ull);
    {   /* 009c7e7e CALL 0xa605c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c7e83u);
        recomp_call(c, 0xa605c3u);
    }
    s3_verify_return(c, 0x009c7e83u);
L_009c7e83: ;
    s3_instruction(c, 0x009c7e83u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009c7e83 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009c7e86u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009c7e86 MOV EAX,ESI */
    s3_instruction(c, 0x009c7e88u, 1u, 0x5eull, 0x0ull);
    {   /* 009c7e88 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009c7e89u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009c7e89 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009c7e90u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009c7e90 LEAVE */
    s3_instruction(c, 0x009c7e91u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009c7e91 RET */
}
void fn_009c7ec4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009c7ec4u, 1u, 0x56ull, 0x0ull);
    {   /* 009c7ec4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c7ec5u, 4u, 0x82474ffull, 0x0ull);
    {   /* 009c7ec5 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c7ec9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009c7ec9 MOV ESI,ECX */
    s3_instruction(c, 0x009c7ecbu, 5u, 0xfffe93b8e8ull, 0x0ull);
    {   /* 009c7ecb CALL 0x9b1288 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c7ed0u);
        recomp_call(c, 0x9b1288u);
    }
    s3_verify_return(c, 0x009c7ed0u);
    s3_instruction(c, 0x009c7ed0u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 009c7ed0 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x009c7ed4u, 4u, 0x14244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x14u));  /* 009c7ed4 MOV ECX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x009c7ed8u, 2u, 0xd233ull, 0x0ull);
    {   /* 009c7ed8 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c7edau, 3u, 0x1f983ull, 0x0ull);
    {   /* 009c7eda CMP ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c7eddu, 6u, 0x2488689ull, 0x0ull);
    wr32((c->r[6] + 0x248u), (uint32_t)(c->r[0]));  /* 009c7edd MOV dword ptr [ESI + 0x248],EAX */
    s3_instruction(c, 0x009c7ee3u, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 009c7ee3 MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x009c7ee7u, 6u, 0x24c8689ull, 0x0ull);
    wr32((c->r[6] + 0x24cu), (uint32_t)(c->r[0]));  /* 009c7ee7 MOV dword ptr [ESI + 0x24c],EAX */
    s3_instruction(c, 0x009c7eedu, 6u, 0x2588e89ull, 0x0ull);
    wr32((c->r[6] + 0x258u), (uint32_t)(c->r[1]));  /* 009c7eed MOV dword ptr [ESI + 0x258],ECX */
    s3_instruction(c, 0x009c7ef3u, 6u, 0x25c9689ull, 0x0ull);
    wr32((c->r[6] + 0x25cu), (uint32_t)(c->r[2]));  /* 009c7ef3 MOV dword ptr [ESI + 0x25c],EDX */
    s3_instruction(c, 0x009c7ef9u, 6u, 0x2609689ull, 0x0ull);
    wr32((c->r[6] + 0x260u), (uint32_t)(c->r[2]));  /* 009c7ef9 MOV dword ptr [ESI + 0x260],EDX */
    s3_instruction(c, 0x009c7effu, 6u, 0x2649689ull, 0x0ull);
    wr32((c->r[6] + 0x264u), (uint32_t)(c->r[2]));  /* 009c7eff MOV dword ptr [ESI + 0x264],EDX */
    s3_instruction(c, 0x009c7f05u, 2u, 0x3975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c7f40; }  /* 009c7f05 JNE 0x9c7f40 */
    s3_instruction(c, 0x009c7f07u, 5u, 0xe4e5ac3dull, 0x0ull);
    {   /* 009c7f07 CMP EAX,0xe4e5ac */
        uint32_t a_ = c->r[0], b_ = 0xe4e5acu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c7f0cu, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c7f36; }  /* 009c7f0c JE 0x9c7f36 */
    s3_instruction(c, 0x009c7f0eu, 5u, 0xa7dcac3dull, 0x0ull);
    {   /* 009c7f0e CMP EAX,0xa7dcac */
        uint32_t a_ = c->r[0], b_ = 0xa7dcacu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c7f13u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c7f36; }  /* 009c7f13 JE 0x9c7f36 */
    s3_instruction(c, 0x009c7f15u, 5u, 0xb71eec3dull, 0x0ull);
    {   /* 009c7f15 CMP EAX,0xb71eec */
        uint32_t a_ = c->r[0], b_ = 0xb71eecu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c7f1au, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c7f36; }  /* 009c7f1a JE 0x9c7f36 */
    s3_instruction(c, 0x009c7f1cu, 5u, 0xc6612c3dull, 0x0ull);
    {   /* 009c7f1c CMP EAX,0xc6612c */
        uint32_t a_ = c->r[0], b_ = 0xc6612cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c7f21u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c7f36; }  /* 009c7f21 JE 0x9c7f36 */
    s3_instruction(c, 0x009c7f23u, 5u, 0xd5a36d3dull, 0x0ull);
    {   /* 009c7f23 CMP EAX,0xd5a36d */
        uint32_t a_ = c->r[0], b_ = 0xd5a36du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c7f28u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c7f36; }  /* 009c7f28 JE 0x9c7f36 */
    s3_instruction(c, 0x009c7f2au, 10u, 0x460000026486c7ull, 0x0ull);
    wr32((c->r[6] + 0x264u), (uint32_t)(0x46u));  /* 009c7f2a MOV dword ptr [ESI + 0x264],0x46 */
    s3_instruction(c, 0x009c7f34u, 2u, 0xaebull, 0x0ull);
    goto L_009c7f40;  /* 009c7f34 JMP 0x9c7f40 */
L_009c7f36: ;
    s3_instruction(c, 0x009c7f36u, 10u, 0x2a0000026486c7ull, 0x0ull);
    wr32((c->r[6] + 0x264u), (uint32_t)(0x2au));  /* 009c7f36 MOV dword ptr [ESI + 0x264],0x2a */
L_009c7f40: ;
    s3_instruction(c, 0x009c7f40u, 1u, 0x5eull, 0x0ull);
    {   /* 009c7f40 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009c7f41u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 009c7f41 RET 0x10 */
}
void fn_009cb89a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009cb89au, 1u, 0x56ull, 0x0ull);
    {   /* 009cb89a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cb89bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009cb89b MOV ESI,ECX */
    s3_instruction(c, 0x009cb89du, 5u, 0xfffe56cfe8ull, 0x0ull);
    {   /* 009cb89d CALL 0x9b0f71 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cb8a2u);
        recomp_call(c, 0x9b0f71u);
    }
    s3_verify_return(c, 0x009cb8a2u);
    s3_instruction(c, 0x009cb8a2u, 7u, 0x248a683ull, 0x0ull);
    {   /* 009cb8a2 AND dword ptr [ESI + 0x248],0x0 */
        uint32_t ad_ = (c->r[6] + 0x248u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cb8a9u, 7u, 0x24ca683ull, 0x0ull);
    {   /* 009cb8a9 AND dword ptr [ESI + 0x24c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x24cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cb8b0u, 6u, 0xb3eaa806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3eaa8u));  /* 009cb8b0 MOV dword ptr [ESI],0xb3eaa8 */
    s3_instruction(c, 0x009cb8b6u, 7u, 0xb3e9f80c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xb3e9f8u));  /* 009cb8b6 MOV dword ptr [ESI + 0xc],0xb3e9f8 */
    s3_instruction(c, 0x009cb8bdu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009cb8bd MOV EAX,ESI */
    s3_instruction(c, 0x009cb8bfu, 1u, 0x5eull, 0x0ull);
    {   /* 009cb8bf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009cb8c0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009cb8c0 RET */
}
void fn_009cb916(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009cb916u, 5u, 0xae594eb8ull, 0x0ull);
    c->r[0] = 0xae594eu;  /* 009cb916 MOV EAX,0xae594e */
    s3_instruction(c, 0x009cb91bu, 5u, 0x95278e8ull, 0x0ull);
    {   /* 009cb91b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cb920u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009cb920u);
    s3_instruction(c, 0x009cb920u, 1u, 0x51ull, 0x0ull);
    {   /* 009cb920 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cb921u, 1u, 0x56ull, 0x0ull);
    {   /* 009cb921 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cb922u, 5u, 0x25068ull, 0x0ull);
    {   /* 009cb922 PUSH 0x250 */
        uint32_t v_ = 0x250u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cb927u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009cb927 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009cb92cu, 5u, 0xffa37734e8ull, 0x0ull);
    {   /* 009cb92c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cb931u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009cb931u);
    TAIL_FN(009cb931); return;
}
void fn_009cb931(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009cb931u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009cb931 MOV ECX,EAX */
    s3_instruction(c, 0x009cb933u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 009cb933 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x009cb936u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009cb936 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cb93au, 2u, 0xc985ull, 0x0ull);
    {   /* 009cb93a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cb93cu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cb947; }  /* 009cb93c JE 0x9cb947 */
    s3_instruction(c, 0x009cb93eu, 5u, 0xffffff57e8ull, 0x0ull);
    {   /* 009cb93e CALL 0x9cb89a */
        c->r[4] -= 4; wr32(c->r[4], 0x9cb943u);
        CALL_FN(009cb89a);
    }
    s3_verify_return(c, 0x009cb943u);
    s3_instruction(c, 0x009cb943u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009cb943 MOV ESI,EAX */
    s3_instruction(c, 0x009cb945u, 2u, 0x2ebull, 0x0ull);
    goto L_009cb949;  /* 009cb945 JMP 0x9cb949 */
L_009cb947: ;
    s3_instruction(c, 0x009cb947u, 2u, 0xf633ull, 0x0ull);
    {   /* 009cb947 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009cb949: ;
    s3_instruction(c, 0x009cb949u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009cb949 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cb94du, 2u, 0xf685ull, 0x0ull);
    {   /* 009cb94d TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cb94fu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009cb95c; }  /* 009cb94f JNE 0x9cb95c */
    s3_instruction(c, 0x009cb951u, 1u, 0x56ull, 0x0ull);
    {   /* 009cb951 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cb952u, 5u, 0x8007000e68ull, 0x0ull);
    {   /* 009cb952 PUSH 0x8007000e */
        uint32_t v_ = 0x8007000eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cb957u, 5u, 0x94c67e8ull, 0x0ull);
    {   /* 009cb957 CALL 0xa605c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cb95cu);
        recomp_call(c, 0xa605c3u);
    }
    s3_verify_return(c, 0x009cb95cu);
L_009cb95c: ;
    s3_instruction(c, 0x009cb95cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009cb95c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009cb95fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009cb95f MOV EAX,ESI */
    s3_instruction(c, 0x009cb961u, 1u, 0x5eull, 0x0ull);
    {   /* 009cb961 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009cb962u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009cb962 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009cb969u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009cb969 LEAVE */
    s3_instruction(c, 0x009cb96au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009cb96a RET */
}
void fn_009cb96b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009cb96bu, 3u, 0xc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xcu));  /* 009cb96b MOV EAX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x009cb96eu, 1u, 0x56ull, 0x0ull);
    {   /* 009cb96e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cb96fu, 4u, 0xc2474ffull, 0x0ull);
    {   /* 009cb96f PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cb973u, 3u, 0xc718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0xcu);  /* 009cb973 LEA ESI,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x009cb976u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 009cb976 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cb97au, 1u, 0x56ull, 0x0ull);
    {   /* 009cb97a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cb97bu, 3u, 0x4050ffull, 0x0ull);
    {   /* 009cb97b CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x9cb97eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009cb97eu);
    s3_instruction(c, 0x009cb97eu, 2u, 0xc085ull, 0x0ull);
    {   /* 009cb97e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cb980u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009cb98e; }  /* 009cb980 JGE 0x9cb98e */
    s3_instruction(c, 0x009cb982u, 5u, 0xbd832868ull, 0x0ull);
    {   /* 009cb982 PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cb987u, 1u, 0x56ull, 0x0ull);
    {   /* 009cb987 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cb988u, 1u, 0x50ull, 0x0ull);
    {   /* 009cb988 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cb989u, 5u, 0x94464e8ull, 0x0ull);
    {   /* 009cb989 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cb98eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009cb98eu);
L_009cb98e: ;
    s3_instruction(c, 0x009cb98eu, 1u, 0x5eull, 0x0ull);
    {   /* 009cb98e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009cb98fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009cb98f RET 0x8 */
}
void fn_009cf54f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009cf54fu, 1u, 0x56ull, 0x0ull);
    {   /* 009cf54f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf550u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009cf550 MOV ESI,ECX */
    s3_instruction(c, 0x009cf552u, 5u, 0xfffe1a1ae8ull, 0x0ull);
    {   /* 009cf552 CALL 0x9b0f71 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf557u);
        recomp_call(c, 0x9b0f71u);
    }
    s3_verify_return(c, 0x009cf557u);
    s3_instruction(c, 0x009cf557u, 6u, 0xb3ebb006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3ebb0u));  /* 009cf557 MOV dword ptr [ESI],0xb3ebb0 */
    s3_instruction(c, 0x009cf55du, 7u, 0xb3eb000c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xb3eb00u));  /* 009cf55d MOV dword ptr [ESI + 0xc],0xb3eb00 */
    s3_instruction(c, 0x009cf564u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009cf564 MOV EAX,ESI */
    s3_instruction(c, 0x009cf566u, 1u, 0x5eull, 0x0ull);
    {   /* 009cf566 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009cf567u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009cf567 RET */
}
void fn_009cf59a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009cf59au, 5u, 0xae5976b8ull, 0x0ull);
    c->r[0] = 0xae5976u;  /* 009cf59a MOV EAX,0xae5976 */
    s3_instruction(c, 0x009cf59fu, 5u, 0x915f4e8ull, 0x0ull);
    {   /* 009cf59f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf5a4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009cf5a4u);
    s3_instruction(c, 0x009cf5a4u, 1u, 0x51ull, 0x0ull);
    {   /* 009cf5a4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf5a5u, 1u, 0x56ull, 0x0ull);
    {   /* 009cf5a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf5a6u, 5u, 0x24868ull, 0x0ull);
    {   /* 009cf5a6 PUSH 0x248 */
        uint32_t v_ = 0x248u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf5abu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009cf5ab MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009cf5b0u, 5u, 0xffa33ab0e8ull, 0x0ull);
    {   /* 009cf5b0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf5b5u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009cf5b5u);
    TAIL_FN(009cf5b5); return;
}
void fn_009cf5b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009cf5b5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009cf5b5 MOV ECX,EAX */
    s3_instruction(c, 0x009cf5b7u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 009cf5b7 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x009cf5bau, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009cf5ba AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cf5beu, 2u, 0xc985ull, 0x0ull);
    {   /* 009cf5be TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cf5c0u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cf5cb; }  /* 009cf5c0 JE 0x9cf5cb */
    s3_instruction(c, 0x009cf5c2u, 5u, 0xffffff88e8ull, 0x0ull);
    {   /* 009cf5c2 CALL 0x9cf54f */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf5c7u);
        CALL_FN(009cf54f);
    }
    s3_verify_return(c, 0x009cf5c7u);
    s3_instruction(c, 0x009cf5c7u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009cf5c7 MOV ESI,EAX */
    s3_instruction(c, 0x009cf5c9u, 2u, 0x2ebull, 0x0ull);
    goto L_009cf5cd;  /* 009cf5c9 JMP 0x9cf5cd */
L_009cf5cb: ;
    s3_instruction(c, 0x009cf5cbu, 2u, 0xf633ull, 0x0ull);
    {   /* 009cf5cb XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009cf5cd: ;
    s3_instruction(c, 0x009cf5cdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009cf5cd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cf5d1u, 2u, 0xf685ull, 0x0ull);
    {   /* 009cf5d1 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cf5d3u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009cf5e0; }  /* 009cf5d3 JNE 0x9cf5e0 */
    s3_instruction(c, 0x009cf5d5u, 1u, 0x56ull, 0x0ull);
    {   /* 009cf5d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf5d6u, 5u, 0x8007000e68ull, 0x0ull);
    {   /* 009cf5d6 PUSH 0x8007000e */
        uint32_t v_ = 0x8007000eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf5dbu, 5u, 0x90fe3e8ull, 0x0ull);
    {   /* 009cf5db CALL 0xa605c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf5e0u);
        recomp_call(c, 0xa605c3u);
    }
    s3_verify_return(c, 0x009cf5e0u);
L_009cf5e0: ;
    s3_instruction(c, 0x009cf5e0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009cf5e0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009cf5e3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009cf5e3 MOV EAX,ESI */
    s3_instruction(c, 0x009cf5e5u, 1u, 0x5eull, 0x0ull);
    {   /* 009cf5e5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009cf5e6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009cf5e6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009cf5edu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009cf5ed LEAVE */
    s3_instruction(c, 0x009cf5eeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009cf5ee RET */
}
