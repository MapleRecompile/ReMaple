#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0065006b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0065006bu, 3u, 0xf8d1c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 63701u; recomp_return(c); return;  /* 0065006b RET 0xf8d1 */
}
void fn_006592d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006592d1u, 1u, 0x56ull, 0x0ull);
    {   /* 006592d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006592d2u, 1u, 0x57ull, 0x0ull);
    {   /* 006592d2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006592d3u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 006592d3 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006592d7u, 2u, 0xff85ull, 0x0ull);
    {   /* 006592d7 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006592d9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006592d9 MOV ESI,ECX */
    s3_instruction(c, 0x006592dbu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006592e4; }  /* 006592db JNE 0x6592e4 */
    s3_instruction(c, 0x006592ddu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006592dd MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006592dfu, 2u, 0x86aull, 0x0ull);
    {   /* 006592df PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006592e1u, 3u, 0x3450ffull, 0x0ull);
    {   /* 006592e1 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x6592e4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006592e4u);
L_006592e4: ;
    s3_instruction(c, 0x006592e4u, 3u, 0x1ff83ull, 0x0ull);
    {   /* 006592e4 CMP EDI,0x1 */
        uint32_t a_ = c->r[7], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006592e7u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006592ee; }  /* 006592e7 JNE 0x6592ee */
    s3_instruction(c, 0x006592e9u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006592e9 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006592ebu, 1u, 0x57ull, 0x0ull);
    {   /* 006592eb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006592ecu, 2u, 0x8ebull, 0x0ull);
    goto L_006592f6;  /* 006592ec JMP 0x6592f6 */
L_006592ee: ;
    s3_instruction(c, 0x006592eeu, 3u, 0x2ff83ull, 0x0ull);
    {   /* 006592ee CMP EDI,0x2 */
        uint32_t a_ = c->r[7], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006592f1u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006592fb; }  /* 006592f1 JNE 0x6592fb */
    s3_instruction(c, 0x006592f3u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006592f3 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006592f5u, 1u, 0x57ull, 0x0ull);
    {   /* 006592f5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_006592f6: ;
    s3_instruction(c, 0x006592f6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006592f6 MOV ECX,ESI */
    s3_instruction(c, 0x006592f8u, 3u, 0x3450ffull, 0x0ull);
    {   /* 006592f8 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x6592fbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006592fbu);
L_006592fb: ;
    s3_instruction(c, 0x006592fbu, 1u, 0x5full, 0x0ull);
    {   /* 006592fb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006592fcu, 1u, 0x5eull, 0x0ull);
    {   /* 006592fc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006592fdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006592fd RET 0x4 */
}
void fn_0065a9ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0065a9adu, 1u, 0x56ull, 0x0ull);
    {   /* 0065a9ad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065a9aeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0065a9ae MOV ESI,ECX */
    s3_instruction(c, 0x0065a9b0u, 5u, 0x18e8ull, 0x0ull);
    {   /* 0065a9b0 CALL 0x65a9cd */
        c->r[4] -= 4; wr32(c->r[4], 0x65a9b5u);
        CALL_FN(0065a9cd);
    }
    s3_verify_return(c, 0x0065a9b5u);
    s3_instruction(c, 0x0065a9b5u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0065a9b5 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065a9bau, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0065a9c7; }  /* 0065a9ba JE 0x65a9c7 */
    s3_instruction(c, 0x0065a9bcu, 1u, 0x56ull, 0x0ull);
    {   /* 0065a9bc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065a9bdu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0065a9bd MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0065a9c2u, 5u, 0xffda8826e8ull, 0x0ull);
    {   /* 0065a9c2 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x65a9c7u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0065a9c7u);
L_0065a9c7: ;
    s3_instruction(c, 0x0065a9c7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0065a9c7 MOV EAX,ESI */
    s3_instruction(c, 0x0065a9c9u, 1u, 0x5eull, 0x0ull);
    {   /* 0065a9c9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0065a9cau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0065a9ca RET 0x4 */
}
void fn_0065a9cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0065a9cdu, 5u, 0xaa0776b8ull, 0x0ull);
    c->r[0] = 0xaa0776u;  /* 0065a9cd MOV EAX,0xaa0776 */
    s3_instruction(c, 0x0065a9d2u, 5u, 0x4061c1e8ull, 0x0ull);
    {   /* 0065a9d2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x65a9d7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0065a9d7u);
    s3_instruction(c, 0x0065a9d7u, 1u, 0x51ull, 0x0ull);
    {   /* 0065a9d7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065a9d8u, 1u, 0x56ull, 0x0ull);
    {   /* 0065a9d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065a9d9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0065a9d9 MOV ESI,ECX */
    s3_instruction(c, 0x0065a9dbu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0065a9db MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0065a9deu, 6u, 0xaf813006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8130u));  /* 0065a9de MOV dword ptr [ESI],0xaf8130 */
    s3_instruction(c, 0x0065a9e4u, 3u, 0x30468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x30u));  /* 0065a9e4 MOV EAX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x0065a9e7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0065a9e7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065a9e9u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0065a9e9 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0065a9f0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0065a9f8; }  /* 0065a9f0 JE 0x65a9f8 */
    s3_instruction(c, 0x0065a9f2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0065a9f2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0065a9f4u, 1u, 0x50ull, 0x0ull);
    {   /* 0065a9f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065a9f5u, 3u, 0x851ffull, 0x0ull);
    {   /* 0065a9f5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x65a9f8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0065a9f8u);
L_0065a9f8: ;
    s3_instruction(c, 0x0065a9f8u, 3u, 0x1c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1cu);  /* 0065a9f8 LEA ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x0065a9fbu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0065a9fb MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0065a9ffu, 6u, 0xaf813401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf8134u));  /* 0065a9ff MOV dword ptr [ECX],0xaf8134 */
    s3_instruction(c, 0x0065aa05u, 5u, 0x11d9e8ull, 0x0ull);
    {   /* 0065aa05 CALL 0x65bbe3 */
        c->r[4] -= 4; wr32(c->r[4], 0x65aa0au);
        CALL_FN(0065bbe3);
    }
    s3_verify_return(c, 0x0065aa0au);
    s3_instruction(c, 0x0065aa0au, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0065aa0a AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065aa0eu, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 0065aa0e LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0065aa11u, 6u, 0xaf813801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf8138u));  /* 0065aa11 MOV dword ptr [ECX],0xaf8138 */
    s3_instruction(c, 0x0065aa17u, 5u, 0x1026e8ull, 0x0ull);
    {   /* 0065aa17 CALL 0x65ba42 */
        c->r[4] -= 4; wr32(c->r[4], 0x65aa1cu);
        CALL_FN(0065ba42);
    }
    s3_verify_return(c, 0x0065aa1cu);
    s3_instruction(c, 0x0065aa1cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0065aa1c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0065aa1fu, 7u, 0xbed77c2583ull, 0x0ull);
    {   /* 0065aa1f AND dword ptr [0xbed77c],0x0 */
        uint32_t ad_ = 0xbed77cu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065aa26u, 1u, 0x5eull, 0x0ull);
    {   /* 0065aa26 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0065aa27u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0065aa27 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0065aa2eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0065aa2e LEAVE */
    s3_instruction(c, 0x0065aa2fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065aa2f RET */
}
void fn_0065b74d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0065b74du, 1u, 0x56ull, 0x0ull);
    {   /* 0065b74d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065b74eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0065b74e MOV ESI,ECX */
    s3_instruction(c, 0x0065b750u, 6u, 0xaf813806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8138u));  /* 0065b750 MOV dword ptr [ESI],0xaf8138 */
    s3_instruction(c, 0x0065b756u, 5u, 0x2e7e8ull, 0x0ull);
    {   /* 0065b756 CALL 0x65ba42 */
        c->r[4] -= 4; wr32(c->r[4], 0x65b75bu);
        CALL_FN(0065ba42);
    }
    s3_verify_return(c, 0x0065b75bu);
    s3_instruction(c, 0x0065b75bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0065b75b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065b760u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0065b76d; }  /* 0065b760 JE 0x65b76d */
    s3_instruction(c, 0x0065b762u, 1u, 0x56ull, 0x0ull);
    {   /* 0065b762 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065b763u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0065b763 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0065b768u, 5u, 0xffda7a80e8ull, 0x0ull);
    {   /* 0065b768 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x65b76du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0065b76du);
L_0065b76d: ;
    s3_instruction(c, 0x0065b76du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0065b76d MOV EAX,ESI */
    s3_instruction(c, 0x0065b76fu, 1u, 0x5eull, 0x0ull);
    {   /* 0065b76f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0065b770u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0065b770 RET 0x4 */
}
void fn_0065b773(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0065b773u, 1u, 0x56ull, 0x0ull);
    {   /* 0065b773 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065b774u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0065b774 MOV ESI,ECX */
    s3_instruction(c, 0x0065b776u, 6u, 0xaf813406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8134u));  /* 0065b776 MOV dword ptr [ESI],0xaf8134 */
    s3_instruction(c, 0x0065b77cu, 5u, 0x462e8ull, 0x0ull);
    {   /* 0065b77c CALL 0x65bbe3 */
        c->r[4] -= 4; wr32(c->r[4], 0x65b781u);
        CALL_FN(0065bbe3);
    }
    s3_verify_return(c, 0x0065b781u);
    s3_instruction(c, 0x0065b781u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0065b781 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065b786u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0065b793; }  /* 0065b786 JE 0x65b793 */
    s3_instruction(c, 0x0065b788u, 1u, 0x56ull, 0x0ull);
    {   /* 0065b788 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065b789u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0065b789 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0065b78eu, 5u, 0xffda7a5ae8ull, 0x0ull);
    {   /* 0065b78e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x65b793u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0065b793u);
L_0065b793: ;
    s3_instruction(c, 0x0065b793u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0065b793 MOV EAX,ESI */
    s3_instruction(c, 0x0065b795u, 1u, 0x5eull, 0x0ull);
    {   /* 0065b795 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0065b796u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0065b796 RET 0x4 */
}
void fn_0065b9b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0065b9b2u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0065b9b2 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065b9b7u, 1u, 0x56ull, 0x0ull);
    {   /* 0065b9b7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065b9b8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0065b9b8 MOV ESI,ECX */
    s3_instruction(c, 0x0065b9bau, 6u, 0xaf814006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8140u));  /* 0065b9ba MOV dword ptr [ESI],0xaf8140 */
    s3_instruction(c, 0x0065b9c0u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0065b9ce; }  /* 0065b9c0 JE 0x65b9ce */
    s3_instruction(c, 0x0065b9c2u, 6u, 0xbf68400d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6840u);  /* 0065b9c2 MOV ECX,dword ptr [0xbf6840] */
    s3_instruction(c, 0x0065b9c8u, 1u, 0x56ull, 0x0ull);
    {   /* 0065b9c8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065b9c9u, 5u, 0x24fe8ull, 0x0ull);
    {   /* 0065b9c9 CALL 0x65bc1d */
        c->r[4] -= 4; wr32(c->r[4], 0x65b9ceu);
        CALL_FN(0065bc1d);
    }
    s3_verify_return(c, 0x0065b9ceu);
L_0065b9ce: ;
    s3_instruction(c, 0x0065b9ceu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0065b9ce MOV EAX,ESI */
    s3_instruction(c, 0x0065b9d0u, 1u, 0x5eull, 0x0ull);
    {   /* 0065b9d0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0065b9d1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0065b9d1 RET 0x4 */
}
void fn_0065ba42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0065ba42u, 1u, 0x56ull, 0x0ull);
    {   /* 0065ba42 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065ba43u, 1u, 0x57ull, 0x0ull);
    {   /* 0065ba43 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065ba44u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0065ba44 MOV EDI,ECX */
    s3_instruction(c, 0x0065ba46u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 0065ba46 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0065ba49u, 2u, 0xf685ull, 0x0ull);
    {   /* 0065ba49 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065ba4bu, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0065ba90; }  /* 0065ba4b JE 0x65ba90 */
    s3_instruction(c, 0x0065ba4du, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 0065ba4d MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x0065ba50u, 1u, 0x55ull, 0x0ull);
    {   /* 0065ba50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065ba51u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 0065ba51 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x0065ba54u, 2u, 0xf53bull, 0x0ull);
    {   /* 0065ba54 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065ba56u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0065ba7a; }  /* 0065ba56 JAE 0x65ba7a */
    s3_instruction(c, 0x0065ba58u, 1u, 0x53ull, 0x0ull);
    {   /* 0065ba58 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0065ba59: ;
    s3_instruction(c, 0x0065ba59u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0065ba59 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0065ba5bu, 3u, 0x4c683ull, 0x0ull);
    {   /* 0065ba5b ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x0065ba5eu, 2u, 0xc985ull, 0x0ull);
    {   /* 0065ba5e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065ba60u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0065ba75; }  /* 0065ba60 JE 0x65ba75 */
L_0065ba62: ;
    s3_instruction(c, 0x0065ba62u, 2u, 0xc985ull, 0x0ull);
    {   /* 0065ba62 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065ba64u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 0065ba64 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0065ba67u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0065ba6f; }  /* 0065ba67 JE 0x65ba6f */
    s3_instruction(c, 0x0065ba69u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0065ba69 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0065ba6bu, 2u, 0x16aull, 0x0ull);
    {   /* 0065ba6b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065ba6du, 2u, 0x10ffull, 0x0ull);
    {   /* 0065ba6d CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x65ba6fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0065ba6fu);
L_0065ba6f: ;
    s3_instruction(c, 0x0065ba6fu, 2u, 0xdb85ull, 0x0ull);
    {   /* 0065ba6f TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065ba71u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0065ba71 MOV ECX,EBX */
    s3_instruction(c, 0x0065ba73u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0065ba62; }  /* 0065ba73 JNE 0x65ba62 */
L_0065ba75: ;
    s3_instruction(c, 0x0065ba75u, 2u, 0xf53bull, 0x0ull);
    {   /* 0065ba75 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065ba77u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0065ba59; }  /* 0065ba77 JB 0x65ba59 */
    s3_instruction(c, 0x0065ba79u, 1u, 0x5bull, 0x0ull);
    {   /* 0065ba79 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0065ba7a: ;
    s3_instruction(c, 0x0065ba7au, 3u, 0x477ffull, 0x0ull);
    {   /* 0065ba7a PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065ba7du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0065ba7d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0065ba82u, 5u, 0xffda7766e8ull, 0x0ull);
    {   /* 0065ba82 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x65ba87u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0065ba87u);
    s3_instruction(c, 0x0065ba87u, 4u, 0x46783ull, 0x0ull);
    {   /* 0065ba87 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065ba8bu, 4u, 0xc6783ull, 0x0ull);
    {   /* 0065ba8b AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065ba8fu, 1u, 0x5dull, 0x0ull);
    {   /* 0065ba8f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_0065ba90: ;
    s3_instruction(c, 0x0065ba90u, 1u, 0x5full, 0x0ull);
    {   /* 0065ba90 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0065ba91u, 1u, 0x5eull, 0x0ull);
    {   /* 0065ba91 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0065ba92u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065ba92 RET */
}
void fn_0065bbe3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0065bbe3u, 1u, 0x56ull, 0x0ull);
    {   /* 0065bbe3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065bbe4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0065bbe4 MOV ESI,ECX */
    s3_instruction(c, 0x0065bbe6u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 0065bbe6 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0065bbe9u, 2u, 0xc085ull, 0x0ull);
    {   /* 0065bbe9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065bbebu, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0065bc0f; }  /* 0065bbeb JE 0x65bc0f */
    s3_instruction(c, 0x0065bbedu, 1u, 0x57ull, 0x0ull);
    {   /* 0065bbed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0065bbee: ;
    s3_instruction(c, 0x0065bbeeu, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 0065bbee LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x0065bbf1u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0065bbf1 NEG EAX */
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
    s3_instruction(c, 0x0065bbf3u, 2u, 0xc01bull, 0x0ull);
    {   /* 0065bbf3 SBB EAX,EAX */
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
    s3_instruction(c, 0x0065bbf5u, 2u, 0xc123ull, 0x0ull);
    {   /* 0065bbf5 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065bbf7u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 0065bbf7 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0065bbfau, 1u, 0x50ull, 0x0ull);
    {   /* 0065bbfa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065bbfbu, 5u, 0xffda712ee8ull, 0x0ull);
    {   /* 0065bbfb CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x65bc00u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x0065bc00u);
    s3_instruction(c, 0x0065bc00u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0065bc00 MOV EAX,EDI */
    s3_instruction(c, 0x0065bc02u, 3u, 0x10c783ull, 0x0ull);
    {   /* 0065bc02 ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x0065bc05u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0065bc05 NEG EAX */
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
    s3_instruction(c, 0x0065bc07u, 2u, 0xc01bull, 0x0ull);
    {   /* 0065bc07 SBB EAX,EAX */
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
    s3_instruction(c, 0x0065bc09u, 2u, 0xc723ull, 0x0ull);
    {   /* 0065bc09 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065bc0bu, 1u, 0x59ull, 0x0ull);
    {   /* 0065bc0b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065bc0cu, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0065bbee; }  /* 0065bc0c JNE 0x65bbee */
    s3_instruction(c, 0x0065bc0eu, 1u, 0x5full, 0x0ull);
    {   /* 0065bc0e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_0065bc0f: ;
    s3_instruction(c, 0x0065bc0fu, 4u, 0x106683ull, 0x0ull);
    {   /* 0065bc0f AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065bc13u, 4u, 0xc6683ull, 0x0ull);
    {   /* 0065bc13 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065bc17u, 4u, 0x86683ull, 0x0ull);
    {   /* 0065bc17 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065bc1bu, 1u, 0x5eull, 0x0ull);
    {   /* 0065bc1b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0065bc1cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065bc1c RET */
}
void fn_0065bc1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0065bc1du, 1u, 0x56ull, 0x0ull);
    {   /* 0065bc1d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065bc1eu, 1u, 0x57ull, 0x0ull);
    {   /* 0065bc1e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065bc1fu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0065bc1f MOV EDI,ECX */
    s3_instruction(c, 0x0065bc21u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0065bc21 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0065bc24u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0065bc24 MOV ECX,ESI */
    s3_instruction(c, 0x0065bc26u, 5u, 0xffda753be8ull, 0x0ull);
    {   /* 0065bc26 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x65bc2bu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0065bc2bu);
    s3_instruction(c, 0x0065bc2bu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0065bc2b MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0065bc2eu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0065bc2e MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0065bc32u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0065bc32 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0065bc34u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0065bc34 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0065bc37u, 3u, 0x44effull, 0x0ull);
    {   /* 0065bc37 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0065bc3au, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0065bc3f; }  /* 0065bc3a JNE 0x65bc3f */
    s3_instruction(c, 0x0065bc3cu, 3u, 0x2683ull, 0x0ull);
    {   /* 0065bc3c AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0065bc3f: ;
    s3_instruction(c, 0x0065bc3fu, 1u, 0x5full, 0x0ull);
    {   /* 0065bc3f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0065bc40u, 1u, 0x5eull, 0x0ull);
    {   /* 0065bc40 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0065bc41u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0065bc41 RET 0x4 */
}
void fn_0065bc89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0065bc89u, 1u, 0x56ull, 0x0ull);
    {   /* 0065bc89 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065bc8au, 1u, 0x57ull, 0x0ull);
    {   /* 0065bc8a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065bc8bu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0065bc8b MOV EDI,ECX */
    s3_instruction(c, 0x0065bc8du, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0065bc8d LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0065bc90u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0065bc90 MOV ECX,ESI */
    s3_instruction(c, 0x0065bc92u, 5u, 0xffda74cfe8ull, 0x0ull);
    {   /* 0065bc92 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x65bc97u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0065bc97u);
    s3_instruction(c, 0x0065bc97u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0065bc97 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0065bc9au, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0065bc9a MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0065bc9eu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0065bc9e MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0065bca0u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0065bca0 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0065bca3u, 3u, 0x44effull, 0x0ull);
    {   /* 0065bca3 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0065bca6u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0065bcab; }  /* 0065bca6 JNE 0x65bcab */
    s3_instruction(c, 0x0065bca8u, 3u, 0x2683ull, 0x0ull);
    {   /* 0065bca8 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0065bcab: ;
    s3_instruction(c, 0x0065bcabu, 1u, 0x5full, 0x0ull);
    {   /* 0065bcab POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0065bcacu, 1u, 0x5eull, 0x0ull);
    {   /* 0065bcac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0065bcadu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0065bcad RET 0x4 */
}
void fn_0065cb01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0065cb01u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0065cb01 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065cb06u, 1u, 0x56ull, 0x0ull);
    {   /* 0065cb06 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065cb07u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0065cb07 MOV ESI,ECX */
    s3_instruction(c, 0x0065cb09u, 6u, 0xaf814c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf814cu));  /* 0065cb09 MOV dword ptr [ESI],0xaf814c */
    s3_instruction(c, 0x0065cb0fu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0065cb1d; }  /* 0065cb0f JE 0x65cb1d */
    s3_instruction(c, 0x0065cb11u, 6u, 0xbf68300d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6830u);  /* 0065cb11 MOV ECX,dword ptr [0xbf6830] */
    s3_instruction(c, 0x0065cb17u, 1u, 0x56ull, 0x0ull);
    {   /* 0065cb17 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065cb18u, 5u, 0xfffff16ce8ull, 0x0ull);
    {   /* 0065cb18 CALL 0x65bc89 */
        c->r[4] -= 4; wr32(c->r[4], 0x65cb1du);
        CALL_FN(0065bc89);
    }
    s3_verify_return(c, 0x0065cb1du);
L_0065cb1d: ;
    s3_instruction(c, 0x0065cb1du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0065cb1d MOV EAX,ESI */
    s3_instruction(c, 0x0065cb1fu, 1u, 0x5eull, 0x0ull);
    {   /* 0065cb1f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0065cb20u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0065cb20 RET 0x4 */
}
void fn_0065cb23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0065cb23u, 1u, 0x56ull, 0x0ull);
    {   /* 0065cb23 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065cb24u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0065cb24 MOV ESI,ECX */
    s3_instruction(c, 0x0065cb26u, 5u, 0x19e8ull, 0x0ull);
    {   /* 0065cb26 CALL 0x65cb44 */
        c->r[4] -= 4; wr32(c->r[4], 0x65cb2bu);
        CALL_FN(0065cb44);
    }
    s3_verify_return(c, 0x0065cb2bu);
    s3_instruction(c, 0x0065cb2bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0065cb2b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065cb30u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0065cb3e; }  /* 0065cb30 JE 0x65cb3e */
    s3_instruction(c, 0x0065cb32u, 6u, 0xbf68300d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6830u);  /* 0065cb32 MOV ECX,dword ptr [0xbf6830] */
    s3_instruction(c, 0x0065cb38u, 1u, 0x56ull, 0x0ull);
    {   /* 0065cb38 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065cb39u, 5u, 0xfffff14be8ull, 0x0ull);
    {   /* 0065cb39 CALL 0x65bc89 */
        c->r[4] -= 4; wr32(c->r[4], 0x65cb3eu);
        CALL_FN(0065bc89);
    }
    s3_verify_return(c, 0x0065cb3eu);
L_0065cb3e: ;
    s3_instruction(c, 0x0065cb3eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0065cb3e MOV EAX,ESI */
    s3_instruction(c, 0x0065cb40u, 1u, 0x5eull, 0x0ull);
    {   /* 0065cb40 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0065cb41u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0065cb41 RET 0x4 */
}
void fn_0065cb44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0065cb44u, 5u, 0xaa0948b8ull, 0x0ull);
    c->r[0] = 0xaa0948u;  /* 0065cb44 MOV EAX,0xaa0948 */
    s3_instruction(c, 0x0065cb49u, 5u, 0x40404ae8ull, 0x0ull);
    {   /* 0065cb49 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x65cb4eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0065cb4eu);
    s3_instruction(c, 0x0065cb4eu, 1u, 0x51ull, 0x0ull);
    {   /* 0065cb4e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065cb4fu, 1u, 0x56ull, 0x0ull);
    {   /* 0065cb4f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065cb50u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0065cb50 MOV ESI,ECX */
    s3_instruction(c, 0x0065cb52u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0065cb52 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0065cb55u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0065cb55 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0065cb58u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0065cb58 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0065cb5fu, 5u, 0x2be8ull, 0x0ull);
    {   /* 0065cb5f CALL 0x65cb8f */
        c->r[4] -= 4; wr32(c->r[4], 0x65cb64u);
        CALL_FN(0065cb8f);
    }
    s3_verify_return(c, 0x0065cb64u);
    s3_instruction(c, 0x0065cb64u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0065cb64 MOV EAX,ESI */
    s3_instruction(c, 0x0065cb66u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0065cb66 NEG EAX */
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
    s3_instruction(c, 0x0065cb68u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0065cb68 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0065cb6bu, 2u, 0xc01bull, 0x0ull);
    {   /* 0065cb6b SBB EAX,EAX */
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
    s3_instruction(c, 0x0065cb6du, 2u, 0xc123ull, 0x0ull);
    {   /* 0065cb6d AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065cb6fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0065cb6f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0065cb72u, 6u, 0xaf814c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf814cu));  /* 0065cb72 MOV dword ptr [EAX],0xaf814c */
    s3_instruction(c, 0x0065cb78u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0065cb78 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0065cb7eu, 1u, 0x5eull, 0x0ull);
    {   /* 0065cb7e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0065cb7fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0065cb7f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0065cb86u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0065cb86 LEAVE */
    s3_instruction(c, 0x0065cb87u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065cb87 RET */
}
void fn_0065cb8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0065cb8fu, 5u, 0xaa0975b8ull, 0x0ull);
    c->r[0] = 0xaa0975u;  /* 0065cb8f MOV EAX,0xaa0975 */
    s3_instruction(c, 0x0065cb94u, 5u, 0x403fffe8ull, 0x0ull);
    {   /* 0065cb94 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x65cb99u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0065cb99u);
    s3_instruction(c, 0x0065cb99u, 1u, 0x51ull, 0x0ull);
    {   /* 0065cb99 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065cb9au, 1u, 0x56ull, 0x0ull);
    {   /* 0065cb9a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065cb9bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0065cb9b MOV ESI,ECX */
    s3_instruction(c, 0x0065cb9du, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0065cb9d MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0065cba0u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 0065cba0 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0065cba3u, 2u, 0xc085ull, 0x0ull);
    {   /* 0065cba3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065cba5u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0065cba5 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0065cbacu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0065cbb4; }  /* 0065cbac JE 0x65cbb4 */
    s3_instruction(c, 0x0065cbaeu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0065cbae MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0065cbb0u, 1u, 0x50ull, 0x0ull);
    {   /* 0065cbb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065cbb1u, 3u, 0x851ffull, 0x0ull);
    {   /* 0065cbb1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x65cbb4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0065cbb4u);
L_0065cbb4: ;
    s3_instruction(c, 0x0065cbb4u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 0065cbb4 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0065cbb7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0065cbb7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065cbb9u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0065cbb9 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0065cbbdu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0065cbc5; }  /* 0065cbbd JE 0x65cbc5 */
    s3_instruction(c, 0x0065cbbfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0065cbbf MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0065cbc1u, 1u, 0x50ull, 0x0ull);
    {   /* 0065cbc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065cbc2u, 3u, 0x851ffull, 0x0ull);
    {   /* 0065cbc2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x65cbc5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0065cbc5u);
L_0065cbc5: ;
    s3_instruction(c, 0x0065cbc5u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0065cbc5 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065cbc9u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0065cbc9 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0065cbccu, 5u, 0xffda970ee8ull, 0x0ull);
    {   /* 0065cbcc CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x65cbd1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0065cbd1u);
    s3_instruction(c, 0x0065cbd1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0065cbd1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065cbd5u, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 0065cbd5 LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0065cbd8u, 5u, 0xffda9702e8ull, 0x0ull);
    {   /* 0065cbd8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x65cbddu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0065cbddu);
    s3_instruction(c, 0x0065cbddu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0065cbdd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0065cbe0u, 1u, 0x5eull, 0x0ull);
    {   /* 0065cbe0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0065cbe1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0065cbe1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0065cbe8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0065cbe8 LEAVE */
    s3_instruction(c, 0x0065cbe9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065cbe9 RET */
}
void fn_0065cbea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0065cbeau, 1u, 0x56ull, 0x0ull);
    {   /* 0065cbea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065cbebu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0065cbeb MOV ESI,ECX */
    s3_instruction(c, 0x0065cbedu, 5u, 0x19e8ull, 0x0ull);
    {   /* 0065cbed CALL 0x65cc0b */
        c->r[4] -= 4; wr32(c->r[4], 0x65cbf2u);
        CALL_FN(0065cc0b);
    }
    s3_verify_return(c, 0x0065cbf2u);
    s3_instruction(c, 0x0065cbf2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0065cbf2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065cbf7u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0065cc05; }  /* 0065cbf7 JE 0x65cc05 */
    s3_instruction(c, 0x0065cbf9u, 6u, 0xbf68400d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6840u);  /* 0065cbf9 MOV ECX,dword ptr [0xbf6840] */
    s3_instruction(c, 0x0065cbffu, 1u, 0x56ull, 0x0ull);
    {   /* 0065cbff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065cc00u, 5u, 0xfffff018e8ull, 0x0ull);
    {   /* 0065cc00 CALL 0x65bc1d */
        c->r[4] -= 4; wr32(c->r[4], 0x65cc05u);
        CALL_FN(0065bc1d);
    }
    s3_verify_return(c, 0x0065cc05u);
L_0065cc05: ;
    s3_instruction(c, 0x0065cc05u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0065cc05 MOV EAX,ESI */
    s3_instruction(c, 0x0065cc07u, 1u, 0x5eull, 0x0ull);
    {   /* 0065cc07 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0065cc08u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0065cc08 RET 0x4 */
}
void fn_0065cc0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0065cc0bu, 5u, 0xaa0988b8ull, 0x0ull);
    c->r[0] = 0xaa0988u;  /* 0065cc0b MOV EAX,0xaa0988 */
    s3_instruction(c, 0x0065cc10u, 5u, 0x403f83e8ull, 0x0ull);
    {   /* 0065cc10 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x65cc15u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0065cc15u);
    s3_instruction(c, 0x0065cc15u, 1u, 0x51ull, 0x0ull);
    {   /* 0065cc15 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065cc16u, 1u, 0x56ull, 0x0ull);
    {   /* 0065cc16 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065cc17u, 1u, 0x57ull, 0x0ull);
    {   /* 0065cc17 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065cc18u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0065cc18 MOV EDI,ECX */
    s3_instruction(c, 0x0065cc1au, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0065cc1a MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0065cc1du, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0065cc1d AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065cc21u, 4u, 0x107f83ull, 0x0ull);
    {   /* 0065cc21 CMP dword ptr [EDI + 0x10],0x0 */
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
    s3_instruction(c, 0x0065cc25u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0065cc25 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0065cc28u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0065cc37; }  /* 0065cc28 JE 0x65cc37 */
    s3_instruction(c, 0x0065cc2au, 2u, 0x6aull, 0x0ull);
    {   /* 0065cc2a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065cc2cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0065cc2c MOV ECX,ESI */
    s3_instruction(c, 0x0065cc2eu, 5u, 0xffffec34e8ull, 0x0ull);
    {   /* 0065cc2e CALL 0x65b867 */
        c->r[4] -= 4; wr32(c->r[4], 0x65cc33u);
        recomp_call(c, 0x65b867u);
    }
    s3_verify_return(c, 0x0065cc33u);
    s3_instruction(c, 0x0065cc33u, 4u, 0x46683ull, 0x0ull);
    {   /* 0065cc33 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0065cc37: ;
    s3_instruction(c, 0x0065cc37u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0065cc37 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0065cc3au, 6u, 0xaf814007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf8140u));  /* 0065cc3a MOV dword ptr [EDI],0xaf8140 */
    s3_instruction(c, 0x0065cc40u, 1u, 0x5full, 0x0ull);
    {   /* 0065cc40 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0065cc41u, 1u, 0x5eull, 0x0ull);
    {   /* 0065cc41 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0065cc42u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0065cc42 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0065cc49u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0065cc49 LEAVE */
    s3_instruction(c, 0x0065cc4au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065cc4a RET */
}
void fn_0065dbf7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0065dbf7u, 3u, 0xce983ull, 0x0ull);
    {   /* 0065dbf7 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0065dbfau, 5u, 0xffffef24e9ull, 0x0ull);
    TAIL_FN(0065cb23); return;  /* 0065dbfa JMP 0x65cb23 */
}
