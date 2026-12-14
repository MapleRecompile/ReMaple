#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0058145d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058145du, 2u, 0x3c6aull, 0x0ull);
    {   /* 0058145d PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058145fu, 1u, 0x58ull, 0x0ull);
    {   /* 0058145f POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00581460u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00581460 RET */
}
void fn_00581533(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00581533u, 5u, 0xfffb0655e8ull, 0x0ull);
    {   /* 00581533 CALL 0x531b8d */
        c->r[4] -= 4; wr32(c->r[4], 0x581538u);
        recomp_call(c, 0x531b8du);
    }
    s3_verify_return(c, 0x00581538u);
    s3_instruction(c, 0x00581538u, 5u, 0x405d1ae9ull, 0x0ull);
    c->eip = 0x581538u; recomp_jump(c, 0x987257u); return;  /* 00581538 JMP 0x987257 */
}
void fn_00585255(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00585255u, 8u, 0x12d04247c81ull, 0x0ull);
    {   /* 00585255 CMP dword ptr [ESP + 0x4],0x12d */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x12du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058525du, 4u, 0x82474ffull, 0x0ull);
    {   /* 0058525d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00585261u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058526e; }  /* 00585261 JE 0x58526e */
    s3_instruction(c, 0x00585263u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00585263 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00585267u, 5u, 0xfffac0b9e8ull, 0x0ull);
    {   /* 00585267 CALL 0x531325 */
        c->r[4] -= 4; wr32(c->r[4], 0x58526cu);
        recomp_call(c, 0x531325u);
    }
    s3_verify_return(c, 0x0058526cu);
    s3_instruction(c, 0x0058526cu, 2u, 0x8ebull, 0x0ull);
    goto L_00585276;  /* 0058526c JMP 0x585276 */
L_0058526e: ;
    s3_instruction(c, 0x0058526eu, 3u, 0xf8c183ull, 0x0ull);
    {   /* 0058526e ADD ECX,-0x8 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x00585271u, 5u, 0x3e8ull, 0x0ull);
    {   /* 00585271 CALL 0x585279 */
        c->r[4] -= 4; wr32(c->r[4], 0x585276u);
        CALL_FN(00585279);
    }
    s3_verify_return(c, 0x00585276u);
L_00585276: ;
    s3_instruction(c, 0x00585276u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00585276 RET 0x8 */
}
static void body_00585279(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5852f7u: goto L_005852f7;
    default: break;
    }
    s3_instruction(c, 0x00585279u, 5u, 0xa8ef96b8ull, 0x0ull);
    c->r[0] = 0xa8ef96u;  /* 00585279 MOV EAX,0xa8ef96 */
    s3_instruction(c, 0x0058527eu, 5u, 0x4db915e8ull, 0x0ull);
    {   /* 0058527e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x585283u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00585283u);
    s3_instruction(c, 0x00585283u, 1u, 0x56ull, 0x0ull);
    {   /* 00585283 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00585284u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00585284 MOV ESI,ECX */
    s3_instruction(c, 0x00585286u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00585286 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00585289u, 1u, 0x57ull, 0x0ull);
    {   /* 00585289 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058528au, 5u, 0xffe81364e8ull, 0x0ull);
    {   /* 0058528a CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x58528fu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0058528fu);
    s3_instruction(c, 0x0058528fu, 3u, 0xf8b60full, 0x0ull);
    c->r[7] = (uint32_t)((uint8_t)c->r[0]);  /* 0058528f MOVZX EDI,AL */
    s3_instruction(c, 0x00585292u, 2u, 0xff85ull, 0x0ull);
    {   /* 00585292 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00585294u, 2u, 0x57dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0058529b; }  /* 00585294 JGE 0x58529b */
    s3_instruction(c, 0x00585296u, 3u, 0x63ff83ull, 0x0ull);
    {   /* 00585296 CMP EDI,0x63 */
        uint32_t a_ = c->r[7], b_ = 0x63u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00585299u, 2u, 0x6c7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00585307; }  /* 00585299 JG 0x585307 */
L_0058529b: ;
    s3_instruction(c, 0x0058529bu, 7u, 0x7ecbe83ull, 0x0ull);
    {   /* 0058529b CMP dword ptr [ESI + 0x7ec],0x0 */
        uint32_t ad_ = (c->r[6] + 0x7ecu);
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
    s3_instruction(c, 0x005852a2u, 2u, 0x5375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005852f7; }  /* 005852a2 JNE 0x5852f7 */
    s3_instruction(c, 0x005852a4u, 2u, 0x7c6aull, 0x0ull);
    {   /* 005852a4 PUSH 0x7c */
        uint32_t v_ = 0x7cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005852a6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005852a6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005852abu, 5u, 0xffe7ddb5e8ull, 0x0ull);
    {   /* 005852ab CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x5852b0u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x005852b0u);
    TAIL_FN2(005852b0); return;
L_005852f7: ;
    s3_instruction(c, 0x005852f7u, 6u, 0x7ec8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x7ecu));  /* 005852f7 MOV ECX,dword ptr [ESI + 0x7ec] */
    s3_instruction(c, 0x005852fdu, 2u, 0x6aull, 0x0ull);
    {   /* 005852fd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005852ffu, 3u, 0x787989ull, 0x0ull);
    wr32((c->r[1] + 0x78u), (uint32_t)(c->r[7]));  /* 005852ff MOV dword ptr [ECX + 0x78],EDI */
    s3_instruction(c, 0x00585302u, 5u, 0x45b1c2e8ull, 0x0ull);
    {   /* 00585302 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x585307u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x00585307u);
L_00585307: ;
    s3_instruction(c, 0x00585307u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00585307 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0058530au, 1u, 0x5full, 0x0ull);
    {   /* 0058530a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0058530bu, 1u, 0x5eull, 0x0ull);
    {   /* 0058530b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0058530cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0058530c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00585313u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00585313 LEAVE */
    s3_instruction(c, 0x00585314u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00585314 RET 0x4 */
}
void fn_00585279(X86 *RECOMP_CTX c) { body_00585279(c, 0u); }
void fn_005852f7(X86 *RECOMP_CTX c) { body_00585279(c, 0x5852f7u); }
void fn_005852b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005852b0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005852b0 MOV ECX,EAX */
    s3_instruction(c, 0x005852b2u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 005852b2 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x005852b5u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005852b5 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005852b9u, 2u, 0xc985ull, 0x0ull);
    {   /* 005852b9 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005852bbu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_005852c4; }  /* 005852bb JE 0x5852c4 */
    s3_instruction(c, 0x005852bdu, 5u, 0x55e8ull, 0x0ull);
    {   /* 005852bd CALL 0x585317 */
        c->r[4] -= 4; wr32(c->r[4], 0x5852c2u);
        CALL_FN(00585317);
    }
    s3_verify_return(c, 0x005852c2u);
    s3_instruction(c, 0x005852c2u, 2u, 0x2ebull, 0x0ull);
    goto L_005852c6;  /* 005852c2 JMP 0x5852c6 */
L_005852c4: ;
    s3_instruction(c, 0x005852c4u, 2u, 0xc033ull, 0x0ull);
    {   /* 005852c4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005852c6: ;
    s3_instruction(c, 0x005852c6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005852c6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005852cau, 1u, 0x50ull, 0x0ull);
    {   /* 005852ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005852cbu, 6u, 0x7e88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7e8u);  /* 005852cb LEA ECX,dword ptr [ESI + 0x7e8] */
    s3_instruction(c, 0x005852d1u, 5u, 0x10be8ull, 0x0ull);
    {   /* 005852d1 CALL 0x5853e1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5852d6u);
        CALL_FN(005853e1);
    }
    s3_verify_return(c, 0x005852d6u);
    s3_instruction(c, 0x005852d6u, 6u, 0x7ec8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x7ecu));  /* 005852d6 MOV ECX,dword ptr [ESI + 0x7ec] */
    s3_instruction(c, 0x005852dcu, 2u, 0x16aull, 0x0ull);
    {   /* 005852dc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005852deu, 2u, 0x6aull, 0x0ull);
    {   /* 005852de PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005852e0u, 2u, 0x16aull, 0x0ull);
    {   /* 005852e0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005852e2u, 5u, 0xc00616fc68ull, 0x0ull);
    {   /* 005852e2 PUSH 0xc00616fc */
        uint32_t v_ = 0xc00616fcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005852e7u, 2u, 0x246aull, 0x0ull);
    {   /* 005852e7 PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005852e9u, 2u, 0x736aull, 0x0ull);
    {   /* 005852e9 PUSH 0x73 */
        uint32_t v_ = 0x73u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005852ebu, 2u, 0x5c6aull, 0x0ull);
    {   /* 005852eb PUSH 0x5c */
        uint32_t v_ = 0x5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005852edu, 5u, 0x15668ull, 0x0ull);
    {   /* 005852ed PUSH 0x156 */
        uint32_t v_ = 0x156u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005852f2u, 5u, 0x4591dbe8ull, 0x0ull);
    {   /* 005852f2 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5852f7u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x005852f7u);
    TAIL_FN(005852f7); return;
}
void fn_00585317(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00585317u, 1u, 0x56ull, 0x0ull);
    {   /* 00585317 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00585318u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00585318 MOV ESI,ECX */
    s3_instruction(c, 0x0058531au, 5u, 0x459064e8ull, 0x0ull);
    {   /* 0058531a CALL 0x9de383 */
        c->r[4] -= 4; wr32(c->r[4], 0x58531fu);
        recomp_call(c, 0x9de383u);
    }
    s3_verify_return(c, 0x0058531fu);
    s3_instruction(c, 0x0058531fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0058531f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00585321u, 3u, 0x6c4689ull, 0x0ull);
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[0]));  /* 00585321 MOV dword ptr [ESI + 0x6c],EAX */
    s3_instruction(c, 0x00585324u, 3u, 0x704689ull, 0x0ull);
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[0]));  /* 00585324 MOV dword ptr [ESI + 0x70],EAX */
    s3_instruction(c, 0x00585327u, 3u, 0x744689ull, 0x0ull);
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[0]));  /* 00585327 MOV dword ptr [ESI + 0x74],EAX */
    s3_instruction(c, 0x0058532au, 3u, 0x784689ull, 0x0ull);
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[0]));  /* 0058532a MOV dword ptr [ESI + 0x78],EAX */
    s3_instruction(c, 0x0058532du, 6u, 0xaf553006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf5530u));  /* 0058532d MOV dword ptr [ESI],0xaf5530 */
    s3_instruction(c, 0x00585333u, 7u, 0xaf54e40446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf54e4u));  /* 00585333 MOV dword ptr [ESI + 0x4],0xaf54e4 */
    s3_instruction(c, 0x0058533au, 7u, 0xaf54e00846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf54e0u));  /* 0058533a MOV dword ptr [ESI + 0x8],0xaf54e0 */
    s3_instruction(c, 0x00585341u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00585341 MOV EAX,ESI */
    s3_instruction(c, 0x00585343u, 1u, 0x5eull, 0x0ull);
    {   /* 00585343 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00585344u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00585344 RET */
}
void fn_005853e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005853e1u, 1u, 0x55ull, 0x0ull);
    {   /* 005853e1 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005853e2u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 005853e2 MOV EBP,ESP */
    s3_instruction(c, 0x005853e4u, 1u, 0x51ull, 0x0ull);
    {   /* 005853e4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005853e5u, 1u, 0x51ull, 0x0ull);
    {   /* 005853e5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005853e6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005853e6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005853e9u, 1u, 0x56ull, 0x0ull);
    {   /* 005853e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005853eau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005853ea MOV ESI,ECX */
    s3_instruction(c, 0x005853ecu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 005853ec LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x005853efu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005853ef NEG EAX */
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
    s3_instruction(c, 0x005853f1u, 2u, 0xc01bull, 0x0ull);
    {   /* 005853f1 SBB EAX,EAX */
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
    s3_instruction(c, 0x005853f3u, 2u, 0xc123ull, 0x0ull);
    {   /* 005853f3 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005853f5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005853f5 MOV ECX,EAX */
    s3_instruction(c, 0x005853f7u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 005853f7 ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x005853fau, 2u, 0xd9f7ull, 0x0ull);
    {   /* 005853fa NEG ECX */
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
    s3_instruction(c, 0x005853fcu, 2u, 0xc91bull, 0x0ull);
    {   /* 005853fc SBB ECX,ECX */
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
    s3_instruction(c, 0x005853feu, 2u, 0xc823ull, 0x0ull);
    {   /* 005853fe AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00585400u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00585400 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00585403u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00585403 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00585406u, 5u, 0x54e8ull, 0x0ull);
    {   /* 00585406 CALL 0x58545f */
        c->r[4] -= 4; wr32(c->r[4], 0x58540bu);
        CALL_FN(0058545f);
    }
    s3_verify_return(c, 0x0058540bu);
    s3_instruction(c, 0x0058540bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0058540b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0058540eu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0058540e MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00585411u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 00585411 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x00585414u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00585414 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00585417u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00585417 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0058541au, 5u, 0xfffb3befe8ull, 0x0ull);
    {   /* 0058541a CALL 0x53900e */
        c->r[4] -= 4; wr32(c->r[4], 0x58541fu);
        recomp_call(c, 0x53900eu);
    }
    s3_verify_return(c, 0x0058541fu);
    s3_instruction(c, 0x0058541fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0058541f MOV EAX,ESI */
    s3_instruction(c, 0x00585421u, 1u, 0x5eull, 0x0ull);
    {   /* 00585421 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00585422u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00585422 LEAVE */
    s3_instruction(c, 0x00585423u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00585423 RET 0x4 */
}
void fn_0058545f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058545fu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0058545f MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00585462u, 2u, 0xc085ull, 0x0ull);
    {   /* 00585462 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00585464u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058547b; }  /* 00585464 JE 0x58547b */
    s3_instruction(c, 0x00585466u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00585466 MOV ECX,EAX */
    s3_instruction(c, 0x00585468u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00585468 ADD EAX,0x8 */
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
    s3_instruction(c, 0x0058546bu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0058546b NEG ECX */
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
    s3_instruction(c, 0x0058546du, 2u, 0xc91bull, 0x0ull);
    {   /* 0058546d SBB ECX,ECX */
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
    s3_instruction(c, 0x0058546fu, 2u, 0xc823ull, 0x0ull);
    {   /* 0058546f AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00585471u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00585471 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x00585474u, 1u, 0x51ull, 0x0ull);
    {   /* 00585474 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00585475u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00585475 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x58547bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0058547bu);
L_0058547b: ;
    s3_instruction(c, 0x0058547bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0058547b RET */
}
