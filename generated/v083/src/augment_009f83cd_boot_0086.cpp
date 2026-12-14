#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00868b6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00868b6eu, 1u, 0x56ull, 0x0ull);
    {   /* 00868b6e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868b6fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00868b6f MOV ESI,ECX */
    s3_instruction(c, 0x00868b71u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00868b71 CALL 0x868b8e */
        c->r[4] -= 4; wr32(c->r[4], 0x868b76u);
        CALL_FN(00868b8e);
    }
    s3_verify_return(c, 0x00868b76u);
    s3_instruction(c, 0x00868b76u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00868b76 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00868b7bu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00868b88; }  /* 00868b7b JE 0x868b88 */
    s3_instruction(c, 0x00868b7du, 1u, 0x56ull, 0x0ull);
    {   /* 00868b7d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868b7eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00868b7e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00868b83u, 5u, 0xffb9a665e8ull, 0x0ull);
    {   /* 00868b83 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x868b88u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00868b88u);
L_00868b88: ;
    s3_instruction(c, 0x00868b88u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00868b88 MOV EAX,ESI */
    s3_instruction(c, 0x00868b8au, 1u, 0x5eull, 0x0ull);
    {   /* 00868b8a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00868b8bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00868b8b RET 0x4 */
}
void fn_00868b8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00868b8eu, 5u, 0xac8891b8ull, 0x0ull);
    c->r[0] = 0xac8891u;  /* 00868b8e MOV EAX,0xac8891 */
    s3_instruction(c, 0x00868b93u, 5u, 0x1f8000e8ull, 0x0ull);
    {   /* 00868b93 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x868b98u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00868b98u);
    s3_instruction(c, 0x00868b98u, 1u, 0x51ull, 0x0ull);
    {   /* 00868b98 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868b99u, 1u, 0x56ull, 0x0ull);
    {   /* 00868b99 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868b9au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00868b9a MOV ESI,ECX */
    s3_instruction(c, 0x00868b9cu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00868b9c MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00868b9fu, 5u, 0x40262e68ull, 0x0ull);
    {   /* 00868b9f PUSH 0x40262e */
        uint32_t v_ = 0x40262eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868ba4u, 2u, 0x46aull, 0x0ull);
    {   /* 00868ba4 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868ba6u, 2u, 0x46aull, 0x0ull);
    {   /* 00868ba6 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868ba8u, 3u, 0x68468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x68u);  /* 00868ba8 LEA EAX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x00868babu, 1u, 0x50ull, 0x0ull);
    {   /* 00868bab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868bacu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00868bac MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00868bb3u, 5u, 0x1f84e0e8ull, 0x0ull);
    {   /* 00868bb3 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x868bb8u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00868bb8u);
    s3_instruction(c, 0x00868bb8u, 3u, 0x64468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x64u));  /* 00868bb8 MOV EAX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x00868bbbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00868bbb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00868bbdu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00868bbd MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00868bc1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00868bc9; }  /* 00868bc1 JE 0x868bc9 */
    s3_instruction(c, 0x00868bc3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00868bc3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00868bc5u, 1u, 0x50ull, 0x0ull);
    {   /* 00868bc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868bc6u, 3u, 0x851ffull, 0x0ull);
    {   /* 00868bc6 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x868bc9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00868bc9u);
L_00868bc9: ;
    s3_instruction(c, 0x00868bc9u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00868bc9 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00868bcdu, 5u, 0x41456968ull, 0x0ull);
    {   /* 00868bcd PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868bd2u, 2u, 0x46aull, 0x0ull);
    {   /* 00868bd2 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868bd4u, 2u, 0x46aull, 0x0ull);
    {   /* 00868bd4 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868bd6u, 3u, 0x54468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x54u);  /* 00868bd6 LEA EAX,dword ptr [ESI + 0x54] */
    s3_instruction(c, 0x00868bd9u, 1u, 0x50ull, 0x0ull);
    {   /* 00868bd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868bdau, 5u, 0x1f84b9e8ull, 0x0ull);
    {   /* 00868bda CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x868bdfu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00868bdfu);
    s3_instruction(c, 0x00868bdfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00868bdf MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00868be2u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00868be2 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00868be8u, 1u, 0x5eull, 0x0ull);
    {   /* 00868be8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00868be9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00868be9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00868bf0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00868bf0 LEAVE */
    s3_instruction(c, 0x00868bf1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00868bf1 RET */
}
void fn_00868cd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00868cd9u, 1u, 0x56ull, 0x0ull);
    {   /* 00868cd9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868cdau, 1u, 0x57ull, 0x0ull);
    {   /* 00868cda PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868cdbu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00868cdb MOV EDI,ECX */
    s3_instruction(c, 0x00868cddu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00868cdd LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00868ce0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00868ce0 MOV ECX,ESI */
    s3_instruction(c, 0x00868ce2u, 5u, 0xffb9a47fe8ull, 0x0ull);
    {   /* 00868ce2 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x868ce7u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00868ce7u);
    s3_instruction(c, 0x00868ce7u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00868ce7 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00868ceau, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00868cea MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00868ceeu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00868cee MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00868cf0u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00868cf0 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00868cf3u, 3u, 0x44effull, 0x0ull);
    {   /* 00868cf3 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00868cf6u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00868cfb; }  /* 00868cf6 JNE 0x868cfb */
    s3_instruction(c, 0x00868cf8u, 3u, 0x2683ull, 0x0ull);
    {   /* 00868cf8 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00868cfb: ;
    s3_instruction(c, 0x00868cfbu, 1u, 0x5full, 0x0ull);
    {   /* 00868cfb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00868cfcu, 1u, 0x5eull, 0x0ull);
    {   /* 00868cfc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00868cfdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00868cfd RET 0x4 */
}
void fn_0086a435(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086a435u, 1u, 0x56ull, 0x0ull);
    {   /* 0086a435 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086a436u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0086a436 MOV ESI,ECX */
    s3_instruction(c, 0x0086a438u, 5u, 0x59e8ull, 0x0ull);
    {   /* 0086a438 CALL 0x86a496 */
        c->r[4] -= 4; wr32(c->r[4], 0x86a43du);
        CALL_FN(0086a496);
    }
    s3_verify_return(c, 0x0086a43du);
    s3_instruction(c, 0x0086a43du, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0086a43d TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086a442u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086a44f; }  /* 0086a442 JE 0x86a44f */
    s3_instruction(c, 0x0086a444u, 1u, 0x56ull, 0x0ull);
    {   /* 0086a444 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086a445u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0086a445 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0086a44au, 5u, 0xffb98d9ee8ull, 0x0ull);
    {   /* 0086a44a CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x86a44fu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0086a44fu);
L_0086a44f: ;
    s3_instruction(c, 0x0086a44fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0086a44f MOV EAX,ESI */
    s3_instruction(c, 0x0086a451u, 1u, 0x5eull, 0x0ull);
    {   /* 0086a451 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086a452u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0086a452 RET 0x4 */
}
void fn_0086a455(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086a455u, 1u, 0x56ull, 0x0ull);
    {   /* 0086a455 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086a456u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0086a456 MOV ESI,ECX */
    s3_instruction(c, 0x0086a458u, 5u, 0x92e8ull, 0x0ull);
    {   /* 0086a458 CALL 0x86a4ef */
        c->r[4] -= 4; wr32(c->r[4], 0x86a45du);
        CALL_FN(0086a4ef);
    }
    s3_verify_return(c, 0x0086a45du);
    s3_instruction(c, 0x0086a45du, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0086a45d TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086a462u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086a470; }  /* 0086a462 JE 0x86a470 */
    s3_instruction(c, 0x0086a464u, 6u, 0xbf66d40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66d4u);  /* 0086a464 MOV ECX,dword ptr [0xbf66d4] */
    s3_instruction(c, 0x0086a46au, 1u, 0x56ull, 0x0ull);
    {   /* 0086a46a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086a46bu, 5u, 0xffffe869e8ull, 0x0ull);
    {   /* 0086a46b CALL 0x868cd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x86a470u);
        CALL_FN(00868cd9);
    }
    s3_verify_return(c, 0x0086a470u);
L_0086a470: ;
    s3_instruction(c, 0x0086a470u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0086a470 MOV EAX,ESI */
    s3_instruction(c, 0x0086a472u, 1u, 0x5eull, 0x0ull);
    {   /* 0086a472 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086a473u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0086a473 RET 0x4 */
}
void fn_0086a476(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086a476u, 1u, 0x56ull, 0x0ull);
    {   /* 0086a476 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086a477u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0086a477 MOV ESI,ECX */
    s3_instruction(c, 0x0086a479u, 5u, 0xb5e8ull, 0x0ull);
    {   /* 0086a479 CALL 0x86a533 */
        c->r[4] -= 4; wr32(c->r[4], 0x86a47eu);
        CALL_FN(0086a533);
    }
    s3_verify_return(c, 0x0086a47eu);
    s3_instruction(c, 0x0086a47eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0086a47e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086a483u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086a490; }  /* 0086a483 JE 0x86a490 */
    s3_instruction(c, 0x0086a485u, 1u, 0x56ull, 0x0ull);
    {   /* 0086a485 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086a486u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0086a486 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0086a48bu, 5u, 0xffb98d5de8ull, 0x0ull);
    {   /* 0086a48b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x86a490u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0086a490u);
L_0086a490: ;
    s3_instruction(c, 0x0086a490u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0086a490 MOV EAX,ESI */
    s3_instruction(c, 0x0086a492u, 1u, 0x5eull, 0x0ull);
    {   /* 0086a492 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086a493u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0086a493 RET 0x4 */
}
void fn_0086a496(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086a496u, 5u, 0xac8933b8ull, 0x0ull);
    c->r[0] = 0xac8933u;  /* 0086a496 MOV EAX,0xac8933 */
    s3_instruction(c, 0x0086a49bu, 5u, 0x1f66f8e8ull, 0x0ull);
    {   /* 0086a49b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x86a4a0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0086a4a0u);
    s3_instruction(c, 0x0086a4a0u, 1u, 0x51ull, 0x0ull);
    {   /* 0086a4a0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086a4a1u, 1u, 0x56ull, 0x0ull);
    {   /* 0086a4a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086a4a2u, 1u, 0x57ull, 0x0ull);
    {   /* 0086a4a2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086a4a3u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0086a4a3 MOV EDI,ECX */
    s3_instruction(c, 0x0086a4a5u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0086a4a5 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0086a4a8u, 4u, 0x1c7f83ull, 0x0ull);
    {   /* 0086a4a8 CMP dword ptr [EDI + 0x1c],0x0 */
        uint32_t ad_ = (c->r[7] + 0x1cu);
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
    s3_instruction(c, 0x0086a4acu, 3u, 0x18778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x18u);  /* 0086a4ac LEA ESI,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x0086a4afu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0086a4af MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0086a4b6u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086a4c5; }  /* 0086a4b6 JE 0x86a4c5 */
    s3_instruction(c, 0x0086a4b8u, 2u, 0x6aull, 0x0ull);
    {   /* 0086a4b8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086a4bau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0086a4ba MOV ECX,ESI */
    s3_instruction(c, 0x0086a4bcu, 5u, 0xffbbe58fe8ull, 0x0ull);
    {   /* 0086a4bc CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x86a4c1u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x0086a4c1u);
    s3_instruction(c, 0x0086a4c1u, 4u, 0x46683ull, 0x0ull);
    {   /* 0086a4c1 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0086a4c5: ;
    s3_instruction(c, 0x0086a4c5u, 3u, 0x14478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x14u));  /* 0086a4c5 MOV EAX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0086a4c8u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0086a4c8 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086a4ccu, 2u, 0xc085ull, 0x0ull);
    {   /* 0086a4cc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086a4ceu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086a4db; }  /* 0086a4ce JE 0x86a4db */
    s3_instruction(c, 0x0086a4d0u, 1u, 0x50ull, 0x0ull);
    {   /* 0086a4d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086a4d1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0086a4d1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0086a4d6u, 5u, 0xffb98d12e8ull, 0x0ull);
    {   /* 0086a4d6 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x86a4dbu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0086a4dbu);
L_0086a4db: ;
    s3_instruction(c, 0x0086a4dbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0086a4db MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0086a4deu, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 0086a4de MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x0086a4e4u, 1u, 0x5full, 0x0ull);
    {   /* 0086a4e4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0086a4e5u, 1u, 0x5eull, 0x0ull);
    {   /* 0086a4e5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086a4e6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0086a4e6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0086a4edu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0086a4ed LEAVE */
    s3_instruction(c, 0x0086a4eeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0086a4ee RET */
}
void fn_0086a4ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086a4efu, 5u, 0xac895cb8ull, 0x0ull);
    c->r[0] = 0xac895cu;  /* 0086a4ef MOV EAX,0xac895c */
    s3_instruction(c, 0x0086a4f4u, 5u, 0x1f669fe8ull, 0x0ull);
    {   /* 0086a4f4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x86a4f9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0086a4f9u);
    s3_instruction(c, 0x0086a4f9u, 1u, 0x51ull, 0x0ull);
    {   /* 0086a4f9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086a4fau, 1u, 0x56ull, 0x0ull);
    {   /* 0086a4fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086a4fbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0086a4fb MOV ESI,ECX */
    s3_instruction(c, 0x0086a4fdu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0086a4fd MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0086a500u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0086a500 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0086a503u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0086a503 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0086a50au, 5u, 0xffbfb1cfe8ull, 0x0ull);
    {   /* 0086a50a CALL 0x4656de */
        c->r[4] -= 4; wr32(c->r[4], 0x86a50fu);
        recomp_call(c, 0x4656deu);
    }
    s3_verify_return(c, 0x0086a50fu);
    s3_instruction(c, 0x0086a50fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0086a50f MOV EAX,ESI */
    s3_instruction(c, 0x0086a511u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0086a511 NEG EAX */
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
    s3_instruction(c, 0x0086a513u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0086a513 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0086a516u, 2u, 0xc01bull, 0x0ull);
    {   /* 0086a516 SBB EAX,EAX */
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
    s3_instruction(c, 0x0086a518u, 2u, 0xc123ull, 0x0ull);
    {   /* 0086a518 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086a51au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0086a51a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0086a51du, 6u, 0xb3a2e800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3a2e8u));  /* 0086a51d MOV dword ptr [EAX],0xb3a2e8 */
    s3_instruction(c, 0x0086a523u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0086a523 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0086a529u, 1u, 0x5eull, 0x0ull);
    {   /* 0086a529 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086a52au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0086a52a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0086a531u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0086a531 LEAVE */
    s3_instruction(c, 0x0086a532u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0086a532 RET */
}
void fn_0086a533(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086a533u, 5u, 0xac897bb8ull, 0x0ull);
    c->r[0] = 0xac897bu;  /* 0086a533 MOV EAX,0xac897b */
    s3_instruction(c, 0x0086a538u, 5u, 0x1f665be8ull, 0x0ull);
    {   /* 0086a538 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x86a53du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0086a53du);
    s3_instruction(c, 0x0086a53du, 1u, 0x51ull, 0x0ull);
    {   /* 0086a53d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086a53eu, 1u, 0x56ull, 0x0ull);
    {   /* 0086a53e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086a53fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0086a53f MOV ESI,ECX */
    s3_instruction(c, 0x0086a541u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0086a541 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0086a544u, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 0086a544 LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0086a547u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0086a547 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0086a54eu, 5u, 0xffb9bd8ce8ull, 0x0ull);
    {   /* 0086a54e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x86a553u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0086a553u);
    s3_instruction(c, 0x0086a553u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0086a553 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086a557u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0086a557 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0086a55au, 5u, 0xffb9bd80e8ull, 0x0ull);
    {   /* 0086a55a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x86a55fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0086a55fu);
    s3_instruction(c, 0x0086a55fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0086a55f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0086a562u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0086a562 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0086a568u, 1u, 0x5eull, 0x0ull);
    {   /* 0086a568 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086a569u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0086a569 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0086a570u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0086a570 LEAVE */
    s3_instruction(c, 0x0086a571u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0086a571 RET */
}
void fn_0086a64e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086a64eu, 1u, 0x56ull, 0x0ull);
    {   /* 0086a64e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086a64fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0086a64f MOV ESI,ECX */
    s3_instruction(c, 0x0086a651u, 5u, 0x18e8ull, 0x0ull);
    {   /* 0086a651 CALL 0x86a66e */
        c->r[4] -= 4; wr32(c->r[4], 0x86a656u);
        CALL_FN(0086a66e);
    }
    s3_verify_return(c, 0x0086a656u);
    s3_instruction(c, 0x0086a656u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0086a656 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086a65bu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086a668; }  /* 0086a65b JE 0x86a668 */
    s3_instruction(c, 0x0086a65du, 1u, 0x56ull, 0x0ull);
    {   /* 0086a65d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086a65eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0086a65e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0086a663u, 5u, 0xffb98b85e8ull, 0x0ull);
    {   /* 0086a663 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x86a668u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0086a668u);
L_0086a668: ;
    s3_instruction(c, 0x0086a668u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0086a668 MOV EAX,ESI */
    s3_instruction(c, 0x0086a66au, 1u, 0x5eull, 0x0ull);
    {   /* 0086a66a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086a66bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0086a66b RET 0x4 */
}
void fn_0086a66e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086a66eu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0086a66e MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0086a674u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0086a674 RET */
}
void fn_0086c7c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086c7c7u, 1u, 0x56ull, 0x0ull);
    {   /* 0086c7c7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086c7c8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0086c7c8 MOV ESI,ECX */
    s3_instruction(c, 0x0086c7cau, 5u, 0x18e8ull, 0x0ull);
    {   /* 0086c7ca CALL 0x86c7e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x86c7cfu);
        CALL_FN(0086c7e7);
    }
    s3_verify_return(c, 0x0086c7cfu);
    s3_instruction(c, 0x0086c7cfu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0086c7cf TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086c7d4u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086c7e1; }  /* 0086c7d4 JE 0x86c7e1 */
    s3_instruction(c, 0x0086c7d6u, 1u, 0x56ull, 0x0ull);
    {   /* 0086c7d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086c7d7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0086c7d7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0086c7dcu, 5u, 0xffb96a0ce8ull, 0x0ull);
    {   /* 0086c7dc CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x86c7e1u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0086c7e1u);
L_0086c7e1: ;
    s3_instruction(c, 0x0086c7e1u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0086c7e1 MOV EAX,ESI */
    s3_instruction(c, 0x0086c7e3u, 1u, 0x5eull, 0x0ull);
    {   /* 0086c7e3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086c7e4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0086c7e4 RET 0x4 */
}
void fn_0086c7e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086c7e7u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0086c7e7 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0086c7edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0086c7ed RET */
}
void fn_0086c833(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086c833u, 1u, 0x56ull, 0x0ull);
    {   /* 0086c833 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086c834u, 1u, 0x57ull, 0x0ull);
    {   /* 0086c834 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086c835u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0086c835 MOV EDI,ECX */
    s3_instruction(c, 0x0086c837u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0086c837 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0086c83au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0086c83a MOV ECX,ESI */
    s3_instruction(c, 0x0086c83cu, 5u, 0xffb96925e8ull, 0x0ull);
    {   /* 0086c83c CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x86c841u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0086c841u);
    s3_instruction(c, 0x0086c841u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0086c841 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0086c844u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0086c844 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0086c848u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0086c848 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0086c84au, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0086c84a MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0086c84du, 3u, 0x44effull, 0x0ull);
    {   /* 0086c84d DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0086c850u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0086c855; }  /* 0086c850 JNE 0x86c855 */
    s3_instruction(c, 0x0086c852u, 3u, 0x2683ull, 0x0ull);
    {   /* 0086c852 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0086c855: ;
    s3_instruction(c, 0x0086c855u, 1u, 0x5full, 0x0ull);
    {   /* 0086c855 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0086c856u, 1u, 0x5eull, 0x0ull);
    {   /* 0086c856 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086c857u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0086c857 RET 0x4 */
}
void fn_0086c8ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086c8aeu, 1u, 0x56ull, 0x0ull);
    {   /* 0086c8ae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086c8afu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0086c8af MOV ESI,ECX */
    s3_instruction(c, 0x0086c8b1u, 5u, 0x19e8ull, 0x0ull);
    {   /* 0086c8b1 CALL 0x86c8cf */
        c->r[4] -= 4; wr32(c->r[4], 0x86c8b6u);
        CALL_FN(0086c8cf);
    }
    s3_verify_return(c, 0x0086c8b6u);
    s3_instruction(c, 0x0086c8b6u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0086c8b6 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086c8bbu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086c8c9; }  /* 0086c8bb JE 0x86c8c9 */
    s3_instruction(c, 0x0086c8bdu, 6u, 0xbf66d00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66d0u);  /* 0086c8bd MOV ECX,dword ptr [0xbf66d0] */
    s3_instruction(c, 0x0086c8c3u, 1u, 0x56ull, 0x0ull);
    {   /* 0086c8c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086c8c4u, 5u, 0xffffff6ae8ull, 0x0ull);
    {   /* 0086c8c4 CALL 0x86c833 */
        c->r[4] -= 4; wr32(c->r[4], 0x86c8c9u);
        CALL_FN(0086c833);
    }
    s3_verify_return(c, 0x0086c8c9u);
L_0086c8c9: ;
    s3_instruction(c, 0x0086c8c9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0086c8c9 MOV EAX,ESI */
    s3_instruction(c, 0x0086c8cbu, 1u, 0x5eull, 0x0ull);
    {   /* 0086c8cb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086c8ccu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0086c8cc RET 0x4 */
}
void fn_0086c8cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086c8cfu, 5u, 0xac89ccb8ull, 0x0ull);
    c->r[0] = 0xac89ccu;  /* 0086c8cf MOV EAX,0xac89cc */
    s3_instruction(c, 0x0086c8d4u, 5u, 0x1f42bfe8ull, 0x0ull);
    {   /* 0086c8d4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x86c8d9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0086c8d9u);
    s3_instruction(c, 0x0086c8d9u, 1u, 0x51ull, 0x0ull);
    {   /* 0086c8d9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086c8dau, 1u, 0x56ull, 0x0ull);
    {   /* 0086c8da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086c8dbu, 1u, 0x57ull, 0x0ull);
    {   /* 0086c8db PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086c8dcu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0086c8dc MOV EDI,ECX */
    s3_instruction(c, 0x0086c8deu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0086c8de MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0086c8e1u, 4u, 0x147f83ull, 0x0ull);
    {   /* 0086c8e1 CMP dword ptr [EDI + 0x14],0x0 */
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
    s3_instruction(c, 0x0086c8e5u, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 0086c8e5 LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x0086c8e8u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0086c8e8 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0086c8efu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086c8fe; }  /* 0086c8ef JE 0x86c8fe */
    s3_instruction(c, 0x0086c8f1u, 2u, 0x6aull, 0x0ull);
    {   /* 0086c8f1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086c8f3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0086c8f3 MOV ECX,ESI */
    s3_instruction(c, 0x0086c8f5u, 5u, 0xffffb7ede8ull, 0x0ull);
    {   /* 0086c8f5 CALL 0x8680e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x86c8fau);
        recomp_call(c, 0x8680e7u);
    }
    s3_verify_return(c, 0x0086c8fau);
    s3_instruction(c, 0x0086c8fau, 4u, 0x46683ull, 0x0ull);
    {   /* 0086c8fa AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0086c8fe: ;
    s3_instruction(c, 0x0086c8feu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0086c8fe MOV EAX,EDI */
    s3_instruction(c, 0x0086c900u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0086c900 NEG EAX */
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
    s3_instruction(c, 0x0086c902u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 0086c902 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0086c905u, 2u, 0xc01bull, 0x0ull);
    {   /* 0086c905 SBB EAX,EAX */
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
    s3_instruction(c, 0x0086c907u, 2u, 0xc123ull, 0x0ull);
    {   /* 0086c907 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086c909u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0086c909 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0086c90cu, 6u, 0xb3a2fc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3a2fcu));  /* 0086c90c MOV dword ptr [EAX],0xb3a2fc */
    s3_instruction(c, 0x0086c912u, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 0086c912 MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x0086c918u, 1u, 0x5full, 0x0ull);
    {   /* 0086c918 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0086c919u, 1u, 0x5eull, 0x0ull);
    {   /* 0086c919 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086c91au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0086c91a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0086c921u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0086c921 LEAVE */
    s3_instruction(c, 0x0086c922u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0086c922 RET */
}
