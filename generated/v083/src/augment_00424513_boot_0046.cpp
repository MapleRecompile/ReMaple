#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0046572d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046572du, 4u, 0x42474ffull, 0x0ull);
    {   /* 0046572d PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465731u, 6u, 0xbf03f415ffull, 0x0ull);
    {   /* 00465731 CALL dword ptr [0xbf03f4] */
        uint32_t t_ = rd32(0xbf03f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x465737u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00465737u);
    s3_instruction(c, 0x00465737u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00465737 RET */
}
void fn_00465738(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00465738u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00465738 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046573cu, 6u, 0xbf03f415ffull, 0x0ull);
    {   /* 0046573c CALL dword ptr [0xbf03f4] */
        uint32_t t_ = rd32(0xbf03f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x465742u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00465742u);
    s3_instruction(c, 0x00465742u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00465742 RET */
}
void fn_00465ac5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00465ac5u, 1u, 0x56ull, 0x0ull);
    {   /* 00465ac5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465ac6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00465ac6 MOV ESI,ECX */
    s3_instruction(c, 0x00465ac8u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00465ac8 CALL 0x465ae5 */
        c->r[4] -= 4; wr32(c->r[4], 0x465acdu);
        CALL_FN(00465ae5);
    }
    s3_verify_return(c, 0x00465acdu);
    s3_instruction(c, 0x00465acdu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00465acd TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465ad2u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00465adf; }  /* 00465ad2 JE 0x465adf */
    s3_instruction(c, 0x00465ad4u, 1u, 0x56ull, 0x0ull);
    {   /* 00465ad4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465ad5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00465ad5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00465adau, 5u, 0xfff9d70ee8ull, 0x0ull);
    {   /* 00465ada CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x465adfu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00465adfu);
L_00465adf: ;
    s3_instruction(c, 0x00465adfu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00465adf MOV EAX,ESI */
    s3_instruction(c, 0x00465ae1u, 1u, 0x5eull, 0x0ull);
    {   /* 00465ae1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00465ae2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00465ae2 RET 0x4 */
}
void fn_00465ae5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00465ae5u, 5u, 0xa7cffbb8ull, 0x0ull);
    c->r[0] = 0xa7cffbu;  /* 00465ae5 MOV EAX,0xa7cffb */
    s3_instruction(c, 0x00465aeau, 5u, 0x5fb0a9e8ull, 0x0ull);
    {   /* 00465aea CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x465aefu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00465aefu);
    s3_instruction(c, 0x00465aefu, 1u, 0x51ull, 0x0ull);
    {   /* 00465aef PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465af0u, 1u, 0x56ull, 0x0ull);
    {   /* 00465af0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465af1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00465af1 MOV ESI,ECX */
    s3_instruction(c, 0x00465af3u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00465af3 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00465af6u, 6u, 0xaf17ec06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf17ecu));  /* 00465af6 MOV dword ptr [ESI],0xaf17ec */
    s3_instruction(c, 0x00465afcu, 7u, 0xaf17b00446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf17b0u));  /* 00465afc MOV dword ptr [ESI + 0x4],0xaf17b0 */
    s3_instruction(c, 0x00465b03u, 7u, 0xaf17940846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf1794u));  /* 00465b03 MOV dword ptr [ESI + 0x8],0xaf1794 */
    s3_instruction(c, 0x00465b0au, 7u, 0xaf174c0c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf174cu));  /* 00465b0a MOV dword ptr [ESI + 0xc],0xaf174c */
    s3_instruction(c, 0x00465b11u, 7u, 0xaf17381046c7ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(0xaf1738u));  /* 00465b11 MOV dword ptr [ESI + 0x10],0xaf1738 */
    s3_instruction(c, 0x00465b18u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00465b18 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465b1cu, 5u, 0x1ee8ull, 0x0ull);
    {   /* 00465b1c CALL 0x465b3f */
        c->r[4] -= 4; wr32(c->r[4], 0x465b21u);
        CALL_FN(00465b3f);
    }
    s3_verify_return(c, 0x00465b21u);
    s3_instruction(c, 0x00465b21u, 3u, 0x1c768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x1cu));  /* 00465b21 MOV ESI,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x00465b24u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00465b24 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465b28u, 2u, 0xf685ull, 0x0ull);
    {   /* 00465b28 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465b2au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00465b32; }  /* 00465b2a JE 0x465b32 */
    s3_instruction(c, 0x00465b2cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00465b2c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00465b2eu, 1u, 0x56ull, 0x0ull);
    {   /* 00465b2e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465b2fu, 3u, 0x850ffull, 0x0ull);
    {   /* 00465b2f CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x465b32u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00465b32u);
L_00465b32: ;
    s3_instruction(c, 0x00465b32u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00465b32 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00465b35u, 1u, 0x5eull, 0x0ull);
    {   /* 00465b35 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00465b36u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00465b36 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00465b3du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00465b3d LEAVE */
    s3_instruction(c, 0x00465b3eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00465b3e RET */
}
void fn_00465b3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00465b3fu, 1u, 0x56ull, 0x0ull);
    {   /* 00465b3f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465b40u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00465b40 MOV ESI,ECX */
    s3_instruction(c, 0x00465b42u, 3u, 0x1c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 00465b42 MOV EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x00465b45u, 7u, 0x134a680ull, 0x0ull);
    {   /* 00465b45 AND byte ptr [ESI + 0x134],0x0 */
        uint32_t ad_ = (c->r[6] + 0x134u);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465b4cu, 7u, 0x135a680ull, 0x0ull);
    {   /* 00465b4c AND byte ptr [ESI + 0x135],0x0 */
        uint32_t ad_ = (c->r[6] + 0x135u);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465b53u, 2u, 0xc085ull, 0x0ull);
    {   /* 00465b53 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465b55u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00465b65; }  /* 00465b55 JE 0x465b65 */
    s3_instruction(c, 0x00465b57u, 3u, 0x2076ffull, 0x0ull);
    {   /* 00465b57 PUSH dword ptr [ESI + 0x20] */
        uint32_t v_ = rd32((c->r[6] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465b5au, 5u, 0xb40bac68ull, 0x0ull);
    {   /* 00465b5a PUSH 0xb40bac */
        uint32_t v_ = 0xb40bacu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465b5fu, 1u, 0x50ull, 0x0ull);
    {   /* 00465b5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465b60u, 5u, 0xfffffed5e8ull, 0x0ull);
    {   /* 00465b60 CALL 0x465a3a */
        c->r[4] -= 4; wr32(c->r[4], 0x465b65u);
        recomp_call(c, 0x465a3au);
    }
    s3_verify_return(c, 0x00465b65u);
L_00465b65: ;
    s3_instruction(c, 0x00465b65u, 3u, 0x1c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 00465b65 MOV EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x00465b68u, 2u, 0xc085ull, 0x0ull);
    {   /* 00465b68 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465b6au, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00465b8f; }  /* 00465b6a JE 0x465b8f */
    s3_instruction(c, 0x00465b6cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00465b6c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00465b6eu, 1u, 0x50ull, 0x0ull);
    {   /* 00465b6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465b6fu, 3u, 0x3851ffull, 0x0ull);
    {   /* 00465b6f CALL dword ptr [ECX + 0x38] */
        uint32_t t_ = rd32((c->r[1] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], 0x465b72u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00465b72u);
    s3_instruction(c, 0x00465b72u, 3u, 0x1c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 00465b72 MOV EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x00465b75u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00465b75 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00465b77u, 1u, 0x50ull, 0x0ull);
    {   /* 00465b77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465b78u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00465b78 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x465b7eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00465b7eu);
    s3_instruction(c, 0x00465b7eu, 3u, 0x1c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 00465b7e MOV EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x00465b81u, 2u, 0xc085ull, 0x0ull);
    {   /* 00465b81 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465b83u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00465b8f; }  /* 00465b83 JE 0x465b8f */
    s3_instruction(c, 0x00465b85u, 4u, 0x1c6683ull, 0x0ull);
    {   /* 00465b85 AND dword ptr [ESI + 0x1c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x1cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465b89u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00465b89 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00465b8bu, 1u, 0x50ull, 0x0ull);
    {   /* 00465b8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465b8cu, 3u, 0x851ffull, 0x0ull);
    {   /* 00465b8c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x465b8fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00465b8fu);
L_00465b8f: ;
    s3_instruction(c, 0x00465b8fu, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 00465b8f MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00465b92u, 2u, 0xc085ull, 0x0ull);
    {   /* 00465b92 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465b94u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00465baa; }  /* 00465b94 JE 0x465baa */
    s3_instruction(c, 0x00465b96u, 1u, 0x50ull, 0x0ull);
    {   /* 00465b96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465b97u, 6u, 0xbf042015ffull, 0x0ull);
    {   /* 00465b97 CALL dword ptr [0xbf0420] */
        uint32_t t_ = rd32(0xbf0420u);
        c->r[4] -= 4; wr32(c->r[4], 0x465b9du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00465b9du);
    s3_instruction(c, 0x00465b9du, 3u, 0x1876ffull, 0x0ull);
    {   /* 00465b9d PUSH dword ptr [ESI + 0x18] */
        uint32_t v_ = rd32((c->r[6] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465ba0u, 4u, 0x146683ull, 0x0ull);
    {   /* 00465ba0 AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465ba4u, 6u, 0xbf046415ffull, 0x0ull);
    {   /* 00465ba4 CALL dword ptr [0xbf0464] */
        uint32_t t_ = rd32(0xbf0464u);
        c->r[4] -= 4; wr32(c->r[4], 0x465baau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00465baau);
L_00465baa: ;
    s3_instruction(c, 0x00465baau, 1u, 0x5eull, 0x0ull);
    {   /* 00465baa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00465babu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00465bab RET */
}
void fn_00465f79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00465f79u, 1u, 0x55ull, 0x0ull);
    {   /* 00465f79 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465f7au, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00465f7a MOV EBP,ESP */
    s3_instruction(c, 0x00465f7cu, 1u, 0x56ull, 0x0ull);
    {   /* 00465f7c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465f7du, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 00465f7d MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00465f80u, 1u, 0x57ull, 0x0ull);
    {   /* 00465f80 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465f81u, 2u, 0x106aull, 0x0ull);
    {   /* 00465f81 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465f83u, 1u, 0x5full, 0x0ull);
    {   /* 00465f83 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00465f84u, 1u, 0x57ull, 0x0ull);
    {   /* 00465f84 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465f85u, 5u, 0xb409dc68ull, 0x0ull);
    {   /* 00465f85 PUSH 0xb409dc */
        uint32_t v_ = 0xb409dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465f8au, 1u, 0x56ull, 0x0ull);
    {   /* 00465f8a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465f8bu, 5u, 0x5fb900e8ull, 0x0ull);
    {   /* 00465f8b CALL 0xa61890 */
        c->r[4] -= 4; wr32(c->r[4], 0x465f90u);
        recomp_call(c, 0xa61890u);
    }
    s3_verify_return(c, 0x00465f90u);
    s3_instruction(c, 0x00465f90u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00465f90 ADD ESP,0xc */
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
    s3_instruction(c, 0x00465f93u, 2u, 0xc085ull, 0x0ull);
    {   /* 00465f93 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465f95u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00465fa4; }  /* 00465f95 JNE 0x465fa4 */
L_00465f97: ;
    s3_instruction(c, 0x00465f97u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00465f97 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00465f9au, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00465f9a MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00465f9du, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 00465f9d MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x00465f9fu, 5u, 0xb6e9ull, 0x0ull);
    goto L_0046605a;  /* 00465f9f JMP 0x46605a */
L_00465fa4: ;
    s3_instruction(c, 0x00465fa4u, 1u, 0x57ull, 0x0ull);
    {   /* 00465fa4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465fa5u, 5u, 0xb4104c68ull, 0x0ull);
    {   /* 00465fa5 PUSH 0xb4104c */
        uint32_t v_ = 0xb4104cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465faau, 1u, 0x56ull, 0x0ull);
    {   /* 00465faa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465fabu, 5u, 0x5fb8e0e8ull, 0x0ull);
    {   /* 00465fab CALL 0xa61890 */
        c->r[4] -= 4; wr32(c->r[4], 0x465fb0u);
        recomp_call(c, 0xa61890u);
    }
    s3_verify_return(c, 0x00465fb0u);
    s3_instruction(c, 0x00465fb0u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00465fb0 ADD ESP,0xc */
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
    s3_instruction(c, 0x00465fb3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00465fb3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465fb5u, 2u, 0xe074ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00465f97; }  /* 00465fb5 JE 0x465f97 */
    s3_instruction(c, 0x00465fb7u, 1u, 0x57ull, 0x0ull);
    {   /* 00465fb7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465fb8u, 5u, 0xb4094c68ull, 0x0ull);
    {   /* 00465fb8 PUSH 0xb4094c */
        uint32_t v_ = 0xb4094cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465fbdu, 1u, 0x56ull, 0x0ull);
    {   /* 00465fbd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465fbeu, 5u, 0x5fb8cde8ull, 0x0ull);
    {   /* 00465fbe CALL 0xa61890 */
        c->r[4] -= 4; wr32(c->r[4], 0x465fc3u);
        recomp_call(c, 0xa61890u);
    }
    s3_verify_return(c, 0x00465fc3u);
    s3_instruction(c, 0x00465fc3u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00465fc3 ADD ESP,0xc */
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
    s3_instruction(c, 0x00465fc6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00465fc6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465fc8u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046600d; }  /* 00465fc8 JE 0x46600d */
    s3_instruction(c, 0x00465fcau, 1u, 0x57ull, 0x0ull);
    {   /* 00465fca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465fcbu, 5u, 0xb40fdc68ull, 0x0ull);
    {   /* 00465fcb PUSH 0xb40fdc */
        uint32_t v_ = 0xb40fdcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465fd0u, 1u, 0x56ull, 0x0ull);
    {   /* 00465fd0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465fd1u, 5u, 0x5fb8bae8ull, 0x0ull);
    {   /* 00465fd1 CALL 0xa61890 */
        c->r[4] -= 4; wr32(c->r[4], 0x465fd6u);
        recomp_call(c, 0xa61890u);
    }
    s3_verify_return(c, 0x00465fd6u);
    s3_instruction(c, 0x00465fd6u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00465fd6 ADD ESP,0xc */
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
    s3_instruction(c, 0x00465fd9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00465fd9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465fdbu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00465ff0; }  /* 00465fdb JE 0x465ff0 */
    s3_instruction(c, 0x00465fddu, 1u, 0x57ull, 0x0ull);
    {   /* 00465fdd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465fdeu, 5u, 0xb40bac68ull, 0x0ull);
    {   /* 00465fde PUSH 0xb40bac */
        uint32_t v_ = 0xb40bacu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465fe3u, 1u, 0x56ull, 0x0ull);
    {   /* 00465fe3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465fe4u, 5u, 0x5fb8a7e8ull, 0x0ull);
    {   /* 00465fe4 CALL 0xa61890 */
        c->r[4] -= 4; wr32(c->r[4], 0x465fe9u);
        recomp_call(c, 0xa61890u);
    }
    s3_verify_return(c, 0x00465fe9u);
    s3_instruction(c, 0x00465fe9u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00465fe9 ADD ESP,0xc */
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
    s3_instruction(c, 0x00465fecu, 2u, 0xc085ull, 0x0ull);
    {   /* 00465fec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465feeu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00465ffa; }  /* 00465fee JNE 0x465ffa */
L_00465ff0: ;
    s3_instruction(c, 0x00465ff0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00465ff0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00465ff3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00465ff3 MOV ECX,EAX */
    s3_instruction(c, 0x00465ff5u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00465ff5 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x00465ff8u, 2u, 0x55ebull, 0x0ull);
    goto L_0046604f;  /* 00465ff8 JMP 0x46604f */
L_00465ffa: ;
    s3_instruction(c, 0x00465ffau, 1u, 0x57ull, 0x0ull);
    {   /* 00465ffa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465ffbu, 5u, 0xb409bc68ull, 0x0ull);
    {   /* 00465ffb PUSH 0xb409bc */
        uint32_t v_ = 0xb409bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466000u, 1u, 0x56ull, 0x0ull);
    {   /* 00466000 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466001u, 5u, 0x5fb88ae8ull, 0x0ull);
    {   /* 00466001 CALL 0xa61890 */
        c->r[4] -= 4; wr32(c->r[4], 0x466006u);
        recomp_call(c, 0xa61890u);
    }
    s3_verify_return(c, 0x00466006u);
    s3_instruction(c, 0x00466006u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00466006 ADD ESP,0xc */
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
    s3_instruction(c, 0x00466009u, 2u, 0xc085ull, 0x0ull);
    {   /* 00466009 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046600bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00466017; }  /* 0046600b JNE 0x466017 */
L_0046600d: ;
    s3_instruction(c, 0x0046600du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0046600d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00466010u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00466010 MOV ECX,EAX */
    s3_instruction(c, 0x00466012u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00466012 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00466015u, 2u, 0x38ebull, 0x0ull);
    goto L_0046604f;  /* 00466015 JMP 0x46604f */
L_00466017: ;
    s3_instruction(c, 0x00466017u, 1u, 0x57ull, 0x0ull);
    {   /* 00466017 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466018u, 5u, 0xb40ebc68ull, 0x0ull);
    {   /* 00466018 PUSH 0xb40ebc */
        uint32_t v_ = 0xb40ebcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046601du, 1u, 0x56ull, 0x0ull);
    {   /* 0046601d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046601eu, 5u, 0x5fb86de8ull, 0x0ull);
    {   /* 0046601e CALL 0xa61890 */
        c->r[4] -= 4; wr32(c->r[4], 0x466023u);
        recomp_call(c, 0xa61890u);
    }
    s3_verify_return(c, 0x00466023u);
    s3_instruction(c, 0x00466023u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00466023 ADD ESP,0xc */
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
    s3_instruction(c, 0x00466026u, 2u, 0xc085ull, 0x0ull);
    {   /* 00466026 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466028u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00466034; }  /* 00466028 JNE 0x466034 */
    s3_instruction(c, 0x0046602au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0046602a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0046602du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046602d MOV ECX,EAX */
    s3_instruction(c, 0x0046602fu, 3u, 0xcc083ull, 0x0ull);
    {   /* 0046602f ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x00466032u, 2u, 0x1bebull, 0x0ull);
    goto L_0046604f;  /* 00466032 JMP 0x46604f */
L_00466034: ;
    s3_instruction(c, 0x00466034u, 1u, 0x57ull, 0x0ull);
    {   /* 00466034 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466035u, 5u, 0xb40e8c68ull, 0x0ull);
    {   /* 00466035 PUSH 0xb40e8c */
        uint32_t v_ = 0xb40e8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046603au, 1u, 0x56ull, 0x0ull);
    {   /* 0046603a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046603bu, 5u, 0x5fb850e8ull, 0x0ull);
    {   /* 0046603b CALL 0xa61890 */
        c->r[4] -= 4; wr32(c->r[4], 0x466040u);
        recomp_call(c, 0xa61890u);
    }
    s3_verify_return(c, 0x00466040u);
    s3_instruction(c, 0x00466040u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00466040 ADD ESP,0xc */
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
    s3_instruction(c, 0x00466043u, 2u, 0xc085ull, 0x0ull);
    {   /* 00466043 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466045u, 2u, 0x1775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046605e; }  /* 00466045 JNE 0x46605e */
    s3_instruction(c, 0x00466047u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00466047 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0046604au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046604a MOV ECX,EAX */
    s3_instruction(c, 0x0046604cu, 3u, 0x10c083ull, 0x0ull);
    {   /* 0046604c ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
L_0046604f: ;
    s3_instruction(c, 0x0046604fu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0046604f NEG ECX */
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
    s3_instruction(c, 0x00466051u, 2u, 0xc91bull, 0x0ull);
    {   /* 00466051 SBB ECX,ECX */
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
    s3_instruction(c, 0x00466053u, 2u, 0xc823ull, 0x0ull);
    {   /* 00466053 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466055u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00466055 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00466058u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00466058 MOV dword ptr [EAX],ECX */
L_0046605a: ;
    s3_instruction(c, 0x0046605au, 2u, 0xc033ull, 0x0ull);
    {   /* 0046605a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046605cu, 2u, 0xbebull, 0x0ull);
    goto L_00466069;  /* 0046605c JMP 0x466069 */
L_0046605e: ;
    s3_instruction(c, 0x0046605eu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0046605e MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00466061u, 3u, 0x2083ull, 0x0ull);
    {   /* 00466061 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466064u, 5u, 0x80004002b8ull, 0x0ull);
    c->r[0] = 0x80004002u;  /* 00466064 MOV EAX,0x80004002 */
L_00466069: ;
    s3_instruction(c, 0x00466069u, 1u, 0x5full, 0x0ull);
    {   /* 00466069 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0046606au, 1u, 0x5eull, 0x0ull);
    {   /* 0046606a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0046606bu, 1u, 0x5dull, 0x0ull);
    {   /* 0046606b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0046606cu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0046606c RET 0xc */
}
void fn_0046606f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046606fu, 2u, 0x26aull, 0x0ull);
    {   /* 0046606f PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466071u, 1u, 0x58ull, 0x0ull);
    {   /* 00466071 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00466072u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00466072 RET 0x4 */
}
void fn_00466075(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00466075u, 2u, 0x16aull, 0x0ull);
    {   /* 00466075 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466077u, 1u, 0x58ull, 0x0ull);
    {   /* 00466077 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00466078u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00466078 RET 0x4 */
}
void fn_0046607b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046607bu, 5u, 0xa7d03cb8ull, 0x0ull);
    c->r[0] = 0xa7d03cu;  /* 0046607b MOV EAX,0xa7d03c */
    s3_instruction(c, 0x00466080u, 5u, 0x5fab13e8ull, 0x0ull);
    {   /* 00466080 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x466085u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00466085u);
    s3_instruction(c, 0x00466085u, 1u, 0x51ull, 0x0ull);
    {   /* 00466085 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466086u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00466086 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466089u, 5u, 0x48c68ull, 0x0ull);
    {   /* 00466089 PUSH 0x48c */
        uint32_t v_ = 0x48cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046608eu, 1u, 0x50ull, 0x0ull);
    {   /* 0046608e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046608fu, 5u, 0x338771e8ull, 0x0ull);
    {   /* 0046608f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x466094u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00466094u);
    s3_instruction(c, 0x00466094u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00466094 MOV ECX,EAX */
    s3_instruction(c, 0x00466096u, 5u, 0xfffa03bae8ull, 0x0ull);
    {   /* 00466096 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x46609bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0046609bu);
    s3_instruction(c, 0x0046609bu, 2u, 0x30ffull, 0x0ull);
    {   /* 0046609b PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046609du, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0046609d AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004660a1u, 5u, 0xfffff687e8ull, 0x0ull);
    {   /* 004660a1 CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x4660a6u);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x004660a6u);
    s3_instruction(c, 0x004660a6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004660a6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004660aau, 1u, 0x59ull, 0x0ull);
    {   /* 004660aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004660abu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004660ab LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004660aeu, 5u, 0xfffa022ce8ull, 0x0ull);
    {   /* 004660ae CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4660b3u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004660b3u);
    s3_instruction(c, 0x004660b3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004660b3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004660b6u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 004660b6 MOV EAX,0x80004001 */
    s3_instruction(c, 0x004660bbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004660bb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004660c2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004660c2 LEAVE */
    s3_instruction(c, 0x004660c3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004660c3 RET 0x4 */
}
void fn_004660c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004660c6u, 5u, 0xa7d050b8ull, 0x0ull);
    c->r[0] = 0xa7d050u;  /* 004660c6 MOV EAX,0xa7d050 */
    s3_instruction(c, 0x004660cbu, 5u, 0x5faac8e8ull, 0x0ull);
    {   /* 004660cb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4660d0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004660d0u);
    s3_instruction(c, 0x004660d0u, 1u, 0x51ull, 0x0ull);
    {   /* 004660d0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004660d1u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004660d1 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004660d4u, 5u, 0x48d68ull, 0x0ull);
    {   /* 004660d4 PUSH 0x48d */
        uint32_t v_ = 0x48du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004660d9u, 1u, 0x50ull, 0x0ull);
    {   /* 004660d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004660dau, 5u, 0x338726e8ull, 0x0ull);
    {   /* 004660da CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4660dfu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004660dfu);
    s3_instruction(c, 0x004660dfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004660df MOV ECX,EAX */
    s3_instruction(c, 0x004660e1u, 5u, 0xfffa036fe8ull, 0x0ull);
    {   /* 004660e1 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4660e6u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004660e6u);
    s3_instruction(c, 0x004660e6u, 2u, 0x30ffull, 0x0ull);
    {   /* 004660e6 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004660e8u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004660e8 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004660ecu, 5u, 0xfffff63ce8ull, 0x0ull);
    {   /* 004660ec CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x4660f1u);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x004660f1u);
    s3_instruction(c, 0x004660f1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004660f1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004660f5u, 1u, 0x59ull, 0x0ull);
    {   /* 004660f5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004660f6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004660f6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004660f9u, 5u, 0xfffa01e1e8ull, 0x0ull);
    {   /* 004660f9 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4660feu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004660feu);
    s3_instruction(c, 0x004660feu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004660fe MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00466101u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 00466101 MOV EAX,0x80004001 */
    s3_instruction(c, 0x00466106u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00466106 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0046610du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0046610d LEAVE */
    s3_instruction(c, 0x0046610eu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0046610e RET 0x10 */
}
void fn_00466111(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00466111u, 5u, 0xa7d064b8ull, 0x0ull);
    c->r[0] = 0xa7d064u;  /* 00466111 MOV EAX,0xa7d064 */
    s3_instruction(c, 0x00466116u, 5u, 0x5faa7de8ull, 0x0ull);
    {   /* 00466116 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x46611bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0046611bu);
    s3_instruction(c, 0x0046611bu, 1u, 0x51ull, 0x0ull);
    {   /* 0046611b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046611cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0046611c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0046611fu, 5u, 0x48e68ull, 0x0ull);
    {   /* 0046611f PUSH 0x48e */
        uint32_t v_ = 0x48eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466124u, 1u, 0x50ull, 0x0ull);
    {   /* 00466124 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466125u, 5u, 0x3386dbe8ull, 0x0ull);
    {   /* 00466125 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x46612au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0046612au);
    s3_instruction(c, 0x0046612au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046612a MOV ECX,EAX */
    s3_instruction(c, 0x0046612cu, 5u, 0xfffa0324e8ull, 0x0ull);
    {   /* 0046612c CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x466131u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00466131u);
    s3_instruction(c, 0x00466131u, 2u, 0x30ffull, 0x0ull);
    {   /* 00466131 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466133u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00466133 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466137u, 5u, 0xfffff5f1e8ull, 0x0ull);
    {   /* 00466137 CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x46613cu);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x0046613cu);
    s3_instruction(c, 0x0046613cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0046613c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466140u, 1u, 0x59ull, 0x0ull);
    {   /* 00466140 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00466141u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00466141 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466144u, 5u, 0xfffa0196e8ull, 0x0ull);
    {   /* 00466144 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x466149u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00466149u);
    s3_instruction(c, 0x00466149u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00466149 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0046614cu, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 0046614c MOV EAX,0x80004001 */
    s3_instruction(c, 0x00466151u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00466151 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00466158u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00466158 LEAVE */
    s3_instruction(c, 0x00466159u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00466159 RET 0x8 */
}
void fn_0046615c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046615cu, 5u, 0xa7d078b8ull, 0x0ull);
    c->r[0] = 0xa7d078u;  /* 0046615c MOV EAX,0xa7d078 */
    s3_instruction(c, 0x00466161u, 5u, 0x5faa32e8ull, 0x0ull);
    {   /* 00466161 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x466166u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00466166u);
    s3_instruction(c, 0x00466166u, 1u, 0x51ull, 0x0ull);
    {   /* 00466166 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466167u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00466167 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0046616au, 5u, 0x48f68ull, 0x0ull);
    {   /* 0046616a PUSH 0x48f */
        uint32_t v_ = 0x48fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046616fu, 1u, 0x50ull, 0x0ull);
    {   /* 0046616f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466170u, 5u, 0x338690e8ull, 0x0ull);
    {   /* 00466170 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x466175u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00466175u);
    s3_instruction(c, 0x00466175u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00466175 MOV ECX,EAX */
    s3_instruction(c, 0x00466177u, 5u, 0xfffa02d9e8ull, 0x0ull);
    {   /* 00466177 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x46617cu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0046617cu);
    s3_instruction(c, 0x0046617cu, 2u, 0x30ffull, 0x0ull);
    {   /* 0046617c PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046617eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0046617e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466182u, 5u, 0xfffff5a6e8ull, 0x0ull);
    {   /* 00466182 CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x466187u);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x00466187u);
    s3_instruction(c, 0x00466187u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00466187 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046618bu, 1u, 0x59ull, 0x0ull);
    {   /* 0046618b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046618cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0046618c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0046618fu, 5u, 0xfffa014be8ull, 0x0ull);
    {   /* 0046618f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x466194u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00466194u);
    s3_instruction(c, 0x00466194u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00466194 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00466197u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 00466197 MOV EAX,0x80004001 */
    s3_instruction(c, 0x0046619cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0046619c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004661a3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004661a3 LEAVE */
    s3_instruction(c, 0x004661a4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004661a4 RET 0x4 */
}
void fn_004661a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004661a7u, 5u, 0xa7d08cb8ull, 0x0ull);
    c->r[0] = 0xa7d08cu;  /* 004661a7 MOV EAX,0xa7d08c */
    s3_instruction(c, 0x004661acu, 5u, 0x5fa9e7e8ull, 0x0ull);
    {   /* 004661ac CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4661b1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004661b1u);
    s3_instruction(c, 0x004661b1u, 1u, 0x51ull, 0x0ull);
    {   /* 004661b1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004661b2u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004661b2 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004661b5u, 5u, 0x49068ull, 0x0ull);
    {   /* 004661b5 PUSH 0x490 */
        uint32_t v_ = 0x490u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004661bau, 1u, 0x50ull, 0x0ull);
    {   /* 004661ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004661bbu, 5u, 0x338645e8ull, 0x0ull);
    {   /* 004661bb CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4661c0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004661c0u);
    s3_instruction(c, 0x004661c0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004661c0 MOV ECX,EAX */
    s3_instruction(c, 0x004661c2u, 5u, 0xfffa028ee8ull, 0x0ull);
    {   /* 004661c2 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4661c7u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004661c7u);
    s3_instruction(c, 0x004661c7u, 2u, 0x30ffull, 0x0ull);
    {   /* 004661c7 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004661c9u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004661c9 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004661cdu, 5u, 0xfffff55be8ull, 0x0ull);
    {   /* 004661cd CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x4661d2u);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x004661d2u);
    s3_instruction(c, 0x004661d2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004661d2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004661d6u, 1u, 0x59ull, 0x0ull);
    {   /* 004661d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004661d7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004661d7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004661dau, 5u, 0xfffa0100e8ull, 0x0ull);
    {   /* 004661da CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4661dfu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004661dfu);
    s3_instruction(c, 0x004661dfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004661df MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004661e2u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 004661e2 MOV EAX,0x80004001 */
    s3_instruction(c, 0x004661e7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004661e7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004661eeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004661ee LEAVE */
    s3_instruction(c, 0x004661efu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004661ef RET 0x8 */
}
void fn_004661f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004661f2u, 5u, 0xa7d0a0b8ull, 0x0ull);
    c->r[0] = 0xa7d0a0u;  /* 004661f2 MOV EAX,0xa7d0a0 */
    s3_instruction(c, 0x004661f7u, 5u, 0x5fa99ce8ull, 0x0ull);
    {   /* 004661f7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4661fcu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004661fcu);
    s3_instruction(c, 0x004661fcu, 1u, 0x51ull, 0x0ull);
    {   /* 004661fc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004661fdu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004661fd LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466200u, 5u, 0x49168ull, 0x0ull);
    {   /* 00466200 PUSH 0x491 */
        uint32_t v_ = 0x491u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466205u, 1u, 0x50ull, 0x0ull);
    {   /* 00466205 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466206u, 5u, 0x3385fae8ull, 0x0ull);
    {   /* 00466206 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x46620bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0046620bu);
    s3_instruction(c, 0x0046620bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046620b MOV ECX,EAX */
    s3_instruction(c, 0x0046620du, 5u, 0xfffa0243e8ull, 0x0ull);
    {   /* 0046620d CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x466212u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00466212u);
    s3_instruction(c, 0x00466212u, 2u, 0x30ffull, 0x0ull);
    {   /* 00466212 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466214u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00466214 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466218u, 5u, 0xfffff510e8ull, 0x0ull);
    {   /* 00466218 CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x46621du);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x0046621du);
    s3_instruction(c, 0x0046621du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0046621d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466221u, 1u, 0x59ull, 0x0ull);
    {   /* 00466221 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00466222u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00466222 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466225u, 5u, 0xfffa00b5e8ull, 0x0ull);
    {   /* 00466225 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x46622au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0046622au);
    s3_instruction(c, 0x0046622au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0046622a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0046622du, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 0046622d MOV EAX,0x80004001 */
    s3_instruction(c, 0x00466232u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00466232 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00466239u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00466239 LEAVE */
    s3_instruction(c, 0x0046623au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0046623a RET 0x4 */
}
void fn_0046623d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046623du, 5u, 0xa7d0b4b8ull, 0x0ull);
    c->r[0] = 0xa7d0b4u;  /* 0046623d MOV EAX,0xa7d0b4 */
    s3_instruction(c, 0x00466242u, 5u, 0x5fa951e8ull, 0x0ull);
    {   /* 00466242 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x466247u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00466247u);
    s3_instruction(c, 0x00466247u, 1u, 0x51ull, 0x0ull);
    {   /* 00466247 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466248u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00466248 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0046624bu, 5u, 0x49268ull, 0x0ull);
    {   /* 0046624b PUSH 0x492 */
        uint32_t v_ = 0x492u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466250u, 1u, 0x50ull, 0x0ull);
    {   /* 00466250 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466251u, 5u, 0x3385afe8ull, 0x0ull);
    {   /* 00466251 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x466256u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00466256u);
    s3_instruction(c, 0x00466256u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00466256 MOV ECX,EAX */
    s3_instruction(c, 0x00466258u, 5u, 0xfffa01f8e8ull, 0x0ull);
    {   /* 00466258 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x46625du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0046625du);
    s3_instruction(c, 0x0046625du, 2u, 0x30ffull, 0x0ull);
    {   /* 0046625d PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046625fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0046625f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466263u, 5u, 0xfffff4c5e8ull, 0x0ull);
    {   /* 00466263 CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x466268u);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x00466268u);
    s3_instruction(c, 0x00466268u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00466268 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046626cu, 1u, 0x59ull, 0x0ull);
    {   /* 0046626c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046626du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0046626d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466270u, 5u, 0xfffa006ae8ull, 0x0ull);
    {   /* 00466270 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x466275u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00466275u);
    s3_instruction(c, 0x00466275u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00466275 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00466278u, 3u, 0x10408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x10u));  /* 00466278 MOV EAX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0046627bu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0046627b MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0046627eu, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0046627e MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x00466280u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00466280 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00466283u, 2u, 0xc033ull, 0x0ull);
    {   /* 00466283 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466285u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00466285 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0046628cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0046628c LEAVE */
    s3_instruction(c, 0x0046628du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0046628d RET 0x8 */
}
void fn_00466290(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00466290u, 5u, 0xa7d0c8b8ull, 0x0ull);
    c->r[0] = 0xa7d0c8u;  /* 00466290 MOV EAX,0xa7d0c8 */
    s3_instruction(c, 0x00466295u, 5u, 0x5fa8fee8ull, 0x0ull);
    {   /* 00466295 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x46629au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0046629au);
    s3_instruction(c, 0x0046629au, 1u, 0x51ull, 0x0ull);
    {   /* 0046629a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046629bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0046629b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0046629eu, 5u, 0x49368ull, 0x0ull);
    {   /* 0046629e PUSH 0x493 */
        uint32_t v_ = 0x493u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004662a3u, 1u, 0x50ull, 0x0ull);
    {   /* 004662a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004662a4u, 5u, 0x33855ce8ull, 0x0ull);
    {   /* 004662a4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4662a9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004662a9u);
    s3_instruction(c, 0x004662a9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004662a9 MOV ECX,EAX */
    s3_instruction(c, 0x004662abu, 5u, 0xfffa01a5e8ull, 0x0ull);
    {   /* 004662ab CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4662b0u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004662b0u);
    s3_instruction(c, 0x004662b0u, 2u, 0x30ffull, 0x0ull);
    {   /* 004662b0 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004662b2u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004662b2 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004662b6u, 5u, 0xfffff472e8ull, 0x0ull);
    {   /* 004662b6 CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x4662bbu);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x004662bbu);
    s3_instruction(c, 0x004662bbu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004662bb OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004662bfu, 1u, 0x59ull, 0x0ull);
    {   /* 004662bf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004662c0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004662c0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004662c3u, 5u, 0xfffa0017e8ull, 0x0ull);
    {   /* 004662c3 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4662c8u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004662c8u);
    s3_instruction(c, 0x004662c8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004662c8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004662cbu, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 004662cb MOV EAX,0x80004001 */
    s3_instruction(c, 0x004662d0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004662d0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004662d7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004662d7 LEAVE */
    s3_instruction(c, 0x004662d8u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004662d8 RET 0x8 */
}
void fn_004662db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004662dbu, 5u, 0xa7d0dcb8ull, 0x0ull);
    c->r[0] = 0xa7d0dcu;  /* 004662db MOV EAX,0xa7d0dc */
    s3_instruction(c, 0x004662e0u, 5u, 0x5fa8b3e8ull, 0x0ull);
    {   /* 004662e0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4662e5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004662e5u);
    s3_instruction(c, 0x004662e5u, 1u, 0x51ull, 0x0ull);
    {   /* 004662e5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004662e6u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004662e6 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004662e9u, 5u, 0x49468ull, 0x0ull);
    {   /* 004662e9 PUSH 0x494 */
        uint32_t v_ = 0x494u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004662eeu, 1u, 0x50ull, 0x0ull);
    {   /* 004662ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004662efu, 5u, 0x338511e8ull, 0x0ull);
    {   /* 004662ef CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4662f4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004662f4u);
    s3_instruction(c, 0x004662f4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004662f4 MOV ECX,EAX */
    s3_instruction(c, 0x004662f6u, 5u, 0xfffa015ae8ull, 0x0ull);
    {   /* 004662f6 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4662fbu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004662fbu);
    s3_instruction(c, 0x004662fbu, 2u, 0x30ffull, 0x0ull);
    {   /* 004662fb PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004662fdu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004662fd AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466301u, 5u, 0xfffff427e8ull, 0x0ull);
    {   /* 00466301 CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x466306u);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x00466306u);
    s3_instruction(c, 0x00466306u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00466306 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046630au, 1u, 0x59ull, 0x0ull);
    {   /* 0046630a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046630bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0046630b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0046630eu, 5u, 0xfff9ffcce8ull, 0x0ull);
    {   /* 0046630e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x466313u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00466313u);
    s3_instruction(c, 0x00466313u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00466313 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00466316u, 2u, 0xc033ull, 0x0ull);
    {   /* 00466316 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466318u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00466318 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0046631fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0046631f LEAVE */
    s3_instruction(c, 0x00466320u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00466320 RET 0x4 */
}
void fn_00466323(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00466323u, 5u, 0xa7d0f0b8ull, 0x0ull);
    c->r[0] = 0xa7d0f0u;  /* 00466323 MOV EAX,0xa7d0f0 */
    s3_instruction(c, 0x00466328u, 5u, 0x5fa86be8ull, 0x0ull);
    {   /* 00466328 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x46632du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0046632du);
    s3_instruction(c, 0x0046632du, 1u, 0x51ull, 0x0ull);
    {   /* 0046632d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046632eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0046632e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466331u, 5u, 0x49568ull, 0x0ull);
    {   /* 00466331 PUSH 0x495 */
        uint32_t v_ = 0x495u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466336u, 1u, 0x50ull, 0x0ull);
    {   /* 00466336 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466337u, 5u, 0x3384c9e8ull, 0x0ull);
    {   /* 00466337 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x46633cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0046633cu);
    s3_instruction(c, 0x0046633cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046633c MOV ECX,EAX */
    s3_instruction(c, 0x0046633eu, 5u, 0xfffa0112e8ull, 0x0ull);
    {   /* 0046633e CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x466343u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00466343u);
    s3_instruction(c, 0x00466343u, 2u, 0x30ffull, 0x0ull);
    {   /* 00466343 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466345u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00466345 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466349u, 5u, 0xfffff3dfe8ull, 0x0ull);
    {   /* 00466349 CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x46634eu);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x0046634eu);
    s3_instruction(c, 0x0046634eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0046634e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466352u, 1u, 0x59ull, 0x0ull);
    {   /* 00466352 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00466353u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00466353 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466356u, 5u, 0xfff9ff84e8ull, 0x0ull);
    {   /* 00466356 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x46635bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0046635bu);
    s3_instruction(c, 0x0046635bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0046635b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0046635eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0046635e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466360u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00466360 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00466367u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00466367 LEAVE */
    s3_instruction(c, 0x00466368u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00466368 RET 0x4 */
}
void fn_0046636b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046636bu, 5u, 0xa7d104b8ull, 0x0ull);
    c->r[0] = 0xa7d104u;  /* 0046636b MOV EAX,0xa7d104 */
    s3_instruction(c, 0x00466370u, 5u, 0x5fa823e8ull, 0x0ull);
    {   /* 00466370 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x466375u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00466375u);
    s3_instruction(c, 0x00466375u, 1u, 0x51ull, 0x0ull);
    {   /* 00466375 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466376u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00466376 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466379u, 5u, 0x49668ull, 0x0ull);
    {   /* 00466379 PUSH 0x496 */
        uint32_t v_ = 0x496u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046637eu, 1u, 0x50ull, 0x0ull);
    {   /* 0046637e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046637fu, 5u, 0x338481e8ull, 0x0ull);
    {   /* 0046637f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x466384u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00466384u);
    s3_instruction(c, 0x00466384u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00466384 MOV ECX,EAX */
    s3_instruction(c, 0x00466386u, 5u, 0xfffa00cae8ull, 0x0ull);
    {   /* 00466386 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x46638bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0046638bu);
    s3_instruction(c, 0x0046638bu, 2u, 0x30ffull, 0x0ull);
    {   /* 0046638b PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046638du, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0046638d AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466391u, 5u, 0xfffff397e8ull, 0x0ull);
    {   /* 00466391 CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x466396u);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x00466396u);
    s3_instruction(c, 0x00466396u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00466396 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046639au, 1u, 0x59ull, 0x0ull);
    {   /* 0046639a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046639bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0046639b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0046639eu, 5u, 0xfff9ff3ce8ull, 0x0ull);
    {   /* 0046639e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4663a3u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004663a3u);
    s3_instruction(c, 0x004663a3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004663a3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004663a6u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 004663a6 MOV EAX,0x80004001 */
    s3_instruction(c, 0x004663abu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004663ab MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004663b2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004663b2 LEAVE */
    s3_instruction(c, 0x004663b3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004663b3 RET 0x4 */
}
void fn_004663b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004663b6u, 5u, 0xa7d118b8ull, 0x0ull);
    c->r[0] = 0xa7d118u;  /* 004663b6 MOV EAX,0xa7d118 */
    s3_instruction(c, 0x004663bbu, 5u, 0x5fa7d8e8ull, 0x0ull);
    {   /* 004663bb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4663c0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004663c0u);
    s3_instruction(c, 0x004663c0u, 1u, 0x51ull, 0x0ull);
    {   /* 004663c0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004663c1u, 1u, 0x56ull, 0x0ull);
    {   /* 004663c1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004663c2u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004663c2 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004663c5u, 5u, 0x49768ull, 0x0ull);
    {   /* 004663c5 PUSH 0x497 */
        uint32_t v_ = 0x497u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004663cau, 1u, 0x50ull, 0x0ull);
    {   /* 004663ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004663cbu, 5u, 0x338435e8ull, 0x0ull);
    {   /* 004663cb CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4663d0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004663d0u);
    s3_instruction(c, 0x004663d0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004663d0 MOV ECX,EAX */
    s3_instruction(c, 0x004663d2u, 5u, 0xfffa007ee8ull, 0x0ull);
    {   /* 004663d2 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4663d7u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004663d7u);
    s3_instruction(c, 0x004663d7u, 2u, 0x30ffull, 0x0ull);
    {   /* 004663d7 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004663d9u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004663d9 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004663ddu, 5u, 0xfffff34be8ull, 0x0ull);
    {   /* 004663dd CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x4663e2u);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x004663e2u);
    s3_instruction(c, 0x004663e2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004663e2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004663e6u, 1u, 0x59ull, 0x0ull);
    {   /* 004663e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004663e7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004663e7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004663eau, 5u, 0xfff9fef0e8ull, 0x0ull);
    {   /* 004663ea CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4663efu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004663efu);
    s3_instruction(c, 0x004663efu, 3u, 0x1475ffull, 0x0ull);
    {   /* 004663ef PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004663f2u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004663f2 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004663f5u, 3u, 0x1076ffull, 0x0ull);
    {   /* 004663f5 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004663f8u, 6u, 0xbf047415ffull, 0x0ull);
    {   /* 004663f8 CALL dword ptr [0xbf0474] */
        uint32_t t_ = rd32(0xbf0474u);
        c->r[4] -= 4; wr32(c->r[4], 0x4663feu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004663feu);
    s3_instruction(c, 0x004663feu, 3u, 0x1875ffull, 0x0ull);
    {   /* 004663fe PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466401u, 3u, 0x1076ffull, 0x0ull);
    {   /* 00466401 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466404u, 6u, 0xbf047415ffull, 0x0ull);
    {   /* 00466404 CALL dword ptr [0xbf0474] */
        uint32_t t_ = rd32(0xbf0474u);
        c->r[4] -= 4; wr32(c->r[4], 0x46640au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046640au);
    s3_instruction(c, 0x0046640au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0046640a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0046640du, 2u, 0xc033ull, 0x0ull);
    {   /* 0046640d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046640fu, 1u, 0x5eull, 0x0ull);
    {   /* 0046640f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00466410u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00466410 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00466417u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00466417 LEAVE */
    s3_instruction(c, 0x00466418u, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 00466418 RET 0x18 */
}
void fn_0046641b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046641bu, 5u, 0xa7d12cb8ull, 0x0ull);
    c->r[0] = 0xa7d12cu;  /* 0046641b MOV EAX,0xa7d12c */
    s3_instruction(c, 0x00466420u, 5u, 0x5fa773e8ull, 0x0ull);
    {   /* 00466420 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x466425u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00466425u);
    s3_instruction(c, 0x00466425u, 1u, 0x51ull, 0x0ull);
    {   /* 00466425 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466426u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00466426 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466429u, 5u, 0x49868ull, 0x0ull);
    {   /* 00466429 PUSH 0x498 */
        uint32_t v_ = 0x498u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046642eu, 1u, 0x50ull, 0x0ull);
    {   /* 0046642e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046642fu, 5u, 0x3383d1e8ull, 0x0ull);
    {   /* 0046642f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x466434u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00466434u);
    s3_instruction(c, 0x00466434u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00466434 MOV ECX,EAX */
    s3_instruction(c, 0x00466436u, 5u, 0xfffa001ae8ull, 0x0ull);
    {   /* 00466436 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x46643bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0046643bu);
    s3_instruction(c, 0x0046643bu, 2u, 0x30ffull, 0x0ull);
    {   /* 0046643b PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046643du, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0046643d AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466441u, 5u, 0xfffff2e7e8ull, 0x0ull);
    {   /* 00466441 CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x466446u);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x00466446u);
    s3_instruction(c, 0x00466446u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00466446 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046644au, 1u, 0x59ull, 0x0ull);
    {   /* 0046644a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046644bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0046644b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0046644eu, 5u, 0xfff9fe8ce8ull, 0x0ull);
    {   /* 0046644e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x466453u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00466453u);
    s3_instruction(c, 0x00466453u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00466453 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00466456u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 00466456 MOV EAX,0x80004001 */
    s3_instruction(c, 0x0046645bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0046645b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00466462u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00466462 LEAVE */
    s3_instruction(c, 0x00466463u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00466463 RET 0xc */
}
void fn_00466466(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00466466u, 5u, 0xa7d140b8ull, 0x0ull);
    c->r[0] = 0xa7d140u;  /* 00466466 MOV EAX,0xa7d140 */
    s3_instruction(c, 0x0046646bu, 5u, 0x5fa728e8ull, 0x0ull);
    {   /* 0046646b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x466470u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00466470u);
    s3_instruction(c, 0x00466470u, 1u, 0x51ull, 0x0ull);
    {   /* 00466470 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466471u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00466471 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466474u, 5u, 0x49968ull, 0x0ull);
    {   /* 00466474 PUSH 0x499 */
        uint32_t v_ = 0x499u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466479u, 1u, 0x50ull, 0x0ull);
    {   /* 00466479 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046647au, 5u, 0x338386e8ull, 0x0ull);
    {   /* 0046647a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x46647fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0046647fu);
    s3_instruction(c, 0x0046647fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046647f MOV ECX,EAX */
    s3_instruction(c, 0x00466481u, 5u, 0xfff9ffcfe8ull, 0x0ull);
    {   /* 00466481 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x466486u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00466486u);
    s3_instruction(c, 0x00466486u, 2u, 0x30ffull, 0x0ull);
    {   /* 00466486 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466488u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00466488 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046648cu, 5u, 0xfffff29ce8ull, 0x0ull);
    {   /* 0046648c CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x466491u);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x00466491u);
    s3_instruction(c, 0x00466491u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00466491 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466495u, 1u, 0x59ull, 0x0ull);
    {   /* 00466495 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00466496u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00466496 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466499u, 5u, 0xfff9fe41e8ull, 0x0ull);
    {   /* 00466499 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x46649eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0046649eu);
    s3_instruction(c, 0x0046649eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0046649e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004664a1u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 004664a1 MOV EAX,0x80004001 */
    s3_instruction(c, 0x004664a6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004664a6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004664adu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004664ad LEAVE */
    s3_instruction(c, 0x004664aeu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004664ae RET 0x8 */
}
void fn_004664b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004664b1u, 5u, 0xa7d154b8ull, 0x0ull);
    c->r[0] = 0xa7d154u;  /* 004664b1 MOV EAX,0xa7d154 */
    s3_instruction(c, 0x004664b6u, 5u, 0x5fa6dde8ull, 0x0ull);
    {   /* 004664b6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4664bbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004664bbu);
    s3_instruction(c, 0x004664bbu, 1u, 0x51ull, 0x0ull);
    {   /* 004664bb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004664bcu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004664bc LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004664bfu, 5u, 0x49a68ull, 0x0ull);
    {   /* 004664bf PUSH 0x49a */
        uint32_t v_ = 0x49au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004664c4u, 1u, 0x50ull, 0x0ull);
    {   /* 004664c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004664c5u, 5u, 0x33833be8ull, 0x0ull);
    {   /* 004664c5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4664cau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004664cau);
    s3_instruction(c, 0x004664cau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004664ca MOV ECX,EAX */
    s3_instruction(c, 0x004664ccu, 5u, 0xfff9ff84e8ull, 0x0ull);
    {   /* 004664cc CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4664d1u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004664d1u);
    s3_instruction(c, 0x004664d1u, 2u, 0x30ffull, 0x0ull);
    {   /* 004664d1 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004664d3u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004664d3 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004664d7u, 5u, 0xfffff251e8ull, 0x0ull);
    {   /* 004664d7 CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x4664dcu);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x004664dcu);
    s3_instruction(c, 0x004664dcu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004664dc OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004664e0u, 1u, 0x59ull, 0x0ull);
    {   /* 004664e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004664e1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004664e1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004664e4u, 5u, 0xfff9fdf6e8ull, 0x0ull);
    {   /* 004664e4 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4664e9u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004664e9u);
    s3_instruction(c, 0x004664e9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004664e9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004664ecu, 2u, 0xc033ull, 0x0ull);
    {   /* 004664ec XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004664eeu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004664ee MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004664f5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004664f5 LEAVE */
    s3_instruction(c, 0x004664f6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004664f6 RET 0x4 */
}
void fn_004664f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004664f9u, 5u, 0xa7d168b8ull, 0x0ull);
    c->r[0] = 0xa7d168u;  /* 004664f9 MOV EAX,0xa7d168 */
    s3_instruction(c, 0x004664feu, 5u, 0x5fa695e8ull, 0x0ull);
    {   /* 004664fe CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x466503u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00466503u);
    s3_instruction(c, 0x00466503u, 1u, 0x51ull, 0x0ull);
    {   /* 00466503 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466504u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00466504 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466507u, 5u, 0x49b68ull, 0x0ull);
    {   /* 00466507 PUSH 0x49b */
        uint32_t v_ = 0x49bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046650cu, 1u, 0x50ull, 0x0ull);
    {   /* 0046650c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046650du, 5u, 0x3382f3e8ull, 0x0ull);
    {   /* 0046650d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x466512u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00466512u);
    s3_instruction(c, 0x00466512u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00466512 MOV ECX,EAX */
    s3_instruction(c, 0x00466514u, 5u, 0xfff9ff3ce8ull, 0x0ull);
    {   /* 00466514 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x466519u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00466519u);
    s3_instruction(c, 0x00466519u, 2u, 0x30ffull, 0x0ull);
    {   /* 00466519 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046651bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0046651b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046651fu, 5u, 0xfffff209e8ull, 0x0ull);
    {   /* 0046651f CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x466524u);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x00466524u);
    s3_instruction(c, 0x00466524u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00466524 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466528u, 1u, 0x59ull, 0x0ull);
    {   /* 00466528 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00466529u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00466529 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0046652cu, 5u, 0xfff9fdaee8ull, 0x0ull);
    {   /* 0046652c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x466531u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00466531u);
    s3_instruction(c, 0x00466531u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00466531 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00466534u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 00466534 MOV EAX,0x80004001 */
    s3_instruction(c, 0x00466539u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00466539 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00466540u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00466540 LEAVE */
    s3_instruction(c, 0x00466541u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00466541 RET 0x4 */
}
void fn_00466544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00466544u, 5u, 0xa7d17cb8ull, 0x0ull);
    c->r[0] = 0xa7d17cu;  /* 00466544 MOV EAX,0xa7d17c */
    s3_instruction(c, 0x00466549u, 5u, 0x5fa64ae8ull, 0x0ull);
    {   /* 00466549 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x46654eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0046654eu);
    s3_instruction(c, 0x0046654eu, 1u, 0x51ull, 0x0ull);
    {   /* 0046654e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046654fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0046654f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466552u, 5u, 0x49c68ull, 0x0ull);
    {   /* 00466552 PUSH 0x49c */
        uint32_t v_ = 0x49cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466557u, 1u, 0x50ull, 0x0ull);
    {   /* 00466557 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466558u, 5u, 0x3382a8e8ull, 0x0ull);
    {   /* 00466558 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x46655du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0046655du);
    s3_instruction(c, 0x0046655du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046655d MOV ECX,EAX */
    s3_instruction(c, 0x0046655fu, 5u, 0xfff9fef1e8ull, 0x0ull);
    {   /* 0046655f CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x466564u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00466564u);
    s3_instruction(c, 0x00466564u, 2u, 0x30ffull, 0x0ull);
    {   /* 00466564 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466566u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00466566 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046656au, 5u, 0xfffff1bee8ull, 0x0ull);
    {   /* 0046656a CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x46656fu);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x0046656fu);
    s3_instruction(c, 0x0046656fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0046656f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466573u, 1u, 0x59ull, 0x0ull);
    {   /* 00466573 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00466574u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00466574 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466577u, 5u, 0xfff9fd63e8ull, 0x0ull);
    {   /* 00466577 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x46657cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0046657cu);
    s3_instruction(c, 0x0046657cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0046657c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0046657fu, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 0046657f MOV EAX,0x80004001 */
    s3_instruction(c, 0x00466584u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00466584 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0046658bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0046658b LEAVE */
    s3_instruction(c, 0x0046658cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0046658c RET 0x4 */
}
void fn_0046658f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046658fu, 5u, 0xa7d190b8ull, 0x0ull);
    c->r[0] = 0xa7d190u;  /* 0046658f MOV EAX,0xa7d190 */
    s3_instruction(c, 0x00466594u, 5u, 0x5fa5ffe8ull, 0x0ull);
    {   /* 00466594 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x466599u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00466599u);
    s3_instruction(c, 0x00466599u, 1u, 0x51ull, 0x0ull);
    {   /* 00466599 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046659au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0046659a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0046659du, 5u, 0x49d68ull, 0x0ull);
    {   /* 0046659d PUSH 0x49d */
        uint32_t v_ = 0x49du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004665a2u, 1u, 0x50ull, 0x0ull);
    {   /* 004665a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004665a3u, 5u, 0x33825de8ull, 0x0ull);
    {   /* 004665a3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4665a8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004665a8u);
    s3_instruction(c, 0x004665a8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004665a8 MOV ECX,EAX */
    s3_instruction(c, 0x004665aau, 5u, 0xfff9fea6e8ull, 0x0ull);
    {   /* 004665aa CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4665afu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004665afu);
    s3_instruction(c, 0x004665afu, 2u, 0x30ffull, 0x0ull);
    {   /* 004665af PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004665b1u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004665b1 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004665b5u, 5u, 0xfffff173e8ull, 0x0ull);
    {   /* 004665b5 CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x4665bau);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x004665bau);
    s3_instruction(c, 0x004665bau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004665ba OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004665beu, 1u, 0x59ull, 0x0ull);
    {   /* 004665be POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004665bfu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004665bf LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004665c2u, 5u, 0xfff9fd18e8ull, 0x0ull);
    {   /* 004665c2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4665c7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004665c7u);
    s3_instruction(c, 0x004665c7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004665c7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004665cau, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 004665ca MOV EAX,0x80004001 */
    s3_instruction(c, 0x004665cfu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004665cf MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004665d6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004665d6 LEAVE */
    s3_instruction(c, 0x004665d7u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004665d7 RET 0x8 */
}
void fn_004665da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004665dau, 5u, 0xa7d1a4b8ull, 0x0ull);
    c->r[0] = 0xa7d1a4u;  /* 004665da MOV EAX,0xa7d1a4 */
    s3_instruction(c, 0x004665dfu, 5u, 0x5fa5b4e8ull, 0x0ull);
    {   /* 004665df CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4665e4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004665e4u);
    s3_instruction(c, 0x004665e4u, 1u, 0x51ull, 0x0ull);
    {   /* 004665e4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004665e5u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004665e5 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004665e8u, 5u, 0x49e68ull, 0x0ull);
    {   /* 004665e8 PUSH 0x49e */
        uint32_t v_ = 0x49eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004665edu, 1u, 0x50ull, 0x0ull);
    {   /* 004665ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004665eeu, 5u, 0x338212e8ull, 0x0ull);
    {   /* 004665ee CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4665f3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004665f3u);
    s3_instruction(c, 0x004665f3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004665f3 MOV ECX,EAX */
    s3_instruction(c, 0x004665f5u, 5u, 0xfff9fe5be8ull, 0x0ull);
    {   /* 004665f5 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4665fau);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004665fau);
    s3_instruction(c, 0x004665fau, 2u, 0x30ffull, 0x0ull);
    {   /* 004665fa PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004665fcu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004665fc AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466600u, 5u, 0xfffff128e8ull, 0x0ull);
    {   /* 00466600 CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x466605u);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x00466605u);
    s3_instruction(c, 0x00466605u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00466605 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466609u, 1u, 0x59ull, 0x0ull);
    {   /* 00466609 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046660au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0046660a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0046660du, 5u, 0xfff9fccde8ull, 0x0ull);
    {   /* 0046660d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x466612u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00466612u);
    s3_instruction(c, 0x00466612u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00466612 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00466615u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 00466615 MOV EAX,0x80004001 */
    s3_instruction(c, 0x0046661au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0046661a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00466621u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00466621 LEAVE */
    s3_instruction(c, 0x00466622u, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 00466622 RET 0x18 */
}
void fn_00466625(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00466625u, 5u, 0xa7d1b8b8ull, 0x0ull);
    c->r[0] = 0xa7d1b8u;  /* 00466625 MOV EAX,0xa7d1b8 */
    s3_instruction(c, 0x0046662au, 5u, 0x5fa569e8ull, 0x0ull);
    {   /* 0046662a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x46662fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0046662fu);
    s3_instruction(c, 0x0046662fu, 1u, 0x51ull, 0x0ull);
    {   /* 0046662f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466630u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00466630 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466633u, 5u, 0x49f68ull, 0x0ull);
    {   /* 00466633 PUSH 0x49f */
        uint32_t v_ = 0x49fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466638u, 1u, 0x50ull, 0x0ull);
    {   /* 00466638 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466639u, 5u, 0x3381c7e8ull, 0x0ull);
    {   /* 00466639 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x46663eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0046663eu);
    s3_instruction(c, 0x0046663eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046663e MOV ECX,EAX */
    s3_instruction(c, 0x00466640u, 5u, 0xfff9fe10e8ull, 0x0ull);
    {   /* 00466640 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x466645u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00466645u);
    s3_instruction(c, 0x00466645u, 2u, 0x30ffull, 0x0ull);
    {   /* 00466645 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466647u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00466647 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046664bu, 5u, 0xfffff0dde8ull, 0x0ull);
    {   /* 0046664b CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x466650u);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x00466650u);
    s3_instruction(c, 0x00466650u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00466650 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466654u, 1u, 0x59ull, 0x0ull);
    {   /* 00466654 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00466655u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00466655 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466658u, 5u, 0xfff9fc82e8ull, 0x0ull);
    {   /* 00466658 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x46665du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0046665du);
    s3_instruction(c, 0x0046665du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0046665d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00466660u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 00466660 MOV EAX,0x80004001 */
    s3_instruction(c, 0x00466665u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00466665 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0046666cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0046666c LEAVE */
    s3_instruction(c, 0x0046666du, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0046666d RET 0x10 */
}
void fn_00466670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00466670u, 5u, 0xa7d1ccb8ull, 0x0ull);
    c->r[0] = 0xa7d1ccu;  /* 00466670 MOV EAX,0xa7d1cc */
    s3_instruction(c, 0x00466675u, 5u, 0x5fa51ee8ull, 0x0ull);
    {   /* 00466675 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x46667au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0046667au);
    s3_instruction(c, 0x0046667au, 1u, 0x51ull, 0x0ull);
    {   /* 0046667a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046667bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0046667b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0046667eu, 5u, 0x4a068ull, 0x0ull);
    {   /* 0046667e PUSH 0x4a0 */
        uint32_t v_ = 0x4a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466683u, 1u, 0x50ull, 0x0ull);
    {   /* 00466683 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466684u, 5u, 0x33817ce8ull, 0x0ull);
    {   /* 00466684 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x466689u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00466689u);
    s3_instruction(c, 0x00466689u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00466689 MOV ECX,EAX */
    s3_instruction(c, 0x0046668bu, 5u, 0xfff9fdc5e8ull, 0x0ull);
    {   /* 0046668b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x466690u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00466690u);
    s3_instruction(c, 0x00466690u, 2u, 0x30ffull, 0x0ull);
    {   /* 00466690 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466692u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00466692 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466696u, 5u, 0xfffff092e8ull, 0x0ull);
    {   /* 00466696 CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x46669bu);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x0046669bu);
    s3_instruction(c, 0x0046669bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0046669b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046669fu, 1u, 0x59ull, 0x0ull);
    {   /* 0046669f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004666a0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004666a0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004666a3u, 5u, 0xfff9fc37e8ull, 0x0ull);
    {   /* 004666a3 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4666a8u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004666a8u);
    s3_instruction(c, 0x004666a8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004666a8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004666abu, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 004666ab MOV EAX,0x80004001 */
    s3_instruction(c, 0x004666b0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004666b0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004666b7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004666b7 LEAVE */
    s3_instruction(c, 0x004666b8u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004666b8 RET 0x8 */
}
void fn_004666bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004666bbu, 5u, 0xa7d210b8ull, 0x0ull);
    c->r[0] = 0xa7d210u;  /* 004666bb MOV EAX,0xa7d210 */
    s3_instruction(c, 0x004666c0u, 5u, 0x5fa4d3e8ull, 0x0ull);
    {   /* 004666c0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4666c5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004666c5u);
    s3_instruction(c, 0x004666c5u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 004666c5 SUB ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x004666c8u, 1u, 0x53ull, 0x0ull);
    {   /* 004666c8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004666c9u, 1u, 0x56ull, 0x0ull);
    {   /* 004666c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004666cau, 1u, 0x57ull, 0x0ull);
    {   /* 004666ca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004666cbu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004666cb LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004666ceu, 5u, 0x4a168ull, 0x0ull);
    {   /* 004666ce PUSH 0x4a1 */
        uint32_t v_ = 0x4a1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004666d3u, 1u, 0x50ull, 0x0ull);
    {   /* 004666d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004666d4u, 5u, 0x33812ce8ull, 0x0ull);
    {   /* 004666d4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4666d9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004666d9u);
    s3_instruction(c, 0x004666d9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004666d9 MOV ECX,EAX */
    s3_instruction(c, 0x004666dbu, 5u, 0xfff9fd75e8ull, 0x0ull);
    {   /* 004666db CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4666e0u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004666e0u);
    s3_instruction(c, 0x004666e0u, 2u, 0x30ffull, 0x0ull);
    {   /* 004666e0 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004666e2u, 2u, 0xf633ull, 0x0ull);
    {   /* 004666e2 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004666e4u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 004666e4 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x004666e7u, 5u, 0xfffff041e8ull, 0x0ull);
    {   /* 004666e7 CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x4666ecu);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x004666ecu);
    s3_instruction(c, 0x004666ecu, 1u, 0x59ull, 0x0ull);
    {   /* 004666ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004666edu, 3u, 0xffcf83ull, 0x0ull);
    {   /* 004666ed OR EDI,0xffffffff */
        uint32_t r_ = (c->r[7] | 0xffffffffu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004666f0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004666f0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004666f3u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 004666f3 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x004666f6u, 5u, 0xfff9fbe4e8ull, 0x0ull);
    {   /* 004666f6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4666fbu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004666fbu);
    s3_instruction(c, 0x004666fbu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004666fb MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004666feu, 5u, 0xfa2dull, 0x0ull);
    {   /* 004666fe SUB EAX,0xfa */
        uint32_t a_ = c->r[0], b_ = 0xfau;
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
    s3_instruction(c, 0x00466703u, 6u, 0x15a840full, 0x0ull);
    if (c->eflags_zf) { goto L_00466863; }  /* 00466703 JE 0x466863 */
    s3_instruction(c, 0x00466709u, 1u, 0x48ull, 0x0ull);
    {   /* 00466709 DEC EAX */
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
    s3_instruction(c, 0x0046670au, 6u, 0xfa840full, 0x0ull);
    if (c->eflags_zf) { goto L_0046680a; }  /* 0046670a JE 0x46680a */
    s3_instruction(c, 0x00466710u, 1u, 0x48ull, 0x0ull);
    {   /* 00466710 DEC EAX */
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
    s3_instruction(c, 0x00466711u, 6u, 0xa5840full, 0x0ull);
    if (c->eflags_zf) { goto L_004667bc; }  /* 00466711 JE 0x4667bc */
    s3_instruction(c, 0x00466717u, 3u, 0x7e883ull, 0x0ull);
    {   /* 00466717 SUB EAX,0x7 */
        uint32_t a_ = c->r[0], b_ = 0x7u;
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
    s3_instruction(c, 0x0046671au, 2u, 0x3e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046675a; }  /* 0046671a JE 0x46675a */
    s3_instruction(c, 0x0046671cu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0046671c LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0046671fu, 5u, 0x3c568ull, 0x0ull);
    {   /* 0046671f PUSH 0x3c5 */
        uint32_t v_ = 0x3c5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466724u, 1u, 0x50ull, 0x0ull);
    {   /* 00466724 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466725u, 5u, 0x3380dbe8ull, 0x0ull);
    {   /* 00466725 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x46672au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0046672au);
    s3_instruction(c, 0x0046672au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046672a MOV ECX,EAX */
    s3_instruction(c, 0x0046672cu, 5u, 0xfff9fd24e8ull, 0x0ull);
    {   /* 0046672c CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x466731u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00466731u);
    s3_instruction(c, 0x00466731u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00466731 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00466733u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00466733 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466736u, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 00466736 MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0046673du, 1u, 0x50ull, 0x0ull);
    {   /* 0046673d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046673eu, 5u, 0xffffeff5e8ull, 0x0ull);
    {   /* 0046673e CALL 0x465738 */
        c->r[4] -= 4; wr32(c->r[4], 0x466743u);
        CALL_FN(00465738);
    }
    s3_verify_return(c, 0x00466743u);
    s3_instruction(c, 0x00466743u, 1u, 0x59ull, 0x0ull);
    {   /* 00466743 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00466744u, 1u, 0x59ull, 0x0ull);
    {   /* 00466744 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00466745u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00466745 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00466748u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00466748 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0046674bu, 5u, 0xfff9fb8fe8ull, 0x0ull);
    {   /* 0046674b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x466750u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00466750u);
    s3_instruction(c, 0x00466750u, 5u, 0x80020003beull, 0x0ull);
    c->r[6] = 0x80020003u;  /* 00466750 MOV ESI,0x80020003 */
    s3_instruction(c, 0x00466755u, 5u, 0x181e9ull, 0x0ull);
    goto L_004668db;  /* 00466755 JMP 0x4668db */
L_0046675a: ;
    s3_instruction(c, 0x0046675au, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0046675a LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0046675du, 5u, 0x4a468ull, 0x0ull);
    {   /* 0046675d PUSH 0x4a4 */
        uint32_t v_ = 0x4a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466762u, 1u, 0x50ull, 0x0ull);
    {   /* 00466762 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466763u, 5u, 0x33809de8ull, 0x0ull);
    {   /* 00466763 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x466768u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00466768u);
    s3_instruction(c, 0x00466768u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00466768 MOV ECX,EAX */
    s3_instruction(c, 0x0046676au, 5u, 0xfff9fce6e8ull, 0x0ull);
    {   /* 0046676a CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x46676fu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0046676fu);
    s3_instruction(c, 0x0046676fu, 2u, 0x30ffull, 0x0ull);
    {   /* 0046676f PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466771u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 00466771 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00466778u, 5u, 0xffffefb0e8ull, 0x0ull);
    {   /* 00466778 CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x46677du);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x0046677du);
    s3_instruction(c, 0x0046677du, 1u, 0x59ull, 0x0ull);
    {   /* 0046677d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046677eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0046677e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00466781u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00466781 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00466784u, 5u, 0xfff9fb56e8ull, 0x0ull);
    {   /* 00466784 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x466789u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00466789u);
    s3_instruction(c, 0x00466789u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00466789 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0046678cu, 6u, 0x134b339ull, 0x0ull);
    {   /* 0046678c CMP dword ptr [EBX + 0x134],ESI */
        uint32_t ad_ = (c->r[3] + 0x134u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466792u, 6u, 0x143840full, 0x0ull);
    if (c->eflags_zf) { goto L_004668db; }  /* 00466792 JE 0x4668db */
    s3_instruction(c, 0x00466798u, 3u, 0x247339ull, 0x0ull);
    {   /* 00466798 CMP dword ptr [EBX + 0x24],ESI */
        uint32_t ad_ = (c->r[3] + 0x24u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046679bu, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_004667b1; }  /* 0046679b JE 0x4667b1 */
    s3_instruction(c, 0x0046679du, 2u, 0x56aull, 0x0ull);
    {   /* 0046679d PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046679fu, 3u, 0xc73ffull, 0x0ull);
    {   /* 0046679f PUSH dword ptr [EBX + 0xc] */
        uint32_t v_ = rd32((c->r[3] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004667a2u, 6u, 0xbf043c15ffull, 0x0ull);
    {   /* 004667a2 CALL dword ptr [0xbf043c] */
        uint32_t t_ = rd32(0xbf043cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4667a8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004667a8u);
    s3_instruction(c, 0x004667a8u, 3u, 0xc73ffull, 0x0ull);
    {   /* 004667a8 PUSH dword ptr [EBX + 0xc] */
        uint32_t v_ = rd32((c->r[3] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004667abu, 6u, 0xbf043815ffull, 0x0ull);
    {   /* 004667ab CALL dword ptr [0xbf0438] */
        uint32_t t_ = rd32(0xbf0438u);
        c->r[4] -= 4; wr32(c->r[4], 0x4667b1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004667b1u);
L_004667b1: ;
    s3_instruction(c, 0x004667b1u, 6u, 0x134b389ull, 0x0ull);
    wr32((c->r[3] + 0x134u), (uint32_t)(c->r[6]));  /* 004667b1 MOV dword ptr [EBX + 0x134],ESI */
    s3_instruction(c, 0x004667b7u, 5u, 0x11fe9ull, 0x0ull);
    goto L_004668db;  /* 004667b7 JMP 0x4668db */
L_004667bc: ;
    s3_instruction(c, 0x004667bcu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004667bc LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004667bfu, 5u, 0x4a368ull, 0x0ull);
    {   /* 004667bf PUSH 0x4a3 */
        uint32_t v_ = 0x4a3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004667c4u, 1u, 0x50ull, 0x0ull);
    {   /* 004667c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004667c5u, 5u, 0x33803be8ull, 0x0ull);
    {   /* 004667c5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4667cau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004667cau);
    s3_instruction(c, 0x004667cau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004667ca MOV ECX,EAX */
    s3_instruction(c, 0x004667ccu, 5u, 0xfff9fc84e8ull, 0x0ull);
    {   /* 004667cc CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4667d1u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004667d1u);
    s3_instruction(c, 0x004667d1u, 2u, 0x30ffull, 0x0ull);
    {   /* 004667d1 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004667d3u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 004667d3 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004667dau, 5u, 0xffffef4ee8ull, 0x0ull);
    {   /* 004667da CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x4667dfu);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x004667dfu);
    s3_instruction(c, 0x004667dfu, 1u, 0x59ull, 0x0ull);
    {   /* 004667df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004667e0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004667e0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004667e3u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 004667e3 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x004667e6u, 5u, 0xfff9faf4e8ull, 0x0ull);
    {   /* 004667e6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4667ebu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004667ebu);
    s3_instruction(c, 0x004667ebu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004667eb MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004667eeu, 5u, 0x13805ull, 0x0ull);
    {   /* 004667ee ADD EAX,0x138 */
        uint32_t a_ = c->r[0], b_ = 0x138u;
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
    s3_instruction(c, 0x004667f3u, 2u, 0x3039ull, 0x0ull);
    {   /* 004667f3 CMP dword ptr [EAX],ESI */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004667f5u, 6u, 0xe0850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004668db; }  /* 004667f5 JNE 0x4668db */
    s3_instruction(c, 0x004667fbu, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 004667fb MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004667feu, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 004667fe MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x00466800u, 3u, 0x18498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x18u));  /* 00466800 MOV ECX,dword ptr [ECX + 0x18] */
    s3_instruction(c, 0x00466803u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00466803 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00466805u, 5u, 0xd1e9ull, 0x0ull);
    goto L_004668db;  /* 00466805 JMP 0x4668db */
L_0046680a: ;
    s3_instruction(c, 0x0046680au, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0046680a LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0046680du, 5u, 0x4a268ull, 0x0ull);
    {   /* 0046680d PUSH 0x4a2 */
        uint32_t v_ = 0x4a2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466812u, 1u, 0x50ull, 0x0ull);
    {   /* 00466812 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466813u, 5u, 0x337fede8ull, 0x0ull);
    {   /* 00466813 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x466818u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00466818u);
    s3_instruction(c, 0x00466818u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00466818 MOV ECX,EAX */
    s3_instruction(c, 0x0046681au, 5u, 0xfff9fc36e8ull, 0x0ull);
    {   /* 0046681a CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x46681fu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0046681fu);
    s3_instruction(c, 0x0046681fu, 2u, 0x30ffull, 0x0ull);
    {   /* 0046681f PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466821u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00466821 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00466828u, 5u, 0xffffef00e8ull, 0x0ull);
    {   /* 00466828 CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x46682du);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x0046682du);
    s3_instruction(c, 0x0046682du, 1u, 0x59ull, 0x0ull);
    {   /* 0046682d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046682eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0046682e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00466831u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00466831 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00466834u, 5u, 0xfff9faa6e8ull, 0x0ull);
    {   /* 00466834 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x466839u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00466839u);
    s3_instruction(c, 0x00466839u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00466839 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0046683cu, 3u, 0x1c7039ull, 0x0ull);
    {   /* 0046683c CMP dword ptr [EAX + 0x1c],ESI */
        uint32_t ad_ = (c->r[0] + 0x1cu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046683fu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046684e; }  /* 0046683f JNE 0x46684e */
    s3_instruction(c, 0x00466841u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 00466841 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00466844u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 00466844 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x00466846u, 3u, 0x8498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x8u));  /* 00466846 MOV ECX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x00466849u, 5u, 0x101c766ull, 0x0ull);
    wr16(c->r[1], (uint16_t)(0x1u));  /* 00466849 MOV word ptr [ECX],0x1 */
L_0046684e: ;
    s3_instruction(c, 0x0046684eu, 6u, 0x130b039ull, 0x0ull);
    {   /* 0046684e CMP dword ptr [EAX + 0x130],ESI */
        uint32_t ad_ = (c->r[0] + 0x130u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466854u, 6u, 0x81850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004668db; }  /* 00466854 JNE 0x4668db */
    s3_instruction(c, 0x0046685au, 1u, 0x56ull, 0x0ull);
    {   /* 0046685a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046685bu, 1u, 0x56ull, 0x0ull);
    {   /* 0046685b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046685cu, 5u, 0x40068ull, 0x0ull);
    {   /* 0046685c PUSH 0x400 */
        uint32_t v_ = 0x400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466861u, 2u, 0x6febull, 0x0ull);
    goto L_004668d2;  /* 00466861 JMP 0x4668d2 */
L_00466863: ;
    s3_instruction(c, 0x00466863u, 3u, 0x1c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x1cu));  /* 00466863 MOV EAX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00466866u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00466866 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00466868u, 3u, 0x58408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x58u));  /* 00466868 MOV EAX,dword ptr [EAX + 0x58] */
    s3_instruction(c, 0x0046686bu, 3u, 0x8588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x8u));  /* 0046686b MOV EBX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0046686eu, 2u, 0xde3bull, 0x0ull);
    {   /* 0046686e CMP EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466870u, 5u, 0x400bfull, 0x0ull);
    c->r[7] = 0x400u;  /* 00466870 MOV EDI,0x400 */
    s3_instruction(c, 0x00466875u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00466890; }  /* 00466875 JE 0x466890 */
    s3_instruction(c, 0x00466877u, 3u, 0xfc438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xfffffffcu));  /* 00466877 MOV EAX,dword ptr [EBX + -0x4] */
    s3_instruction(c, 0x0046687au, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 0046687a SHR EAX,0x1 */
    s3_instruction(c, 0x0046687cu, 3u, 0x2bf883ull, 0x0ull);
    {   /* 0046687c CMP EAX,0x2b */
        uint32_t a_ = c->r[0], b_ = 0x2bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046687fu, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00466890; }  /* 0046687f JNE 0x466890 */
    s3_instruction(c, 0x00466881u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00466881 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00466884u, 1u, 0x56ull, 0x0ull);
    {   /* 00466884 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466885u, 1u, 0x56ull, 0x0ull);
    {   /* 00466885 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466886u, 1u, 0x57ull, 0x0ull);
    {   /* 00466886 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466887u, 3u, 0x1070ffull, 0x0ull);
    {   /* 00466887 PUSH dword ptr [EAX + 0x10] */
        uint32_t v_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046688au, 6u, 0xbf047015ffull, 0x0ull);
    {   /* 0046688a CALL dword ptr [0xbf0470] */
        uint32_t t_ = rd32(0xbf0470u);
        c->r[4] -= 4; wr32(c->r[4], 0x466890u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00466890u);
L_00466890: ;
    s3_instruction(c, 0x00466890u, 2u, 0xff6aull, 0x0ull);
    {   /* 00466890 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466892u, 1u, 0x53ull, 0x0ull);
    {   /* 00466892 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466893u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00466893 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466896u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00466896 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00466899u, 5u, 0x1357e8ull, 0x0ull);
    {   /* 00466899 CALL 0x467bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x46689eu);
        recomp_call(c, 0x467bf5u);
    }
    s3_verify_return(c, 0x0046689eu);
    s3_instruction(c, 0x0046689eu, 1u, 0x56ull, 0x0ull);
    {   /* 0046689e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046689fu, 1u, 0x56ull, 0x0ull);
    {   /* 0046689f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004668a0u, 5u, 0xaf182068ull, 0x0ull);
    {   /* 004668a0 PUSH 0xaf1820 */
        uint32_t v_ = 0xaf1820u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004668a5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004668a5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004668a8u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 004668a8 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004668afu, 5u, 0x75ce8ull, 0x0ull);
    {   /* 004668af CALL 0x467010 */
        c->r[4] -= 4; wr32(c->r[4], 0x4668b4u);
        recomp_call(c, 0x467010u);
    }
    s3_verify_return(c, 0x004668b4u);
    s3_instruction(c, 0x004668b4u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 004668b4 MOV EBX,EAX */
    s3_instruction(c, 0x004668b6u, 2u, 0xdbf7ull, 0x0ull);
    {   /* 004668b6 NEG EBX */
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
    s3_instruction(c, 0x004668b8u, 2u, 0xdb1aull, 0x0ull);
    {   /* 004668b8 SBB BL,BL */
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
    s3_instruction(c, 0x004668bau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004668ba OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004668beu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004668be LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004668c1u, 2u, 0xc3feull, 0x0ull);
    {   /* 004668c1 INC BL */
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
    s3_instruction(c, 0x004668c3u, 5u, 0xfff9fa17e8ull, 0x0ull);
    {   /* 004668c3 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4668c8u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004668c8u);
    s3_instruction(c, 0x004668c8u, 2u, 0xdb84ull, 0x0ull);
    {   /* 004668c8 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004668cau, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004668db; }  /* 004668ca JE 0x4668db */
    s3_instruction(c, 0x004668ccu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004668cc MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004668cfu, 1u, 0x56ull, 0x0ull);
    {   /* 004668cf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004668d0u, 1u, 0x56ull, 0x0ull);
    {   /* 004668d0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004668d1u, 1u, 0x57ull, 0x0ull);
    {   /* 004668d1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004668d2: ;
    s3_instruction(c, 0x004668d2u, 3u, 0x1070ffull, 0x0ull);
    {   /* 004668d2 PUSH dword ptr [EAX + 0x10] */
        uint32_t v_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004668d5u, 6u, 0xbf047015ffull, 0x0ull);
    {   /* 004668d5 CALL dword ptr [0xbf0470] */
        uint32_t t_ = rd32(0xbf0470u);
        c->r[4] -= 4; wr32(c->r[4], 0x4668dbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004668dbu);
L_004668db: ;
    s3_instruction(c, 0x004668dbu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004668db LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004668deu, 5u, 0x3c768ull, 0x0ull);
    {   /* 004668de PUSH 0x3c7 */
        uint32_t v_ = 0x3c7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004668e3u, 1u, 0x50ull, 0x0ull);
    {   /* 004668e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004668e4u, 5u, 0x337f1ce8ull, 0x0ull);
    {   /* 004668e4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4668e9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004668e9u);
    s3_instruction(c, 0x004668e9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004668e9 MOV ECX,EAX */
    s3_instruction(c, 0x004668ebu, 5u, 0xfff9fb65e8ull, 0x0ull);
    {   /* 004668eb CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4668f0u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004668f0u);
    s3_instruction(c, 0x004668f0u, 2u, 0x30ffull, 0x0ull);
    {   /* 004668f0 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004668f2u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 004668f2 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004668f9u, 5u, 0xffffee2fe8ull, 0x0ull);
    {   /* 004668f9 CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x4668feu);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x004668feu);
    s3_instruction(c, 0x004668feu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004668fe OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466902u, 1u, 0x59ull, 0x0ull);
    {   /* 00466902 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00466903u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00466903 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00466906u, 5u, 0xfff9f9d4e8ull, 0x0ull);
    {   /* 00466906 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x46690bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0046690bu);
    s3_instruction(c, 0x0046690bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0046690b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0046690eu, 1u, 0x5full, 0x0ull);
    {   /* 0046690e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0046690fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0046690f MOV EAX,ESI */
    s3_instruction(c, 0x00466911u, 1u, 0x5eull, 0x0ull);
    {   /* 00466911 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00466912u, 1u, 0x5bull, 0x0ull);
    {   /* 00466912 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00466913u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00466913 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0046691au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0046691a LEAVE */
    s3_instruction(c, 0x0046691bu, 3u, 0x24c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 40u; recomp_return(c); return;  /* 0046691b RET 0x24 */
}
void fn_0046691e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046691eu, 5u, 0xa7d224b8ull, 0x0ull);
    c->r[0] = 0xa7d224u;  /* 0046691e MOV EAX,0xa7d224 */
    s3_instruction(c, 0x00466923u, 5u, 0x5fa270e8ull, 0x0ull);
    {   /* 00466923 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x466928u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00466928u);
    s3_instruction(c, 0x00466928u, 1u, 0x51ull, 0x0ull);
    {   /* 00466928 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466929u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00466929 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0046692cu, 5u, 0x4a568ull, 0x0ull);
    {   /* 0046692c PUSH 0x4a5 */
        uint32_t v_ = 0x4a5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466931u, 1u, 0x50ull, 0x0ull);
    {   /* 00466931 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466932u, 5u, 0x337ecee8ull, 0x0ull);
    {   /* 00466932 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x466937u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00466937u);
    s3_instruction(c, 0x00466937u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00466937 MOV ECX,EAX */
    s3_instruction(c, 0x00466939u, 5u, 0xfff9fb17e8ull, 0x0ull);
    {   /* 00466939 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x46693eu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0046693eu);
    s3_instruction(c, 0x0046693eu, 2u, 0x30ffull, 0x0ull);
    {   /* 0046693e PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466940u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00466940 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466944u, 5u, 0xffffede4e8ull, 0x0ull);
    {   /* 00466944 CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x466949u);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x00466949u);
    s3_instruction(c, 0x00466949u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00466949 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046694du, 1u, 0x59ull, 0x0ull);
    {   /* 0046694d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046694eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0046694e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466951u, 5u, 0xfff9f989e8ull, 0x0ull);
    {   /* 00466951 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x466956u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00466956u);
    s3_instruction(c, 0x00466956u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00466956 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00466959u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 00466959 MOV EAX,0x80004001 */
    s3_instruction(c, 0x0046695eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0046695e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00466965u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00466965 LEAVE */
    s3_instruction(c, 0x00466966u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00466966 RET 0x8 */
}
void fn_00466969(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00466969u, 5u, 0xa7d238b8ull, 0x0ull);
    c->r[0] = 0xa7d238u;  /* 00466969 MOV EAX,0xa7d238 */
    s3_instruction(c, 0x0046696eu, 5u, 0x5fa225e8ull, 0x0ull);
    {   /* 0046696e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x466973u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00466973u);
    s3_instruction(c, 0x00466973u, 1u, 0x51ull, 0x0ull);
    {   /* 00466973 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466974u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00466974 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466977u, 5u, 0x4a668ull, 0x0ull);
    {   /* 00466977 PUSH 0x4a6 */
        uint32_t v_ = 0x4a6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046697cu, 1u, 0x50ull, 0x0ull);
    {   /* 0046697c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046697du, 5u, 0x337e83e8ull, 0x0ull);
    {   /* 0046697d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x466982u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00466982u);
    s3_instruction(c, 0x00466982u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00466982 MOV ECX,EAX */
    s3_instruction(c, 0x00466984u, 5u, 0xfff9facce8ull, 0x0ull);
    {   /* 00466984 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x466989u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00466989u);
    s3_instruction(c, 0x00466989u, 2u, 0x30ffull, 0x0ull);
    {   /* 00466989 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046698bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0046698b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046698fu, 5u, 0xffffed99e8ull, 0x0ull);
    {   /* 0046698f CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x466994u);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x00466994u);
    s3_instruction(c, 0x00466994u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00466994 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466998u, 1u, 0x59ull, 0x0ull);
    {   /* 00466998 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00466999u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00466999 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0046699cu, 5u, 0xfff9f93ee8ull, 0x0ull);
    {   /* 0046699c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4669a1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004669a1u);
    s3_instruction(c, 0x004669a1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004669a1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004669a4u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 004669a4 MOV EAX,0x80004001 */
    s3_instruction(c, 0x004669a9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004669a9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004669b0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004669b0 LEAVE */
    s3_instruction(c, 0x004669b1u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 004669b1 RET 0xc */
}
void fn_004669b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004669b4u, 5u, 0xa7d24cb8ull, 0x0ull);
    c->r[0] = 0xa7d24cu;  /* 004669b4 MOV EAX,0xa7d24c */
    s3_instruction(c, 0x004669b9u, 5u, 0x5fa1dae8ull, 0x0ull);
    {   /* 004669b9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4669beu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004669beu);
    s3_instruction(c, 0x004669beu, 1u, 0x51ull, 0x0ull);
    {   /* 004669be PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004669bfu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004669bf LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004669c2u, 5u, 0x4a768ull, 0x0ull);
    {   /* 004669c2 PUSH 0x4a7 */
        uint32_t v_ = 0x4a7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004669c7u, 1u, 0x50ull, 0x0ull);
    {   /* 004669c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004669c8u, 5u, 0x337e38e8ull, 0x0ull);
    {   /* 004669c8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4669cdu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004669cdu);
    s3_instruction(c, 0x004669cdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004669cd MOV ECX,EAX */
    s3_instruction(c, 0x004669cfu, 5u, 0xfff9fa81e8ull, 0x0ull);
    {   /* 004669cf CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4669d4u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004669d4u);
    s3_instruction(c, 0x004669d4u, 2u, 0x30ffull, 0x0ull);
    {   /* 004669d4 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004669d6u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004669d6 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004669dau, 5u, 0xffffed4ee8ull, 0x0ull);
    {   /* 004669da CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x4669dfu);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x004669dfu);
    s3_instruction(c, 0x004669dfu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004669df OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004669e3u, 1u, 0x59ull, 0x0ull);
    {   /* 004669e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004669e4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004669e4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004669e7u, 5u, 0xfff9f8f3e8ull, 0x0ull);
    {   /* 004669e7 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4669ecu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004669ecu);
    s3_instruction(c, 0x004669ecu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004669ec MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004669efu, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 004669ef MOV EAX,0x80004001 */
    s3_instruction(c, 0x004669f4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004669f4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004669fbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004669fb LEAVE */
    s3_instruction(c, 0x004669fcu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 004669fc RET 0xc */
}
void fn_004669ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004669ffu, 5u, 0xa7d260b8ull, 0x0ull);
    c->r[0] = 0xa7d260u;  /* 004669ff MOV EAX,0xa7d260 */
    s3_instruction(c, 0x00466a04u, 5u, 0x5fa18fe8ull, 0x0ull);
    {   /* 00466a04 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x466a09u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00466a09u);
    s3_instruction(c, 0x00466a09u, 1u, 0x51ull, 0x0ull);
    {   /* 00466a09 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466a0au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00466a0a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466a0du, 5u, 0x4a868ull, 0x0ull);
    {   /* 00466a0d PUSH 0x4a8 */
        uint32_t v_ = 0x4a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466a12u, 1u, 0x50ull, 0x0ull);
    {   /* 00466a12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466a13u, 5u, 0x337dede8ull, 0x0ull);
    {   /* 00466a13 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x466a18u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00466a18u);
    s3_instruction(c, 0x00466a18u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00466a18 MOV ECX,EAX */
    s3_instruction(c, 0x00466a1au, 5u, 0xfff9fa36e8ull, 0x0ull);
    {   /* 00466a1a CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x466a1fu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00466a1fu);
    s3_instruction(c, 0x00466a1fu, 2u, 0x30ffull, 0x0ull);
    {   /* 00466a1f PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466a21u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00466a21 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466a25u, 5u, 0xffffed03e8ull, 0x0ull);
    {   /* 00466a25 CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x466a2au);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x00466a2au);
    s3_instruction(c, 0x00466a2au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00466a2a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466a2eu, 1u, 0x59ull, 0x0ull);
    {   /* 00466a2e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00466a2fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00466a2f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466a32u, 5u, 0xfff9f8a8e8ull, 0x0ull);
    {   /* 00466a32 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x466a37u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00466a37u);
    s3_instruction(c, 0x00466a37u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00466a37 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00466a3au, 3u, 0x2083ull, 0x0ull);
    {   /* 00466a3a AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466a3du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00466a3d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00466a40u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 00466a40 MOV EAX,0x80004001 */
    s3_instruction(c, 0x00466a45u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00466a45 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00466a4cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00466a4c LEAVE */
    s3_instruction(c, 0x00466a4du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00466a4d RET 0x8 */
}
void fn_00466a50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00466a50u, 5u, 0xa7d274b8ull, 0x0ull);
    c->r[0] = 0xa7d274u;  /* 00466a50 MOV EAX,0xa7d274 */
    s3_instruction(c, 0x00466a55u, 5u, 0x5fa13ee8ull, 0x0ull);
    {   /* 00466a55 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x466a5au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00466a5au);
    s3_instruction(c, 0x00466a5au, 1u, 0x51ull, 0x0ull);
    {   /* 00466a5a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466a5bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00466a5b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466a5eu, 5u, 0x4a968ull, 0x0ull);
    {   /* 00466a5e PUSH 0x4a9 */
        uint32_t v_ = 0x4a9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466a63u, 1u, 0x50ull, 0x0ull);
    {   /* 00466a63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466a64u, 5u, 0x337d9ce8ull, 0x0ull);
    {   /* 00466a64 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x466a69u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00466a69u);
    s3_instruction(c, 0x00466a69u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00466a69 MOV ECX,EAX */
    s3_instruction(c, 0x00466a6bu, 5u, 0xfff9f9e5e8ull, 0x0ull);
    {   /* 00466a6b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x466a70u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00466a70u);
    s3_instruction(c, 0x00466a70u, 2u, 0x30ffull, 0x0ull);
    {   /* 00466a70 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466a72u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00466a72 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466a76u, 5u, 0xffffecb2e8ull, 0x0ull);
    {   /* 00466a76 CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x466a7bu);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x00466a7bu);
    s3_instruction(c, 0x00466a7bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00466a7b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466a7fu, 1u, 0x59ull, 0x0ull);
    {   /* 00466a7f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00466a80u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00466a80 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466a83u, 5u, 0xfff9f857e8ull, 0x0ull);
    {   /* 00466a83 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x466a88u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00466a88u);
    s3_instruction(c, 0x00466a88u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00466a88 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00466a8bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00466a8b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00466a8eu, 6u, 0x1400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x14u));  /* 00466a8e MOV dword ptr [EAX],0x14 */
    s3_instruction(c, 0x00466a94u, 7u, 0x970440c7ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(0x97u));  /* 00466a94 MOV dword ptr [EAX + 0x4],0x97 */
    s3_instruction(c, 0x00466a9bu, 4u, 0x1c7983ull, 0x0ull);
    {   /* 00466a9b CMP dword ptr [ECX + 0x1c],0x0 */
        uint32_t ad_ = (c->r[1] + 0x1cu);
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
    s3_instruction(c, 0x00466a9fu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00466aa8; }  /* 00466a9f JNE 0x466aa8 */
    s3_instruction(c, 0x00466aa1u, 7u, 0x9f0440c7ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(0x9fu));  /* 00466aa1 MOV dword ptr [EAX + 0x4],0x9f */
L_00466aa8: ;
    s3_instruction(c, 0x00466aa8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00466aa8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00466aabu, 2u, 0xc033ull, 0x0ull);
    {   /* 00466aab XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466aadu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00466aad MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00466ab4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00466ab4 LEAVE */
    s3_instruction(c, 0x00466ab5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00466ab5 RET 0x8 */
}
void fn_00466ab8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00466ab8u, 5u, 0xa7d288b8ull, 0x0ull);
    c->r[0] = 0xa7d288u;  /* 00466ab8 MOV EAX,0xa7d288 */
    s3_instruction(c, 0x00466abdu, 5u, 0x5fa0d6e8ull, 0x0ull);
    {   /* 00466abd CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x466ac2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00466ac2u);
    s3_instruction(c, 0x00466ac2u, 1u, 0x51ull, 0x0ull);
    {   /* 00466ac2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466ac3u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00466ac3 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466ac6u, 5u, 0x4aa68ull, 0x0ull);
    {   /* 00466ac6 PUSH 0x4aa */
        uint32_t v_ = 0x4aau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466acbu, 1u, 0x50ull, 0x0ull);
    {   /* 00466acb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466accu, 5u, 0x337d34e8ull, 0x0ull);
    {   /* 00466acc CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x466ad1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00466ad1u);
    s3_instruction(c, 0x00466ad1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00466ad1 MOV ECX,EAX */
    s3_instruction(c, 0x00466ad3u, 5u, 0xfff9f97de8ull, 0x0ull);
    {   /* 00466ad3 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x466ad8u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00466ad8u);
    s3_instruction(c, 0x00466ad8u, 2u, 0x30ffull, 0x0ull);
    {   /* 00466ad8 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466adau, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00466ada AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466adeu, 5u, 0xffffec4ae8ull, 0x0ull);
    {   /* 00466ade CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x466ae3u);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x00466ae3u);
    s3_instruction(c, 0x00466ae3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00466ae3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466ae7u, 1u, 0x59ull, 0x0ull);
    {   /* 00466ae7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00466ae8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00466ae8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466aebu, 5u, 0xfff9f7efe8ull, 0x0ull);
    {   /* 00466aeb CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x466af0u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00466af0u);
    s3_instruction(c, 0x00466af0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00466af0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00466af3u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 00466af3 MOV EAX,0x80004001 */
    s3_instruction(c, 0x00466af8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00466af8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00466affu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00466aff LEAVE */
    s3_instruction(c, 0x00466b00u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00466b00 RET 0xc */
}
void fn_00466b03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00466b03u, 5u, 0xa7d29cb8ull, 0x0ull);
    c->r[0] = 0xa7d29cu;  /* 00466b03 MOV EAX,0xa7d29c */
    s3_instruction(c, 0x00466b08u, 5u, 0x5fa08be8ull, 0x0ull);
    {   /* 00466b08 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x466b0du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00466b0du);
    s3_instruction(c, 0x00466b0du, 1u, 0x51ull, 0x0ull);
    {   /* 00466b0d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466b0eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00466b0e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466b11u, 5u, 0x4ab68ull, 0x0ull);
    {   /* 00466b11 PUSH 0x4ab */
        uint32_t v_ = 0x4abu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466b16u, 1u, 0x50ull, 0x0ull);
    {   /* 00466b16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466b17u, 5u, 0x337ce9e8ull, 0x0ull);
    {   /* 00466b17 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x466b1cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00466b1cu);
    s3_instruction(c, 0x00466b1cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00466b1c MOV ECX,EAX */
    s3_instruction(c, 0x00466b1eu, 5u, 0xfff9f932e8ull, 0x0ull);
    {   /* 00466b1e CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x466b23u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00466b23u);
    s3_instruction(c, 0x00466b23u, 2u, 0x30ffull, 0x0ull);
    {   /* 00466b23 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466b25u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00466b25 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466b29u, 5u, 0xffffebffe8ull, 0x0ull);
    {   /* 00466b29 CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x466b2eu);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x00466b2eu);
    s3_instruction(c, 0x00466b2eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00466b2e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466b32u, 1u, 0x59ull, 0x0ull);
    {   /* 00466b32 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00466b33u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00466b33 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466b36u, 5u, 0xfff9f7a4e8ull, 0x0ull);
    {   /* 00466b36 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x466b3bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00466b3bu);
    s3_instruction(c, 0x00466b3bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00466b3b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00466b3eu, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 00466b3e MOV EAX,0x80004001 */
    s3_instruction(c, 0x00466b43u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00466b43 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00466b4au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00466b4a LEAVE */
    s3_instruction(c, 0x00466b4bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00466b4b RET 0x4 */
}
void fn_00466b4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00466b4eu, 5u, 0xa7d2b0b8ull, 0x0ull);
    c->r[0] = 0xa7d2b0u;  /* 00466b4e MOV EAX,0xa7d2b0 */
    s3_instruction(c, 0x00466b53u, 5u, 0x5fa040e8ull, 0x0ull);
    {   /* 00466b53 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x466b58u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00466b58u);
    s3_instruction(c, 0x00466b58u, 1u, 0x51ull, 0x0ull);
    {   /* 00466b58 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466b59u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00466b59 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466b5cu, 5u, 0x4ac68ull, 0x0ull);
    {   /* 00466b5c PUSH 0x4ac */
        uint32_t v_ = 0x4acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466b61u, 1u, 0x50ull, 0x0ull);
    {   /* 00466b61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466b62u, 5u, 0x337c9ee8ull, 0x0ull);
    {   /* 00466b62 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x466b67u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00466b67u);
    s3_instruction(c, 0x00466b67u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00466b67 MOV ECX,EAX */
    s3_instruction(c, 0x00466b69u, 5u, 0xfff9f8e7e8ull, 0x0ull);
    {   /* 00466b69 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x466b6eu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00466b6eu);
    s3_instruction(c, 0x00466b6eu, 2u, 0x30ffull, 0x0ull);
    {   /* 00466b6e PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466b70u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00466b70 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466b74u, 5u, 0xffffebb4e8ull, 0x0ull);
    {   /* 00466b74 CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x466b79u);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x00466b79u);
    s3_instruction(c, 0x00466b79u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00466b79 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466b7du, 1u, 0x59ull, 0x0ull);
    {   /* 00466b7d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00466b7eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00466b7e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466b81u, 5u, 0xfff9f759e8ull, 0x0ull);
    {   /* 00466b81 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x466b86u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00466b86u);
    s3_instruction(c, 0x00466b86u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00466b86 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00466b89u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 00466b89 MOV EAX,0x80004001 */
    s3_instruction(c, 0x00466b8eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00466b8e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00466b95u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00466b95 LEAVE */
    s3_instruction(c, 0x00466b96u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00466b96 RET 0x8 */
}
void fn_00466b99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00466b99u, 5u, 0xa7d2c4b8ull, 0x0ull);
    c->r[0] = 0xa7d2c4u;  /* 00466b99 MOV EAX,0xa7d2c4 */
    s3_instruction(c, 0x00466b9eu, 5u, 0x5f9ff5e8ull, 0x0ull);
    {   /* 00466b9e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x466ba3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00466ba3u);
    s3_instruction(c, 0x00466ba3u, 1u, 0x51ull, 0x0ull);
    {   /* 00466ba3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466ba4u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00466ba4 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466ba7u, 5u, 0x4ad68ull, 0x0ull);
    {   /* 00466ba7 PUSH 0x4ad */
        uint32_t v_ = 0x4adu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466bacu, 1u, 0x50ull, 0x0ull);
    {   /* 00466bac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466badu, 5u, 0x337c53e8ull, 0x0ull);
    {   /* 00466bad CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x466bb2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00466bb2u);
    s3_instruction(c, 0x00466bb2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00466bb2 MOV ECX,EAX */
    s3_instruction(c, 0x00466bb4u, 5u, 0xfff9f89ce8ull, 0x0ull);
    {   /* 00466bb4 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x466bb9u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00466bb9u);
    s3_instruction(c, 0x00466bb9u, 2u, 0x30ffull, 0x0ull);
    {   /* 00466bb9 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466bbbu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00466bbb AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466bbfu, 5u, 0xffffeb69e8ull, 0x0ull);
    {   /* 00466bbf CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x466bc4u);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x00466bc4u);
    s3_instruction(c, 0x00466bc4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00466bc4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466bc8u, 1u, 0x59ull, 0x0ull);
    {   /* 00466bc8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00466bc9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00466bc9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466bccu, 5u, 0xfff9f70ee8ull, 0x0ull);
    {   /* 00466bcc CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x466bd1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00466bd1u);
    s3_instruction(c, 0x00466bd1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00466bd1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00466bd4u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 00466bd4 MOV EAX,0x80004001 */
    s3_instruction(c, 0x00466bd9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00466bd9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00466be0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00466be0 LEAVE */
    s3_instruction(c, 0x00466be1u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00466be1 RET 0x8 */
}
void fn_00466be4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00466be4u, 5u, 0xa7d2d8b8ull, 0x0ull);
    c->r[0] = 0xa7d2d8u;  /* 00466be4 MOV EAX,0xa7d2d8 */
    s3_instruction(c, 0x00466be9u, 5u, 0x5f9faae8ull, 0x0ull);
    {   /* 00466be9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x466beeu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00466beeu);
    s3_instruction(c, 0x00466beeu, 1u, 0x51ull, 0x0ull);
    {   /* 00466bee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466befu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00466bef LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466bf2u, 5u, 0x4ae68ull, 0x0ull);
    {   /* 00466bf2 PUSH 0x4ae */
        uint32_t v_ = 0x4aeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466bf7u, 1u, 0x50ull, 0x0ull);
    {   /* 00466bf7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466bf8u, 5u, 0x337c08e8ull, 0x0ull);
    {   /* 00466bf8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x466bfdu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00466bfdu);
    s3_instruction(c, 0x00466bfdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00466bfd MOV ECX,EAX */
    s3_instruction(c, 0x00466bffu, 5u, 0xfff9f851e8ull, 0x0ull);
    {   /* 00466bff CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x466c04u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00466c04u);
    s3_instruction(c, 0x00466c04u, 2u, 0x30ffull, 0x0ull);
    {   /* 00466c04 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466c06u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00466c06 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466c0au, 5u, 0xffffeb1ee8ull, 0x0ull);
    {   /* 00466c0a CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x466c0fu);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x00466c0fu);
    s3_instruction(c, 0x00466c0fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00466c0f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466c13u, 1u, 0x59ull, 0x0ull);
    {   /* 00466c13 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00466c14u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00466c14 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466c17u, 5u, 0xfff9f6c3e8ull, 0x0ull);
    {   /* 00466c17 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x466c1cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00466c1cu);
    s3_instruction(c, 0x00466c1cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00466c1c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00466c1fu, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 00466c1f MOV EAX,0x80004001 */
    s3_instruction(c, 0x00466c24u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00466c24 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00466c2bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00466c2b LEAVE */
    s3_instruction(c, 0x00466c2cu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00466c2c RET 0x10 */
}
void fn_00466c2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00466c2fu, 5u, 0xa7d2ecb8ull, 0x0ull);
    c->r[0] = 0xa7d2ecu;  /* 00466c2f MOV EAX,0xa7d2ec */
    s3_instruction(c, 0x00466c34u, 5u, 0x5f9f5fe8ull, 0x0ull);
    {   /* 00466c34 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x466c39u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00466c39u);
    s3_instruction(c, 0x00466c39u, 1u, 0x51ull, 0x0ull);
    {   /* 00466c39 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466c3au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00466c3a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466c3du, 5u, 0x4af68ull, 0x0ull);
    {   /* 00466c3d PUSH 0x4af */
        uint32_t v_ = 0x4afu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466c42u, 1u, 0x50ull, 0x0ull);
    {   /* 00466c42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466c43u, 5u, 0x337bbde8ull, 0x0ull);
    {   /* 00466c43 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x466c48u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00466c48u);
    s3_instruction(c, 0x00466c48u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00466c48 MOV ECX,EAX */
    s3_instruction(c, 0x00466c4au, 5u, 0xfff9f806e8ull, 0x0ull);
    {   /* 00466c4a CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x466c4fu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00466c4fu);
    s3_instruction(c, 0x00466c4fu, 2u, 0x30ffull, 0x0ull);
    {   /* 00466c4f PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466c51u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00466c51 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466c55u, 5u, 0xffffead3e8ull, 0x0ull);
    {   /* 00466c55 CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x466c5au);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x00466c5au);
    s3_instruction(c, 0x00466c5au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00466c5a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466c5eu, 1u, 0x59ull, 0x0ull);
    {   /* 00466c5e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00466c5fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00466c5f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466c62u, 5u, 0xfff9f678e8ull, 0x0ull);
    {   /* 00466c62 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x466c67u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00466c67u);
    s3_instruction(c, 0x00466c67u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00466c67 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00466c6au, 2u, 0xc033ull, 0x0ull);
    {   /* 00466c6a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466c6cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00466c6c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00466c73u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00466c73 LEAVE */
    s3_instruction(c, 0x00466c74u, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 00466c74 RET 0x14 */
}
void fn_00466c77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00466c77u, 5u, 0xa7d300b8ull, 0x0ull);
    c->r[0] = 0xa7d300u;  /* 00466c77 MOV EAX,0xa7d300 */
    s3_instruction(c, 0x00466c7cu, 5u, 0x5f9f17e8ull, 0x0ull);
    {   /* 00466c7c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x466c81u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00466c81u);
    s3_instruction(c, 0x00466c81u, 1u, 0x51ull, 0x0ull);
    {   /* 00466c81 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466c82u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00466c82 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466c85u, 5u, 0x4b068ull, 0x0ull);
    {   /* 00466c85 PUSH 0x4b0 */
        uint32_t v_ = 0x4b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466c8au, 1u, 0x50ull, 0x0ull);
    {   /* 00466c8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466c8bu, 5u, 0x337b75e8ull, 0x0ull);
    {   /* 00466c8b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x466c90u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00466c90u);
    s3_instruction(c, 0x00466c90u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00466c90 MOV ECX,EAX */
    s3_instruction(c, 0x00466c92u, 5u, 0xfff9f7bee8ull, 0x0ull);
    {   /* 00466c92 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x466c97u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00466c97u);
    s3_instruction(c, 0x00466c97u, 2u, 0x30ffull, 0x0ull);
    {   /* 00466c97 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466c99u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00466c99 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466c9du, 5u, 0xffffea8be8ull, 0x0ull);
    {   /* 00466c9d CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x466ca2u);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x00466ca2u);
    s3_instruction(c, 0x00466ca2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00466ca2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466ca6u, 1u, 0x59ull, 0x0ull);
    {   /* 00466ca6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00466ca7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00466ca7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466caau, 5u, 0xfff9f630e8ull, 0x0ull);
    {   /* 00466caa CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x466cafu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00466cafu);
    s3_instruction(c, 0x00466cafu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00466caf MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00466cb2u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 00466cb2 MOV EAX,0x80004001 */
    s3_instruction(c, 0x00466cb7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00466cb7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00466cbeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00466cbe LEAVE */
    s3_instruction(c, 0x00466cbfu, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 00466cbf RET 0x18 */
}
void fn_00466cc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00466cc2u, 5u, 0xa7d314b8ull, 0x0ull);
    c->r[0] = 0xa7d314u;  /* 00466cc2 MOV EAX,0xa7d314 */
    s3_instruction(c, 0x00466cc7u, 5u, 0x5f9ecce8ull, 0x0ull);
    {   /* 00466cc7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x466cccu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00466cccu);
    s3_instruction(c, 0x00466cccu, 1u, 0x51ull, 0x0ull);
    {   /* 00466ccc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466ccdu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00466ccd LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466cd0u, 5u, 0x4b168ull, 0x0ull);
    {   /* 00466cd0 PUSH 0x4b1 */
        uint32_t v_ = 0x4b1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466cd5u, 1u, 0x50ull, 0x0ull);
    {   /* 00466cd5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466cd6u, 5u, 0x337b2ae8ull, 0x0ull);
    {   /* 00466cd6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x466cdbu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00466cdbu);
    s3_instruction(c, 0x00466cdbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00466cdb MOV ECX,EAX */
    s3_instruction(c, 0x00466cddu, 5u, 0xfff9f773e8ull, 0x0ull);
    {   /* 00466cdd CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x466ce2u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00466ce2u);
    s3_instruction(c, 0x00466ce2u, 2u, 0x30ffull, 0x0ull);
    {   /* 00466ce2 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466ce4u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00466ce4 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466ce8u, 5u, 0xffffea40e8ull, 0x0ull);
    {   /* 00466ce8 CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x466cedu);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x00466cedu);
    s3_instruction(c, 0x00466cedu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00466ced OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466cf1u, 1u, 0x59ull, 0x0ull);
    {   /* 00466cf1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00466cf2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00466cf2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466cf5u, 5u, 0xfff9f5e5e8ull, 0x0ull);
    {   /* 00466cf5 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x466cfau);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00466cfau);
    s3_instruction(c, 0x00466cfau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00466cfa MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00466cfdu, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 00466cfd MOV EAX,0x80004001 */
    s3_instruction(c, 0x00466d02u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00466d02 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00466d09u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00466d09 LEAVE */
    s3_instruction(c, 0x00466d0au, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00466d0a RET 0x10 */
}
void fn_00466d0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00466d0du, 5u, 0xa7d328b8ull, 0x0ull);
    c->r[0] = 0xa7d328u;  /* 00466d0d MOV EAX,0xa7d328 */
    s3_instruction(c, 0x00466d12u, 5u, 0x5f9e81e8ull, 0x0ull);
    {   /* 00466d12 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x466d17u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00466d17u);
    s3_instruction(c, 0x00466d17u, 1u, 0x51ull, 0x0ull);
    {   /* 00466d17 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466d18u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00466d18 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466d1bu, 5u, 0x4b268ull, 0x0ull);
    {   /* 00466d1b PUSH 0x4b2 */
        uint32_t v_ = 0x4b2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466d20u, 1u, 0x50ull, 0x0ull);
    {   /* 00466d20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466d21u, 5u, 0x337adfe8ull, 0x0ull);
    {   /* 00466d21 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x466d26u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00466d26u);
    s3_instruction(c, 0x00466d26u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00466d26 MOV ECX,EAX */
    s3_instruction(c, 0x00466d28u, 5u, 0xfff9f728e8ull, 0x0ull);
    {   /* 00466d28 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x466d2du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00466d2du);
    s3_instruction(c, 0x00466d2du, 2u, 0x30ffull, 0x0ull);
    {   /* 00466d2d PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466d2fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00466d2f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466d33u, 5u, 0xffffe9f5e8ull, 0x0ull);
    {   /* 00466d33 CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x466d38u);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x00466d38u);
    s3_instruction(c, 0x00466d38u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00466d38 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466d3cu, 1u, 0x59ull, 0x0ull);
    {   /* 00466d3c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00466d3du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00466d3d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466d40u, 5u, 0xfff9f59ae8ull, 0x0ull);
    {   /* 00466d40 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x466d45u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00466d45u);
    s3_instruction(c, 0x00466d45u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00466d45 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00466d48u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 00466d48 MOV EAX,0x80004001 */
    s3_instruction(c, 0x00466d4du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00466d4d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00466d54u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00466d54 LEAVE */
    s3_instruction(c, 0x00466d55u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00466d55 RET 0x10 */
}
void fn_00466d58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00466d58u, 5u, 0xa7d33cb8ull, 0x0ull);
    c->r[0] = 0xa7d33cu;  /* 00466d58 MOV EAX,0xa7d33c */
    s3_instruction(c, 0x00466d5du, 5u, 0x5f9e36e8ull, 0x0ull);
    {   /* 00466d5d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x466d62u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00466d62u);
    s3_instruction(c, 0x00466d62u, 1u, 0x51ull, 0x0ull);
    {   /* 00466d62 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466d63u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00466d63 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466d66u, 5u, 0x4b368ull, 0x0ull);
    {   /* 00466d66 PUSH 0x4b3 */
        uint32_t v_ = 0x4b3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466d6bu, 1u, 0x50ull, 0x0ull);
    {   /* 00466d6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466d6cu, 5u, 0x337a94e8ull, 0x0ull);
    {   /* 00466d6c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x466d71u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00466d71u);
    s3_instruction(c, 0x00466d71u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00466d71 MOV ECX,EAX */
    s3_instruction(c, 0x00466d73u, 5u, 0xfff9f6dde8ull, 0x0ull);
    {   /* 00466d73 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x466d78u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00466d78u);
    s3_instruction(c, 0x00466d78u, 2u, 0x30ffull, 0x0ull);
    {   /* 00466d78 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466d7au, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00466d7a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466d7eu, 5u, 0xffffe9aae8ull, 0x0ull);
    {   /* 00466d7e CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x466d83u);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x00466d83u);
    s3_instruction(c, 0x00466d83u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00466d83 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466d87u, 1u, 0x59ull, 0x0ull);
    {   /* 00466d87 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00466d88u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00466d88 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466d8bu, 5u, 0xfff9f54fe8ull, 0x0ull);
    {   /* 00466d8b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x466d90u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00466d90u);
    s3_instruction(c, 0x00466d90u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00466d90 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00466d93u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 00466d93 MOV EAX,0x80004001 */
    s3_instruction(c, 0x00466d98u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00466d98 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00466d9fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00466d9f LEAVE */
    s3_instruction(c, 0x00466da0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00466da0 RET 0x4 */
}
void fn_00466da3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00466da3u, 5u, 0xa7d350b8ull, 0x0ull);
    c->r[0] = 0xa7d350u;  /* 00466da3 MOV EAX,0xa7d350 */
    s3_instruction(c, 0x00466da8u, 5u, 0x5f9debe8ull, 0x0ull);
    {   /* 00466da8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x466dadu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00466dadu);
    s3_instruction(c, 0x00466dadu, 1u, 0x51ull, 0x0ull);
    {   /* 00466dad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466daeu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00466dae LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466db1u, 5u, 0x4b468ull, 0x0ull);
    {   /* 00466db1 PUSH 0x4b4 */
        uint32_t v_ = 0x4b4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466db6u, 1u, 0x50ull, 0x0ull);
    {   /* 00466db6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466db7u, 5u, 0x337a49e8ull, 0x0ull);
    {   /* 00466db7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x466dbcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00466dbcu);
    s3_instruction(c, 0x00466dbcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00466dbc MOV ECX,EAX */
    s3_instruction(c, 0x00466dbeu, 5u, 0xfff9f692e8ull, 0x0ull);
    {   /* 00466dbe CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x466dc3u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00466dc3u);
    s3_instruction(c, 0x00466dc3u, 2u, 0x30ffull, 0x0ull);
    {   /* 00466dc3 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466dc5u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00466dc5 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466dc9u, 5u, 0xffffe95fe8ull, 0x0ull);
    {   /* 00466dc9 CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x466dceu);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x00466dceu);
    s3_instruction(c, 0x00466dceu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00466dce OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466dd2u, 1u, 0x59ull, 0x0ull);
    {   /* 00466dd2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00466dd3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00466dd3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466dd6u, 5u, 0xfff9f504e8ull, 0x0ull);
    {   /* 00466dd6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x466ddbu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00466ddbu);
    s3_instruction(c, 0x00466ddbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00466ddb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00466ddeu, 2u, 0xc033ull, 0x0ull);
    {   /* 00466dde XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466de0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00466de0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00466de7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00466de7 LEAVE */
    s3_instruction(c, 0x00466de8u, 3u, 0x20c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 36u; recomp_return(c); return;  /* 00466de8 RET 0x20 */
}
void fn_00466deb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00466debu, 5u, 0xa7d364b8ull, 0x0ull);
    c->r[0] = 0xa7d364u;  /* 00466deb MOV EAX,0xa7d364 */
    s3_instruction(c, 0x00466df0u, 5u, 0x5f9da3e8ull, 0x0ull);
    {   /* 00466df0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x466df5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00466df5u);
    s3_instruction(c, 0x00466df5u, 1u, 0x51ull, 0x0ull);
    {   /* 00466df5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466df6u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00466df6 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466df9u, 5u, 0x4b568ull, 0x0ull);
    {   /* 00466df9 PUSH 0x4b5 */
        uint32_t v_ = 0x4b5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466dfeu, 1u, 0x50ull, 0x0ull);
    {   /* 00466dfe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466dffu, 5u, 0x337a01e8ull, 0x0ull);
    {   /* 00466dff CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x466e04u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00466e04u);
    s3_instruction(c, 0x00466e04u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00466e04 MOV ECX,EAX */
    s3_instruction(c, 0x00466e06u, 5u, 0xfff9f64ae8ull, 0x0ull);
    {   /* 00466e06 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x466e0bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00466e0bu);
    s3_instruction(c, 0x00466e0bu, 2u, 0x30ffull, 0x0ull);
    {   /* 00466e0b PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466e0du, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00466e0d AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466e11u, 5u, 0xffffe917e8ull, 0x0ull);
    {   /* 00466e11 CALL 0x46572d */
        c->r[4] -= 4; wr32(c->r[4], 0x466e16u);
        CALL_FN(0046572d);
    }
    s3_verify_return(c, 0x00466e16u);
    s3_instruction(c, 0x00466e16u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00466e16 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466e1au, 1u, 0x59ull, 0x0ull);
    {   /* 00466e1a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00466e1bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00466e1b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00466e1eu, 5u, 0xfff9f4bce8ull, 0x0ull);
    {   /* 00466e1e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x466e23u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00466e23u);
    s3_instruction(c, 0x00466e23u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00466e23 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00466e26u, 2u, 0xc033ull, 0x0ull);
    {   /* 00466e26 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466e28u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00466e28 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00466e2fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00466e2f LEAVE */
    s3_instruction(c, 0x00466e30u, 3u, 0x20c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 36u; recomp_return(c); return;  /* 00466e30 RET 0x20 */
}
void fn_00468d34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00468d34u, 1u, 0x56ull, 0x0ull);
    {   /* 00468d34 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00468d35u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00468d35 MOV ESI,ECX */
    s3_instruction(c, 0x00468d37u, 5u, 0x24e8ull, 0x0ull);
    {   /* 00468d37 CALL 0x468d60 */
        c->r[4] -= 4; wr32(c->r[4], 0x468d3cu);
        CALL_FN(00468d60);
    }
    s3_verify_return(c, 0x00468d3cu);
    s3_instruction(c, 0x00468d3cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00468d3c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00468d41u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00468d51; }  /* 00468d41 JE 0x468d51 */
    s3_instruction(c, 0x00468d43u, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 00468d43 LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x00468d46u, 1u, 0x50ull, 0x0ull);
    {   /* 00468d46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00468d47u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00468d47 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00468d4cu, 5u, 0xfff9a49ce8ull, 0x0ull);
    {   /* 00468d4c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x468d51u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00468d51u);
L_00468d51: ;
    s3_instruction(c, 0x00468d51u, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 00468d51 LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x00468d54u, 1u, 0x5eull, 0x0ull);
    {   /* 00468d54 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00468d55u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00468d55 RET 0x4 */
}
void fn_00468d60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00468d60u, 5u, 0xa7dab5b8ull, 0x0ull);
    c->r[0] = 0xa7dab5u;  /* 00468d60 MOV EAX,0xa7dab5 */
    s3_instruction(c, 0x00468d65u, 5u, 0x5f7e2ee8ull, 0x0ull);
    {   /* 00468d65 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x468d6au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00468d6au);
    s3_instruction(c, 0x00468d6au, 1u, 0x51ull, 0x0ull);
    {   /* 00468d6a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00468d6bu, 1u, 0x56ull, 0x0ull);
    {   /* 00468d6b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00468d6cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00468d6c MOV ESI,ECX */
    s3_instruction(c, 0x00468d6eu, 7u, 0xaf18a4f446c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff4u), (uint32_t)(0xaf18a4u));  /* 00468d6e MOV dword ptr [ESI + -0xc],0xaf18a4 */
    s3_instruction(c, 0x00468d75u, 7u, 0xaf1858f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf1858u));  /* 00468d75 MOV dword ptr [ESI + -0x8],0xaf1858 */
    s3_instruction(c, 0x00468d7cu, 7u, 0xaf1854fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf1854u));  /* 00468d7c MOV dword ptr [ESI + -0x4],0xaf1854 */
    s3_instruction(c, 0x00468d83u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00468d83 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00468d86u, 6u, 0xaf185006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf1850u));  /* 00468d86 MOV dword ptr [ESI],0xaf1850 */
    s3_instruction(c, 0x00468d8cu, 6u, 0x1ee88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1ee8u);  /* 00468d8c LEA ECX,dword ptr [ESI + 0x1ee8] */
    s3_instruction(c, 0x00468d92u, 7u, 0x19fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x19u));  /* 00468d92 MOV dword ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00468d99u, 6u, 0xaf18b001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf18b0u));  /* 00468d99 MOV dword ptr [ECX],0xaf18b0 */
    s3_instruction(c, 0x00468d9fu, 5u, 0xbfe7e8ull, 0x0ull);
    {   /* 00468d9f CALL 0x474d8b */
        c->r[4] -= 4; wr32(c->r[4], 0x468da4u);
        recomp_call(c, 0x474d8bu);
    }
    s3_verify_return(c, 0x00468da4u);
    s3_instruction(c, 0x00468da4u, 6u, 0x1e6c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1e6cu);  /* 00468da4 LEA ECX,dword ptr [ESI + 0x1e6c] */
    s3_instruction(c, 0x00468daau, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00468daa MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00468daeu, 5u, 0xfffffb7ae8ull, 0x0ull);
    {   /* 00468dae CALL 0x46892d */
        c->r[4] -= 4; wr32(c->r[4], 0x468db3u);
        recomp_call(c, 0x46892du);
    }
    s3_verify_return(c, 0x00468db3u);
    s3_instruction(c, 0x00468db3u, 6u, 0x1ddc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1ddcu);  /* 00468db3 LEA ECX,dword ptr [ESI + 0x1ddc] */
    s3_instruction(c, 0x00468db9u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00468db9 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00468dbdu, 5u, 0xfffffe8fe8ull, 0x0ull);
    {   /* 00468dbd CALL 0x468c51 */
        c->r[4] -= 4; wr32(c->r[4], 0x468dc2u);
        recomp_call(c, 0x468c51u);
    }
    s3_verify_return(c, 0x00468dc2u);
    s3_instruction(c, 0x00468dc2u, 6u, 0x1d588e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1d58u);  /* 00468dc2 LEA ECX,dword ptr [ESI + 0x1d58] */
    s3_instruction(c, 0x00468dc8u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00468dc8 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00468dccu, 5u, 0xfffffe0fe8ull, 0x0ull);
    {   /* 00468dcc CALL 0x468be0 */
        c->r[4] -= 4; wr32(c->r[4], 0x468dd1u);
        recomp_call(c, 0x468be0u);
    }
    s3_verify_return(c, 0x00468dd1u);
    s3_instruction(c, 0x00468dd1u, 6u, 0x15b88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x15b8u);  /* 00468dd1 LEA ECX,dword ptr [ESI + 0x15b8] */
    s3_instruction(c, 0x00468dd7u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00468dd7 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00468ddbu, 5u, 0x4dda8e8ull, 0x0ull);
    {   /* 00468ddb CALL 0x4b6b88 */
        c->r[4] -= 4; wr32(c->r[4], 0x468de0u);
        recomp_call(c, 0x4b6b88u);
    }
    s3_verify_return(c, 0x00468de0u);
    s3_instruction(c, 0x00468de0u, 6u, 0x15088e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1508u);  /* 00468de0 LEA ECX,dword ptr [ESI + 0x1508] */
    s3_instruction(c, 0x00468de6u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00468de6 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00468deau, 5u, 0xfffffc3ae8ull, 0x0ull);
    {   /* 00468dea CALL 0x468a29 */
        c->r[4] -= 4; wr32(c->r[4], 0x468defu);
        recomp_call(c, 0x468a29u);
    }
    s3_verify_return(c, 0x00468defu);
    s3_instruction(c, 0x00468defu, 6u, 0xf3c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf3cu);  /* 00468def LEA ECX,dword ptr [ESI + 0xf3c] */
    s3_instruction(c, 0x00468df5u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00468df5 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00468df9u, 5u, 0xfffffa0ee8ull, 0x0ull);
    {   /* 00468df9 CALL 0x46880c */
        c->r[4] -= 4; wr32(c->r[4], 0x468dfeu);
        recomp_call(c, 0x46880cu);
    }
    s3_verify_return(c, 0x00468dfeu);
    s3_instruction(c, 0x00468dfeu, 6u, 0x9a08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x9a0u);  /* 00468dfe LEA ECX,dword ptr [ESI + 0x9a0] */
    s3_instruction(c, 0x00468e04u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00468e04 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00468e08u, 5u, 0xfffff8bde8ull, 0x0ull);
    {   /* 00468e08 CALL 0x4686ca */
        c->r[4] -= 4; wr32(c->r[4], 0x468e0du);
        recomp_call(c, 0x4686cau);
    }
    s3_verify_return(c, 0x00468e0du);
    s3_instruction(c, 0x00468e0du, 6u, 0x5508e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x550u);  /* 00468e0d LEA ECX,dword ptr [ESI + 0x550] */
    s3_instruction(c, 0x00468e13u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00468e13 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00468e17u, 5u, 0xfffff6e4e8ull, 0x0ull);
    {   /* 00468e17 CALL 0x468500 */
        c->r[4] -= 4; wr32(c->r[4], 0x468e1cu);
        recomp_call(c, 0x468500u);
    }
    s3_verify_return(c, 0x00468e1cu);
    s3_instruction(c, 0x00468e1cu, 6u, 0x5348e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x534u);  /* 00468e1c LEA ECX,dword ptr [ESI + 0x534] */
    s3_instruction(c, 0x00468e22u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00468e22 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00468e26u, 6u, 0xaf193801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf1938u));  /* 00468e26 MOV dword ptr [ECX],0xaf1938 */
    s3_instruction(c, 0x00468e2cu, 5u, 0xc52ee8ull, 0x0ull);
    {   /* 00468e2c CALL 0x47535f */
        c->r[4] -= 4; wr32(c->r[4], 0x468e31u);
        recomp_call(c, 0x47535fu);
    }
    s3_verify_return(c, 0x00468e31u);
    s3_instruction(c, 0x00468e31u, 6u, 0x530868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x530u));  /* 00468e31 MOV EAX,dword ptr [ESI + 0x530] */
    s3_instruction(c, 0x00468e37u, 2u, 0xc085ull, 0x0ull);
    {   /* 00468e37 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00468e39u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00468e39 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00468e3du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00468e45; }  /* 00468e3d JE 0x468e45 */
    s3_instruction(c, 0x00468e3fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00468e3f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00468e41u, 1u, 0x50ull, 0x0ull);
    {   /* 00468e41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00468e42u, 3u, 0x851ffull, 0x0ull);
    {   /* 00468e42 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x468e45u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00468e45u);
L_00468e45: ;
    s3_instruction(c, 0x00468e45u, 6u, 0x5188e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x518u);  /* 00468e45 LEA ECX,dword ptr [ESI + 0x518] */
    s3_instruction(c, 0x00468e4bu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00468e4b MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00468e4fu, 5u, 0xb8f8e8ull, 0x0ull);
    {   /* 00468e4f CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x468e54u);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x00468e54u);
    s3_instruction(c, 0x00468e54u, 6u, 0x514868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x514u));  /* 00468e54 MOV EAX,dword ptr [ESI + 0x514] */
    s3_instruction(c, 0x00468e5au, 2u, 0xc085ull, 0x0ull);
    {   /* 00468e5a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00468e5cu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00468e5c MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00468e60u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00468e6c; }  /* 00468e60 JE 0x468e6c */
    s3_instruction(c, 0x00468e62u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00468e62 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00468e65u, 1u, 0x50ull, 0x0ull);
    {   /* 00468e65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00468e66u, 5u, 0xfffbfea8e8ull, 0x0ull);
    {   /* 00468e66 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x468e6bu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00468e6bu);
    s3_instruction(c, 0x00468e6bu, 1u, 0x59ull, 0x0ull);
    {   /* 00468e6b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00468e6c: ;
    s3_instruction(c, 0x00468e6cu, 6u, 0x5088e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x508u);  /* 00468e6c LEA ECX,dword ptr [ESI + 0x508] */
    s3_instruction(c, 0x00468e72u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00468e72 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00468e76u, 5u, 0xb8d1e8ull, 0x0ull);
    {   /* 00468e76 CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x468e7bu);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x00468e7bu);
    s3_instruction(c, 0x00468e7bu, 6u, 0x5048e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x504u);  /* 00468e7b LEA ECX,dword ptr [ESI + 0x504] */
    s3_instruction(c, 0x00468e81u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00468e81 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00468e85u, 5u, 0xfff9d455e8ull, 0x0ull);
    {   /* 00468e85 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x468e8au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00468e8au);
    s3_instruction(c, 0x00468e8au, 6u, 0x4f48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4f4u);  /* 00468e8a LEA ECX,dword ptr [ESI + 0x4f4] */
    s3_instruction(c, 0x00468e90u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00468e90 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00468e94u, 5u, 0xb8b3e8ull, 0x0ull);
    {   /* 00468e94 CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x468e99u);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x00468e99u);
    s3_instruction(c, 0x00468e99u, 6u, 0x4f08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4f0u);  /* 00468e99 LEA ECX,dword ptr [ESI + 0x4f0] */
    s3_instruction(c, 0x00468e9fu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00468e9f MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00468ea3u, 5u, 0xc3a8e8ull, 0x0ull);
    {   /* 00468ea3 CALL 0x475250 */
        c->r[4] -= 4; wr32(c->r[4], 0x468ea8u);
        CALL_FN(00475250);
    }
    s3_verify_return(c, 0x00468ea8u);
    s3_instruction(c, 0x00468ea8u, 6u, 0x4dc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4dcu);  /* 00468ea8 LEA ECX,dword ptr [ESI + 0x4dc] */
    s3_instruction(c, 0x00468eaeu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00468eae MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00468eb2u, 5u, 0xfff9d428e8ull, 0x0ull);
    {   /* 00468eb2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x468eb7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00468eb7u);
    s3_instruction(c, 0x00468eb7u, 6u, 0x4c48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4c4u);  /* 00468eb7 LEA ECX,dword ptr [ESI + 0x4c4] */
    s3_instruction(c, 0x00468ebdu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00468ebd MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00468ec1u, 5u, 0xfffee37fe8ull, 0x0ull);
    {   /* 00468ec1 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x468ec6u);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x00468ec6u);
    s3_instruction(c, 0x00468ec6u, 6u, 0x4c08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4c0u);  /* 00468ec6 LEA ECX,dword ptr [ESI + 0x4c0] */
    s3_instruction(c, 0x00468eccu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00468ecc MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00468ed0u, 5u, 0xfffee370e8ull, 0x0ull);
    {   /* 00468ed0 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x468ed5u);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x00468ed5u);
    s3_instruction(c, 0x00468ed5u, 6u, 0x48c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x48cu);  /* 00468ed5 LEA ECX,dword ptr [ESI + 0x48c] */
    s3_instruction(c, 0x00468edbu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00468edb MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00468edfu, 5u, 0xfff9d3fbe8ull, 0x0ull);
    {   /* 00468edf CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x468ee4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00468ee4u);
    s3_instruction(c, 0x00468ee4u, 6u, 0x4888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x488u);  /* 00468ee4 LEA ECX,dword ptr [ESI + 0x488] */
    s3_instruction(c, 0x00468eeau, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00468eea MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00468eeeu, 5u, 0xfff9d3ece8ull, 0x0ull);
    {   /* 00468eee CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x468ef3u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00468ef3u);
    s3_instruction(c, 0x00468ef3u, 6u, 0x47c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x47cu);  /* 00468ef3 LEA ECX,dword ptr [ESI + 0x47c] */
    s3_instruction(c, 0x00468ef9u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00468ef9 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00468efdu, 5u, 0xc32ce8ull, 0x0ull);
    {   /* 00468efd CALL 0x47522e */
        c->r[4] -= 4; wr32(c->r[4], 0x468f02u);
        CALL_FN(0047522e);
    }
    s3_verify_return(c, 0x00468f02u);
    s3_instruction(c, 0x00468f02u, 3u, 0x404e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x40u);  /* 00468f02 LEA ECX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x00468f05u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00468f05 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00468f09u, 5u, 0xc0a6e8ull, 0x0ull);
    {   /* 00468f09 CALL 0x474fb4 */
        c->r[4] -= 4; wr32(c->r[4], 0x468f0eu);
        recomp_call(c, 0x474fb4u);
    }
    s3_verify_return(c, 0x00468f0eu);
    s3_instruction(c, 0x00468f0eu, 3u, 0x3c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3cu);  /* 00468f0e LEA ECX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x00468f11u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00468f11 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00468f15u, 5u, 0xc240e8ull, 0x0ull);
    {   /* 00468f15 CALL 0x47515a */
        c->r[4] -= 4; wr32(c->r[4], 0x468f1au);
        CALL_FN(0047515a);
    }
    s3_verify_return(c, 0x00468f1au);
    s3_instruction(c, 0x00468f1au, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00468f1a AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00468f1eu, 3u, 0x384e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x38u);  /* 00468f1e LEA ECX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x00468f21u, 5u, 0xc1f8e8ull, 0x0ull);
    {   /* 00468f21 CALL 0x47511e */
        c->r[4] -= 4; wr32(c->r[4], 0x468f26u);
        recomp_call(c, 0x47511eu);
    }
    s3_verify_return(c, 0x00468f26u);
    s3_instruction(c, 0x00468f26u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00468f26 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00468f2au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00468f2a MOV ECX,ESI */
    s3_instruction(c, 0x00468f2cu, 5u, 0x30d02ee8ull, 0x0ull);
    {   /* 00468f2c CALL 0x775f5f */
        c->r[4] -= 4; wr32(c->r[4], 0x468f31u);
        recomp_call(c, 0x775f5fu);
    }
    s3_verify_return(c, 0x00468f31u);
    s3_instruction(c, 0x00468f31u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00468f31 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00468f34u, 1u, 0x5eull, 0x0ull);
    {   /* 00468f34 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00468f35u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00468f35 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00468f3cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00468f3c LEAVE */
    s3_instruction(c, 0x00468f3du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00468f3d RET */
}
void fn_00469626(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00469626u, 1u, 0x55ull, 0x0ull);
    {   /* 00469626 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469627u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00469627 MOV EBP,ESP */
    s3_instruction(c, 0x00469629u, 1u, 0x56ull, 0x0ull);
    {   /* 00469629 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046962au, 1u, 0x57ull, 0x0ull);
    {   /* 0046962a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046962bu, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 0046962b MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0046962eu, 6u, 0x80000000c7f7ull, 0x0ull);
    {   /* 0046962e TEST EDI,0x80000000 */
        uint32_t r_ = (c->r[7] & 0x80000000u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00469634u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00469634 MOV ESI,ECX */
    s3_instruction(c, 0x00469636u, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00469657; }  /* 00469636 JNE 0x469657 */
    s3_instruction(c, 0x00469638u, 4u, 0x14087d83ull, 0x0ull);
    {   /* 00469638 CMP dword ptr [EBP + 0x8],0x14 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046963cu, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00469657; }  /* 0046963c JNE 0x469657 */
    s3_instruction(c, 0x0046963eu, 1u, 0x53ull, 0x0ull);
    {   /* 0046963e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046963fu, 3u, 0xfc5e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0xfffffffcu);  /* 0046963f LEA EBX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00469642u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00469642 MOV ECX,EBX */
    s3_instruction(c, 0x00469644u, 5u, 0x9c50e8ull, 0x0ull);
    {   /* 00469644 CALL 0x473299 */
        c->r[4] -= 4; wr32(c->r[4], 0x469649u);
        recomp_call(c, 0x473299u);
    }
    s3_verify_return(c, 0x00469649u);
    s3_instruction(c, 0x00469649u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00469649 NEG EAX */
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
    s3_instruction(c, 0x0046964bu, 2u, 0xc01bull, 0x0ull);
    {   /* 0046964b SBB EAX,EAX */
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
    s3_instruction(c, 0x0046964du, 1u, 0x40ull, 0x0ull);
    {   /* 0046964d INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046964eu, 1u, 0x50ull, 0x0ull);
    {   /* 0046964e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046964fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0046964f MOV ECX,EBX */
    s3_instruction(c, 0x00469651u, 5u, 0x9c4ae8ull, 0x0ull);
    {   /* 00469651 CALL 0x4732a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x469656u);
        recomp_call(c, 0x4732a0u);
    }
    s3_verify_return(c, 0x00469656u);
    s3_instruction(c, 0x00469656u, 1u, 0x5bull, 0x0ull);
    {   /* 00469656 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00469657: ;
    s3_instruction(c, 0x00469657u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 00469657 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0046965au, 5u, 0x9c3ae8ull, 0x0ull);
    {   /* 0046965a CALL 0x473299 */
        c->r[4] -= 4; wr32(c->r[4], 0x46965fu);
        recomp_call(c, 0x473299u);
    }
    s3_verify_return(c, 0x0046965fu);
    s3_instruction(c, 0x0046965fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0046965f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00469661u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00469676; }  /* 00469661 JE 0x469676 */
    s3_instruction(c, 0x00469663u, 1u, 0x57ull, 0x0ull);
    {   /* 00469663 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469664u, 3u, 0x875ffull, 0x0ull);
    {   /* 00469664 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469667u, 6u, 0x5508e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x550u);  /* 00469667 LEA ECX,dword ptr [ESI + 0x550] */
    s3_instruction(c, 0x0046966du, 5u, 0x43b99e8ull, 0x0ull);
    {   /* 0046966d CALL 0x4ad20b */
        c->r[4] -= 4; wr32(c->r[4], 0x469672u);
        recomp_call(c, 0x4ad20bu);
    }
    s3_verify_return(c, 0x00469672u);
    s3_instruction(c, 0x00469672u, 2u, 0xc085ull, 0x0ull);
    {   /* 00469672 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00469674u, 2u, 0x3575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004696ab; }  /* 00469674 JNE 0x4696ab */
L_00469676: ;
    s3_instruction(c, 0x00469676u, 1u, 0x57ull, 0x0ull);
    {   /* 00469676 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469677u, 3u, 0x875ffull, 0x0ull);
    {   /* 00469677 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046967au, 6u, 0x15088e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1508u);  /* 0046967a LEA ECX,dword ptr [ESI + 0x1508] */
    s3_instruction(c, 0x00469680u, 5u, 0x4cfd0e8ull, 0x0ull);
    {   /* 00469680 CALL 0x4b6655 */
        c->r[4] -= 4; wr32(c->r[4], 0x469685u);
        recomp_call(c, 0x4b6655u);
    }
    s3_verify_return(c, 0x00469685u);
    s3_instruction(c, 0x00469685u, 2u, 0xc085ull, 0x0ull);
    {   /* 00469685 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00469687u, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004696ab; }  /* 00469687 JNE 0x4696ab */
    s3_instruction(c, 0x00469689u, 1u, 0x57ull, 0x0ull);
    {   /* 00469689 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046968au, 3u, 0x875ffull, 0x0ull);
    {   /* 0046968a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046968du, 6u, 0x15b88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x15b8u);  /* 0046968d LEA ECX,dword ptr [ESI + 0x15b8] */
    s3_instruction(c, 0x00469693u, 5u, 0x4dd7fe8ull, 0x0ull);
    {   /* 00469693 CALL 0x4b7417 */
        c->r[4] -= 4; wr32(c->r[4], 0x469698u);
        recomp_call(c, 0x4b7417u);
    }
    s3_verify_return(c, 0x00469698u);
    s3_instruction(c, 0x00469698u, 2u, 0xc085ull, 0x0ull);
    {   /* 00469698 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046969au, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004696ab; }  /* 0046969a JNE 0x4696ab */
    s3_instruction(c, 0x0046969cu, 1u, 0x57ull, 0x0ull);
    {   /* 0046969c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046969du, 3u, 0x875ffull, 0x0ull);
    {   /* 0046969d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004696a0u, 6u, 0x1ddc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1ddcu);  /* 004696a0 LEA ECX,dword ptr [ESI + 0x1ddc] */
    s3_instruction(c, 0x004696a6u, 5u, 0x535dbe8ull, 0x0ull);
    {   /* 004696a6 CALL 0x4bcc86 */
        c->r[4] -= 4; wr32(c->r[4], 0x4696abu);
        recomp_call(c, 0x4bcc86u);
    }
    s3_verify_return(c, 0x004696abu);
L_004696ab: ;
    s3_instruction(c, 0x004696abu, 1u, 0x5full, 0x0ull);
    {   /* 004696ab POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004696acu, 1u, 0x5eull, 0x0ull);
    {   /* 004696ac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004696adu, 1u, 0x5dull, 0x0ull);
    {   /* 004696ad POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x004696aeu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004696ae RET 0x8 */
}
void fn_0046b96e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046b96eu, 1u, 0x56ull, 0x0ull);
    {   /* 0046b96e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b96fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0046b96f MOV ESI,ECX */
    s3_instruction(c, 0x0046b971u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0046b971 CALL 0x46b992 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b976u);
        CALL_FN(0046b992);
    }
    s3_verify_return(c, 0x0046b976u);
    s3_instruction(c, 0x0046b976u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0046b976 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046b97bu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046b98b; }  /* 0046b97b JE 0x46b98b */
    s3_instruction(c, 0x0046b97du, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0046b97d LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0046b980u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b980 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b981u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0046b981 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0046b986u, 5u, 0xfff97862e8ull, 0x0ull);
    {   /* 0046b986 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x46b98bu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0046b98bu);
L_0046b98b: ;
    s3_instruction(c, 0x0046b98bu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0046b98b LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0046b98eu, 1u, 0x5eull, 0x0ull);
    {   /* 0046b98e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0046b98fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0046b98f RET 0x4 */
}
void fn_0046b992(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046b992u, 5u, 0xa7e071b8ull, 0x0ull);
    c->r[0] = 0xa7e071u;  /* 0046b992 MOV EAX,0xa7e071 */
    s3_instruction(c, 0x0046b997u, 5u, 0x5f51fce8ull, 0x0ull);
    {   /* 0046b997 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b99cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0046b99cu);
    s3_instruction(c, 0x0046b99cu, 1u, 0x51ull, 0x0ull);
    {   /* 0046b99c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b99du, 1u, 0x56ull, 0x0ull);
    {   /* 0046b99d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b99eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0046b99e MOV ESI,ECX */
    s3_instruction(c, 0x0046b9a0u, 7u, 0xaf1d68f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf1d68u));  /* 0046b9a0 MOV dword ptr [ESI + -0x8],0xaf1d68 */
    s3_instruction(c, 0x0046b9a7u, 7u, 0xaf1d1cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf1d1cu));  /* 0046b9a7 MOV dword ptr [ESI + -0x4],0xaf1d1c */
    s3_instruction(c, 0x0046b9aeu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0046b9ae MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0046b9b1u, 6u, 0xaf1d1806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf1d18u));  /* 0046b9b1 MOV dword ptr [ESI],0xaf1d18 */
    s3_instruction(c, 0x0046b9b7u, 6u, 0xac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xacu);  /* 0046b9b7 LEA ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x0046b9bdu, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 0046b9bd MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0046b9c4u, 5u, 0x8468e8ull, 0x0ull);
    {   /* 0046b9c4 CALL 0x473e31 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b9c9u);
        recomp_call(c, 0x473e31u);
    }
    s3_verify_return(c, 0x0046b9c9u);
    s3_instruction(c, 0x0046b9c9u, 6u, 0xa48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa4u);  /* 0046b9c9 LEA ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x0046b9cfu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0046b9cf MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0046b9d3u, 5u, 0x8459e8ull, 0x0ull);
    {   /* 0046b9d3 CALL 0x473e31 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b9d8u);
        recomp_call(c, 0x473e31u);
    }
    s3_verify_return(c, 0x0046b9d8u);
    s3_instruction(c, 0x0046b9d8u, 6u, 0x9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x9cu);  /* 0046b9d8 LEA ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x0046b9deu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0046b9de MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0046b9e2u, 5u, 0x844ae8ull, 0x0ull);
    {   /* 0046b9e2 CALL 0x473e31 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b9e7u);
        recomp_call(c, 0x473e31u);
    }
    s3_verify_return(c, 0x0046b9e7u);
    s3_instruction(c, 0x0046b9e7u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 0046b9e7 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x0046b9edu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0046b9ed MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0046b9f1u, 5u, 0xfffbcf2fe8ull, 0x0ull);
    {   /* 0046b9f1 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b9f6u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0046b9f6u);
    s3_instruction(c, 0x0046b9f6u, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 0046b9f6 LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x0046b9fcu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0046b9fc MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0046ba00u, 5u, 0xfffbcf20e8ull, 0x0ull);
    {   /* 0046ba00 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ba05u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0046ba05u);
    s3_instruction(c, 0x0046ba05u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 0046ba05 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0046ba0bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0046ba0b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0046ba0fu, 5u, 0x93c8e8ull, 0x0ull);
    {   /* 0046ba0f CALL 0x474ddc */
        c->r[4] -= 4; wr32(c->r[4], 0x46ba14u);
        recomp_call(c, 0x474ddcu);
    }
    s3_verify_return(c, 0x0046ba14u);
    s3_instruction(c, 0x0046ba14u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0046ba14 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046ba18u, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 0046ba18 LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x0046ba1bu, 5u, 0x8d2ce8ull, 0x0ull);
    {   /* 0046ba1b CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x46ba20u);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x0046ba20u);
    s3_instruction(c, 0x0046ba20u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0046ba20 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046ba24u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0046ba24 MOV ECX,ESI */
    s3_instruction(c, 0x0046ba26u, 5u, 0x82020e8ull, 0x0ull);
    {   /* 0046ba26 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x46ba2bu);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x0046ba2bu);
    s3_instruction(c, 0x0046ba2bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0046ba2b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0046ba2eu, 1u, 0x5eull, 0x0ull);
    {   /* 0046ba2e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0046ba2fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0046ba2f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0046ba36u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0046ba36 LEAVE */
    s3_instruction(c, 0x0046ba37u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0046ba37 RET */
}
void fn_0046d5be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046d5beu, 1u, 0x56ull, 0x0ull);
    {   /* 0046d5be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d5bfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0046d5bf MOV ESI,ECX */
    s3_instruction(c, 0x0046d5c1u, 5u, 0x308999e8ull, 0x0ull);
    {   /* 0046d5c1 CALL 0x775f5f */
        c->r[4] -= 4; wr32(c->r[4], 0x46d5c6u);
        recomp_call(c, 0x775f5fu);
    }
    s3_verify_return(c, 0x0046d5c6u);
    s3_instruction(c, 0x0046d5c6u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0046d5c6 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d5cbu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046d5db; }  /* 0046d5cb JE 0x46d5db */
    s3_instruction(c, 0x0046d5cdu, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 0046d5cd LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x0046d5d0u, 1u, 0x50ull, 0x0ull);
    {   /* 0046d5d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d5d1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0046d5d1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0046d5d6u, 5u, 0xfff95c12e8ull, 0x0ull);
    {   /* 0046d5d6 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x46d5dbu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0046d5dbu);
L_0046d5db: ;
    s3_instruction(c, 0x0046d5dbu, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 0046d5db LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x0046d5deu, 1u, 0x5eull, 0x0ull);
    {   /* 0046d5de POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0046d5dfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0046d5df RET 0x4 */
}
void fn_0046d5e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046d5e2u, 5u, 0xa7e2c4b8ull, 0x0ull);
    c->r[0] = 0xa7e2c4u;  /* 0046d5e2 MOV EAX,0xa7e2c4 */
    s3_instruction(c, 0x0046d5e7u, 5u, 0x5f35ace8ull, 0x0ull);
    {   /* 0046d5e7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d5ecu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0046d5ecu);
    s3_instruction(c, 0x0046d5ecu, 3u, 0x14ec83ull, 0x0ull);
    {   /* 0046d5ec SUB ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x0046d5efu, 1u, 0x53ull, 0x0ull);
    {   /* 0046d5ef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d5f0u, 1u, 0x56ull, 0x0ull);
    {   /* 0046d5f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d5f1u, 1u, 0x57ull, 0x0ull);
    {   /* 0046d5f1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d5f2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0046d5f2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0046d5f5u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0046d5f5 CDQ */
    s3_instruction(c, 0x0046d5f6u, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 0046d5f6 MOV ECX,0x2710 */
    s3_instruction(c, 0x0046d5fbu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x46d5fbu);  /* 0046d5fb IDIV ECX */
    s3_instruction(c, 0x0046d5fdu, 2u, 0xff33ull, 0x0ull);
    {   /* 0046d5fd XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d5ffu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0046d5ff MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0046d602u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0046d602 MOV ESI,EAX */
    s3_instruction(c, 0x0046d604u, 6u, 0x207fe81ull, 0x0ull);
    {   /* 0046d604 CMP ESI,0x207 */
        uint32_t a_ = c->r[6], b_ = 0x207u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d60au, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 0046d60a MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x0046d60du, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046d61b; }  /* 0046d60d JE 0x46d61b */
    s3_instruction(c, 0x0046d60fu, 6u, 0x20cfe81ull, 0x0ull);
    {   /* 0046d60f CMP ESI,0x20c */
        uint32_t a_ = c->r[6], b_ = 0x20cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d615u, 6u, 0xae850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0046d6c9; }  /* 0046d615 JNE 0x46d6c9 */
L_0046d61b: ;
    s3_instruction(c, 0x0046d61bu, 3u, 0x875ffull, 0x0ull);
    {   /* 0046d61b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d61eu, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 0046d61e MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x0046d624u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0046d624 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0046d627u, 1u, 0x50ull, 0x0ull);
    {   /* 0046d627 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d628u, 5u, 0x16d20fe8ull, 0x0ull);
    {   /* 0046d628 CALL 0x5da83c */
        c->r[4] -= 4; wr32(c->r[4], 0x46d62du);
        recomp_call(c, 0x5da83cu);
    }
    s3_verify_return(c, 0x0046d62du);
    s3_instruction(c, 0x0046d62du, 3u, 0xec7d39ull, 0x0ull);
    {   /* 0046d62d CMP dword ptr [EBP + -0x14],EDI */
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
    s3_instruction(c, 0x0046d630u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0046d630 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0046d634u, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046d653; }  /* 0046d634 JNE 0x46d653 */
    s3_instruction(c, 0x0046d636u, 5u, 0x22000006b8ull, 0x0ull);
    c->r[0] = 0x22000006u;  /* 0046d636 MOV EAX,0x22000006 */
    s3_instruction(c, 0x0046d63bu, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 0046d63b MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x0046d63eu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0046d63e MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x0046d641u, 5u, 0xb4476068ull, 0x0ull);
    {   /* 0046d641 PUSH 0xb44760 */
        uint32_t v_ = 0xb44760u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d646u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0046d646 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0046d649u, 1u, 0x50ull, 0x0ull);
    {   /* 0046d649 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d64au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0046d64a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0046d64eu, 5u, 0x5f3564e8ull, 0x0ull);
    {   /* 0046d64e CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d653u);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x0046d653u);
L_0046d653: ;
    s3_instruction(c, 0x0046d653u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 0046d653 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0046d656u, 1u, 0x57ull, 0x0ull);
    {   /* 0046d656 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d657u, 5u, 0xfffffc79e8ull, 0x0ull);
    {   /* 0046d657 CALL 0x46d2d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d65cu);
        recomp_call(c, 0x46d2d5u);
    }
    s3_verify_return(c, 0x0046d65cu);
    s3_instruction(c, 0x0046d65cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0046d65c CMP EAX,EDI */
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
    s3_instruction(c, 0x0046d65eu, 2u, 0x5d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046d6bd; }  /* 0046d65e JNE 0x46d6bd */
    s3_instruction(c, 0x0046d660u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 0046d660 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0046d663u, 5u, 0x1f768ull, 0x0ull);
    {   /* 0046d663 PUSH 0x1f7 */
        uint32_t v_ = 0x1f7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d668u, 1u, 0x50ull, 0x0ull);
    {   /* 0046d668 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d669u, 5u, 0x331197e8ull, 0x0ull);
    {   /* 0046d669 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d66eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0046d66eu);
    s3_instruction(c, 0x0046d66eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046d66e MOV ECX,EAX */
    s3_instruction(c, 0x0046d670u, 5u, 0xfff98de0e8ull, 0x0ull);
    {   /* 0046d670 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d675u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0046d675u);
    s3_instruction(c, 0x0046d675u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0046d675 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0046d678u, 1u, 0x50ull, 0x0ull);
    {   /* 0046d678 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d679u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0046d679 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0046d67du, 5u, 0xfffaab47e8ull, 0x0ull);
    {   /* 0046d67d CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d682u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0046d682u);
    s3_instruction(c, 0x0046d682u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0046d682 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0046d685u, 2u, 0xc73bull, 0x0ull);
    {   /* 0046d685 CMP EAX,EDI */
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
    s3_instruction(c, 0x0046d687u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0046d687 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0046d68bu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046d697; }  /* 0046d68b JE 0x46d697 */
    s3_instruction(c, 0x0046d68du, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0046d68d ADD EAX,-0xc */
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
    s3_instruction(c, 0x0046d690u, 1u, 0x50ull, 0x0ull);
    {   /* 0046d690 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d691u, 5u, 0xfffbb67de8ull, 0x0ull);
    {   /* 0046d691 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d696u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0046d696u);
    s3_instruction(c, 0x0046d696u, 1u, 0x59ull, 0x0ull);
    {   /* 0046d696 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0046d697: ;
    s3_instruction(c, 0x0046d697u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0046d697 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0046d69au, 5u, 0xfff9514ae8ull, 0x0ull);
    {   /* 0046d69a CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d69fu);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x0046d69fu);
    s3_instruction(c, 0x0046d69fu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0046d69f MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0046d6a2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0046d6a2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d6a6u, 2u, 0xc73bull, 0x0ull);
    {   /* 0046d6a6 CMP EAX,EDI */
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
    s3_instruction(c, 0x0046d6a8u, 6u, 0x40b840full, 0x0ull);
    if (c->eflags_zf) { goto L_0046dab9; }  /* 0046d6a8 JE 0x46dab9 */
    s3_instruction(c, 0x0046d6aeu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0046d6ae ADD EAX,-0xc */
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
    s3_instruction(c, 0x0046d6b1u, 1u, 0x50ull, 0x0ull);
    {   /* 0046d6b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d6b2u, 5u, 0xfffbb65ce8ull, 0x0ull);
    {   /* 0046d6b2 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d6b7u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0046d6b7u);
    s3_instruction(c, 0x0046d6b7u, 1u, 0x59ull, 0x0ull);
    {   /* 0046d6b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046d6b8u, 5u, 0x3fce9ull, 0x0ull);
    goto L_0046dab9;  /* 0046d6b8 JMP 0x46dab9 */
L_0046d6bd: ;
    s3_instruction(c, 0x0046d6bdu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0046d6bd AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d6c1u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0046d6c1 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0046d6c4u, 5u, 0xfff95120e8ull, 0x0ull);
    {   /* 0046d6c4 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d6c9u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x0046d6c9u);
L_0046d6c9: ;
    s3_instruction(c, 0x0046d6c9u, 6u, 0x228fe81ull, 0x0ull);
    {   /* 0046d6c9 CMP ESI,0x228 */
        uint32_t a_ = c->r[6], b_ = 0x228u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d6cfu, 6u, 0x14f850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0046d824; }  /* 0046d6cf JNE 0x46d824 */
    s3_instruction(c, 0x0046d6d5u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0046d6d5 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0046d6d8u, 5u, 0x44b05ull, 0x0ull);
    {   /* 0046d6d8 ADD EAX,0x44b */
        uint32_t a_ = c->r[0], b_ = 0x44bu;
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
    s3_instruction(c, 0x0046d6ddu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0046d6dd MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0046d6e0u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0046d6e0 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0046d6e3u, 7u, 0x5e445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x5u));  /* 0046d6e3 MOV dword ptr [EBP + -0x1c],0x5 */
L_0046d6ea: ;
    s3_instruction(c, 0x0046d6eau, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0046d6ea MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0046d6edu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0046d6ed MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0046d6efu, 2u, 0xc085ull, 0x0ull);
    {   /* 0046d6ef TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d6f1u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046d6f6; }  /* 0046d6f1 JE 0x46d6f6 */
    s3_instruction(c, 0x0046d6f3u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0046d6f3 MOV EAX,dword ptr [EAX + -0x4] */
L_0046d6f6: ;
    s3_instruction(c, 0x0046d6f6u, 2u, 0x16aull, 0x0ull);
    {   /* 0046d6f6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d6f8u, 3u, 0xff588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0xffffffffu);  /* 0046d6f8 LEA EBX,dword ptr [EAX + -0x1] */
    s3_instruction(c, 0x0046d6fbu, 1u, 0x5full, 0x0ull);
    {   /* 0046d6fb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0046d6fcu, 2u, 0xdf3bull, 0x0ull);
    {   /* 0046d6fc CMP EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d6feu, 2u, 0x437cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0046d743; }  /* 0046d6fe JL 0x46d743 */
L_0046d700: ;
    s3_instruction(c, 0x0046d700u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0046d700 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0046d703u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0046d703 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0046d705u, 4u, 0x4f8748bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + c->r[7] * 8u + 0x4u));  /* 0046d705 MOV ESI,dword ptr [EAX + EDI*0x8 + 0x4] */
    s3_instruction(c, 0x0046d709u, 2u, 0xf685ull, 0x0ull);
    {   /* 0046d709 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d70bu, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046d735; }  /* 0046d70b JE 0x46d735 */
    s3_instruction(c, 0x0046d70du, 5u, 0xbe78d8a1ull, 0x0ull);
    c->r[0] = rd32(0xbe78d8u);  /* 0046d70d MOV EAX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x0046d712u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0046d712 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0046d715u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0046d715 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0046d718u, 5u, 0xfffbb020e8ull, 0x0ull);
    {   /* 0046d718 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x46d71du);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0046d71du);
    s3_instruction(c, 0x0046d71du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0046d71d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0046d720u, 1u, 0x50ull, 0x0ull);
    {   /* 0046d720 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d721u, 5u, 0x167769e8ull, 0x0ull);
    {   /* 0046d721 CALL 0x5d4e8f */
        c->r[4] -= 4; wr32(c->r[4], 0x46d726u);
        recomp_call(c, 0x5d4e8fu);
    }
    s3_verify_return(c, 0x0046d726u);
    s3_instruction(c, 0x0046d726u, 2u, 0xc085ull, 0x0ull);
    {   /* 0046d726 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d728u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046d735; }  /* 0046d728 JE 0x46d735 */
    s3_instruction(c, 0x0046d72au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0046d72a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0046d72cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0046d72c MOV ECX,ESI */
    s3_instruction(c, 0x0046d72eu, 3u, 0x1450ffull, 0x0ull);
    {   /* 0046d72e CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x46d731u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046d731u);
    s3_instruction(c, 0x0046d731u, 2u, 0xc085ull, 0x0ull);
    {   /* 0046d731 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d733u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046d73c; }  /* 0046d733 JE 0x46d73c */
L_0046d735: ;
    s3_instruction(c, 0x0046d735u, 1u, 0x47ull, 0x0ull);
    {   /* 0046d735 INC EDI */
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
    s3_instruction(c, 0x0046d736u, 2u, 0xfb3bull, 0x0ull);
    {   /* 0046d736 CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d738u, 2u, 0xc67eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_0046d700; }  /* 0046d738 JLE 0x46d700 */
    s3_instruction(c, 0x0046d73au, 2u, 0x7ebull, 0x0ull);
    goto L_0046d743;  /* 0046d73a JMP 0x46d743 */
L_0046d73c: ;
    s3_instruction(c, 0x0046d73cu, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 0046d73c MOV dword ptr [EBP + -0x10],0x1 */
L_0046d743: ;
    s3_instruction(c, 0x0046d743u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 0046d743 CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0046d747u, 6u, 0x91850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0046d7de; }  /* 0046d747 JNE 0x46d7de */
    s3_instruction(c, 0x0046d74du, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0046d74d MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0046d750u, 4u, 0xe86583ull, 0x0ull);
    {   /* 0046d750 AND dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d754u, 6u, 0xebb88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0xebu);  /* 0046d754 LEA EDI,dword ptr [EAX + 0xeb] */
L_0046d75a: ;
    s3_instruction(c, 0x0046d75au, 2u, 0x378bull, 0x0ull);
    c->r[6] = rd32(c->r[7]);  /* 0046d75a MOV ESI,dword ptr [EDI] */
    s3_instruction(c, 0x0046d75cu, 2u, 0xf685ull, 0x0ull);
    {   /* 0046d75c TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d75eu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046d785; }  /* 0046d75e JE 0x46d785 */
    s3_instruction(c, 0x0046d760u, 6u, 0xbe78d81d8bull, 0x0ull);
    c->r[3] = rd32(0xbe78d8u);  /* 0046d760 MOV EBX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x0046d766u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0046d766 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0046d769u, 5u, 0xfffbafcfe8ull, 0x0ull);
    {   /* 0046d769 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x46d76eu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0046d76eu);
    s3_instruction(c, 0x0046d76eu, 1u, 0x50ull, 0x0ull);
    {   /* 0046d76e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d76fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0046d76f MOV ECX,EBX */
    s3_instruction(c, 0x0046d771u, 5u, 0x167719e8ull, 0x0ull);
    {   /* 0046d771 CALL 0x5d4e8f */
        c->r[4] -= 4; wr32(c->r[4], 0x46d776u);
        recomp_call(c, 0x5d4e8fu);
    }
    s3_verify_return(c, 0x0046d776u);
    s3_instruction(c, 0x0046d776u, 2u, 0xc085ull, 0x0ull);
    {   /* 0046d776 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d778u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046d785; }  /* 0046d778 JE 0x46d785 */
    s3_instruction(c, 0x0046d77au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0046d77a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0046d77cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0046d77c MOV ECX,ESI */
    s3_instruction(c, 0x0046d77eu, 3u, 0x1450ffull, 0x0ull);
    {   /* 0046d77e CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x46d781u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046d781u);
    s3_instruction(c, 0x0046d781u, 2u, 0xc085ull, 0x0ull);
    {   /* 0046d781 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d783u, 2u, 0x5274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046d7d7; }  /* 0046d783 JE 0x46d7d7 */
L_0046d785: ;
    s3_instruction(c, 0x0046d785u, 3u, 0xe845ffull, 0x0ull);
    {   /* 0046d785 INC dword ptr [EBP + -0x18] */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d788u, 3u, 0x8c783ull, 0x0ull);
    {   /* 0046d788 ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d78bu, 4u, 0x34e87d83ull, 0x0ull);
    {   /* 0046d78b CMP dword ptr [EBP + -0x18],0x34 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x34u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d78fu, 2u, 0xc97cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0046d75a; }  /* 0046d78f JL 0x46d75a */
    s3_instruction(c, 0x0046d791u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0046d791 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0046d794u, 4u, 0xe86583ull, 0x0ull);
    {   /* 0046d794 AND dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d798u, 6u, 0x42bb08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x42bu);  /* 0046d798 LEA ESI,dword ptr [EAX + 0x42b] */
L_0046d79e: ;
    s3_instruction(c, 0x0046d79eu, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 0046d79e MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x0046d7a0u, 2u, 0xff85ull, 0x0ull);
    {   /* 0046d7a0 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d7a2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046d7c9; }  /* 0046d7a2 JE 0x46d7c9 */
    s3_instruction(c, 0x0046d7a4u, 6u, 0xbe78d81d8bull, 0x0ull);
    c->r[3] = rd32(0xbe78d8u);  /* 0046d7a4 MOV EBX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x0046d7aau, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 0046d7aa LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0046d7adu, 5u, 0xfffbaf8be8ull, 0x0ull);
    {   /* 0046d7ad CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x46d7b2u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0046d7b2u);
    s3_instruction(c, 0x0046d7b2u, 1u, 0x50ull, 0x0ull);
    {   /* 0046d7b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d7b3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0046d7b3 MOV ECX,EBX */
    s3_instruction(c, 0x0046d7b5u, 5u, 0x1676d5e8ull, 0x0ull);
    {   /* 0046d7b5 CALL 0x5d4e8f */
        c->r[4] -= 4; wr32(c->r[4], 0x46d7bau);
        recomp_call(c, 0x5d4e8fu);
    }
    s3_verify_return(c, 0x0046d7bau);
    s3_instruction(c, 0x0046d7bau, 2u, 0xc085ull, 0x0ull);
    {   /* 0046d7ba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d7bcu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046d7c9; }  /* 0046d7bc JE 0x46d7c9 */
    s3_instruction(c, 0x0046d7beu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0046d7be MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0046d7c0u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0046d7c0 MOV ECX,EDI */
    s3_instruction(c, 0x0046d7c2u, 3u, 0x1450ffull, 0x0ull);
    {   /* 0046d7c2 CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x46d7c5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046d7c5u);
    s3_instruction(c, 0x0046d7c5u, 2u, 0xc085ull, 0x0ull);
    {   /* 0046d7c5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d7c7u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046d7d7; }  /* 0046d7c7 JE 0x46d7d7 */
L_0046d7c9: ;
    s3_instruction(c, 0x0046d7c9u, 3u, 0xe845ffull, 0x0ull);
    {   /* 0046d7c9 INC dword ptr [EBP + -0x18] */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d7ccu, 3u, 0x8c683ull, 0x0ull);
    {   /* 0046d7cc ADD ESI,0x8 */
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
    s3_instruction(c, 0x0046d7cfu, 4u, 0x4e87d83ull, 0x0ull);
    {   /* 0046d7cf CMP dword ptr [EBP + -0x18],0x4 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d7d3u, 2u, 0xc97cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0046d79e; }  /* 0046d7d3 JL 0x46d79e */
    s3_instruction(c, 0x0046d7d5u, 2u, 0x7ebull, 0x0ull);
    goto L_0046d7de;  /* 0046d7d5 JMP 0x46d7de */
L_0046d7d7: ;
    s3_instruction(c, 0x0046d7d7u, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 0046d7d7 MOV dword ptr [EBP + -0x10],0x1 */
L_0046d7de: ;
    s3_instruction(c, 0x0046d7deu, 4u, 0x4ec4583ull, 0x0ull);
    {   /* 0046d7de ADD dword ptr [EBP + -0x14],0x4 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d7e2u, 3u, 0xe44dffull, 0x0ull);
    {   /* 0046d7e2 DEC dword ptr [EBP + -0x1c] */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x0046d7e5u, 6u, 0xfffffeff850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0046d6ea; }  /* 0046d7e5 JNE 0x46d6ea */
    s3_instruction(c, 0x0046d7ebu, 4u, 0xf07d83ull, 0x0ull);
    {   /* 0046d7eb CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0046d7efu, 2u, 0x3375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046d824; }  /* 0046d7ef JNE 0x46d824 */
    s3_instruction(c, 0x0046d7f1u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 0046d7f1 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0046d7f4u, 5u, 0x156068ull, 0x0ull);
    {   /* 0046d7f4 PUSH 0x1560 */
        uint32_t v_ = 0x1560u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d7f9u, 1u, 0x50ull, 0x0ull);
    {   /* 0046d7f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d7fau, 5u, 0x331006e8ull, 0x0ull);
    {   /* 0046d7fa CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d7ffu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0046d7ffu);
    s3_instruction(c, 0x0046d7ffu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046d7ff MOV ECX,EAX */
    s3_instruction(c, 0x0046d801u, 5u, 0xfff98c4fe8ull, 0x0ull);
    {   /* 0046d801 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d806u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0046d806u);
    s3_instruction(c, 0x0046d806u, 3u, 0x1075ffull, 0x0ull);
    {   /* 0046d806 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d809u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0046d809 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0046d80bu, 1u, 0x50ull, 0x0ull);
    {   /* 0046d80b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d80cu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0046d80c PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d80fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0046d80f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0046d813u, 5u, 0xfffd8333e8ull, 0x0ull);
    {   /* 0046d813 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x46d818u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0046d818u);
    s3_instruction(c, 0x0046d818u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0046d818 ADD ESP,0xc */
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
    s3_instruction(c, 0x0046d81bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0046d81b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d81fu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 0046d81f LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0046d822u, 2u, 0x52ebull, 0x0ull);
    goto L_0046d876;  /* 0046d822 JMP 0x46d876 */
L_0046d824: ;
    s3_instruction(c, 0x0046d824u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0046d824 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0046d827u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0046d827 CDQ */
    s3_instruction(c, 0x0046d828u, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 0046d828 MOV ECX,0xf4240 */
    s3_instruction(c, 0x0046d82du, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x46d82du);  /* 0046d82d IDIV ECX */
    s3_instruction(c, 0x0046d82fu, 2u, 0x16aull, 0x0ull);
    {   /* 0046d82f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d831u, 1u, 0x5eull, 0x0ull);
    {   /* 0046d831 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0046d832u, 2u, 0xc63bull, 0x0ull);
    {   /* 0046d832 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d834u, 2u, 0x4775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046d87d; }  /* 0046d834 JNE 0x46d87d */
    s3_instruction(c, 0x0046d836u, 3u, 0x875ffull, 0x0ull);
    {   /* 0046d836 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d839u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 0046d839 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x0046d83fu, 5u, 0x15cf41e8ull, 0x0ull);
    {   /* 0046d83f CALL 0x5ca785 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d844u);
        recomp_call(c, 0x5ca785u);
    }
    s3_verify_return(c, 0x0046d844u);
    s3_instruction(c, 0x0046d844u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0046d844 MOV EDI,EAX */
    s3_instruction(c, 0x0046d846u, 2u, 0xff85ull, 0x0ull);
    {   /* 0046d846 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d848u, 2u, 0x4675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046d890; }  /* 0046d848 JNE 0x46d890 */
    s3_instruction(c, 0x0046d84au, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 0046d84a LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0046d84du, 5u, 0x22d68ull, 0x0ull);
    {   /* 0046d84d PUSH 0x22d */
        uint32_t v_ = 0x22du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d852u, 1u, 0x50ull, 0x0ull);
    {   /* 0046d852 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d853u, 5u, 0x330fade8ull, 0x0ull);
    {   /* 0046d853 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d858u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0046d858u);
    s3_instruction(c, 0x0046d858u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046d858 MOV ECX,EAX */
    s3_instruction(c, 0x0046d85au, 5u, 0xfff98bf6e8ull, 0x0ull);
    {   /* 0046d85a CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d85fu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0046d85fu);
    s3_instruction(c, 0x0046d85fu, 2u, 0x30ffull, 0x0ull);
    {   /* 0046d85f PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d861u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0046d861 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0046d865u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0046d865 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d868u, 5u, 0xfffd82dee8ull, 0x0ull);
    {   /* 0046d868 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x46d86du);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0046d86du);
    s3_instruction(c, 0x0046d86du, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0046d86d AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d871u, 1u, 0x59ull, 0x0ull);
    {   /* 0046d871 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046d872u, 1u, 0x59ull, 0x0ull);
    {   /* 0046d872 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046d873u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 0046d873 LEA ECX,dword ptr [EBP + 0x14] */
L_0046d876: ;
    s3_instruction(c, 0x0046d876u, 5u, 0xfff98a64e8ull, 0x0ull);
    {   /* 0046d876 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x46d87bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0046d87bu);
    s3_instruction(c, 0x0046d87bu, 2u, 0xf633ull, 0x0ull);
    {   /* 0046d87b XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0046d87d: ;
    s3_instruction(c, 0x0046d87du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0046d87d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d881u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 0046d881 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0046d884u, 5u, 0xfff98a56e8ull, 0x0ull);
    {   /* 0046d884 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x46d889u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0046d889u);
    s3_instruction(c, 0x0046d889u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0046d889 MOV EAX,ESI */
    s3_instruction(c, 0x0046d88bu, 5u, 0x23ce9ull, 0x0ull);
    goto L_0046dacc;  /* 0046d88b JMP 0x46dacc */
L_0046d890: ;
    s3_instruction(c, 0x0046d890u, 3u, 0x185d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x18u));  /* 0046d890 MOV EBX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0046d893u, 3u, 0x2073ffull, 0x0ull);
    {   /* 0046d893 PUSH dword ptr [EBX + 0x20] */
        uint32_t v_ = rd32((c->r[3] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d896u, 3u, 0x18438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x18u);  /* 0046d896 LEA EAX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x0046d899u, 1u, 0x50ull, 0x0ull);
    {   /* 0046d899 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d89au, 5u, 0xfffa8cc4e8ull, 0x0ull);
    {   /* 0046d89a CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d89fu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0046d89fu);
    s3_instruction(c, 0x0046d89fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0046d89f CDQ */
    s3_instruction(c, 0x0046d8a0u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 0046d8a0 MOV ECX,0x3e8 */
    s3_instruction(c, 0x0046d8a5u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x46d8a5u);  /* 0046d8a5 IDIV ECX */
    s3_instruction(c, 0x0046d8a7u, 2u, 0x646aull, 0x0ull);
    {   /* 0046d8a7 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d8a9u, 1u, 0x59ull, 0x0ull);
    {   /* 0046d8a9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046d8aau, 2u, 0x16aull, 0x0ull);
    {   /* 0046d8aa PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d8acu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0046d8ac MOV EAX,EDX */
    s3_instruction(c, 0x0046d8aeu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0046d8ae CDQ */
    s3_instruction(c, 0x0046d8afu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x46d8afu);  /* 0046d8af IDIV ECX */
    s3_instruction(c, 0x0046d8b1u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0046d8b1 MOV ESI,EAX */
    s3_instruction(c, 0x0046d8b3u, 3u, 0xff488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xffffffffu);  /* 0046d8b3 LEA ECX,dword ptr [EAX + -0x1] */
    s3_instruction(c, 0x0046d8b6u, 1u, 0x58ull, 0x0ull);
    {   /* 0046d8b6 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0046d8b7u, 3u, 0x5c77ffull, 0x0ull);
    {   /* 0046d8b7 PUSH dword ptr [EDI + 0x5c] */
        uint32_t v_ = rd32((c->r[7] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d8bau, 2u, 0xe0d3ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], (uint32_t)(uint8_t)c->r[1]);  /* 0046d8ba SHL EAX,CL */
    s3_instruction(c, 0x0046d8bcu, 2u, 0xdef7ull, 0x0ull);
    {   /* 0046d8bc NEG ESI */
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
    s3_instruction(c, 0x0046d8beu, 2u, 0xf61bull, 0x0ull);
    {   /* 0046d8be SBB ESI,ESI */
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
    s3_instruction(c, 0x0046d8c0u, 2u, 0xf023ull, 0x0ull);
    {   /* 0046d8c0 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d8c2u, 3u, 0x54478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x54u);  /* 0046d8c2 LEA EAX,dword ptr [EDI + 0x54] */
    s3_instruction(c, 0x0046d8c5u, 1u, 0x50ull, 0x0ull);
    {   /* 0046d8c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d8c6u, 5u, 0xfffa8c98e8ull, 0x0ull);
    {   /* 0046d8c6 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d8cbu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0046d8cbu);
    s3_instruction(c, 0x0046d8cbu, 3u, 0x10c483ull, 0x0ull);
    {   /* 0046d8cb ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x0046d8ceu, 2u, 0xc085ull, 0x0ull);
    {   /* 0046d8ce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d8d0u, 2u, 0x4874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046d91a; }  /* 0046d8d0 JE 0x46d91a */
    s3_instruction(c, 0x0046d8d2u, 3u, 0x5c77ffull, 0x0ull);
    {   /* 0046d8d2 PUSH dword ptr [EDI + 0x5c] */
        uint32_t v_ = rd32((c->r[7] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d8d5u, 3u, 0x54478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x54u);  /* 0046d8d5 LEA EAX,dword ptr [EDI + 0x54] */
    s3_instruction(c, 0x0046d8d8u, 1u, 0x50ull, 0x0ull);
    {   /* 0046d8d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d8d9u, 5u, 0xfffa8c85e8ull, 0x0ull);
    {   /* 0046d8d9 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d8deu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0046d8deu);
    s3_instruction(c, 0x0046d8deu, 2u, 0xc685ull, 0x0ull);
    {   /* 0046d8de TEST ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d8e0u, 1u, 0x59ull, 0x0ull);
    {   /* 0046d8e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046d8e1u, 1u, 0x59ull, 0x0ull);
    {   /* 0046d8e1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046d8e2u, 2u, 0x3675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046d91a; }  /* 0046d8e2 JNE 0x46d91a */
    s3_instruction(c, 0x0046d8e4u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 0046d8e4 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0046d8e7u, 5u, 0x15a068ull, 0x0ull);
    {   /* 0046d8e7 PUSH 0x15a0 */
        uint32_t v_ = 0x15a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d8ecu, 1u, 0x50ull, 0x0ull);
    {   /* 0046d8ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d8edu, 5u, 0x330f13e8ull, 0x0ull);
    {   /* 0046d8ed CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d8f2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0046d8f2u);
    s3_instruction(c, 0x0046d8f2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046d8f2 MOV ECX,EAX */
    s3_instruction(c, 0x0046d8f4u, 5u, 0xfff98b5ce8ull, 0x0ull);
    {   /* 0046d8f4 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d8f9u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0046d8f9u);
    s3_instruction(c, 0x0046d8f9u, 3u, 0x1075ffull, 0x0ull);
    {   /* 0046d8f9 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d8fcu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0046d8fc MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0046d8feu, 1u, 0x50ull, 0x0ull);
    {   /* 0046d8fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d8ffu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0046d8ff PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d902u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0046d902 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0046d906u, 5u, 0xfffd8240e8ull, 0x0ull);
    {   /* 0046d906 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x46d90bu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0046d90bu);
    s3_instruction(c, 0x0046d90bu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0046d90b ADD ESP,0xc */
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
    s3_instruction(c, 0x0046d90eu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0046d90e AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d912u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 0046d912 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0046d915u, 5u, 0x18ee9ull, 0x0ull);
    goto L_0046daa8;  /* 0046d915 JMP 0x46daa8 */
L_0046d91a: ;
    s3_instruction(c, 0x0046d91au, 3u, 0x6877ffull, 0x0ull);
    {   /* 0046d91a PUSH dword ptr [EDI + 0x68] */
        uint32_t v_ = rd32((c->r[7] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d91du, 3u, 0x60478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x60u);  /* 0046d91d LEA EAX,dword ptr [EDI + 0x60] */
    s3_instruction(c, 0x0046d920u, 1u, 0x50ull, 0x0ull);
    {   /* 0046d920 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d921u, 5u, 0xfffa8c3de8ull, 0x0ull);
    {   /* 0046d921 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d926u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0046d926u);
    s3_instruction(c, 0x0046d926u, 3u, 0x1473ffull, 0x0ull);
    {   /* 0046d926 PUSH dword ptr [EBX + 0x14] */
        uint32_t v_ = rd32((c->r[3] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d929u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0046d929 MOV ESI,EAX */
    s3_instruction(c, 0x0046d92bu, 3u, 0xc438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xcu);  /* 0046d92b LEA EAX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x0046d92eu, 1u, 0x50ull, 0x0ull);
    {   /* 0046d92e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d92fu, 5u, 0xfffa8c2fe8ull, 0x0ull);
    {   /* 0046d92f CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d934u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0046d934u);
    s3_instruction(c, 0x0046d934u, 3u, 0x10c483ull, 0x0ull);
    {   /* 0046d934 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x0046d937u, 2u, 0xf03bull, 0x0ull);
    {   /* 0046d937 CMP ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d939u, 2u, 0x367eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0046d971; }  /* 0046d939 JLE 0x46d971 */
    s3_instruction(c, 0x0046d93bu, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 0046d93b LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0046d93eu, 5u, 0x15a068ull, 0x0ull);
    {   /* 0046d93e PUSH 0x15a0 */
        uint32_t v_ = 0x15a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d943u, 1u, 0x50ull, 0x0ull);
    {   /* 0046d943 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d944u, 5u, 0x330ebce8ull, 0x0ull);
    {   /* 0046d944 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d949u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0046d949u);
    s3_instruction(c, 0x0046d949u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046d949 MOV ECX,EAX */
    s3_instruction(c, 0x0046d94bu, 5u, 0xfff98b05e8ull, 0x0ull);
    {   /* 0046d94b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d950u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0046d950u);
    s3_instruction(c, 0x0046d950u, 3u, 0x1075ffull, 0x0ull);
    {   /* 0046d950 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d953u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0046d953 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0046d955u, 1u, 0x50ull, 0x0ull);
    {   /* 0046d955 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d956u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0046d956 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d959u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0046d959 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0046d95du, 5u, 0xfffd81e9e8ull, 0x0ull);
    {   /* 0046d95d CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x46d962u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0046d962u);
    s3_instruction(c, 0x0046d962u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0046d962 ADD ESP,0xc */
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
    s3_instruction(c, 0x0046d965u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0046d965 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d969u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 0046d969 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0046d96cu, 5u, 0x137e9ull, 0x0ull);
    goto L_0046daa8;  /* 0046d96c JMP 0x46daa8 */
L_0046d971: ;
    s3_instruction(c, 0x0046d971u, 3u, 0x5077ffull, 0x0ull);
    {   /* 0046d971 PUSH dword ptr [EDI + 0x50] */
        uint32_t v_ = rd32((c->r[7] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d974u, 3u, 0x48778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x48u);  /* 0046d974 LEA ESI,dword ptr [EDI + 0x48] */
    s3_instruction(c, 0x0046d977u, 1u, 0x56ull, 0x0ull);
    {   /* 0046d977 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d978u, 5u, 0xfffa8be6e8ull, 0x0ull);
    {   /* 0046d978 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d97du);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0046d97du);
    s3_instruction(c, 0x0046d97du, 2u, 0xc085ull, 0x0ull);
    {   /* 0046d97d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d97fu, 1u, 0x59ull, 0x0ull);
    {   /* 0046d97f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046d980u, 1u, 0x59ull, 0x0ull);
    {   /* 0046d980 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046d981u, 2u, 0x5474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046d9d7; }  /* 0046d981 JE 0x46d9d7 */
    s3_instruction(c, 0x0046d983u, 3u, 0x5077ffull, 0x0ull);
    {   /* 0046d983 PUSH dword ptr [EDI + 0x50] */
        uint32_t v_ = rd32((c->r[7] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d986u, 1u, 0x56ull, 0x0ull);
    {   /* 0046d986 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d987u, 5u, 0xfffa8bd7e8ull, 0x0ull);
    {   /* 0046d987 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d98cu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0046d98cu);
    s3_instruction(c, 0x0046d98cu, 3u, 0x5c73ffull, 0x0ull);
    {   /* 0046d98c PUSH dword ptr [EBX + 0x5c] */
        uint32_t v_ = rd32((c->r[3] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d98fu, 3u, 0x54c383ull, 0x0ull);
    {   /* 0046d98f ADD EBX,0x54 */
        uint32_t a_ = c->r[3], b_ = 0x54u;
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
    s3_instruction(c, 0x0046d992u, 1u, 0x53ull, 0x0ull);
    {   /* 0046d992 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d993u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0046d993 MOV ESI,EAX */
    s3_instruction(c, 0x0046d995u, 5u, 0xfffa8bc9e8ull, 0x0ull);
    {   /* 0046d995 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d99au);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0046d99au);
    s3_instruction(c, 0x0046d99au, 3u, 0x10c483ull, 0x0ull);
    {   /* 0046d99a ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x0046d99du, 2u, 0xf03bull, 0x0ull);
    {   /* 0046d99d CMP ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d99fu, 2u, 0x367eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0046d9d7; }  /* 0046d99f JLE 0x46d9d7 */
    s3_instruction(c, 0x0046d9a1u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 0046d9a1 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0046d9a4u, 5u, 0x15a068ull, 0x0ull);
    {   /* 0046d9a4 PUSH 0x15a0 */
        uint32_t v_ = 0x15a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d9a9u, 1u, 0x50ull, 0x0ull);
    {   /* 0046d9a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d9aau, 5u, 0x330e56e8ull, 0x0ull);
    {   /* 0046d9aa CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d9afu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0046d9afu);
    s3_instruction(c, 0x0046d9afu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046d9af MOV ECX,EAX */
    s3_instruction(c, 0x0046d9b1u, 5u, 0xfff98a9fe8ull, 0x0ull);
    {   /* 0046d9b1 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d9b6u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0046d9b6u);
    s3_instruction(c, 0x0046d9b6u, 3u, 0x1075ffull, 0x0ull);
    {   /* 0046d9b6 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d9b9u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0046d9b9 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0046d9bbu, 1u, 0x50ull, 0x0ull);
    {   /* 0046d9bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d9bcu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0046d9bc PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d9bfu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0046d9bf MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0046d9c3u, 5u, 0xfffd8183e8ull, 0x0ull);
    {   /* 0046d9c3 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x46d9c8u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0046d9c8u);
    s3_instruction(c, 0x0046d9c8u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0046d9c8 ADD ESP,0xc */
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
    s3_instruction(c, 0x0046d9cbu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0046d9cb AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d9cfu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 0046d9cf LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0046d9d2u, 5u, 0xd1e9ull, 0x0ull);
    goto L_0046daa8;  /* 0046d9d2 JMP 0x46daa8 */
L_0046d9d7: ;
    s3_instruction(c, 0x0046d9d7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0046d9d7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0046d9dau, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0046d9da CDQ */
    s3_instruction(c, 0x0046d9dbu, 5u, 0x186a0b9ull, 0x0ull);
    c->r[1] = 0x186a0u;  /* 0046d9db MOV ECX,0x186a0 */
    s3_instruction(c, 0x0046d9e0u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x46d9e0u);  /* 0046d9e0 IDIV ECX */
    s3_instruction(c, 0x0046d9e2u, 3u, 0x11f883ull, 0x0ull);
    {   /* 0046d9e2 CMP EAX,0x11 */
        uint32_t a_ = c->r[0], b_ = 0x11u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d9e5u, 2u, 0x5475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046da3b; }  /* 0046d9e5 JNE 0x46da3b */
    s3_instruction(c, 0x0046d9e7u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0046d9e7 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0046d9eau, 6u, 0x143808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x143u));  /* 0046d9ea MOV EAX,dword ptr [EAX + 0x143] */
    s3_instruction(c, 0x0046d9f0u, 2u, 0xc085ull, 0x0ull);
    {   /* 0046d9f0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d9f2u, 2u, 0x4774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046da3b; }  /* 0046d9f2 JE 0x46da3b */
    s3_instruction(c, 0x0046d9f4u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 0046d9f4 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x0046d9f7u, 5u, 0xfffbad41e8ull, 0x0ull);
    {   /* 0046d9f7 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x46d9fcu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0046d9fcu);
    s3_instruction(c, 0x0046d9fcu, 1u, 0x50ull, 0x0ull);
    {   /* 0046d9fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d9fdu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0046d9fd MOV ECX,EDI */
    s3_instruction(c, 0x0046d9ffu, 5u, 0xfffff998e8ull, 0x0ull);
    {   /* 0046d9ff CALL 0x46d39c */
        c->r[4] -= 4; wr32(c->r[4], 0x46da04u);
        recomp_call(c, 0x46d39cu);
    }
    s3_verify_return(c, 0x0046da04u);
    s3_instruction(c, 0x0046da04u, 2u, 0xc085ull, 0x0ull);
    {   /* 0046da04 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046da06u, 2u, 0x3375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046da3b; }  /* 0046da06 JNE 0x46da3b */
    s3_instruction(c, 0x0046da08u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 0046da08 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0046da0bu, 5u, 0x153f68ull, 0x0ull);
    {   /* 0046da0b PUSH 0x153f */
        uint32_t v_ = 0x153fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046da10u, 1u, 0x50ull, 0x0ull);
    {   /* 0046da10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046da11u, 5u, 0x330defe8ull, 0x0ull);
    {   /* 0046da11 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x46da16u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0046da16u);
    s3_instruction(c, 0x0046da16u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046da16 MOV ECX,EAX */
    s3_instruction(c, 0x0046da18u, 5u, 0xfff98a38e8ull, 0x0ull);
    {   /* 0046da18 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x46da1du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0046da1du);
    s3_instruction(c, 0x0046da1du, 3u, 0x1075ffull, 0x0ull);
    {   /* 0046da1d PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046da20u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0046da20 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0046da22u, 1u, 0x50ull, 0x0ull);
    {   /* 0046da22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046da23u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0046da23 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046da26u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0046da26 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0046da2au, 5u, 0xfffd811ce8ull, 0x0ull);
    {   /* 0046da2a CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x46da2fu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0046da2fu);
    s3_instruction(c, 0x0046da2fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0046da2f ADD ESP,0xc */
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
    s3_instruction(c, 0x0046da32u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0046da32 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046da36u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 0046da36 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0046da39u, 2u, 0x6debull, 0x0ull);
    goto L_0046daa8;  /* 0046da39 JMP 0x46daa8 */
L_0046da3b: ;
    s3_instruction(c, 0x0046da3bu, 7u, 0xbee07d81ull, 0x0ull);
    {   /* 0046da3b CMP dword ptr [EBP + -0x20],0xbe */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t a_ = rd32(ad_), b_ = 0xbeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046da42u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046da4d; }  /* 0046da42 JE 0x46da4d */
    s3_instruction(c, 0x0046da44u, 7u, 0xbfe07d81ull, 0x0ull);
    {   /* 0046da44 CMP dword ptr [EBP + -0x20],0xbf */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t a_ = rd32(ad_), b_ = 0xbfu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046da4bu, 2u, 0x7075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046dabd; }  /* 0046da4b JNE 0x46dabd */
L_0046da4d: ;
    s3_instruction(c, 0x0046da4du, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 0046da4d MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0046da53u, 2u, 0x6aull, 0x0ull);
    {   /* 0046da53 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046da55u, 5u, 0x3ec68ull, 0x0ull);
    {   /* 0046da55 PUSH 0x3ec */
        uint32_t v_ = 0x3ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046da5au, 3u, 0x1475ffull, 0x0ull);
    {   /* 0046da5a PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046da5du, 5u, 0x2f3c94e8ull, 0x0ull);
    {   /* 0046da5d CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x46da62u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x0046da62u);
    s3_instruction(c, 0x0046da62u, 2u, 0xc085ull, 0x0ull);
    {   /* 0046da62 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046da64u, 2u, 0x577full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0046dabd; }  /* 0046da64 JG 0x46dabd */
    s3_instruction(c, 0x0046da66u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 0046da66 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0046da6cu, 2u, 0x6aull, 0x0ull);
    {   /* 0046da6c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046da6eu, 5u, 0x989a6c68ull, 0x0ull);
    {   /* 0046da6e PUSH 0x989a6c */
        uint32_t v_ = 0x989a6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046da73u, 3u, 0x1475ffull, 0x0ull);
    {   /* 0046da73 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046da76u, 5u, 0x2f3c7be8ull, 0x0ull);
    {   /* 0046da76 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x46da7bu);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x0046da7bu);
    s3_instruction(c, 0x0046da7bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0046da7b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046da7du, 2u, 0x3e7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0046dabd; }  /* 0046da7d JG 0x46dabd */
    s3_instruction(c, 0x0046da7fu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0046da7f LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0046da82u, 5u, 0x1f968ull, 0x0ull);
    {   /* 0046da82 PUSH 0x1f9 */
        uint32_t v_ = 0x1f9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046da87u, 1u, 0x50ull, 0x0ull);
    {   /* 0046da87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046da88u, 5u, 0x330d78e8ull, 0x0ull);
    {   /* 0046da88 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x46da8du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0046da8du);
    s3_instruction(c, 0x0046da8du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046da8d MOV ECX,EAX */
    s3_instruction(c, 0x0046da8fu, 5u, 0xfff989c1e8ull, 0x0ull);
    {   /* 0046da8f CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x46da94u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0046da94u);
    s3_instruction(c, 0x0046da94u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0046da94 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0046da97u, 1u, 0x50ull, 0x0ull);
    {   /* 0046da97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046da98u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0046da98 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0046da9cu, 5u, 0xfffaa728e8ull, 0x0ull);
    {   /* 0046da9c CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x46daa1u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0046daa1u);
    s3_instruction(c, 0x0046daa1u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0046daa1 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046daa5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0046daa5 LEA ECX,dword ptr [EBP + 0x8] */
L_0046daa8: ;
    s3_instruction(c, 0x0046daa8u, 5u, 0xfff98832e8ull, 0x0ull);
    {   /* 0046daa8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x46daadu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0046daadu);
    s3_instruction(c, 0x0046daadu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0046daad OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046dab1u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 0046dab1 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0046dab4u, 5u, 0xfff98826e8ull, 0x0ull);
    {   /* 0046dab4 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x46dab9u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0046dab9u);
L_0046dab9: ;
    s3_instruction(c, 0x0046dab9u, 2u, 0xc033ull, 0x0ull);
    {   /* 0046dab9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046dabbu, 2u, 0xfebull, 0x0ull);
    goto L_0046dacc;  /* 0046dabb JMP 0x46dacc */
L_0046dabd: ;
    s3_instruction(c, 0x0046dabdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0046dabd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046dac1u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 0046dac1 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0046dac4u, 5u, 0xfff98816e8ull, 0x0ull);
    {   /* 0046dac4 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x46dac9u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0046dac9u);
    s3_instruction(c, 0x0046dac9u, 2u, 0x16aull, 0x0ull);
    {   /* 0046dac9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046dacbu, 1u, 0x58ull, 0x0ull);
    {   /* 0046dacb POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_0046dacc: ;
    s3_instruction(c, 0x0046daccu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0046dacc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0046dacfu, 1u, 0x5full, 0x0ull);
    {   /* 0046dacf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0046dad0u, 1u, 0x5eull, 0x0ull);
    {   /* 0046dad0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0046dad1u, 1u, 0x5bull, 0x0ull);
    {   /* 0046dad1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0046dad2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0046dad2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0046dad9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0046dad9 LEAVE */
    s3_instruction(c, 0x0046dadau, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 0046dada RET 0x14 */
}
void fn_0046ec85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046ec85u, 5u, 0xa7e4bfb8ull, 0x0ull);
    c->r[0] = 0xa7e4bfu;  /* 0046ec85 MOV EAX,0xa7e4bf */
    s3_instruction(c, 0x0046ec8au, 5u, 0x5f1f09e8ull, 0x0ull);
    {   /* 0046ec8a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ec8fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0046ec8fu);
    s3_instruction(c, 0x0046ec8fu, 6u, 0x78cec81ull, 0x0ull);
    {   /* 0046ec8f SUB ESP,0x78c */
        uint32_t a_ = c->r[4], b_ = 0x78cu;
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
    s3_instruction(c, 0x0046ec95u, 1u, 0x53ull, 0x0ull);
    {   /* 0046ec95 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ec96u, 1u, 0x56ull, 0x0ull);
    {   /* 0046ec96 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ec97u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0046ec97 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0046ec9au, 1u, 0x57ull, 0x0ull);
    {   /* 0046ec9a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ec9bu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0046ec9b MOV EDI,ECX */
    s3_instruction(c, 0x0046ec9du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0046ec9d MOV ECX,ESI */
    s3_instruction(c, 0x0046ec9fu, 5u, 0xfff9794fe8ull, 0x0ull);
    {   /* 0046ec9f CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x46eca4u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0046eca4u);
    s3_instruction(c, 0x0046eca4u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 0046eca4 MOVZX EAX,AL */
    s3_instruction(c, 0x0046eca7u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0046eca7 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046eca9u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046eca9 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046ecabu, 2u, 0x2975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046ecd6; }  /* 0046ecab JNE 0x46ecd6 */
    s3_instruction(c, 0x0046ecadu, 1u, 0x53ull, 0x0ull);
    {   /* 0046ecad PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ecaeu, 1u, 0x53ull, 0x0ull);
    {   /* 0046ecae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ecafu, 1u, 0x53ull, 0x0ull);
    {   /* 0046ecaf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ecb0u, 1u, 0x53ull, 0x0ull);
    {   /* 0046ecb0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ecb1u, 1u, 0x51ull, 0x0ull);
    {   /* 0046ecb1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ecb2u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0046ecb2 MOV EAX,ESP */
    s3_instruction(c, 0x0046ecb4u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0046ecb4 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0046ecb7u, 5u, 0x11ba68ull, 0x0ull);
    {   /* 0046ecb7 PUSH 0x11ba */
        uint32_t v_ = 0x11bau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ecbcu, 1u, 0x50ull, 0x0ull);
    {   /* 0046ecbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ecbdu, 5u, 0x32fb43e8ull, 0x0ull);
    {   /* 0046ecbd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ecc2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0046ecc2u);
    s3_instruction(c, 0x0046ecc2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046ecc2 MOV ECX,EAX */
    s3_instruction(c, 0x0046ecc4u, 5u, 0xfff9778ce8ull, 0x0ull);
    {   /* 0046ecc4 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ecc9u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0046ecc9u);
    s3_instruction(c, 0x0046ecc9u, 5u, 0x523d0fe8ull, 0x0ull);
    {   /* 0046ecc9 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x46ecceu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0046ecceu);
    s3_instruction(c, 0x0046ecceu, 3u, 0x14c483ull, 0x0ull);
    {   /* 0046ecce ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x0046ecd1u, 5u, 0x4b5e9ull, 0x0ull);
    goto L_0046f18b;  /* 0046ecd1 JMP 0x46f18b */
L_0046ecd6: ;
    s3_instruction(c, 0x0046ecd6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0046ecd6 MOV ECX,ESI */
    s3_instruction(c, 0x0046ecd8u, 5u, 0xfff9794ce8ull, 0x0ull);
    {   /* 0046ecd8 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ecddu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0046ecddu);
    s3_instruction(c, 0x0046ecddu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0046ecdd MOV ECX,ESI */
    s3_instruction(c, 0x0046ecdfu, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 0046ecdf MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x0046ece2u, 5u, 0xfff97942e8ull, 0x0ull);
    {   /* 0046ece2 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ece7u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0046ece7u);
    s3_instruction(c, 0x0046ece7u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 0046ece7 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x0046eceau, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0046ecea LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0046ecedu, 1u, 0x50ull, 0x0ull);
    {   /* 0046eced PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046eceeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0046ecee MOV ECX,ESI */
    s3_instruction(c, 0x0046ecf0u, 5u, 0x617e8ull, 0x0ull);
    {   /* 0046ecf0 CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x46ecf5u);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x0046ecf5u);
    s3_instruction(c, 0x0046ecf5u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0046ecf5 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0046ecf8u, 1u, 0x50ull, 0x0ull);
    {   /* 0046ecf8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ecf9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0046ecf9 MOV ECX,ESI */
    s3_instruction(c, 0x0046ecfbu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0046ecfb MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0046ecfeu, 5u, 0x609e8ull, 0x0ull);
    {   /* 0046ecfe CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x46ed03u);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x0046ed03u);
    s3_instruction(c, 0x0046ed03u, 6u, 0xfffff8688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff868u);  /* 0046ed03 LEA ECX,dword ptr [EBP + -0x798] */
    s3_instruction(c, 0x0046ed09u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0046ed09 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0046ed0du, 5u, 0x7f6e8ull, 0x0ull);
    {   /* 0046ed0d CALL 0x46f508 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ed12u);
        recomp_call(c, 0x46f508u);
    }
    s3_verify_return(c, 0x0046ed12u);
    s3_instruction(c, 0x0046ed12u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 0046ed12 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x0046ed18u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0046ed18 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0046ed1cu, 5u, 0x761e8ull, 0x0ull);
    {   /* 0046ed1c CALL 0x46f482 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ed21u);
        recomp_call(c, 0x46f482u);
    }
    s3_verify_return(c, 0x0046ed21u);
    s3_instruction(c, 0x0046ed21u, 6u, 0xfffffe988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 0046ed21 LEA ECX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x0046ed27u, 5u, 0x30cef3e8ull, 0x0ull);
    {   /* 0046ed27 CALL 0x77bc1f */
        c->r[4] -= 4; wr32(c->r[4], 0x46ed2cu);
        recomp_call(c, 0x77bc1fu);
    }
    s3_verify_return(c, 0x0046ed2cu);
    s3_instruction(c, 0x0046ed2cu, 1u, 0x53ull, 0x0ull);
    {   /* 0046ed2c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ed2du, 1u, 0x56ull, 0x0ull);
    {   /* 0046ed2d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ed2eu, 6u, 0xfffff8688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff868u);  /* 0046ed2e LEA ECX,dword ptr [EBP + -0x798] */
    s3_instruction(c, 0x0046ed34u, 5u, 0x76bf4e8ull, 0x0ull);
    {   /* 0046ed34 CALL 0x4e592d */
        c->r[4] -= 4; wr32(c->r[4], 0x46ed39u);
        recomp_call(c, 0x4e592du);
    }
    s3_verify_return(c, 0x0046ed39u);
    s3_instruction(c, 0x0046ed39u, 3u, 0xac5d39ull, 0x0ull);
    {   /* 0046ed39 CMP dword ptr [EBP + -0x54],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffacu);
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
    s3_instruction(c, 0x0046ed3cu, 6u, 0x411840full, 0x0ull);
    if (c->eflags_zf) { goto L_0046f153; }  /* 0046ed3c JE 0x46f153 */
    s3_instruction(c, 0x0046ed42u, 3u, 0xd05d39ull, 0x0ull);
    {   /* 0046ed42 CMP dword ptr [EBP + -0x30],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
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
    s3_instruction(c, 0x0046ed45u, 6u, 0x408840full, 0x0ull);
    if (c->eflags_zf) { goto L_0046f153; }  /* 0046ed45 JE 0x46f153 */
    s3_instruction(c, 0x0046ed4bu, 3u, 0xf05d39ull, 0x0ull);
    {   /* 0046ed4b CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x0046ed4eu, 6u, 0x3ff840full, 0x0ull);
    if (c->eflags_zf) { goto L_0046f153; }  /* 0046ed4e JE 0x46f153 */
    s3_instruction(c, 0x0046ed54u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 0046ed54 CMP dword ptr [EBP + -0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x0046ed57u, 6u, 0x3f6840full, 0x0ull);
    if (c->eflags_zf) { goto L_0046f153; }  /* 0046ed57 JE 0x46f153 */
    s3_instruction(c, 0x0046ed5du, 2u, 0xc223ull, 0x0ull);
    {   /* 0046ed5d AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046ed5fu, 3u, 0xfff883ull, 0x0ull);
    {   /* 0046ed5f CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046ed62u, 6u, 0x3eb850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0046f153; }  /* 0046ed62 JNE 0x46f153 */
    s3_instruction(c, 0x0046ed68u, 1u, 0x53ull, 0x0ull);
    {   /* 0046ed68 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ed69u, 1u, 0x53ull, 0x0ull);
    {   /* 0046ed69 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ed6au, 1u, 0x53ull, 0x0ull);
    {   /* 0046ed6a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ed6bu, 6u, 0xfffffc8f858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffc8fu);  /* 0046ed6b LEA EAX,dword ptr [EBP + -0x371] */
    s3_instruction(c, 0x0046ed71u, 1u, 0x50ull, 0x0ull);
    {   /* 0046ed71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ed72u, 6u, 0xfffffaef858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffaefu);  /* 0046ed72 LEA EAX,dword ptr [EBP + -0x511] */
    s3_instruction(c, 0x0046ed78u, 1u, 0x50ull, 0x0ull);
    {   /* 0046ed78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ed79u, 6u, 0xfffff94f858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffff94fu);  /* 0046ed79 LEA EAX,dword ptr [EBP + -0x6b1] */
    s3_instruction(c, 0x0046ed7fu, 1u, 0x50ull, 0x0ull);
    {   /* 0046ed7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ed80u, 6u, 0xfffffe98858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe98u);  /* 0046ed80 LEA EAX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x0046ed86u, 1u, 0x50ull, 0x0ull);
    {   /* 0046ed86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ed87u, 6u, 0xfffff868858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffff868u);  /* 0046ed87 LEA EAX,dword ptr [EBP + -0x798] */
    s3_instruction(c, 0x0046ed8du, 1u, 0x50ull, 0x0ull);
    {   /* 0046ed8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ed8eu, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 0046ed8e LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x0046ed94u, 5u, 0x30ff06e8ull, 0x0ull);
    {   /* 0046ed94 CALL 0x77ec9f */
        c->r[4] -= 4; wr32(c->r[4], 0x46ed99u);
        recomp_call(c, 0x77ec9fu);
    }
    s3_verify_return(c, 0x0046ed99u);
    s3_instruction(c, 0x0046ed99u, 3u, 0xd075ffull, 0x0ull);
    {   /* 0046ed99 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ed9cu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0046ed9c MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0046eda2u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0046eda2 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0046eda5u, 1u, 0x50ull, 0x0ull);
    {   /* 0046eda5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046eda6u, 5u, 0x5b6a6ee8ull, 0x0ull);
    {   /* 0046eda6 CALL 0xa25819 */
        c->r[4] -= 4; wr32(c->r[4], 0x46edabu);
        recomp_call(c, 0xa25819u);
    }
    s3_verify_return(c, 0x0046edabu);
    s3_instruction(c, 0x0046edabu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0046edab MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0046edaeu, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 0046edae LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0046edb1u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0046edb1 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0046edb5u, 5u, 0xfffb9983e8ull, 0x0ull);
    {   /* 0046edb5 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x46edbau);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0046edbau);
    s3_instruction(c, 0x0046edbau, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0046edba MOV ESI,EAX */
    s3_instruction(c, 0x0046edbcu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0046edbc MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0046edbfu, 3u, 0x20408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x20u));  /* 0046edbf MOV EAX,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x0046edc2u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046edc2 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046edc4u, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 0046edc4 MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x0046edc7u, 6u, 0x37a840full, 0x0ull);
    if (c->eflags_zf) { goto L_0046f147; }  /* 0046edc7 JE 0x46f147 */
    s3_instruction(c, 0x0046edcdu, 3u, 0x2477ffull, 0x0ull);
    {   /* 0046edcd PUSH dword ptr [EDI + 0x24] */
        uint32_t v_ = rd32((c->r[7] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046edd0u, 3u, 0x1c478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x1cu);  /* 0046edd0 LEA EAX,dword ptr [EDI + 0x1c] */
    s3_instruction(c, 0x0046edd3u, 1u, 0x50ull, 0x0ull);
    {   /* 0046edd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046edd4u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 0046edd4 MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x0046edd7u, 5u, 0xfffa7787e8ull, 0x0ull);
    {   /* 0046edd7 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x46eddcu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0046eddcu);
    s3_instruction(c, 0x0046eddcu, 3u, 0xc0453bull, 0x0ull);
    {   /* 0046eddc CMP EAX,dword ptr [EBP + -0x40] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffc0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046eddfu, 1u, 0x59ull, 0x0ull);
    {   /* 0046eddf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046ede0u, 1u, 0x59ull, 0x0ull);
    {   /* 0046ede0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046ede1u, 2u, 0x47cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0046ede7; }  /* 0046ede1 JL 0x46ede7 */
    s3_instruction(c, 0x0046ede3u, 4u, 0x1d44d83ull, 0x0ull);
    {   /* 0046ede3 OR dword ptr [EBP + -0x2c],0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
        uint32_t r_ = (rd32(ad_) | 0x1u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0046ede7: ;
    s3_instruction(c, 0x0046ede7u, 3u, 0xd45d39ull, 0x0ull);
    {   /* 0046ede7 CMP dword ptr [EBP + -0x2c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x0046edeau, 2u, 0x2975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046ee15; }  /* 0046edea JNE 0x46ee15 */
    s3_instruction(c, 0x0046edecu, 1u, 0x53ull, 0x0ull);
    {   /* 0046edec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ededu, 1u, 0x53ull, 0x0ull);
    {   /* 0046eded PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046edeeu, 1u, 0x53ull, 0x0ull);
    {   /* 0046edee PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046edefu, 1u, 0x53ull, 0x0ull);
    {   /* 0046edef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046edf0u, 1u, 0x51ull, 0x0ull);
    {   /* 0046edf0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046edf1u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0046edf1 MOV EAX,ESP */
    s3_instruction(c, 0x0046edf3u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0046edf3 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0046edf6u, 5u, 0x21768ull, 0x0ull);
    {   /* 0046edf6 PUSH 0x217 */
        uint32_t v_ = 0x217u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046edfbu, 1u, 0x50ull, 0x0ull);
    {   /* 0046edfb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046edfcu, 5u, 0x32fa04e8ull, 0x0ull);
    {   /* 0046edfc CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ee01u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0046ee01u);
    s3_instruction(c, 0x0046ee01u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046ee01 MOV ECX,EAX */
    s3_instruction(c, 0x0046ee03u, 5u, 0xfff9764de8ull, 0x0ull);
    {   /* 0046ee03 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ee08u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0046ee08u);
    s3_instruction(c, 0x0046ee08u, 5u, 0x523bd0e8ull, 0x0ull);
    {   /* 0046ee08 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x46ee0du);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0046ee0du);
    s3_instruction(c, 0x0046ee0du, 3u, 0x14c483ull, 0x0ull);
    {   /* 0046ee0d ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x0046ee10u, 5u, 0x332e9ull, 0x0ull);
    goto L_0046f147;  /* 0046ee10 JMP 0x46f147 */
L_0046ee15: ;
    s3_instruction(c, 0x0046ee15u, 5u, 0xe568ull, 0x0ull);
    {   /* 0046ee15 PUSH 0xe5 */
        uint32_t v_ = 0xe5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ee1au, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0046ee1a LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0046ee1du, 5u, 0x27dbace8ull, 0x0ull);
    {   /* 0046ee1d CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x46ee22u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0046ee22u);
    s3_instruction(c, 0x0046ee22u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 0046ee22 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x0046ee25u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0046ee25 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0046ee28u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0046ee28 MOV EAX,ESI */
    s3_instruction(c, 0x0046ee2au, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0046ee2a CDQ */
    s3_instruction(c, 0x0046ee2bu, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 0046ee2b MOV ECX,0x2710 */
    s3_instruction(c, 0x0046ee30u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x46ee30u);  /* 0046ee30 IDIV ECX */
    s3_instruction(c, 0x0046ee32u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0046ee32 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0046ee36u, 1u, 0x56ull, 0x0ull);
    {   /* 0046ee36 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ee37u, 5u, 0x38e3dull, 0x0ull);
    {   /* 0046ee37 CMP EAX,0x38e */
        uint32_t a_ = c->r[0], b_ = 0x38eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046ee3cu, 6u, 0x192850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0046efd4; }  /* 0046ee3c JNE 0x46efd4 */
    s3_instruction(c, 0x0046ee42u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 0046ee42 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x0046ee48u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0046ee48 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0046ee4bu, 1u, 0x50ull, 0x0ull);
    {   /* 0046ee4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ee4cu, 5u, 0x168936e8ull, 0x0ull);
    {   /* 0046ee4c CALL 0x5d7787 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ee51u);
        recomp_call(c, 0x5d7787u);
    }
    s3_verify_return(c, 0x0046ee51u);
    s3_instruction(c, 0x0046ee51u, 1u, 0x50ull, 0x0ull);
    {   /* 0046ee51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ee52u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ee52 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0046ee55u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0046ee55 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0046ee59u, 5u, 0xfffa936be8ull, 0x0ull);
    {   /* 0046ee59 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ee5eu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0046ee5eu);
    s3_instruction(c, 0x0046ee5eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0046ee5e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0046ee61u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046ee61 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046ee63u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0046ee63 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0046ee67u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046ee73; }  /* 0046ee67 JE 0x46ee73 */
    s3_instruction(c, 0x0046ee69u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0046ee69 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0046ee6cu, 1u, 0x50ull, 0x0ull);
    {   /* 0046ee6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ee6du, 5u, 0xfffb9ea1e8ull, 0x0ull);
    {   /* 0046ee6d CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ee72u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0046ee72u);
    s3_instruction(c, 0x0046ee72u, 1u, 0x59ull, 0x0ull);
    {   /* 0046ee72 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0046ee73: ;
    s3_instruction(c, 0x0046ee73u, 2u, 0xf633ull, 0x0ull);
    {   /* 0046ee73 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0046ee75: ;
    s3_instruction(c, 0x0046ee75u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0046ee75 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0046ee78u, 3u, 0x60488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x60u));  /* 0046ee78 MOV ECX,dword ptr [EAX + 0x60] */
    s3_instruction(c, 0x0046ee7bu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0046ee7b CMP ECX,EBX */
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
    s3_instruction(c, 0x0046ee7du, 6u, 0x14a840full, 0x0ull);
    if (c->eflags_zf) { goto L_0046efcd; }  /* 0046ee7d JE 0x46efcd */
    s3_instruction(c, 0x0046ee83u, 3u, 0xfc713bull, 0x0ull);
    {   /* 0046ee83 CMP ESI,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046ee86u, 6u, 0x141830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0046efcd; }  /* 0046ee86 JAE 0x46efcd */
    s3_instruction(c, 0x0046ee8cu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0046ee8c MOV EAX,ECX */
    s3_instruction(c, 0x0046ee8eu, 3u, 0xb034ffull, 0x0ull);
    {   /* 0046ee8e PUSH dword ptr [EAX + ESI*0x4] */
        uint32_t v_ = rd32((c->r[0] + c->r[6] * 4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ee91u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0046ee91 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0046ee97u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0046ee97 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0046ee9au, 1u, 0x50ull, 0x0ull);
    {   /* 0046ee9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ee9bu, 5u, 0x5b6979e8ull, 0x0ull);
    {   /* 0046ee9b CALL 0xa25819 */
        c->r[4] -= 4; wr32(c->r[4], 0x46eea0u);
        recomp_call(c, 0xa25819u);
    }
    s3_verify_return(c, 0x0046eea0u);
    s3_instruction(c, 0x0046eea0u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 0046eea0 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0046eea3u, 3u, 0x2c5839ull, 0x0ull);
    {   /* 0046eea3 CMP dword ptr [EAX + 0x2c],EBX */
        uint32_t ad_ = (c->r[0] + 0x2cu);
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
    s3_instruction(c, 0x0046eea6u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0046eea6 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0046eeaau, 2u, 0x5575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046ef01; }  /* 0046eeaa JNE 0x46ef01 */
    s3_instruction(c, 0x0046eeacu, 6u, 0xffffff34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff34u);  /* 0046eeac LEA EAX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x0046eeb2u, 1u, 0x50ull, 0x0ull);
    {   /* 0046eeb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046eeb3u, 6u, 0xfffff868858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffff868u);  /* 0046eeb3 LEA EAX,dword ptr [EBP + -0x798] */
    s3_instruction(c, 0x0046eeb9u, 1u, 0x50ull, 0x0ull);
    {   /* 0046eeb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046eebau, 1u, 0x51ull, 0x0ull);
    {   /* 0046eeba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046eebbu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0046eebb LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0046eebeu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0046eebe MOV ECX,ESP */
    s3_instruction(c, 0x0046eec0u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0046eec0 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0046eec3u, 1u, 0x50ull, 0x0ull);
    {   /* 0046eec3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046eec4u, 5u, 0xfffb9348e8ull, 0x0ull);
    {   /* 0046eec4 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x46eec9u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0046eec9u);
    s3_instruction(c, 0x0046eec9u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0046eec9 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0046eeccu, 1u, 0x50ull, 0x0ull);
    {   /* 0046eecc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046eecdu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0046eecd LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0046eed0u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0046eed0 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0046eed4u, 5u, 0x4a07e8ull, 0x0ull);
    {   /* 0046eed4 CALL 0x4738e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46eed9u);
        recomp_call(c, 0x4738e0u);
    }
    s3_verify_return(c, 0x0046eed9u);
    s3_instruction(c, 0x0046eed9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046eed9 MOV ECX,EAX */
    s3_instruction(c, 0x0046eedbu, 3u, 0x10c183ull, 0x0ull);
    {   /* 0046eedb ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    s3_instruction(c, 0x0046eedeu, 5u, 0xfffb9346e8ull, 0x0ull);
    {   /* 0046eede CALL 0x428229 */
        c->r[4] -= 4; wr32(c->r[4], 0x46eee3u);
        recomp_call(c, 0x428229u);
    }
    s3_verify_return(c, 0x0046eee3u);
    s3_instruction(c, 0x0046eee3u, 1u, 0x50ull, 0x0ull);
    {   /* 0046eee3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046eee4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0046eee4 MOV ECX,EDI */
    s3_instruction(c, 0x0046eee6u, 5u, 0xffffe6f7e8ull, 0x0ull);
    {   /* 0046eee6 CALL 0x46d5e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x46eeebu);
        CALL_FN(0046d5e2);
    }
    s3_verify_return(c, 0x0046eeebu);
    s3_instruction(c, 0x0046eeebu, 2u, 0xc33bull, 0x0ull);
    {   /* 0046eeeb CMP EAX,EBX */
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
    s3_instruction(c, 0x0046eeedu, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046ef22; }  /* 0046eeed JE 0x46ef22 */
    s3_instruction(c, 0x0046eeefu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0046eeef LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0046eef2u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0046eef2 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0046eef6u, 5u, 0x4dcde8ull, 0x0ull);
    {   /* 0046eef6 CALL 0x473cc8 */
        c->r[4] -= 4; wr32(c->r[4], 0x46eefbu);
        recomp_call(c, 0x473cc8u);
    }
    s3_verify_return(c, 0x0046eefbu);
    s3_instruction(c, 0x0046eefbu, 1u, 0x46ull, 0x0ull);
    {   /* 0046eefb INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046eefcu, 5u, 0xffffff74e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0046ee75;  /* 0046eefc JMP 0x46ee75 */
L_0046ef01: ;
    s3_instruction(c, 0x0046ef01u, 1u, 0x53ull, 0x0ull);
    {   /* 0046ef01 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ef02u, 1u, 0x53ull, 0x0ull);
    {   /* 0046ef02 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ef03u, 1u, 0x53ull, 0x0ull);
    {   /* 0046ef03 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ef04u, 1u, 0x53ull, 0x0ull);
    {   /* 0046ef04 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ef05u, 1u, 0x51ull, 0x0ull);
    {   /* 0046ef05 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ef06u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0046ef06 MOV EAX,ESP */
    s3_instruction(c, 0x0046ef08u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0046ef08 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0046ef0bu, 5u, 0x155f68ull, 0x0ull);
    {   /* 0046ef0b PUSH 0x155f */
        uint32_t v_ = 0x155fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ef10u, 1u, 0x50ull, 0x0ull);
    {   /* 0046ef10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ef11u, 5u, 0x32f8efe8ull, 0x0ull);
    {   /* 0046ef11 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ef16u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0046ef16u);
    s3_instruction(c, 0x0046ef16u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046ef16 MOV ECX,EAX */
    s3_instruction(c, 0x0046ef18u, 5u, 0xfff97538e8ull, 0x0ull);
    {   /* 0046ef18 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ef1du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0046ef1du);
    s3_instruction(c, 0x0046ef1du, 5u, 0x88e9ull, 0x0ull);
    goto L_0046efaa;  /* 0046ef1d JMP 0x46efaa */
L_0046ef22: ;
    s3_instruction(c, 0x0046ef22u, 5u, 0x22dbeull, 0x0ull);
    c->r[6] = 0x22du;  /* 0046ef22 MOV ESI,0x22d */
    s3_instruction(c, 0x0046ef27u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0046ef27 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0046ef2au, 1u, 0x56ull, 0x0ull);
    {   /* 0046ef2a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ef2bu, 1u, 0x50ull, 0x0ull);
    {   /* 0046ef2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ef2cu, 5u, 0x32f8d4e8ull, 0x0ull);
    {   /* 0046ef2c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ef31u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0046ef31u);
    s3_instruction(c, 0x0046ef31u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046ef31 MOV ECX,EAX */
    s3_instruction(c, 0x0046ef33u, 5u, 0xfff9751de8ull, 0x0ull);
    {   /* 0046ef33 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ef38u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0046ef38u);
    s3_instruction(c, 0x0046ef38u, 1u, 0x50ull, 0x0ull);
    {   /* 0046ef38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ef39u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0046ef39 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0046ef3cu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0046ef3c MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0046ef40u, 5u, 0x53efe8ull, 0x0ull);
    {   /* 0046ef40 CALL 0x474334 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ef45u);
        recomp_call(c, 0x474334u);
    }
    s3_verify_return(c, 0x0046ef45u);
    s3_instruction(c, 0x0046ef45u, 2u, 0xc085ull, 0x0ull);
    {   /* 0046ef45 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046ef47u, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046ef71; }  /* 0046ef47 JE 0x46ef71 */
    s3_instruction(c, 0x0046ef49u, 1u, 0x53ull, 0x0ull);
    {   /* 0046ef49 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ef4au, 1u, 0x53ull, 0x0ull);
    {   /* 0046ef4a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ef4bu, 1u, 0x53ull, 0x0ull);
    {   /* 0046ef4b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ef4cu, 1u, 0x53ull, 0x0ull);
    {   /* 0046ef4c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ef4du, 1u, 0x51ull, 0x0ull);
    {   /* 0046ef4d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ef4eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0046ef4e MOV EAX,ESP */
    s3_instruction(c, 0x0046ef50u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0046ef50 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0046ef53u, 1u, 0x56ull, 0x0ull);
    {   /* 0046ef53 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ef54u, 1u, 0x50ull, 0x0ull);
    {   /* 0046ef54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ef55u, 5u, 0x32f8abe8ull, 0x0ull);
    {   /* 0046ef55 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ef5au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0046ef5au);
    s3_instruction(c, 0x0046ef5au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046ef5a MOV ECX,EAX */
    s3_instruction(c, 0x0046ef5cu, 5u, 0xfff974f4e8ull, 0x0ull);
    {   /* 0046ef5c CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ef61u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0046ef61u);
    s3_instruction(c, 0x0046ef61u, 5u, 0x523a77e8ull, 0x0ull);
    {   /* 0046ef61 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x46ef66u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0046ef66u);
    s3_instruction(c, 0x0046ef66u, 3u, 0x14c483ull, 0x0ull);
    {   /* 0046ef66 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x0046ef69u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046ef69 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046ef6bu, 4u, 0x10b45c6ull, 0x0ull);
    wr8((c->r[5] + 0xbu), (uint8_t)(0x1u));  /* 0046ef6b MOV byte ptr [EBP + 0xb],0x1 */
    s3_instruction(c, 0x0046ef6fu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046ef74; }  /* 0046ef6f JNE 0x46ef74 */
L_0046ef71: ;
    s3_instruction(c, 0x0046ef71u, 3u, 0xb5d88ull, 0x0ull);
    wr8((c->r[5] + 0xbu), (uint8_t)((uint8_t)c->r[3]));  /* 0046ef71 MOV byte ptr [EBP + 0xb],BL */
L_0046ef74: ;
    s3_instruction(c, 0x0046ef74u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0046ef74 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0046ef77u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046ef77 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046ef79u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0046ef79 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0046ef7du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046ef89; }  /* 0046ef7d JE 0x46ef89 */
    s3_instruction(c, 0x0046ef7fu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0046ef7f ADD EAX,-0xc */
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
    s3_instruction(c, 0x0046ef82u, 1u, 0x50ull, 0x0ull);
    {   /* 0046ef82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ef83u, 5u, 0xfffb9d8be8ull, 0x0ull);
    {   /* 0046ef83 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ef88u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0046ef88u);
    s3_instruction(c, 0x0046ef88u, 1u, 0x59ull, 0x0ull);
    {   /* 0046ef88 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0046ef89: ;
    s3_instruction(c, 0x0046ef89u, 3u, 0xb5d38ull, 0x0ull);
    {   /* 0046ef89 CMP byte ptr [EBP + 0xb],BL */
        uint32_t ad_ = (c->r[5] + 0xbu);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046ef8cu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046ef97; }  /* 0046ef8c JE 0x46ef97 */
    s3_instruction(c, 0x0046ef8eu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0046ef8e MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0046ef92u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0046ef92 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0046ef95u, 2u, 0x27ebull, 0x0ull);
    goto L_0046efbe;  /* 0046ef95 JMP 0x46efbe */
L_0046ef97: ;
    s3_instruction(c, 0x0046ef97u, 1u, 0x53ull, 0x0ull);
    {   /* 0046ef97 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ef98u, 1u, 0x53ull, 0x0ull);
    {   /* 0046ef98 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ef99u, 1u, 0x53ull, 0x0ull);
    {   /* 0046ef99 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ef9au, 1u, 0x53ull, 0x0ull);
    {   /* 0046ef9a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ef9bu, 1u, 0x51ull, 0x0ull);
    {   /* 0046ef9b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ef9cu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0046ef9c LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0046ef9fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0046ef9f MOV ECX,ESP */
    s3_instruction(c, 0x0046efa1u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0046efa1 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0046efa4u, 1u, 0x50ull, 0x0ull);
    {   /* 0046efa4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046efa5u, 5u, 0xfffb9267e8ull, 0x0ull);
    {   /* 0046efa5 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x46efaau);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0046efaau);
L_0046efaa: ;
    s3_instruction(c, 0x0046efaau, 5u, 0x523c4ee8ull, 0x0ull);
    {   /* 0046efaa CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x46efafu);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x0046efafu);
    s3_instruction(c, 0x0046efafu, 3u, 0x14c483ull, 0x0ull);
    {   /* 0046efaf ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x0046efb2u, 3u, 0x6f883ull, 0x0ull);
    {   /* 0046efb2 CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046efb5u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0046efb5 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0046efb9u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0046efb9 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0046efbcu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046efc8; }  /* 0046efbc JE 0x46efc8 */
L_0046efbe: ;
    s3_instruction(c, 0x0046efbeu, 5u, 0x4d05e8ull, 0x0ull);
    {   /* 0046efbe CALL 0x473cc8 */
        c->r[4] -= 4; wr32(c->r[4], 0x46efc3u);
        recomp_call(c, 0x473cc8u);
    }
    s3_verify_return(c, 0x0046efc3u);
    s3_instruction(c, 0x0046efc3u, 5u, 0x149e9ull, 0x0ull);
    goto L_0046f111;  /* 0046efc3 JMP 0x46f111 */
L_0046efc8: ;
    s3_instruction(c, 0x0046efc8u, 5u, 0x4cfbe8ull, 0x0ull);
    {   /* 0046efc8 CALL 0x473cc8 */
        c->r[4] -= 4; wr32(c->r[4], 0x46efcdu);
        recomp_call(c, 0x473cc8u);
    }
    s3_verify_return(c, 0x0046efcdu);
L_0046efcd: ;
    s3_instruction(c, 0x0046efcdu, 2u, 0x1f6aull, 0x0ull);
    {   /* 0046efcd PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046efcfu, 5u, 0x1cae9ull, 0x0ull);
    goto L_0046f19e;  /* 0046efcf JMP 0x46f19e */
L_0046efd4: ;
    s3_instruction(c, 0x0046efd4u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 0046efd4 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x0046efdau, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0046efda LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0046efddu, 1u, 0x50ull, 0x0ull);
    {   /* 0046efdd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046efdeu, 5u, 0x16065be8ull, 0x0ull);
    {   /* 0046efde CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x46efe3u);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x0046efe3u);
    s3_instruction(c, 0x0046efe3u, 1u, 0x50ull, 0x0ull);
    {   /* 0046efe3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046efe4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046efe4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0046efe7u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0046efe7 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0046efebu, 5u, 0xfffa91d9e8ull, 0x0ull);
    {   /* 0046efeb CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x46eff0u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0046eff0u);
    s3_instruction(c, 0x0046eff0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0046eff0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0046eff3u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046eff3 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046eff5u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0046eff5 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0046eff9u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046f005; }  /* 0046eff9 JE 0x46f005 */
    s3_instruction(c, 0x0046effbu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0046effb ADD EAX,-0xc */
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
    s3_instruction(c, 0x0046effeu, 1u, 0x50ull, 0x0ull);
    {   /* 0046effe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046efffu, 5u, 0xfffb9d0fe8ull, 0x0ull);
    {   /* 0046efff CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f004u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0046f004u);
    s3_instruction(c, 0x0046f004u, 1u, 0x59ull, 0x0ull);
    {   /* 0046f004 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0046f005: ;
    s3_instruction(c, 0x0046f005u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0046f005 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0046f008u, 3u, 0x2c5839ull, 0x0ull);
    {   /* 0046f008 CMP dword ptr [EAX + 0x2c],EBX */
        uint32_t ad_ = (c->r[0] + 0x2cu);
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
    s3_instruction(c, 0x0046f00bu, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046f03a; }  /* 0046f00b JE 0x46f03a */
    s3_instruction(c, 0x0046f00du, 1u, 0x53ull, 0x0ull);
    {   /* 0046f00d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f00eu, 1u, 0x53ull, 0x0ull);
    {   /* 0046f00e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f00fu, 1u, 0x53ull, 0x0ull);
    {   /* 0046f00f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f010u, 1u, 0x53ull, 0x0ull);
    {   /* 0046f010 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f011u, 1u, 0x51ull, 0x0ull);
    {   /* 0046f011 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f012u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0046f012 MOV EAX,ESP */
    s3_instruction(c, 0x0046f014u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0046f014 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0046f017u, 5u, 0x155f68ull, 0x0ull);
    {   /* 0046f017 PUSH 0x155f */
        uint32_t v_ = 0x155fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f01cu, 1u, 0x50ull, 0x0ull);
    {   /* 0046f01c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f01du, 5u, 0x32f7e3e8ull, 0x0ull);
    {   /* 0046f01d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f022u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0046f022u);
    s3_instruction(c, 0x0046f022u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046f022 MOV ECX,EAX */
    s3_instruction(c, 0x0046f024u, 5u, 0xfff9742ce8ull, 0x0ull);
    {   /* 0046f024 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f029u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0046f029u);
    s3_instruction(c, 0x0046f029u, 5u, 0x523bcfe8ull, 0x0ull);
    {   /* 0046f029 CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x46f02eu);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x0046f02eu);
    s3_instruction(c, 0x0046f02eu, 3u, 0x14c483ull, 0x0ull);
    {   /* 0046f02e ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x0046f031u, 3u, 0x6f883ull, 0x0ull);
    {   /* 0046f031 CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046f034u, 6u, 0xd7850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0046f111; }  /* 0046f034 JNE 0x46f111 */
L_0046f03a: ;
    s3_instruction(c, 0x0046f03au, 6u, 0xffffff34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff34u);  /* 0046f03a LEA EAX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x0046f040u, 1u, 0x50ull, 0x0ull);
    {   /* 0046f040 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f041u, 6u, 0xfffff868858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffff868u);  /* 0046f041 LEA EAX,dword ptr [EBP + -0x798] */
    s3_instruction(c, 0x0046f047u, 1u, 0x50ull, 0x0ull);
    {   /* 0046f047 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f048u, 1u, 0x51ull, 0x0ull);
    {   /* 0046f048 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f049u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0046f049 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0046f04cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0046f04c MOV ECX,ESP */
    s3_instruction(c, 0x0046f04eu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0046f04e MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0046f051u, 1u, 0x50ull, 0x0ull);
    {   /* 0046f051 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f052u, 5u, 0xfffb91bae8ull, 0x0ull);
    {   /* 0046f052 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f057u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0046f057u);
    s3_instruction(c, 0x0046f057u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0046f057 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0046f05au, 1u, 0x50ull, 0x0ull);
    {   /* 0046f05a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f05bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0046f05b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0046f05eu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0046f05e MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0046f062u, 5u, 0x4879e8ull, 0x0ull);
    {   /* 0046f062 CALL 0x4738e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f067u);
        recomp_call(c, 0x4738e0u);
    }
    s3_verify_return(c, 0x0046f067u);
    s3_instruction(c, 0x0046f067u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046f067 MOV ECX,EAX */
    s3_instruction(c, 0x0046f069u, 3u, 0x10c183ull, 0x0ull);
    {   /* 0046f069 ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    s3_instruction(c, 0x0046f06cu, 5u, 0xfffb91b8e8ull, 0x0ull);
    {   /* 0046f06c CALL 0x428229 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f071u);
        recomp_call(c, 0x428229u);
    }
    s3_verify_return(c, 0x0046f071u);
    s3_instruction(c, 0x0046f071u, 1u, 0x50ull, 0x0ull);
    {   /* 0046f071 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f072u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0046f072 MOV ECX,EDI */
    s3_instruction(c, 0x0046f074u, 5u, 0xffffe569e8ull, 0x0ull);
    {   /* 0046f074 CALL 0x46d5e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f079u);
        CALL_FN(0046d5e2);
    }
    s3_verify_return(c, 0x0046f079u);
    s3_instruction(c, 0x0046f079u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046f079 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046f07bu, 6u, 0x11b850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0046f19c; }  /* 0046f07b JNE 0x46f19c */
    s3_instruction(c, 0x0046f081u, 5u, 0x22dbeull, 0x0ull);
    c->r[6] = 0x22du;  /* 0046f081 MOV ESI,0x22d */
    s3_instruction(c, 0x0046f086u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0046f086 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0046f089u, 1u, 0x56ull, 0x0ull);
    {   /* 0046f089 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f08au, 1u, 0x50ull, 0x0ull);
    {   /* 0046f08a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f08bu, 5u, 0x32f775e8ull, 0x0ull);
    {   /* 0046f08b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f090u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0046f090u);
    s3_instruction(c, 0x0046f090u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046f090 MOV ECX,EAX */
    s3_instruction(c, 0x0046f092u, 5u, 0xfff973bee8ull, 0x0ull);
    {   /* 0046f092 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f097u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0046f097u);
    s3_instruction(c, 0x0046f097u, 1u, 0x50ull, 0x0ull);
    {   /* 0046f097 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f098u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0046f098 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0046f09bu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0046f09b MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0046f09fu, 5u, 0x5290e8ull, 0x0ull);
    {   /* 0046f09f CALL 0x474334 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f0a4u);
        recomp_call(c, 0x474334u);
    }
    s3_verify_return(c, 0x0046f0a4u);
    s3_instruction(c, 0x0046f0a4u, 2u, 0xc085ull, 0x0ull);
    {   /* 0046f0a4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046f0a6u, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046f0d0; }  /* 0046f0a6 JE 0x46f0d0 */
    s3_instruction(c, 0x0046f0a8u, 1u, 0x53ull, 0x0ull);
    {   /* 0046f0a8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f0a9u, 1u, 0x53ull, 0x0ull);
    {   /* 0046f0a9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f0aau, 1u, 0x53ull, 0x0ull);
    {   /* 0046f0aa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f0abu, 1u, 0x53ull, 0x0ull);
    {   /* 0046f0ab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f0acu, 1u, 0x51ull, 0x0ull);
    {   /* 0046f0ac PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f0adu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0046f0ad MOV EAX,ESP */
    s3_instruction(c, 0x0046f0afu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0046f0af MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0046f0b2u, 1u, 0x56ull, 0x0ull);
    {   /* 0046f0b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f0b3u, 1u, 0x50ull, 0x0ull);
    {   /* 0046f0b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f0b4u, 5u, 0x32f74ce8ull, 0x0ull);
    {   /* 0046f0b4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f0b9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0046f0b9u);
    s3_instruction(c, 0x0046f0b9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046f0b9 MOV ECX,EAX */
    s3_instruction(c, 0x0046f0bbu, 5u, 0xfff97395e8ull, 0x0ull);
    {   /* 0046f0bb CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f0c0u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0046f0c0u);
    s3_instruction(c, 0x0046f0c0u, 5u, 0x523918e8ull, 0x0ull);
    {   /* 0046f0c0 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x46f0c5u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0046f0c5u);
    s3_instruction(c, 0x0046f0c5u, 3u, 0x14c483ull, 0x0ull);
    {   /* 0046f0c5 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x0046f0c8u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046f0c8 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046f0cau, 4u, 0x10b45c6ull, 0x0ull);
    wr8((c->r[5] + 0xbu), (uint8_t)(0x1u));  /* 0046f0ca MOV byte ptr [EBP + 0xb],0x1 */
    s3_instruction(c, 0x0046f0ceu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046f0d3; }  /* 0046f0ce JNE 0x46f0d3 */
L_0046f0d0: ;
    s3_instruction(c, 0x0046f0d0u, 3u, 0xb5d88ull, 0x0ull);
    wr8((c->r[5] + 0xbu), (uint8_t)((uint8_t)c->r[3]));  /* 0046f0d0 MOV byte ptr [EBP + 0xb],BL */
L_0046f0d3: ;
    s3_instruction(c, 0x0046f0d3u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0046f0d3 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0046f0d6u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046f0d6 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046f0d8u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0046f0d8 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0046f0dcu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046f0e8; }  /* 0046f0dc JE 0x46f0e8 */
    s3_instruction(c, 0x0046f0deu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0046f0de ADD EAX,-0xc */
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
    s3_instruction(c, 0x0046f0e1u, 1u, 0x50ull, 0x0ull);
    {   /* 0046f0e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f0e2u, 5u, 0xfffb9c2ce8ull, 0x0ull);
    {   /* 0046f0e2 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f0e7u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0046f0e7u);
    s3_instruction(c, 0x0046f0e7u, 1u, 0x59ull, 0x0ull);
    {   /* 0046f0e7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0046f0e8: ;
    s3_instruction(c, 0x0046f0e8u, 3u, 0xb5d38ull, 0x0ull);
    {   /* 0046f0e8 CMP byte ptr [EBP + 0xb],BL */
        uint32_t ad_ = (c->r[5] + 0xbu);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046f0ebu, 2u, 0x2475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046f111; }  /* 0046f0eb JNE 0x46f111 */
    s3_instruction(c, 0x0046f0edu, 1u, 0x53ull, 0x0ull);
    {   /* 0046f0ed PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f0eeu, 1u, 0x53ull, 0x0ull);
    {   /* 0046f0ee PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f0efu, 1u, 0x53ull, 0x0ull);
    {   /* 0046f0ef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f0f0u, 1u, 0x53ull, 0x0ull);
    {   /* 0046f0f0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f0f1u, 1u, 0x51ull, 0x0ull);
    {   /* 0046f0f1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f0f2u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0046f0f2 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0046f0f5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0046f0f5 MOV ECX,ESP */
    s3_instruction(c, 0x0046f0f7u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0046f0f7 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0046f0fau, 1u, 0x50ull, 0x0ull);
    {   /* 0046f0fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f0fbu, 5u, 0xfffb9111e8ull, 0x0ull);
    {   /* 0046f0fb CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f100u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0046f100u);
    s3_instruction(c, 0x0046f100u, 5u, 0x523af8e8ull, 0x0ull);
    {   /* 0046f100 CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x46f105u);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x0046f105u);
    s3_instruction(c, 0x0046f105u, 3u, 0x14c483ull, 0x0ull);
    {   /* 0046f105 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x0046f108u, 3u, 0x6f883ull, 0x0ull);
    {   /* 0046f108 CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046f10bu, 6u, 0x8b840full, 0x0ull);
    if (c->eflags_zf) { goto L_0046f19c; }  /* 0046f10b JE 0x46f19c */
L_0046f111: ;
    s3_instruction(c, 0x0046f111u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0046f111 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0046f114u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046f114 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046f116u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0046f116 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0046f11au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046f126; }  /* 0046f11a JE 0x46f126 */
    s3_instruction(c, 0x0046f11cu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0046f11c ADD EAX,-0xc */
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
    s3_instruction(c, 0x0046f11fu, 1u, 0x50ull, 0x0ull);
    {   /* 0046f11f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f120u, 5u, 0xfffb9beee8ull, 0x0ull);
    {   /* 0046f120 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f125u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0046f125u);
    s3_instruction(c, 0x0046f125u, 1u, 0x59ull, 0x0ull);
    {   /* 0046f125 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0046f126: ;
    s3_instruction(c, 0x0046f126u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0046f126 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0046f129u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046f129 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046f12bu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0046f12b MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0046f12fu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046f13b; }  /* 0046f12f JE 0x46f13b */
    s3_instruction(c, 0x0046f131u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0046f131 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0046f134u, 1u, 0x50ull, 0x0ull);
    {   /* 0046f134 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f135u, 5u, 0xfffb9bd9e8ull, 0x0ull);
    {   /* 0046f135 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f13au);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0046f13au);
    s3_instruction(c, 0x0046f13au, 1u, 0x59ull, 0x0ull);
    {   /* 0046f13a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0046f13b: ;
    s3_instruction(c, 0x0046f13bu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0046f13b LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0046f13eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0046f13e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0046f142u, 5u, 0xfffb9baae8ull, 0x0ull);
    {   /* 0046f142 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f147u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0046f147u);
L_0046f147: ;
    s3_instruction(c, 0x0046f147u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0046f147 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0046f14au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0046f14a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0046f14eu, 5u, 0x4b75e8ull, 0x0ull);
    {   /* 0046f14e CALL 0x473cc8 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f153u);
        recomp_call(c, 0x473cc8u);
    }
    s3_verify_return(c, 0x0046f153u);
L_0046f153: ;
    s3_instruction(c, 0x0046f153u, 6u, 0xfffff8688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff868u);  /* 0046f153 LEA ECX,dword ptr [EBP + -0x798] */
    s3_instruction(c, 0x0046f159u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0046f159 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0046f15du, 5u, 0x5f9e8ull, 0x0ull);
    {   /* 0046f15d CALL 0x46f75b */
        c->r[4] -= 4; wr32(c->r[4], 0x46f162u);
        CALL_FN(0046f75b);
    }
    s3_verify_return(c, 0x0046f162u);
    s3_instruction(c, 0x0046f162u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0046f162 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0046f165u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046f165 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046f167u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0046f167 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0046f16au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046f176; }  /* 0046f16a JE 0x46f176 */
    s3_instruction(c, 0x0046f16cu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0046f16c ADD EAX,-0xc */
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
    s3_instruction(c, 0x0046f16fu, 1u, 0x50ull, 0x0ull);
    {   /* 0046f16f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f170u, 5u, 0xfffb9b9ee8ull, 0x0ull);
    {   /* 0046f170 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f175u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0046f175u);
    s3_instruction(c, 0x0046f175u, 1u, 0x59ull, 0x0ull);
    {   /* 0046f175 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0046f176: ;
    s3_instruction(c, 0x0046f176u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0046f176 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0046f179u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0046f179 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046f17du, 2u, 0xc33bull, 0x0ull);
    {   /* 0046f17d CMP EAX,EBX */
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
    s3_instruction(c, 0x0046f17fu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046f18b; }  /* 0046f17f JE 0x46f18b */
    s3_instruction(c, 0x0046f181u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0046f181 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0046f184u, 1u, 0x50ull, 0x0ull);
    {   /* 0046f184 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f185u, 5u, 0xfffb9b89e8ull, 0x0ull);
    {   /* 0046f185 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f18au);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0046f18au);
    s3_instruction(c, 0x0046f18au, 1u, 0x59ull, 0x0ull);
    {   /* 0046f18a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0046f18b: ;
    s3_instruction(c, 0x0046f18bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0046f18b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0046f18eu, 1u, 0x5full, 0x0ull);
    {   /* 0046f18e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0046f18fu, 1u, 0x5eull, 0x0ull);
    {   /* 0046f18f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0046f190u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0046f190 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0046f197u, 1u, 0x5bull, 0x0ull);
    {   /* 0046f197 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0046f198u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0046f198 LEAVE */
    s3_instruction(c, 0x0046f199u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0046f199 RET 0x4 */
L_0046f19c: ;
    s3_instruction(c, 0x0046f19cu, 2u, 0x46aull, 0x0ull);
    {   /* 0046f19c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0046f19e: ;
    s3_instruction(c, 0x0046f19eu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0046f19e LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0046f1a1u, 5u, 0xfff973a3e8ull, 0x0ull);
    {   /* 0046f1a1 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f1a6u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0046f1a6u);
    s3_instruction(c, 0x0046f1a6u, 3u, 0xcc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[3]));  /* 0046f1a6 MOV dword ptr [EBP + -0x34],EBX */
    s3_instruction(c, 0x0046f1a9u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0046f1a9 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0046f1acu, 5u, 0x20068ull, 0x0ull);
    {   /* 0046f1ac PUSH 0x200 */
        uint32_t v_ = 0x200u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f1b1u, 1u, 0x50ull, 0x0ull);
    {   /* 0046f1b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f1b2u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0046f1b2 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0046f1b6u, 5u, 0x32f64ae8ull, 0x0ull);
    {   /* 0046f1b6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f1bbu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0046f1bbu);
    s3_instruction(c, 0x0046f1bbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046f1bb MOV ECX,EAX */
    s3_instruction(c, 0x0046f1bdu, 5u, 0xfff97293e8ull, 0x0ull);
    {   /* 0046f1bd CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f1c2u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0046f1c2u);
    s3_instruction(c, 0x0046f1c2u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0046f1c2 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f1c5u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0046f1c5 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0046f1c7u, 3u, 0xc075ffull, 0x0ull);
    {   /* 0046f1c7 PUSH dword ptr [EBP + -0x40] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f1cau, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0046f1ca MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0046f1ceu, 3u, 0xe475ffull, 0x0ull);
    {   /* 0046f1ce PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f1d1u, 1u, 0x50ull, 0x0ull);
    {   /* 0046f1d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f1d2u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0046f1d2 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0046f1d5u, 1u, 0x50ull, 0x0ull);
    {   /* 0046f1d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f1d6u, 5u, 0xfffd6970e8ull, 0x0ull);
    {   /* 0046f1d6 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x46f1dbu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0046f1dbu);
    s3_instruction(c, 0x0046f1dbu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0046f1db MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0046f1deu, 3u, 0x14c483ull, 0x0ull);
    {   /* 0046f1de ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x0046f1e1u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046f1e1 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046f1e3u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0046f1e3 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0046f1e7u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046f1f3; }  /* 0046f1e7 JE 0x46f1f3 */
    s3_instruction(c, 0x0046f1e9u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0046f1e9 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0046f1ecu, 1u, 0x50ull, 0x0ull);
    {   /* 0046f1ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f1edu, 5u, 0xfffb9b21e8ull, 0x0ull);
    {   /* 0046f1ed CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f1f2u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0046f1f2u);
    s3_instruction(c, 0x0046f1f2u, 1u, 0x59ull, 0x0ull);
    {   /* 0046f1f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0046f1f3: ;
    s3_instruction(c, 0x0046f1f3u, 1u, 0x53ull, 0x0ull);
    {   /* 0046f1f3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f1f4u, 1u, 0x51ull, 0x0ull);
    {   /* 0046f1f4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f1f5u, 1u, 0x51ull, 0x0ull);
    {   /* 0046f1f5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f1f6u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0046f1f6 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0046f1f9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0046f1f9 MOV ECX,ESP */
    s3_instruction(c, 0x0046f1fbu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0046f1fb MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0046f1feu, 1u, 0x50ull, 0x0ull);
    {   /* 0046f1fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f1ffu, 5u, 0x46bbe8ull, 0x0ull);
    {   /* 0046f1ff CALL 0x4738bf */
        c->r[4] -= 4; wr32(c->r[4], 0x46f204u);
        recomp_call(c, 0x4738bfu);
    }
    s3_verify_return(c, 0x0046f204u);
    s3_instruction(c, 0x0046f204u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0046f204 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0046f207u, 1u, 0x50ull, 0x0ull);
    {   /* 0046f207 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f208u, 2u, 0x26aull, 0x0ull);
    {   /* 0046f208 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f20au, 1u, 0x51ull, 0x0ull);
    {   /* 0046f20a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f20bu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0046f20b LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0046f20eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0046f20e MOV ECX,ESP */
    s3_instruction(c, 0x0046f210u, 3u, 0xc06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[4]));  /* 0046f210 MOV dword ptr [EBP + -0x40],ESP */
    s3_instruction(c, 0x0046f213u, 1u, 0x50ull, 0x0ull);
    {   /* 0046f213 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f214u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0046f214 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0046f218u, 5u, 0xfffb8ff4e8ull, 0x0ull);
    {   /* 0046f218 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f21du);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0046f21du);
    s3_instruction(c, 0x0046f21du, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0046f21d MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0046f221u, 5u, 0xffffee68e8ull, 0x0ull);
    {   /* 0046f221 CALL 0x46e08e */
        c->r[4] -= 4; wr32(c->r[4], 0x46f226u);
        recomp_call(c, 0x46e08eu);
    }
    s3_verify_return(c, 0x0046f226u);
    s3_instruction(c, 0x0046f226u, 3u, 0x18c483ull, 0x0ull);
    {   /* 0046f226 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x0046f229u, 2u, 0x16aull, 0x0ull);
    {   /* 0046f229 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f22bu, 1u, 0x5eull, 0x0ull);
    {   /* 0046f22b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0046f22cu, 2u, 0xc63bull, 0x0ull);
    {   /* 0046f22c CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046f22eu, 2u, 0x6c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046f29c; }  /* 0046f22e JNE 0x46f29c */
    s3_instruction(c, 0x0046f230u, 3u, 0xac75ffull, 0x0ull);
    {   /* 0046f230 PUSH dword ptr [EBP + -0x54] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffacu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f233u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0046f233 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0046f236u, 5u, 0xfff9736be8ull, 0x0ull);
    {   /* 0046f236 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f23bu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0046f23bu);
    s3_instruction(c, 0x0046f23bu, 3u, 0xd075ffull, 0x0ull);
    {   /* 0046f23b PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f23eu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0046f23e LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0046f241u, 5u, 0xfff97360e8ull, 0x0ull);
    {   /* 0046f241 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f246u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0046f246u);
    s3_instruction(c, 0x0046f246u, 1u, 0x51ull, 0x0ull);
    {   /* 0046f246 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f247u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0046f247 MOV ECX,ESP */
    s3_instruction(c, 0x0046f249u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0046f249 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0046f24cu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0046f24c MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0046f24fu, 1u, 0x50ull, 0x0ull);
    {   /* 0046f24f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f250u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 0046f250 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x0046f252u, 5u, 0xfffa8f72e8ull, 0x0ull);
    {   /* 0046f252 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f257u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0046f257u);
    s3_instruction(c, 0x0046f257u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0046f257 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0046f25au, 5u, 0x170e8ull, 0x0ull);
    {   /* 0046f25a CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x46f25fu);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x0046f25fu);
    s3_instruction(c, 0x0046f25fu, 1u, 0x51ull, 0x0ull);
    {   /* 0046f25f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f260u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0046f260 MOV ECX,ESP */
    s3_instruction(c, 0x0046f262u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0046f262 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0046f265u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0046f265 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0046f268u, 1u, 0x50ull, 0x0ull);
    {   /* 0046f268 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f269u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 0046f269 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x0046f26bu, 5u, 0xfffa8f59e8ull, 0x0ull);
    {   /* 0046f26b CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f270u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0046f270u);
    s3_instruction(c, 0x0046f270u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0046f270 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0046f273u, 5u, 0x157e8ull, 0x0ull);
    {   /* 0046f273 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x46f278u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x0046f278u);
    s3_instruction(c, 0x0046f278u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0046f278 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0046f27eu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0046f27e LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0046f281u, 1u, 0x50ull, 0x0ull);
    {   /* 0046f281 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f282u, 5u, 0x270f4e8ull, 0x0ull);
    {   /* 0046f282 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x46f287u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0046f287u);
    s3_instruction(c, 0x0046f287u, 7u, 0x90000052cbf83ull, 0x0ull);
    {   /* 0046f287 CMP dword ptr [EDI + 0x52c],0x9 */
        uint32_t ad_ = (c->r[7] + 0x52cu);
        uint32_t a_ = rd32(ad_), b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046f28eu, 3u, 0x187789ull, 0x0ull);
    wr32((c->r[7] + 0x18u), (uint32_t)(c->r[6]));  /* 0046f28e MOV dword ptr [EDI + 0x18],ESI */
    s3_instruction(c, 0x0046f291u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046f29c; }  /* 0046f291 JNE 0x46f29c */
    s3_instruction(c, 0x0046f293u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 0046f293 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0046f296u, 6u, 0x4c48789ull, 0x0ull);
    wr32((c->r[7] + 0x4c4u), (uint32_t)(c->r[0]));  /* 0046f296 MOV dword ptr [EDI + 0x4c4],EAX */
L_0046f29c: ;
    s3_instruction(c, 0x0046f29cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0046f29c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0046f29fu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0046f29f MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0046f2a3u, 5u, 0xfff97037e8ull, 0x0ull);
    {   /* 0046f2a3 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x46f2a8u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0046f2a8u);
    s3_instruction(c, 0x0046f2a8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0046f2a8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0046f2abu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0046f2ab MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0046f2afu, 5u, 0xfff9702be8ull, 0x0ull);
    {   /* 0046f2af CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x46f2b4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0046f2b4u);
    s3_instruction(c, 0x0046f2b4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f2b4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0046f2b7u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0046f2b7 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0046f2bbu, 5u, 0xfff9701fe8ull, 0x0ull);
    {   /* 0046f2bb CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x46f2c0u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0046f2c0u);
    s3_instruction(c, 0x0046f2c0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0046f2c0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0046f2c3u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0046f2c3 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0046f2c7u, 5u, 0xfffb9a25e8ull, 0x0ull);
    {   /* 0046f2c7 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f2ccu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0046f2ccu);
    s3_instruction(c, 0x0046f2ccu, 3u, 0xe05d39ull, 0x0ull);
    {   /* 0046f2cc CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x0046f2cfu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0046f2cf MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0046f2d3u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046f2e1; }  /* 0046f2d3 JE 0x46f2e1 */
    s3_instruction(c, 0x0046f2d5u, 1u, 0x53ull, 0x0ull);
    {   /* 0046f2d5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f2d6u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0046f2d6 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0046f2d9u, 5u, 0x4cc0e8ull, 0x0ull);
    {   /* 0046f2d9 CALL 0x473f9e */
        c->r[4] -= 4; wr32(c->r[4], 0x46f2deu);
        recomp_call(c, 0x473f9eu);
    }
    s3_verify_return(c, 0x0046f2deu);
    s3_instruction(c, 0x0046f2deu, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 0046f2de MOV dword ptr [EBP + -0x20],EBX */
L_0046f2e1: ;
    s3_instruction(c, 0x0046f2e1u, 6u, 0xfffff8688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff868u);  /* 0046f2e1 LEA ECX,dword ptr [EBP + -0x798] */
    s3_instruction(c, 0x0046f2e7u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0046f2e7 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0046f2ebu, 5u, 0x46be8ull, 0x0ull);
    {   /* 0046f2eb CALL 0x46f75b */
        c->r[4] -= 4; wr32(c->r[4], 0x46f2f0u);
        CALL_FN(0046f75b);
    }
    s3_verify_return(c, 0x0046f2f0u);
    s3_instruction(c, 0x0046f2f0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0046f2f0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0046f2f3u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0046f2f3 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0046f2f6u, 5u, 0xfff96fe4e8ull, 0x0ull);
    {   /* 0046f2f6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x46f2fbu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0046f2fbu);
    s3_instruction(c, 0x0046f2fbu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0046f2fb OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046f2ffu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0046f2ff LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0046f302u, 5u, 0xfff96fd8e8ull, 0x0ull);
    {   /* 0046f302 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x46f307u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0046f307u);
    s3_instruction(c, 0x0046f307u, 5u, 0xfffffe7fe9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0046f18b;  /* 0046f307 JMP 0x46f18b */
}
void fn_0046f75b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046f75bu, 5u, 0xa7e78ab8ull, 0x0ull);
    c->r[0] = 0xa7e78au;  /* 0046f75b MOV EAX,0xa7e78a */
    s3_instruction(c, 0x0046f760u, 5u, 0x5f1433e8ull, 0x0ull);
    {   /* 0046f760 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f765u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0046f765u);
    s3_instruction(c, 0x0046f765u, 1u, 0x51ull, 0x0ull);
    {   /* 0046f765 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f766u, 1u, 0x56ull, 0x0ull);
    {   /* 0046f766 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f767u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0046f767 MOV ESI,ECX */
    s3_instruction(c, 0x0046f769u, 1u, 0x57ull, 0x0ull);
    {   /* 0046f769 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f76au, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0046f76a MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0046f76du, 6u, 0x6178e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x617u);  /* 0046f76d LEA ECX,dword ptr [ESI + 0x617] */
    s3_instruction(c, 0x0046f773u, 7u, 0x13fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x13u));  /* 0046f773 MOV dword ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0046f77au, 6u, 0xaf204801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2048u));  /* 0046f77a MOV dword ptr [ECX],0xaf2048 */
    s3_instruction(c, 0x0046f780u, 5u, 0x5434e8ull, 0x0ull);
    {   /* 0046f780 CALL 0x474bb9 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f785u);
        CALL_FN(00474bb9);
    }
    s3_verify_return(c, 0x0046f785u);
    s3_instruction(c, 0x0046f785u, 6u, 0x5ff8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5ffu);  /* 0046f785 LEA ECX,dword ptr [ESI + 0x5ff] */
    s3_instruction(c, 0x0046f78bu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0046f78b MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0046f78fu, 6u, 0xaf204c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf204cu));  /* 0046f78f MOV dword ptr [ECX],0xaf204c */
    s3_instruction(c, 0x0046f795u, 5u, 0x53aae8ull, 0x0ull);
    {   /* 0046f795 CALL 0x474b44 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f79au);
        recomp_call(c, 0x474b44u);
    }
    s3_verify_return(c, 0x0046f79au);
    s3_instruction(c, 0x0046f79au, 6u, 0x5db8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5dbu);  /* 0046f79a LEA ECX,dword ptr [ESI + 0x5db] */
    s3_instruction(c, 0x0046f7a0u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0046f7a0 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0046f7a4u, 6u, 0xaf205001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2050u));  /* 0046f7a4 MOV dword ptr [ECX],0xaf2050 */
    s3_instruction(c, 0x0046f7aau, 5u, 0x5344e8ull, 0x0ull);
    {   /* 0046f7aa CALL 0x474af3 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f7afu);
        CALL_FN(00474af3);
    }
    s3_verify_return(c, 0x0046f7afu);
    s3_instruction(c, 0x0046f7afu, 6u, 0x5d78e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5d7u);  /* 0046f7af LEA ECX,dword ptr [ESI + 0x5d7] */
    s3_instruction(c, 0x0046f7b5u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0046f7b5 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0046f7b9u, 5u, 0xfff96b21e8ull, 0x0ull);
    {   /* 0046f7b9 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x46f7beu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0046f7beu);
    s3_instruction(c, 0x0046f7beu, 6u, 0x5bf8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5bfu);  /* 0046f7be LEA ECX,dword ptr [ESI + 0x5bf] */
    s3_instruction(c, 0x0046f7c4u, 5u, 0xaf2074bfull, 0x0ull);
    c->r[7] = 0xaf2074u;  /* 0046f7c4 MOV EDI,0xaf2074 */
    s3_instruction(c, 0x0046f7c9u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0046f7c9 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0046f7cdu, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 0046f7cd MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x0046f7cfu, 5u, 0x4feee8ull, 0x0ull);
    {   /* 0046f7cf CALL 0x4747c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f7d4u);
        recomp_call(c, 0x4747c2u);
    }
    s3_verify_return(c, 0x0046f7d4u);
    s3_instruction(c, 0x0046f7d4u, 6u, 0x54f8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x54fu);  /* 0046f7d4 LEA ECX,dword ptr [ESI + 0x54f] */
    s3_instruction(c, 0x0046f7dau, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0046f7da MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0046f7deu, 6u, 0xaf205401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2054u));  /* 0046f7de MOV dword ptr [ECX],0xaf2054 */
    s3_instruction(c, 0x0046f7e4u, 5u, 0x52d0e8ull, 0x0ull);
    {   /* 0046f7e4 CALL 0x474ab9 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f7e9u);
        recomp_call(c, 0x474ab9u);
    }
    s3_verify_return(c, 0x0046f7e9u);
    s3_instruction(c, 0x0046f7e9u, 6u, 0x53b8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x53bu);  /* 0046f7e9 LEA ECX,dword ptr [ESI + 0x53b] */
    s3_instruction(c, 0x0046f7efu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0046f7ef MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0046f7f3u, 6u, 0xaf205801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2058u));  /* 0046f7f3 MOV dword ptr [ECX],0xaf2058 */
    s3_instruction(c, 0x0046f7f9u, 5u, 0x5281e8ull, 0x0ull);
    {   /* 0046f7f9 CALL 0x474a7f */
        c->r[4] -= 4; wr32(c->r[4], 0x46f7feu);
        CALL_FN(00474a7f);
    }
    s3_verify_return(c, 0x0046f7feu);
    s3_instruction(c, 0x0046f7feu, 6u, 0x5278e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x527u);  /* 0046f7fe LEA ECX,dword ptr [ESI + 0x527] */
    s3_instruction(c, 0x0046f804u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0046f804 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0046f808u, 6u, 0xaf205c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf205cu));  /* 0046f808 MOV dword ptr [ECX],0xaf205c */
    s3_instruction(c, 0x0046f80eu, 5u, 0x5232e8ull, 0x0ull);
    {   /* 0046f80e CALL 0x474a45 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f813u);
        CALL_FN(00474a45);
    }
    s3_verify_return(c, 0x0046f813u);
    s3_instruction(c, 0x0046f813u, 6u, 0x5138e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x513u);  /* 0046f813 LEA ECX,dword ptr [ESI + 0x513] */
    s3_instruction(c, 0x0046f819u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0046f819 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0046f81du, 6u, 0xaf206001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2060u));  /* 0046f81d MOV dword ptr [ECX],0xaf2060 */
    s3_instruction(c, 0x0046f823u, 5u, 0x51e3e8ull, 0x0ull);
    {   /* 0046f823 CALL 0x474a0b */
        c->r[4] -= 4; wr32(c->r[4], 0x46f828u);
        CALL_FN(00474a0b);
    }
    s3_verify_return(c, 0x0046f828u);
    s3_instruction(c, 0x0046f828u, 6u, 0x4f78e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4f7u);  /* 0046f828 LEA ECX,dword ptr [ESI + 0x4f7] */
    s3_instruction(c, 0x0046f82eu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0046f82e MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0046f832u, 6u, 0xaf206401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2064u));  /* 0046f832 MOV dword ptr [ECX],0xaf2064 */
    s3_instruction(c, 0x0046f838u, 5u, 0x5159e8ull, 0x0ull);
    {   /* 0046f838 CALL 0x474996 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f83du);
        CALL_FN(00474996);
    }
    s3_verify_return(c, 0x0046f83du);
    s3_instruction(c, 0x0046f83du, 6u, 0x4df8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4dfu);  /* 0046f83d LEA ECX,dword ptr [ESI + 0x4df] */
    s3_instruction(c, 0x0046f843u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0046f843 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0046f847u, 6u, 0xaf206801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2068u));  /* 0046f847 MOV dword ptr [ECX],0xaf2068 */
    s3_instruction(c, 0x0046f84du, 5u, 0x50cfe8ull, 0x0ull);
    {   /* 0046f84d CALL 0x474921 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f852u);
        recomp_call(c, 0x474921u);
    }
    s3_verify_return(c, 0x0046f852u);
    s3_instruction(c, 0x0046f852u, 6u, 0x4c78e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4c7u);  /* 0046f852 LEA ECX,dword ptr [ESI + 0x4c7] */
    s3_instruction(c, 0x0046f858u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0046f858 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0046f85cu, 6u, 0xaf206c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf206cu));  /* 0046f85c MOV dword ptr [ECX],0xaf206c */
    s3_instruction(c, 0x0046f862u, 5u, 0x5045e8ull, 0x0ull);
    {   /* 0046f862 CALL 0x4748ac */
        c->r[4] -= 4; wr32(c->r[4], 0x46f867u);
        recomp_call(c, 0x4748acu);
    }
    s3_verify_return(c, 0x0046f867u);
    s3_instruction(c, 0x0046f867u, 6u, 0x4af8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4afu);  /* 0046f867 LEA ECX,dword ptr [ESI + 0x4af] */
    s3_instruction(c, 0x0046f86du, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0046f86d MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0046f871u, 6u, 0xaf207001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2070u));  /* 0046f871 MOV dword ptr [ECX],0xaf2070 */
    s3_instruction(c, 0x0046f877u, 5u, 0x4fbbe8ull, 0x0ull);
    {   /* 0046f877 CALL 0x474837 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f87cu);
        CALL_FN(00474837);
    }
    s3_verify_return(c, 0x0046f87cu);
    s3_instruction(c, 0x0046f87cu, 6u, 0x4978e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x497u);  /* 0046f87c LEA ECX,dword ptr [ESI + 0x497] */
    s3_instruction(c, 0x0046f882u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0046f882 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0046f886u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 0046f886 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x0046f888u, 5u, 0x4f35e8ull, 0x0ull);
    {   /* 0046f888 CALL 0x4747c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f88du);
        recomp_call(c, 0x4747c2u);
    }
    s3_verify_return(c, 0x0046f88du);
    s3_instruction(c, 0x0046f88du, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0046f88d MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0046f891u, 6u, 0x47f8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x47fu);  /* 0046f891 LEA ECX,dword ptr [ESI + 0x47f] */
    s3_instruction(c, 0x0046f897u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 0046f897 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x0046f899u, 5u, 0x4f24e8ull, 0x0ull);
    {   /* 0046f899 CALL 0x4747c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f89eu);
        recomp_call(c, 0x4747c2u);
    }
    s3_verify_return(c, 0x0046f89eu);
    s3_instruction(c, 0x0046f89eu, 6u, 0x4678e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x467u);  /* 0046f89e LEA ECX,dword ptr [ESI + 0x467] */
    s3_instruction(c, 0x0046f8a4u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0046f8a4 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0046f8a8u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 0046f8a8 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x0046f8aau, 5u, 0x4f13e8ull, 0x0ull);
    {   /* 0046f8aa CALL 0x4747c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f8afu);
        recomp_call(c, 0x4747c2u);
    }
    s3_verify_return(c, 0x0046f8afu);
    s3_instruction(c, 0x0046f8afu, 5u, 0x47380468ull, 0x0ull);
    {   /* 0046f8af PUSH 0x473804 */
        uint32_t v_ = 0x473804u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f8b4u, 2u, 0x66aull, 0x0ull);
    {   /* 0046f8b4 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f8b6u, 2u, 0x46aull, 0x0ull);
    {   /* 0046f8b6 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f8b8u, 6u, 0x447868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x447u);  /* 0046f8b8 LEA EAX,dword ptr [ESI + 0x447] */
    s3_instruction(c, 0x0046f8beu, 1u, 0x50ull, 0x0ull);
    {   /* 0046f8be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f8bfu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0046f8bf MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0046f8c3u, 5u, 0x5f17d0e8ull, 0x0ull);
    {   /* 0046f8c3 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f8c8u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0046f8c8u);
    s3_instruction(c, 0x0046f8c8u, 5u, 0x42822ebfull, 0x0ull);
    c->r[7] = 0x42822eu;  /* 0046f8c8 MOV EDI,0x42822e */
    s3_instruction(c, 0x0046f8cdu, 1u, 0x57ull, 0x0ull);
    {   /* 0046f8cd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f8ceu, 2u, 0x46aull, 0x0ull);
    {   /* 0046f8ce PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f8d0u, 2u, 0x86aull, 0x0ull);
    {   /* 0046f8d0 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f8d2u, 6u, 0x427868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x427u);  /* 0046f8d2 LEA EAX,dword ptr [ESI + 0x427] */
    s3_instruction(c, 0x0046f8d8u, 1u, 0x50ull, 0x0ull);
    {   /* 0046f8d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f8d9u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0046f8d9 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0046f8ddu, 5u, 0x5f17b6e8ull, 0x0ull);
    {   /* 0046f8dd CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f8e2u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0046f8e2u);
    s3_instruction(c, 0x0046f8e2u, 1u, 0x57ull, 0x0ull);
    {   /* 0046f8e2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f8e3u, 2u, 0x346aull, 0x0ull);
    {   /* 0046f8e3 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f8e5u, 2u, 0x86aull, 0x0ull);
    {   /* 0046f8e5 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f8e7u, 6u, 0x287868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x287u);  /* 0046f8e7 LEA EAX,dword ptr [ESI + 0x287] */
    s3_instruction(c, 0x0046f8edu, 1u, 0x50ull, 0x0ull);
    {   /* 0046f8ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f8eeu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0046f8ee MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0046f8f2u, 5u, 0x5f17a1e8ull, 0x0ull);
    {   /* 0046f8f2 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f8f7u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0046f8f7u);
    s3_instruction(c, 0x0046f8f7u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0046f8f7 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046f8fbu, 1u, 0x57ull, 0x0ull);
    {   /* 0046f8fb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f8fcu, 2u, 0x346aull, 0x0ull);
    {   /* 0046f8fc PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f8feu, 2u, 0x86aull, 0x0ull);
    {   /* 0046f8fe PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f900u, 6u, 0xe7868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xe7u);  /* 0046f900 LEA EAX,dword ptr [ESI + 0xe7] */
    s3_instruction(c, 0x0046f906u, 1u, 0x50ull, 0x0ull);
    {   /* 0046f906 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046f907u, 5u, 0x5f178ce8ull, 0x0ull);
    {   /* 0046f907 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f90cu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0046f90cu);
    s3_instruction(c, 0x0046f90cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0046f90c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046f910u, 6u, 0xbd8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbdu);  /* 0046f910 LEA ECX,dword ptr [ESI + 0xbd] */
    s3_instruction(c, 0x0046f916u, 6u, 0xaf207801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2078u));  /* 0046f916 MOV dword ptr [ECX],0xaf2078 */
    s3_instruction(c, 0x0046f91cu, 5u, 0x4d82e8ull, 0x0ull);
    {   /* 0046f91c CALL 0x4746a3 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f921u);
        recomp_call(c, 0x4746a3u);
    }
    s3_verify_return(c, 0x0046f921u);
    s3_instruction(c, 0x0046f921u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0046f921 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0046f924u, 1u, 0x5full, 0x0ull);
    {   /* 0046f924 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0046f925u, 1u, 0x5eull, 0x0ull);
    {   /* 0046f925 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0046f926u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0046f926 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0046f92du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0046f92d LEAVE */
    s3_instruction(c, 0x0046f92eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0046f92e RET */
}
