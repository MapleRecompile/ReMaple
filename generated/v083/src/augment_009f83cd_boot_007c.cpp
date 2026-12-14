#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007c001c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c001cu, 1u, 0x56ull, 0x0ull);
    {   /* 007c001c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c001du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007c001d MOV ESI,ECX */
    s3_instruction(c, 0x007c001fu, 5u, 0x19e8ull, 0x0ull);
    {   /* 007c001f CALL 0x7c003d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c0024u);
        CALL_FN(007c003d);
    }
    s3_verify_return(c, 0x007c0024u);
    s3_instruction(c, 0x007c0024u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007c0024 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c0029u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c0037; }  /* 007c0029 JE 0x7c0037 */
    s3_instruction(c, 0x007c002bu, 6u, 0xbf682c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf682cu);  /* 007c002b MOV ECX,dword ptr [0xbf682c] */
    s3_instruction(c, 0x007c0031u, 1u, 0x56ull, 0x0ull);
    {   /* 007c0031 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c0032u, 5u, 0xffffea6ae8ull, 0x0ull);
    {   /* 007c0032 CALL 0x7beaa1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c0037u);
        CALL_FN(007beaa1);
    }
    s3_verify_return(c, 0x007c0037u);
L_007c0037: ;
    s3_instruction(c, 0x007c0037u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007c0037 MOV EAX,ESI */
    s3_instruction(c, 0x007c0039u, 1u, 0x5eull, 0x0ull);
    {   /* 007c0039 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c003au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007c003a RET 0x4 */
}
void fn_007c003d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c003du, 5u, 0xab88d4b8ull, 0x0ull);
    c->r[0] = 0xab88d4u;  /* 007c003d MOV EAX,0xab88d4 */
    s3_instruction(c, 0x007c0042u, 5u, 0x2a0b51e8ull, 0x0ull);
    {   /* 007c0042 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c0047u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007c0047u);
    s3_instruction(c, 0x007c0047u, 1u, 0x51ull, 0x0ull);
    {   /* 007c0047 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c0048u, 1u, 0x56ull, 0x0ull);
    {   /* 007c0048 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c0049u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007c0049 MOV ESI,ECX */
    s3_instruction(c, 0x007c004bu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007c004b MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007c004eu, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 007c004e LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x007c0051u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 007c0051 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c0058u, 5u, 0x2be8ull, 0x0ull);
    {   /* 007c0058 CALL 0x7c0088 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c005du);
        CALL_FN(007c0088);
    }
    s3_verify_return(c, 0x007c005du);
    s3_instruction(c, 0x007c005du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007c005d MOV EAX,ESI */
    s3_instruction(c, 0x007c005fu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007c005f NEG EAX */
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
    s3_instruction(c, 0x007c0061u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 007c0061 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x007c0064u, 2u, 0xc01bull, 0x0ull);
    {   /* 007c0064 SBB EAX,EAX */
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
    s3_instruction(c, 0x007c0066u, 2u, 0xc123ull, 0x0ull);
    {   /* 007c0066 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c0068u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007c0068 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007c006bu, 6u, 0xb373d800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb373d8u));  /* 007c006b MOV dword ptr [EAX],0xb373d8 */
    s3_instruction(c, 0x007c0071u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 007c0071 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x007c0077u, 1u, 0x5eull, 0x0ull);
    {   /* 007c0077 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c0078u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007c0078 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007c007fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007c007f LEAVE */
    s3_instruction(c, 0x007c0080u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007c0080 RET */
}
void fn_007c0088(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c0088u, 5u, 0xab88ebb8ull, 0x0ull);
    c->r[0] = 0xab88ebu;  /* 007c0088 MOV EAX,0xab88eb */
    s3_instruction(c, 0x007c008du, 5u, 0x2a0b06e8ull, 0x0ull);
    {   /* 007c008d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c0092u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007c0092u);
    s3_instruction(c, 0x007c0092u, 1u, 0x51ull, 0x0ull);
    {   /* 007c0092 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c0093u, 1u, 0x56ull, 0x0ull);
    {   /* 007c0093 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c0094u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007c0094 MOV ESI,ECX */
    s3_instruction(c, 0x007c0096u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007c0096 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007c0099u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 007c0099 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x007c009cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007c009c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c00a0u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c00a0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c00a2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c00aa; }  /* 007c00a2 JE 0x7c00aa */
    s3_instruction(c, 0x007c00a4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007c00a4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007c00a6u, 1u, 0x50ull, 0x0ull);
    {   /* 007c00a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c00a7u, 3u, 0x851ffull, 0x0ull);
    {   /* 007c00a7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c00aau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c00aau);
L_007c00aa: ;
    s3_instruction(c, 0x007c00aau, 3u, 0x14768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x14u));  /* 007c00aa MOV ESI,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x007c00adu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007c00ad OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c00b1u, 2u, 0xf685ull, 0x0ull);
    {   /* 007c00b1 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c00b3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c00bb; }  /* 007c00b3 JE 0x7c00bb */
    s3_instruction(c, 0x007c00b5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007c00b5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007c00b7u, 1u, 0x56ull, 0x0ull);
    {   /* 007c00b7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c00b8u, 3u, 0x850ffull, 0x0ull);
    {   /* 007c00b8 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c00bbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c00bbu);
L_007c00bb: ;
    s3_instruction(c, 0x007c00bbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007c00bb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007c00beu, 1u, 0x5eull, 0x0ull);
    {   /* 007c00be POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c00bfu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007c00bf MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007c00c6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007c00c6 LEAVE */
    s3_instruction(c, 0x007c00c7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007c00c7 RET */
}
void fn_007c00c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c00c8u, 1u, 0x56ull, 0x0ull);
    {   /* 007c00c8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c00c9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007c00c9 MOV ESI,ECX */
    s3_instruction(c, 0x007c00cbu, 5u, 0x19e8ull, 0x0ull);
    {   /* 007c00cb CALL 0x7c00e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c00d0u);
        CALL_FN(007c00e9);
    }
    s3_verify_return(c, 0x007c00d0u);
    s3_instruction(c, 0x007c00d0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007c00d0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c00d5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c00e3; }  /* 007c00d5 JE 0x7c00e3 */
    s3_instruction(c, 0x007c00d7u, 6u, 0xbf683c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf683cu);  /* 007c00d7 MOV ECX,dword ptr [0xbf683c] */
    s3_instruction(c, 0x007c00ddu, 1u, 0x56ull, 0x0ull);
    {   /* 007c00dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c00deu, 5u, 0xffffe952e8ull, 0x0ull);
    {   /* 007c00de CALL 0x7bea35 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c00e3u);
        CALL_FN(007bea35);
    }
    s3_verify_return(c, 0x007c00e3u);
L_007c00e3: ;
    s3_instruction(c, 0x007c00e3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007c00e3 MOV EAX,ESI */
    s3_instruction(c, 0x007c00e5u, 1u, 0x5eull, 0x0ull);
    {   /* 007c00e5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c00e6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007c00e6 RET 0x4 */
}
void fn_007c00e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c00e9u, 5u, 0xab8900b8ull, 0x0ull);
    c->r[0] = 0xab8900u;  /* 007c00e9 MOV EAX,0xab8900 */
    s3_instruction(c, 0x007c00eeu, 5u, 0x2a0aa5e8ull, 0x0ull);
    {   /* 007c00ee CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c00f3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007c00f3u);
    s3_instruction(c, 0x007c00f3u, 1u, 0x51ull, 0x0ull);
    {   /* 007c00f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c00f4u, 1u, 0x56ull, 0x0ull);
    {   /* 007c00f4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c00f5u, 1u, 0x57ull, 0x0ull);
    {   /* 007c00f5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c00f6u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007c00f6 MOV EDI,ECX */
    s3_instruction(c, 0x007c00f8u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 007c00f8 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x007c00fbu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007c00fb AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c00ffu, 4u, 0x107f83ull, 0x0ull);
    {   /* 007c00ff CMP dword ptr [EDI + 0x10],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x007c0103u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 007c0103 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x007c0106u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c0115; }  /* 007c0106 JE 0x7c0115 */
    s3_instruction(c, 0x007c0108u, 2u, 0x6aull, 0x0ull);
    {   /* 007c0108 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c010au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007c010a MOV ECX,ESI */
    s3_instruction(c, 0x007c010cu, 5u, 0xffffe5f9e8ull, 0x0ull);
    {   /* 007c010c CALL 0x7be70a */
        c->r[4] -= 4; wr32(c->r[4], 0x7c0111u);
        recomp_call(c, 0x7be70au);
    }
    s3_verify_return(c, 0x007c0111u);
    s3_instruction(c, 0x007c0111u, 4u, 0x46683ull, 0x0ull);
    {   /* 007c0111 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007c0115: ;
    s3_instruction(c, 0x007c0115u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007c0115 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007c0118u, 6u, 0xb373cc07c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xb373ccu));  /* 007c0118 MOV dword ptr [EDI],0xb373cc */
    s3_instruction(c, 0x007c011eu, 1u, 0x5full, 0x0ull);
    {   /* 007c011e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007c011fu, 1u, 0x5eull, 0x0ull);
    {   /* 007c011f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c0120u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007c0120 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007c0127u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007c0127 LEAVE */
    s3_instruction(c, 0x007c0128u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007c0128 RET */
}
void fn_007c1aad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c1aadu, 1u, 0x56ull, 0x0ull);
    {   /* 007c1aad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1aaeu, 1u, 0x57ull, 0x0ull);
    {   /* 007c1aae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1aafu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007c1aaf MOV EDI,ECX */
    s3_instruction(c, 0x007c1ab1u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 007c1ab1 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x007c1ab4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007c1ab4 MOV ECX,ESI */
    s3_instruction(c, 0x007c1ab6u, 5u, 0xffc416abe8ull, 0x0ull);
    {   /* 007c1ab6 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c1abbu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x007c1abbu);
    s3_instruction(c, 0x007c1abbu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 007c1abb MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x007c1abeu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 007c1abe MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x007c1ac2u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 007c1ac2 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x007c1ac4u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 007c1ac4 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x007c1ac7u, 3u, 0x44effull, 0x0ull);
    {   /* 007c1ac7 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x007c1acau, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c1acf; }  /* 007c1aca JNE 0x7c1acf */
    s3_instruction(c, 0x007c1accu, 3u, 0x2683ull, 0x0ull);
    {   /* 007c1acc AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007c1acf: ;
    s3_instruction(c, 0x007c1acfu, 1u, 0x5full, 0x0ull);
    {   /* 007c1acf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007c1ad0u, 1u, 0x5eull, 0x0ull);
    {   /* 007c1ad0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c1ad1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007c1ad1 RET 0x4 */
}
void fn_007c1b28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c1b28u, 1u, 0x56ull, 0x0ull);
    {   /* 007c1b28 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1b29u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007c1b29 MOV ESI,ECX */
    s3_instruction(c, 0x007c1b2bu, 5u, 0x19e8ull, 0x0ull);
    {   /* 007c1b2b CALL 0x7c1b49 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c1b30u);
        CALL_FN(007c1b49);
    }
    s3_verify_return(c, 0x007c1b30u);
    s3_instruction(c, 0x007c1b30u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007c1b30 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c1b35u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c1b43; }  /* 007c1b35 JE 0x7c1b43 */
    s3_instruction(c, 0x007c1b37u, 6u, 0xbf68180d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6818u);  /* 007c1b37 MOV ECX,dword ptr [0xbf6818] */
    s3_instruction(c, 0x007c1b3du, 1u, 0x56ull, 0x0ull);
    {   /* 007c1b3d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1b3eu, 5u, 0xffffff6ae8ull, 0x0ull);
    {   /* 007c1b3e CALL 0x7c1aad */
        c->r[4] -= 4; wr32(c->r[4], 0x7c1b43u);
        CALL_FN(007c1aad);
    }
    s3_verify_return(c, 0x007c1b43u);
L_007c1b43: ;
    s3_instruction(c, 0x007c1b43u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007c1b43 MOV EAX,ESI */
    s3_instruction(c, 0x007c1b45u, 1u, 0x5eull, 0x0ull);
    {   /* 007c1b45 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c1b46u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007c1b46 RET 0x4 */
}
void fn_007c1b49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c1b49u, 5u, 0xab8964b8ull, 0x0ull);
    c->r[0] = 0xab8964u;  /* 007c1b49 MOV EAX,0xab8964 */
    s3_instruction(c, 0x007c1b4eu, 5u, 0x29f045e8ull, 0x0ull);
    {   /* 007c1b4e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c1b53u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007c1b53u);
    s3_instruction(c, 0x007c1b53u, 1u, 0x51ull, 0x0ull);
    {   /* 007c1b53 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1b54u, 1u, 0x56ull, 0x0ull);
    {   /* 007c1b54 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1b55u, 1u, 0x57ull, 0x0ull);
    {   /* 007c1b55 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1b56u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007c1b56 MOV EDI,ECX */
    s3_instruction(c, 0x007c1b58u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 007c1b58 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x007c1b5bu, 4u, 0x147f83ull, 0x0ull);
    {   /* 007c1b5b CMP dword ptr [EDI + 0x14],0x0 */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x007c1b5fu, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 007c1b5f LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x007c1b62u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 007c1b62 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c1b69u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c1b78; }  /* 007c1b69 JE 0x7c1b78 */
    s3_instruction(c, 0x007c1b6bu, 2u, 0x6aull, 0x0ull);
    {   /* 007c1b6b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1b6du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007c1b6d MOV ECX,ESI */
    s3_instruction(c, 0x007c1b6fu, 5u, 0xffffcb96e8ull, 0x0ull);
    {   /* 007c1b6f CALL 0x7be70a */
        c->r[4] -= 4; wr32(c->r[4], 0x7c1b74u);
        recomp_call(c, 0x7be70au);
    }
    s3_verify_return(c, 0x007c1b74u);
    s3_instruction(c, 0x007c1b74u, 4u, 0x46683ull, 0x0ull);
    {   /* 007c1b74 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007c1b78: ;
    s3_instruction(c, 0x007c1b78u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 007c1b78 MOV EAX,EDI */
    s3_instruction(c, 0x007c1b7au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007c1b7a NEG EAX */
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
    s3_instruction(c, 0x007c1b7cu, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 007c1b7c LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x007c1b7fu, 2u, 0xc01bull, 0x0ull);
    {   /* 007c1b7f SBB EAX,EAX */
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
    s3_instruction(c, 0x007c1b81u, 2u, 0xc123ull, 0x0ull);
    {   /* 007c1b81 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c1b83u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007c1b83 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007c1b86u, 6u, 0xb373e400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb373e4u));  /* 007c1b86 MOV dword ptr [EAX],0xb373e4 */
    s3_instruction(c, 0x007c1b8cu, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 007c1b8c MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x007c1b92u, 1u, 0x5full, 0x0ull);
    {   /* 007c1b92 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007c1b93u, 1u, 0x5eull, 0x0ull);
    {   /* 007c1b93 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c1b94u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007c1b94 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007c1b9bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007c1b9b LEAVE */
    s3_instruction(c, 0x007c1b9cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007c1b9c RET */
}
