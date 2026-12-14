#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0092c272(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092c272u, 5u, 0xadb28cb8ull, 0x0ull);
    c->r[0] = 0xadb28cu;  /* 0092c272 MOV EAX,0xadb28c */
    s3_instruction(c, 0x0092c277u, 5u, 0x13491ce8ull, 0x0ull);
    {   /* 0092c277 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x92c27cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0092c27cu);
    s3_instruction(c, 0x0092c27cu, 1u, 0x51ull, 0x0ull);
    {   /* 0092c27c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c27du, 1u, 0x56ull, 0x0ull);
    {   /* 0092c27d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c27eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0092c27e MOV ESI,ECX */
    s3_instruction(c, 0x0092c280u, 7u, 0xb3ce10f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3ce10u));  /* 0092c280 MOV dword ptr [ESI + -0x8],0xb3ce10 */
    s3_instruction(c, 0x0092c287u, 7u, 0xb3cdc4fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3cdc4u));  /* 0092c287 MOV dword ptr [ESI + -0x4],0xb3cdc4 */
    s3_instruction(c, 0x0092c28eu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0092c28e MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0092c291u, 6u, 0xb3cdc006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3cdc0u));  /* 0092c291 MOV dword ptr [ESI],0xb3cdc0 */
    s3_instruction(c, 0x0092c297u, 6u, 0x5a48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5a4u);  /* 0092c297 LEA ECX,dword ptr [ESI + 0x5a4] */
    s3_instruction(c, 0x0092c29du, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 0092c29d MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0092c2a4u, 5u, 0xffad63b5e8ull, 0x0ull);
    {   /* 0092c2a4 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x92c2a9u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0092c2a9u);
    s3_instruction(c, 0x0092c2a9u, 6u, 0x5a08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5a0u);  /* 0092c2a9 LEA ECX,dword ptr [ESI + 0x5a0] */
    s3_instruction(c, 0x0092c2afu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0092c2af MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0092c2b3u, 5u, 0xffafca39e8ull, 0x0ull);
    {   /* 0092c2b3 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x92c2b8u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0092c2b8u);
    s3_instruction(c, 0x0092c2b8u, 3u, 0x6c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6cu);  /* 0092c2b8 LEA ECX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x0092c2bbu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0092c2bb MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0092c2bfu, 5u, 0xfffba8dfe8ull, 0x0ull);
    {   /* 0092c2bf CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x92c2c4u);
        CALL_FN(008e6ba3);
    }
    s3_verify_return(c, 0x0092c2c4u);
    s3_instruction(c, 0x0092c2c4u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0092c2c4 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092c2c8u, 3u, 0x644e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x64u);  /* 0092c2c8 LEA ECX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x0092c2cbu, 5u, 0xffafc655e8ull, 0x0ull);
    {   /* 0092c2cb CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x92c2d0u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0092c2d0u);
    s3_instruction(c, 0x0092c2d0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0092c2d0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092c2d4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0092c2d4 MOV ECX,ESI */
    s3_instruction(c, 0x0092c2d6u, 5u, 0xb215de8ull, 0x0ull);
    {   /* 0092c2d6 CALL 0x9de438 */
        c->r[4] -= 4; wr32(c->r[4], 0x92c2dbu);
        recomp_call(c, 0x9de438u);
    }
    s3_verify_return(c, 0x0092c2dbu);
    s3_instruction(c, 0x0092c2dbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0092c2db MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0092c2deu, 1u, 0x5eull, 0x0ull);
    {   /* 0092c2de POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0092c2dfu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0092c2df MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0092c2e6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0092c2e6 LEAVE */
    s3_instruction(c, 0x0092c2e7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0092c2e7 RET */
}
static void body_0092c2e8(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x92c527u: goto L_0092c527;
    default: break;
    }
    s3_instruction(c, 0x0092c2e8u, 5u, 0xadb2f2b8ull, 0x0ull);
    c->r[0] = 0xadb2f2u;  /* 0092c2e8 MOV EAX,0xadb2f2 */
    s3_instruction(c, 0x0092c2edu, 5u, 0x1348a6e8ull, 0x0ull);
    {   /* 0092c2ed CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x92c2f2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0092c2f2u);
    s3_instruction(c, 0x0092c2f2u, 3u, 0x28ec83ull, 0x0ull);
    {   /* 0092c2f2 SUB ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x0092c2f5u, 1u, 0x53ull, 0x0ull);
    {   /* 0092c2f5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c2f6u, 1u, 0x56ull, 0x0ull);
    {   /* 0092c2f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c2f7u, 1u, 0x57ull, 0x0ull);
    {   /* 0092c2f7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c2f8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0092c2f8 MOV ESI,ECX */
    s3_instruction(c, 0x0092c2fau, 2u, 0xdb33ull, 0x0ull);
    {   /* 0092c2fa XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092c2fcu, 6u, 0x5989e39ull, 0x0ull);
    {   /* 0092c2fc CMP dword ptr [ESI + 0x598],EBX */
        uint32_t ad_ = (c->r[6] + 0x598u);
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
    s3_instruction(c, 0x0092c302u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0092c302 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0092c305u, 6u, 0xb4840full, 0x0ull);
    if (c->eflags_zf) { goto L_0092c3bf; }  /* 0092c305 JE 0x92c3bf */
    s3_instruction(c, 0x0092c30bu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0092c30b MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0092c30eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0092c30e CMP EAX,EBX */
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
    s3_instruction(c, 0x0092c310u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092c317; }  /* 0092c310 JE 0x92c317 */
    s3_instruction(c, 0x0092c312u, 3u, 0x183966ull, 0x0ull);
    {   /* 0092c312 CMP word ptr [EAX],BX */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092c315u, 2u, 0x5a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092c371; }  /* 0092c315 JNE 0x92c371 */
L_0092c317: ;
    s3_instruction(c, 0x0092c317u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0092c317 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0092c31au, 1u, 0x50ull, 0x0ull);
    {   /* 0092c31a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c31bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0092c31b MOV ECX,ESI */
    s3_instruction(c, 0x0092c31du, 5u, 0x2fae8ull, 0x0ull);
    {   /* 0092c31d CALL 0x92c61c */
        c->r[4] -= 4; wr32(c->r[4], 0x92c322u);
        CALL_FN(0092c61c);
    }
    s3_verify_return(c, 0x0092c322u);
    s3_instruction(c, 0x0092c322u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0092c322 MOV EBX,EAX */
    s3_instruction(c, 0x0092c324u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0092c324 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0092c327u, 5u, 0x87768ull, 0x0ull);
    {   /* 0092c327 PUSH 0x877 */
        uint32_t v_ = 0x877u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c32cu, 1u, 0x50ull, 0x0ull);
    {   /* 0092c32c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c32du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0092c32d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0092c331u, 5u, 0xffe724cfe8ull, 0x0ull);
    {   /* 0092c331 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x92c336u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0092c336u);
    s3_instruction(c, 0x0092c336u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0092c336 MOV ECX,EAX */
    s3_instruction(c, 0x0092c338u, 5u, 0xffad9f39e8ull, 0x0ull);
    {   /* 0092c338 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x92c33du);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0092c33du);
    s3_instruction(c, 0x0092c33du, 2u, 0x33ffull, 0x0ull);
    {   /* 0092c33d PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c33fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0092c33f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0092c341u, 1u, 0x50ull, 0x0ull);
    {   /* 0092c341 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c342u, 6u, 0x5acbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x5acu);  /* 0092c342 LEA EDI,dword ptr [ESI + 0x5ac] */
    s3_instruction(c, 0x0092c348u, 1u, 0x57ull, 0x0ull);
    {   /* 0092c348 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c349u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0092c349 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0092c34du, 5u, 0xffaea4cfe8ull, 0x0ull);
    {   /* 0092c34d CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x92c352u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x0092c352u);
    s3_instruction(c, 0x0092c352u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0092c352 ADD ESP,0xc */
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
    s3_instruction(c, 0x0092c355u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0092c355 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0092c358u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0092c358 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0092c35cu, 5u, 0xffad62fde8ull, 0x0ull);
    {   /* 0092c35c CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x92c361u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0092c361u);
    s3_instruction(c, 0x0092c361u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0092c361 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092c365u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0092c365 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0092c368u, 5u, 0xffad62f1e8ull, 0x0ull);
    {   /* 0092c368 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x92c36du);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0092c36du);
    s3_instruction(c, 0x0092c36du, 2u, 0xdb33ull, 0x0ull);
    {   /* 0092c36d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092c36fu, 2u, 0x11ebull, 0x0ull);
    goto L_0092c382;  /* 0092c36f JMP 0x92c382 */
L_0092c371: ;
    s3_instruction(c, 0x0092c371u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0092c371 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0092c374u, 6u, 0x5acbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x5acu);  /* 0092c374 LEA EDI,dword ptr [ESI + 0x5ac] */
    s3_instruction(c, 0x0092c37au, 1u, 0x50ull, 0x0ull);
    {   /* 0092c37a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c37bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0092c37b MOV ECX,EDI */
    s3_instruction(c, 0x0092c37du, 5u, 0xffaf0c11e8ull, 0x0ull);
    {   /* 0092c37d CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x92c382u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0092c382u);
L_0092c382: ;
    s3_instruction(c, 0x0092c382u, 7u, 0xb00000588be83ull, 0x0ull);
    {   /* 0092c382 CMP dword ptr [ESI + 0x588],0xb */
        uint32_t ad_ = (c->r[6] + 0x588u);
        uint32_t a_ = rd32(ad_), b_ = 0xbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092c389u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092c3b8; }  /* 0092c389 JNE 0x92c3b8 */
    s3_instruction(c, 0x0092c38bu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0092c38b LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0092c38eu, 5u, 0xe9e68ull, 0x0ull);
    {   /* 0092c38e PUSH 0xe9e */
        uint32_t v_ = 0xe9eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c393u, 1u, 0x50ull, 0x0ull);
    {   /* 0092c393 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c394u, 5u, 0xffe7246ce8ull, 0x0ull);
    {   /* 0092c394 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x92c399u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0092c399u);
    s3_instruction(c, 0x0092c399u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0092c399 MOV ECX,EAX */
    s3_instruction(c, 0x0092c39bu, 5u, 0xffad9ed6e8ull, 0x0ull);
    {   /* 0092c39b CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x92c3a0u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0092c3a0u);
    s3_instruction(c, 0x0092c3a0u, 1u, 0x50ull, 0x0ull);
    {   /* 0092c3a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c3a1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0092c3a1 MOV ECX,EDI */
    s3_instruction(c, 0x0092c3a3u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0092c3a3 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0092c3a7u, 5u, 0xffaf0be7e8ull, 0x0ull);
    {   /* 0092c3a7 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x92c3acu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0092c3acu);
    s3_instruction(c, 0x0092c3acu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0092c3ac AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092c3b0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0092c3b0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0092c3b3u, 5u, 0xffad62a6e8ull, 0x0ull);
    {   /* 0092c3b3 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x92c3b8u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0092c3b8u);
L_0092c3b8: ;
    s3_instruction(c, 0x0092c3b8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0092c3b8 MOV ECX,ESI */
    s3_instruction(c, 0x0092c3bau, 5u, 0x349e8ull, 0x0ull);
    {   /* 0092c3ba CALL 0x92c708 */
        c->r[4] -= 4; wr32(c->r[4], 0x92c3bfu);
        CALL_FN(0092c708);
    }
    s3_verify_return(c, 0x0092c3bfu);
L_0092c3bf: ;
    s3_instruction(c, 0x0092c3bfu, 6u, 0x58c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x58cu));  /* 0092c3bf MOV EAX,dword ptr [ESI + 0x58c] */
    s3_instruction(c, 0x0092c3c5u, 2u, 0xc33bull, 0x0ull);
    {   /* 0092c3c5 CMP EAX,EBX */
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
    s3_instruction(c, 0x0092c3c7u, 6u, 0x15a840full, 0x0ull);
    if (c->eflags_zf) { goto L_0092c527; }  /* 0092c3c7 JE 0x92c527 */
    s3_instruction(c, 0x0092c3cdu, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 0092c3cd MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x0092c3d0u, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 0092c3d0 MOV dword ptr [EBP + -0x30],EBX */
    s3_instruction(c, 0x0092c3d3u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 0092c3d3 MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x0092c3d6u, 1u, 0x48ull, 0x0ull);
    {   /* 0092c3d6 DEC EAX */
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
    s3_instruction(c, 0x0092c3d7u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0092c3d7 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0092c3dbu, 3u, 0xcc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[3]));  /* 0092c3db MOV dword ptr [EBP + -0x34],EBX */
    s3_instruction(c, 0x0092c3deu, 6u, 0xb7840full, 0x0ull);
    if (c->eflags_zf) { goto L_0092c49b; }  /* 0092c3de JE 0x92c49b */
    s3_instruction(c, 0x0092c3e4u, 1u, 0x48ull, 0x0ull);
    {   /* 0092c3e4 DEC EAX */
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
    s3_instruction(c, 0x0092c3e5u, 6u, 0x85840full, 0x0ull);
    if (c->eflags_zf) { goto L_0092c470; }  /* 0092c3e5 JE 0x92c470 */
    s3_instruction(c, 0x0092c3ebu, 1u, 0x48ull, 0x0ull);
    {   /* 0092c3eb DEC EAX */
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
    s3_instruction(c, 0x0092c3ecu, 2u, 0x5774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092c445; }  /* 0092c3ec JE 0x92c445 */
    s3_instruction(c, 0x0092c3eeu, 1u, 0x48ull, 0x0ull);
    {   /* 0092c3ee DEC EAX */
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
    s3_instruction(c, 0x0092c3efu, 6u, 0xd4850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0092c4c9; }  /* 0092c3ef JNE 0x92c4c9 */
    s3_instruction(c, 0x0092c3f5u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0092c3f5 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0092c3f8u, 1u, 0x50ull, 0x0ull);
    {   /* 0092c3f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c3f9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0092c3f9 MOV ECX,ESI */
    s3_instruction(c, 0x0092c3fbu, 5u, 0x21ce8ull, 0x0ull);
    {   /* 0092c3fb CALL 0x92c61c */
        c->r[4] -= 4; wr32(c->r[4], 0x92c400u);
        CALL_FN(0092c61c);
    }
    s3_verify_return(c, 0x0092c400u);
    s3_instruction(c, 0x0092c400u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0092c400 MOV EDI,EAX */
    s3_instruction(c, 0x0092c402u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0092c402 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0092c405u, 5u, 0x87868ull, 0x0ull);
    {   /* 0092c405 PUSH 0x878 */
        uint32_t v_ = 0x878u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c40au, 1u, 0x50ull, 0x0ull);
    {   /* 0092c40a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c40bu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0092c40b MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0092c40fu, 5u, 0xffe723f1e8ull, 0x0ull);
    {   /* 0092c40f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x92c414u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0092c414u);
    s3_instruction(c, 0x0092c414u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0092c414 MOV ECX,EAX */
    s3_instruction(c, 0x0092c416u, 5u, 0xffad9e5be8ull, 0x0ull);
    {   /* 0092c416 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x92c41bu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0092c41bu);
    s3_instruction(c, 0x0092c41bu, 2u, 0x37ffull, 0x0ull);
    {   /* 0092c41b PUSH dword ptr [EDI] */
        uint32_t v_ = rd32(c->r[7]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c41du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0092c41d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0092c41fu, 1u, 0x50ull, 0x0ull);
    {   /* 0092c41f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c420u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0092c420 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0092c423u, 1u, 0x50ull, 0x0ull);
    {   /* 0092c423 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c424u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0092c424 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0092c428u, 5u, 0xffaea3f4e8ull, 0x0ull);
    {   /* 0092c428 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x92c42du);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x0092c42du);
    s3_instruction(c, 0x0092c42du, 3u, 0xcc483ull, 0x0ull);
    {   /* 0092c42d ADD ESP,0xc */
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
    s3_instruction(c, 0x0092c430u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0092c430 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0092c433u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0092c433 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0092c437u, 5u, 0xffad6222e8ull, 0x0ull);
    {   /* 0092c437 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x92c43cu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0092c43cu);
    s3_instruction(c, 0x0092c43cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0092c43c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0092c440u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0092c440 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0092c443u, 2u, 0x7febull, 0x0ull);
    goto L_0092c4c4;  /* 0092c443 JMP 0x92c4c4 */
L_0092c445: ;
    s3_instruction(c, 0x0092c445u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0092c445 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0092c448u, 5u, 0x15c968ull, 0x0ull);
    {   /* 0092c448 PUSH 0x15c9 */
        uint32_t v_ = 0x15c9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c44du, 1u, 0x50ull, 0x0ull);
    {   /* 0092c44d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c44eu, 5u, 0xffe723b2e8ull, 0x0ull);
    {   /* 0092c44e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x92c453u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0092c453u);
    s3_instruction(c, 0x0092c453u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0092c453 MOV ECX,EAX */
    s3_instruction(c, 0x0092c455u, 5u, 0xffad9e1ce8ull, 0x0ull);
    {   /* 0092c455 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x92c45au);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0092c45au);
    s3_instruction(c, 0x0092c45au, 1u, 0x50ull, 0x0ull);
    {   /* 0092c45a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c45bu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0092c45b LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0092c45eu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0092c45e MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0092c462u, 5u, 0xffaf0b2ce8ull, 0x0ull);
    {   /* 0092c462 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x92c467u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0092c467u);
    s3_instruction(c, 0x0092c467u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0092c467 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0092c46bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0092c46b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0092c46eu, 2u, 0x54ebull, 0x0ull);
    goto L_0092c4c4;  /* 0092c46e JMP 0x92c4c4 */
L_0092c470: ;
    s3_instruction(c, 0x0092c470u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0092c470 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0092c473u, 5u, 0x60d68ull, 0x0ull);
    {   /* 0092c473 PUSH 0x60d */
        uint32_t v_ = 0x60du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c478u, 1u, 0x50ull, 0x0ull);
    {   /* 0092c478 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c479u, 5u, 0xffe72387e8ull, 0x0ull);
    {   /* 0092c479 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x92c47eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0092c47eu);
    s3_instruction(c, 0x0092c47eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0092c47e MOV ECX,EAX */
    s3_instruction(c, 0x0092c480u, 5u, 0xffad9df1e8ull, 0x0ull);
    {   /* 0092c480 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x92c485u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0092c485u);
    s3_instruction(c, 0x0092c485u, 1u, 0x50ull, 0x0ull);
    {   /* 0092c485 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c486u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0092c486 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0092c489u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0092c489 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0092c48du, 5u, 0xffaf0b01e8ull, 0x0ull);
    {   /* 0092c48d CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x92c492u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0092c492u);
    s3_instruction(c, 0x0092c492u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0092c492 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0092c496u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0092c496 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0092c499u, 2u, 0x29ebull, 0x0ull);
    goto L_0092c4c4;  /* 0092c499 JMP 0x92c4c4 */
L_0092c49b: ;
    s3_instruction(c, 0x0092c49bu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0092c49b LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0092c49eu, 5u, 0x71d68ull, 0x0ull);
    {   /* 0092c49e PUSH 0x71d */
        uint32_t v_ = 0x71du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c4a3u, 1u, 0x50ull, 0x0ull);
    {   /* 0092c4a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c4a4u, 5u, 0xffe7235ce8ull, 0x0ull);
    {   /* 0092c4a4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x92c4a9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0092c4a9u);
    s3_instruction(c, 0x0092c4a9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0092c4a9 MOV ECX,EAX */
    s3_instruction(c, 0x0092c4abu, 5u, 0xffad9dc6e8ull, 0x0ull);
    {   /* 0092c4ab CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x92c4b0u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0092c4b0u);
    s3_instruction(c, 0x0092c4b0u, 1u, 0x50ull, 0x0ull);
    {   /* 0092c4b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c4b1u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0092c4b1 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0092c4b4u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0092c4b4 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0092c4b8u, 5u, 0xffaf0ad6e8ull, 0x0ull);
    {   /* 0092c4b8 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x92c4bdu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0092c4bdu);
    s3_instruction(c, 0x0092c4bdu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0092c4bd MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0092c4c1u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0092c4c1 LEA ECX,dword ptr [EBP + -0x20] */
L_0092c4c4: ;
    s3_instruction(c, 0x0092c4c4u, 5u, 0xffad6195e8ull, 0x0ull);
    {   /* 0092c4c4 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x92c4c9u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0092c4c9u);
L_0092c4c9: ;
    s3_instruction(c, 0x0092c4c9u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0092c4c9 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c4ceu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0092c4ce MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0092c4d3u, 5u, 0xffad6b8de8ull, 0x0ull);
    {   /* 0092c4d3 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x92c4d8u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0092c4d8u);
    TAIL_FN2(0092c4d8); return;
L_0092c527: ;
    s3_instruction(c, 0x0092c527u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0092c527 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092c52bu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0092c52b LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0092c52eu, 5u, 0xffad612be8ull, 0x0ull);
    {   /* 0092c52e CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x92c533u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0092c533u);
    s3_instruction(c, 0x0092c533u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0092c533 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0092c536u, 1u, 0x5full, 0x0ull);
    {   /* 0092c536 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0092c537u, 1u, 0x5eull, 0x0ull);
    {   /* 0092c537 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0092c538u, 1u, 0x5bull, 0x0ull);
    {   /* 0092c538 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0092c539u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0092c539 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0092c540u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0092c540 LEAVE */
    s3_instruction(c, 0x0092c541u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0092c541 RET 0x8 */
}
void fn_0092c2e8(X86 *RECOMP_CTX c) { body_0092c2e8(c, 0u); }
void fn_0092c527(X86 *RECOMP_CTX c) { body_0092c2e8(c, 0x92c527u); }
void fn_0092c4d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092c4d8u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0092c4d8 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0092c4dbu, 2u, 0xc33bull, 0x0ull);
    {   /* 0092c4db CMP EAX,EBX */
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
    s3_instruction(c, 0x0092c4ddu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0092c4dd MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0092c4e1u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092c4ec; }  /* 0092c4e1 JE 0x92c4ec */
    s3_instruction(c, 0x0092c4e3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0092c4e3 MOV ECX,EAX */
    s3_instruction(c, 0x0092c4e5u, 5u, 0xffaf93fae8ull, 0x0ull);
    {   /* 0092c4e5 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92c4eau);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0092c4eau);
    s3_instruction(c, 0x0092c4eau, 2u, 0x2ebull, 0x0ull);
    goto L_0092c4ee;  /* 0092c4ea JMP 0x92c4ee */
L_0092c4ec: ;
    s3_instruction(c, 0x0092c4ecu, 2u, 0xc033ull, 0x0ull);
    {   /* 0092c4ec XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0092c4ee: ;
    s3_instruction(c, 0x0092c4eeu, 1u, 0x50ull, 0x0ull);
    {   /* 0092c4ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c4efu, 3u, 0x6c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6cu);  /* 0092c4ef LEA ECX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x0092c4f2u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0092c4f2 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0092c4f6u, 5u, 0xffafc004e8ull, 0x0ull);
    {   /* 0092c4f6 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x92c4fbu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0092c4fbu);
    s3_instruction(c, 0x0092c4fbu, 3u, 0x704e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x70u));  /* 0092c4fb MOV ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x0092c4feu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0092c4fe MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0092c500u, 3u, 0xcc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0092c500 LEA EDX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0092c503u, 1u, 0x52ull, 0x0ull);
    {   /* 0092c503 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c504u, 2u, 0x26aull, 0x0ull);
    {   /* 0092c504 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c506u, 6u, 0x594b6ffull, 0x0ull);
    {   /* 0092c506 PUSH dword ptr [ESI + 0x594] */
        uint32_t v_ = rd32((c->r[6] + 0x594u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c50cu, 6u, 0x590b6ffull, 0x0ull);
    {   /* 0092c50c PUSH dword ptr [ESI + 0x590] */
        uint32_t v_ = rd32((c->r[6] + 0x590u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c512u, 5u, 0x3e868ull, 0x0ull);
    {   /* 0092c512 PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c517u, 1u, 0x56ull, 0x0ull);
    {   /* 0092c517 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c518u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0092c518 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x92c51bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092c51bu);
    s3_instruction(c, 0x0092c51bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0092c51b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092c51fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0092c51f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0092c522u, 5u, 0xffad6137e8ull, 0x0ull);
    {   /* 0092c522 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x92c527u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0092c527u);
    TAIL_FN(0092c527); return;
}
void fn_0092c5cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092c5ccu, 1u, 0x56ull, 0x0ull);
    {   /* 0092c5cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c5cdu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0092c5cd PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c5d1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0092c5d1 MOV ESI,ECX */
    s3_instruction(c, 0x0092c5d3u, 5u, 0xb3bf0e8ull, 0x0ull);
    {   /* 0092c5d3 CALL 0x9e01c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x92c5d8u);
        CALL_FN(009e01c8);
    }
    s3_verify_return(c, 0x0092c5d8u);
    s3_instruction(c, 0x0092c5d8u, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 0092c5d8 LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x0092c5dbu, 5u, 0xfffba843e8ull, 0x0ull);
    {   /* 0092c5db CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x92c5e0u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x0092c5e0u);
    s3_instruction(c, 0x0092c5e0u, 1u, 0x5eull, 0x0ull);
    {   /* 0092c5e0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0092c5e1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0092c5e1 RET 0x4 */
}
void fn_0092c61c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092c61cu, 1u, 0x55ull, 0x0ull);
    {   /* 0092c61c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c61du, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0092c61d MOV EBP,ESP */
    s3_instruction(c, 0x0092c61fu, 1u, 0x51ull, 0x0ull);
    {   /* 0092c61f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c620u, 6u, 0x588818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x588u));  /* 0092c620 MOV EAX,dword ptr [ECX + 0x588] */
    s3_instruction(c, 0x0092c626u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0092c626 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092c62au, 3u, 0x1bf883ull, 0x0ull);
    {   /* 0092c62a CMP EAX,0x1b */
        uint32_t a_ = c->r[0], b_ = 0x1bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092c62du, 2u, 0x547full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0092c683; }  /* 0092c62d JG 0x92c683 */
    s3_instruction(c, 0x0092c62fu, 2u, 0x4b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092c67c; }  /* 0092c62f JE 0x92c67c */
    s3_instruction(c, 0x0092c631u, 3u, 0xaf883ull, 0x0ull);
    {   /* 0092c631 CMP EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092c634u, 2u, 0x5b77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0092c691; }  /* 0092c634 JA 0x92c691 */
    s3_instruction(c, 0x0092c636u, 7u, 0x92c6c28524ffull, 0x0ull);
    {   /* 0092c636 JMP dword ptr [EAX*0x4 + 0x92c6c2] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0x92c6c2u));
        switch (t_) {
        case 0x92c63du: goto L_0092c63d;
        case 0x92c644u: goto L_0092c644;
        case 0x92c64bu: goto L_0092c64b;
        case 0x92c652u: goto L_0092c652;
        case 0x92c659u: goto L_0092c659;
        case 0x92c660u: goto L_0092c660;
        case 0x92c667u: goto L_0092c667;
        case 0x92c66eu: goto L_0092c66e;
        case 0x92c675u: goto L_0092c675;
        case 0x92c691u: goto L_0092c691;
        default: c->eip = 0x92c636u; recomp_jump(c, t_); return;
        }
    }
L_0092c63d: ;
    s3_instruction(c, 0x0092c63du, 5u, 0x15a968ull, 0x0ull);
    {   /* 0092c63d PUSH 0x15a9 */
        uint32_t v_ = 0x15a9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c642u, 2u, 0x68ebull, 0x0ull);
    goto L_0092c6ac;  /* 0092c642 JMP 0x92c6ac */
L_0092c644: ;
    s3_instruction(c, 0x0092c644u, 5u, 0x87968ull, 0x0ull);
    {   /* 0092c644 PUSH 0x879 */
        uint32_t v_ = 0x879u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c649u, 2u, 0x61ebull, 0x0ull);
    goto L_0092c6ac;  /* 0092c649 JMP 0x92c6ac */
L_0092c64b: ;
    s3_instruction(c, 0x0092c64bu, 5u, 0x87a68ull, 0x0ull);
    {   /* 0092c64b PUSH 0x87a */
        uint32_t v_ = 0x87au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c650u, 2u, 0x5aebull, 0x0ull);
    goto L_0092c6ac;  /* 0092c650 JMP 0x92c6ac */
L_0092c652: ;
    s3_instruction(c, 0x0092c652u, 5u, 0x87b68ull, 0x0ull);
    {   /* 0092c652 PUSH 0x87b */
        uint32_t v_ = 0x87bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c657u, 2u, 0x53ebull, 0x0ull);
    goto L_0092c6ac;  /* 0092c657 JMP 0x92c6ac */
L_0092c659: ;
    s3_instruction(c, 0x0092c659u, 5u, 0x96168ull, 0x0ull);
    {   /* 0092c659 PUSH 0x961 */
        uint32_t v_ = 0x961u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c65eu, 2u, 0x4cebull, 0x0ull);
    goto L_0092c6ac;  /* 0092c65e JMP 0x92c6ac */
L_0092c660: ;
    s3_instruction(c, 0x0092c660u, 5u, 0xa2268ull, 0x0ull);
    {   /* 0092c660 PUSH 0xa22 */
        uint32_t v_ = 0xa22u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c665u, 2u, 0x45ebull, 0x0ull);
    goto L_0092c6ac;  /* 0092c665 JMP 0x92c6ac */
L_0092c667: ;
    s3_instruction(c, 0x0092c667u, 5u, 0x87f68ull, 0x0ull);
    {   /* 0092c667 PUSH 0x87f */
        uint32_t v_ = 0x87fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c66cu, 2u, 0x3eebull, 0x0ull);
    goto L_0092c6ac;  /* 0092c66c JMP 0x92c6ac */
L_0092c66e: ;
    s3_instruction(c, 0x0092c66eu, 5u, 0x88068ull, 0x0ull);
    {   /* 0092c66e PUSH 0x880 */
        uint32_t v_ = 0x880u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c673u, 2u, 0x37ebull, 0x0ull);
    goto L_0092c6ac;  /* 0092c673 JMP 0x92c6ac */
L_0092c675: ;
    s3_instruction(c, 0x0092c675u, 5u, 0x88368ull, 0x0ull);
    {   /* 0092c675 PUSH 0x883 */
        uint32_t v_ = 0x883u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c67au, 2u, 0x30ebull, 0x0ull);
    goto L_0092c6ac;  /* 0092c67a JMP 0x92c6ac */
L_0092c67c: ;
    s3_instruction(c, 0x0092c67cu, 5u, 0x15a468ull, 0x0ull);
    {   /* 0092c67c PUSH 0x15a4 */
        uint32_t v_ = 0x15a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c681u, 2u, 0x29ebull, 0x0ull);
    goto L_0092c6ac;  /* 0092c681 JMP 0x92c6ac */
L_0092c683: ;
    s3_instruction(c, 0x0092c683u, 3u, 0x1ce883ull, 0x0ull);
    {   /* 0092c683 SUB EAX,0x1c */
        uint32_t a_ = c->r[0], b_ = 0x1cu;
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
    s3_instruction(c, 0x0092c686u, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092c6a7; }  /* 0092c686 JE 0x92c6a7 */
    s3_instruction(c, 0x0092c688u, 3u, 0x3e883ull, 0x0ull);
    {   /* 0092c688 SUB EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x0092c68bu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092c6a0; }  /* 0092c68b JE 0x92c6a0 */
    s3_instruction(c, 0x0092c68du, 1u, 0x48ull, 0x0ull);
    {   /* 0092c68d DEC EAX */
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
    s3_instruction(c, 0x0092c68eu, 1u, 0x48ull, 0x0ull);
    {   /* 0092c68e DEC EAX */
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
    s3_instruction(c, 0x0092c68fu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092c699; }  /* 0092c68f JE 0x92c699 */
L_0092c691: ;
    s3_instruction(c, 0x0092c691u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0092c691 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0092c694u, 3u, 0x2083ull, 0x0ull);
    {   /* 0092c694 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092c697u, 2u, 0x25ebull, 0x0ull);
    goto L_0092c6be;  /* 0092c697 JMP 0x92c6be */
L_0092c699: ;
    s3_instruction(c, 0x0092c699u, 5u, 0x87c68ull, 0x0ull);
    {   /* 0092c699 PUSH 0x87c */
        uint32_t v_ = 0x87cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c69eu, 2u, 0xcebull, 0x0ull);
    goto L_0092c6ac;  /* 0092c69e JMP 0x92c6ac */
L_0092c6a0: ;
    s3_instruction(c, 0x0092c6a0u, 5u, 0x15c868ull, 0x0ull);
    {   /* 0092c6a0 PUSH 0x15c8 */
        uint32_t v_ = 0x15c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c6a5u, 2u, 0x5ebull, 0x0ull);
    goto L_0092c6ac;  /* 0092c6a5 JMP 0x92c6ac */
L_0092c6a7: ;
    s3_instruction(c, 0x0092c6a7u, 5u, 0x88168ull, 0x0ull);
    {   /* 0092c6a7 PUSH 0x881 */
        uint32_t v_ = 0x881u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0092c6ac: ;
    s3_instruction(c, 0x0092c6acu, 3u, 0x875ffull, 0x0ull);
    {   /* 0092c6ac PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c6afu, 5u, 0xffe72151e8ull, 0x0ull);
    {   /* 0092c6af CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x92c6b4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0092c6b4u);
    s3_instruction(c, 0x0092c6b4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0092c6b4 MOV ECX,EAX */
    s3_instruction(c, 0x0092c6b6u, 5u, 0xffad9bbbe8ull, 0x0ull);
    {   /* 0092c6b6 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x92c6bbu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0092c6bbu);
    s3_instruction(c, 0x0092c6bbu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0092c6bb MOV EAX,dword ptr [EBP + 0x8] */
L_0092c6be: ;
    s3_instruction(c, 0x0092c6beu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0092c6be LEAVE */
    s3_instruction(c, 0x0092c6bfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0092c6bf RET 0x4 */
}
void fn_0092c6ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092c6eeu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0092c6ee MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0092c6f4u, 2u, 0xc985ull, 0x0ull);
    {   /* 0092c6f4 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092c6f6u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092c705; }  /* 0092c6f6 JE 0x92c705 */
    s3_instruction(c, 0x0092c6f8u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0092c6f8 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c6fcu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0092c6fc PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c700u, 5u, 0xdad2ce8ull, 0x0ull);
    {   /* 0092c700 CALL 0xa07431 */
        c->r[4] -= 4; wr32(c->r[4], 0x92c705u);
        CALL_FN(00a07431);
    }
    s3_verify_return(c, 0x0092c705u);
L_0092c705: ;
    s3_instruction(c, 0x0092c705u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0092c705 RET 0x8 */
}
void fn_0092c708(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092c708u, 1u, 0x51ull, 0x0ull);
    {   /* 0092c708 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c709u, 1u, 0x56ull, 0x0ull);
    {   /* 0092c709 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c70au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0092c70a MOV ESI,ECX */
    s3_instruction(c, 0x0092c70cu, 7u, 0x598be83ull, 0x0ull);
    {   /* 0092c70c CMP dword ptr [ESI + 0x598],0x0 */
        uint32_t ad_ = (c->r[6] + 0x598u);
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
    s3_instruction(c, 0x0092c713u, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092c740; }  /* 0092c713 JE 0x92c740 */
    s3_instruction(c, 0x0092c715u, 6u, 0x5a0b6ffull, 0x0ull);
    {   /* 0092c715 PUSH dword ptr [ESI + 0x5a0] */
        uint32_t v_ = rd32((c->r[6] + 0x5a0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c71bu, 6u, 0x5ac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5acu);  /* 0092c71b LEA ECX,dword ptr [ESI + 0x5ac] */
    s3_instruction(c, 0x0092c721u, 6u, 0x59cb6ffull, 0x0ull);
    {   /* 0092c721 PUSH dword ptr [ESI + 0x59c] */
        uint32_t v_ = rd32((c->r[6] + 0x59cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c727u, 5u, 0xffae7f60e8ull, 0x0ull);
    {   /* 0092c727 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x92c72cu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0092c72cu);
    s3_instruction(c, 0x0092c72cu, 1u, 0x51ull, 0x0ull);
    {   /* 0092c72c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c72du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0092c72d MOV ECX,ESP */
    s3_instruction(c, 0x0092c72fu, 4u, 0x10246489ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[4]));  /* 0092c72f MOV dword ptr [ESP + 0x10],ESP */
    s3_instruction(c, 0x0092c733u, 1u, 0x50ull, 0x0ull);
    {   /* 0092c733 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c734u, 5u, 0xffad6c49e8ull, 0x0ull);
    {   /* 0092c734 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x92c739u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0092c739u);
    s3_instruction(c, 0x0092c739u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0092c739 MOV ECX,ESI */
    s3_instruction(c, 0x0092c73bu, 5u, 0xb4372e8ull, 0x0ull);
    {   /* 0092c73b CALL 0x9e0ab2 */
        c->r[4] -= 4; wr32(c->r[4], 0x92c740u);
        recomp_call(c, 0x9e0ab2u);
    }
    s3_verify_return(c, 0x0092c740u);
L_0092c740: ;
    s3_instruction(c, 0x0092c740u, 1u, 0x5eull, 0x0ull);
    {   /* 0092c740 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0092c741u, 1u, 0x59ull, 0x0ull);
    {   /* 0092c741 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092c742u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0092c742 RET */
}
void fn_0092dcfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092dcfcu, 5u, 0xadb4b5b8ull, 0x0ull);
    c->r[0] = 0xadb4b5u;  /* 0092dcfc MOV EAX,0xadb4b5 */
    s3_instruction(c, 0x0092dd01u, 5u, 0x132e92e8ull, 0x0ull);
    {   /* 0092dd01 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x92dd06u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0092dd06u);
    s3_instruction(c, 0x0092dd06u, 1u, 0x51ull, 0x0ull);
    {   /* 0092dd06 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092dd07u, 1u, 0x53ull, 0x0ull);
    {   /* 0092dd07 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092dd08u, 1u, 0x56ull, 0x0ull);
    {   /* 0092dd08 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092dd09u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0092dd09 MOV ESI,ECX */
    s3_instruction(c, 0x0092dd0bu, 1u, 0x57ull, 0x0ull);
    {   /* 0092dd0b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092dd0cu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0092dd0c MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0092dd0fu, 5u, 0xffcc24b5e8ull, 0x0ull);
    {   /* 0092dd0f CALL 0x5f01c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x92dd14u);
        recomp_call(c, 0x5f01c9u);
    }
    s3_verify_return(c, 0x0092dd14u);
    s3_instruction(c, 0x0092dd14u, 6u, 0x88be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x88u);  /* 0092dd14 LEA EDI,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0092dd1au, 2u, 0xdb33ull, 0x0ull);
    {   /* 0092dd1a XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092dd1cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0092dd1c MOV ECX,EDI */
    s3_instruction(c, 0x0092dd1eu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0092dd1e MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0092dd21u, 5u, 0xffb22146e8ull, 0x0ull);
    {   /* 0092dd21 CALL 0x44fe6c */
        c->r[4] -= 4; wr32(c->r[4], 0x92dd26u);
        recomp_call(c, 0x44fe6cu);
    }
    s3_verify_return(c, 0x0092dd26u);
    s3_instruction(c, 0x0092dd26u, 6u, 0x1188868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1188u);  /* 0092dd26 LEA EAX,dword ptr [ESI + 0x1188] */
    s3_instruction(c, 0x0092dd2cu, 3u, 0x45889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 0092dd2c MOV dword ptr [EAX + 0x4],EBX */
    s3_instruction(c, 0x0092dd2fu, 7u, 0x1f0840c7ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(0x1fu));  /* 0092dd2f MOV dword ptr [EAX + 0x8],0x1f */
    s3_instruction(c, 0x0092dd36u, 3u, 0xc5889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[3]));  /* 0092dd36 MOV dword ptr [EAX + 0xc],EBX */
    s3_instruction(c, 0x0092dd39u, 6u, 0xb3cf1000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3cf10u));  /* 0092dd39 MOV dword ptr [EAX],0xb3cf10 */
    s3_instruction(c, 0x0092dd3fu, 7u, 0x641040c7ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(0x64u));  /* 0092dd3f MOV dword ptr [EAX + 0x10],0x64 */
    s3_instruction(c, 0x0092dd46u, 7u, 0x181440c7ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(0x18u));  /* 0092dd46 MOV dword ptr [EAX + 0x14],0x18 */
    s3_instruction(c, 0x0092dd4du, 6u, 0x11a09e89ull, 0x0ull);
    wr32((c->r[6] + 0x11a0u), (uint32_t)(c->r[3]));  /* 0092dd4d MOV dword ptr [ESI + 0x11a0],EBX */
    s3_instruction(c, 0x0092dd53u, 6u, 0x11a49e89ull, 0x0ull);
    wr32((c->r[6] + 0x11a4u), (uint32_t)(c->r[3]));  /* 0092dd53 MOV dword ptr [ESI + 0x11a4],EBX */
    s3_instruction(c, 0x0092dd59u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0092dd59 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0092dd5cu, 6u, 0x11a88689ull, 0x0ull);
    wr32((c->r[6] + 0x11a8u), (uint32_t)(c->r[0]));  /* 0092dd5c MOV dword ptr [ESI + 0x11a8],EAX */
    s3_instruction(c, 0x0092dd62u, 6u, 0x11ac9e89ull, 0x0ull);
    wr32((c->r[6] + 0x11acu), (uint32_t)(c->r[3]));  /* 0092dd62 MOV dword ptr [ESI + 0x11ac],EBX */
    s3_instruction(c, 0x0092dd68u, 6u, 0x11b09e89ull, 0x0ull);
    wr32((c->r[6] + 0x11b0u), (uint32_t)(c->r[3]));  /* 0092dd68 MOV dword ptr [ESI + 0x11b0],EBX */
    s3_instruction(c, 0x0092dd6eu, 7u, 0x11b49e8966ull, 0x0ull);
    wr16((c->r[6] + 0x11b4u), (uint16_t)((uint16_t)c->r[3]));  /* 0092dd6e MOV word ptr [ESI + 0x11b4],BX */
    s3_instruction(c, 0x0092dd75u, 6u, 0x11b69e88ull, 0x0ull);
    wr8((c->r[6] + 0x11b6u), (uint8_t)((uint8_t)c->r[3]));  /* 0092dd75 MOV byte ptr [ESI + 0x11b6],BL */
    s3_instruction(c, 0x0092dd7bu, 7u, 0x11b89e8966ull, 0x0ull);
    wr16((c->r[6] + 0x11b8u), (uint16_t)((uint16_t)c->r[3]));  /* 0092dd7b MOV word ptr [ESI + 0x11b8],BX */
    s3_instruction(c, 0x0092dd82u, 6u, 0x11bc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x11bcu);  /* 0092dd82 LEA ECX,dword ptr [ESI + 0x11bc] */
    s3_instruction(c, 0x0092dd88u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0092dd88 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0092dd8cu, 6u, 0x11ba9e88ull, 0x0ull);
    wr8((c->r[6] + 0x11bau), (uint8_t)((uint8_t)c->r[3]));  /* 0092dd8c MOV byte ptr [ESI + 0x11ba],BL */
    s3_instruction(c, 0x0092dd92u, 5u, 0xffe4e4aae8ull, 0x0ull);
    {   /* 0092dd92 CALL 0x77c241 */
        c->r[4] -= 4; wr32(c->r[4], 0x92dd97u);
        recomp_call(c, 0x77c241u);
    }
    s3_verify_return(c, 0x0092dd97u);
    s3_instruction(c, 0x0092dd97u, 10u, 0xff00001e9486c7ull, 0x0ull);
    wr32((c->r[6] + 0x1e94u), (uint32_t)(0xffu));  /* 0092dd97 MOV dword ptr [ESI + 0x1e94],0xff */
    s3_instruction(c, 0x0092dda1u, 6u, 0x1e989e89ull, 0x0ull);
    wr32((c->r[6] + 0x1e98u), (uint32_t)(c->r[3]));  /* 0092dda1 MOV dword ptr [ESI + 0x1e98],EBX */
    s3_instruction(c, 0x0092dda7u, 6u, 0x1ea09e89ull, 0x0ull);
    wr32((c->r[6] + 0x1ea0u), (uint32_t)(c->r[3]));  /* 0092dda7 MOV dword ptr [ESI + 0x1ea0],EBX */
    s3_instruction(c, 0x0092ddadu, 6u, 0x1eb88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1eb8u);  /* 0092ddad LEA ECX,dword ptr [ESI + 0x1eb8] */
    s3_instruction(c, 0x0092ddb3u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0092ddb3 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0092ddb7u, 5u, 0xffafc729e8ull, 0x0ull);
    {   /* 0092ddb7 CALL 0x42a4e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x92ddbcu);
        recomp_call(c, 0x42a4e5u);
    }
    s3_verify_return(c, 0x0092ddbcu);
    s3_instruction(c, 0x0092ddbcu, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 0092ddbc LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x0092ddbfu, 1u, 0x50ull, 0x0ull);
    {   /* 0092ddbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ddc0u, 6u, 0x1edc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1edcu);  /* 0092ddc0 LEA ECX,dword ptr [ESI + 0x1edc] */
    s3_instruction(c, 0x0092ddc6u, 2u, 0x36aull, 0x0ull);
    {   /* 0092ddc6 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ddc8u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0092ddc8 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0092ddccu, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 0092ddcc MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x0092ddceu, 5u, 0x1621ee8ull, 0x0ull);
    {   /* 0092ddce CALL 0x943ff1 */
        c->r[4] -= 4; wr32(c->r[4], 0x92ddd3u);
        CALL_FN(00943ff1);
    }
    s3_verify_return(c, 0x0092ddd3u);
    s3_instruction(c, 0x0092ddd3u, 6u, 0x1ee4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1ee4u);  /* 0092ddd3 LEA EAX,dword ptr [ESI + 0x1ee4] */
    s3_instruction(c, 0x0092ddd9u, 10u, 0x100001ee086c7ull, 0x0ull);
    wr32((c->r[6] + 0x1ee0u), (uint32_t)(0x1u));  /* 0092ddd9 MOV dword ptr [ESI + 0x1ee0],0x1 */
    s3_instruction(c, 0x0092dde3u, 3u, 0x45889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 0092dde3 MOV dword ptr [EAX + 0x4],EBX */
    s3_instruction(c, 0x0092dde6u, 7u, 0x1f0840c7ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(0x1fu));  /* 0092dde6 MOV dword ptr [EAX + 0x8],0x1f */
    s3_instruction(c, 0x0092ddedu, 3u, 0xc5889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[3]));  /* 0092dded MOV dword ptr [EAX + 0xc],EBX */
    s3_instruction(c, 0x0092ddf0u, 6u, 0xb3cf0c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3cf0cu));  /* 0092ddf0 MOV dword ptr [EAX],0xb3cf0c */
    s3_instruction(c, 0x0092ddf6u, 7u, 0x641040c7ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(0x64u));  /* 0092ddf6 MOV dword ptr [EAX + 0x10],0x64 */
    s3_instruction(c, 0x0092ddfdu, 7u, 0x181440c7ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(0x18u));  /* 0092ddfd MOV dword ptr [EAX + 0x14],0x18 */
    s3_instruction(c, 0x0092de04u, 6u, 0x1efc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1efcu);  /* 0092de04 LEA EAX,dword ptr [ESI + 0x1efc] */
    s3_instruction(c, 0x0092de0au, 3u, 0x85889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[3]));  /* 0092de0a MOV dword ptr [EAX + 0x8],EBX */
    s3_instruction(c, 0x0092de0du, 3u, 0xc5889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[3]));  /* 0092de0d MOV dword ptr [EAX + 0xc],EBX */
    s3_instruction(c, 0x0092de10u, 3u, 0x105889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[3]));  /* 0092de10 MOV dword ptr [EAX + 0x10],EBX */
    s3_instruction(c, 0x0092de13u, 6u, 0xb3cf0800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3cf08u));  /* 0092de13 MOV dword ptr [EAX],0xb3cf08 */
    s3_instruction(c, 0x0092de19u, 6u, 0x1f249e89ull, 0x0ull);
    wr32((c->r[6] + 0x1f24u), (uint32_t)(c->r[3]));  /* 0092de19 MOV dword ptr [ESI + 0x1f24],EBX */
    s3_instruction(c, 0x0092de1fu, 6u, 0x1f289e89ull, 0x0ull);
    wr32((c->r[6] + 0x1f28u), (uint32_t)(c->r[3]));  /* 0092de1f MOV dword ptr [ESI + 0x1f28],EBX */
    s3_instruction(c, 0x0092de25u, 6u, 0x1f309e89ull, 0x0ull);
    wr32((c->r[6] + 0x1f30u), (uint32_t)(c->r[3]));  /* 0092de25 MOV dword ptr [ESI + 0x1f30],EBX */
    s3_instruction(c, 0x0092de2bu, 6u, 0x1f349e89ull, 0x0ull);
    wr32((c->r[6] + 0x1f34u), (uint32_t)(c->r[3]));  /* 0092de2b MOV dword ptr [ESI + 0x1f34],EBX */
    s3_instruction(c, 0x0092de31u, 6u, 0x1f389e89ull, 0x0ull);
    wr32((c->r[6] + 0x1f38u), (uint32_t)(c->r[3]));  /* 0092de31 MOV dword ptr [ESI + 0x1f38],EBX */
    s3_instruction(c, 0x0092de37u, 6u, 0x1f3c9e89ull, 0x0ull);
    wr32((c->r[6] + 0x1f3cu), (uint32_t)(c->r[3]));  /* 0092de37 MOV dword ptr [ESI + 0x1f3c],EBX */
    s3_instruction(c, 0x0092de3du, 6u, 0x1f409e89ull, 0x0ull);
    wr32((c->r[6] + 0x1f40u), (uint32_t)(c->r[3]));  /* 0092de3d MOV dword ptr [ESI + 0x1f40],EBX */
    s3_instruction(c, 0x0092de43u, 6u, 0x1f449e89ull, 0x0ull);
    wr32((c->r[6] + 0x1f44u), (uint32_t)(c->r[3]));  /* 0092de43 MOV dword ptr [ESI + 0x1f44],EBX */
    s3_instruction(c, 0x0092de49u, 7u, 0xff00001f4c8e83ull, 0x0ull);
    {   /* 0092de49 OR dword ptr [ESI + 0x1f4c],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x1f4cu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092de50u, 7u, 0xff00001f508e83ull, 0x0ull);
    {   /* 0092de50 OR dword ptr [ESI + 0x1f50],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x1f50u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092de57u, 6u, 0x1f68868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1f68u);  /* 0092de57 LEA EAX,dword ptr [ESI + 0x1f68] */
    s3_instruction(c, 0x0092de5du, 6u, 0x1f489e89ull, 0x0ull);
    wr32((c->r[6] + 0x1f48u), (uint32_t)(c->r[3]));  /* 0092de5d MOV dword ptr [ESI + 0x1f48],EBX */
    s3_instruction(c, 0x0092de63u, 6u, 0x1f549e89ull, 0x0ull);
    wr32((c->r[6] + 0x1f54u), (uint32_t)(c->r[3]));  /* 0092de63 MOV dword ptr [ESI + 0x1f54],EBX */
    s3_instruction(c, 0x0092de69u, 6u, 0x1f589e89ull, 0x0ull);
    wr32((c->r[6] + 0x1f58u), (uint32_t)(c->r[3]));  /* 0092de69 MOV dword ptr [ESI + 0x1f58],EBX */
    s3_instruction(c, 0x0092de6fu, 6u, 0x1f5c9e89ull, 0x0ull);
    wr32((c->r[6] + 0x1f5cu), (uint32_t)(c->r[3]));  /* 0092de6f MOV dword ptr [ESI + 0x1f5c],EBX */
    s3_instruction(c, 0x0092de75u, 3u, 0x85889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[3]));  /* 0092de75 MOV dword ptr [EAX + 0x8],EBX */
    s3_instruction(c, 0x0092de78u, 3u, 0xc5889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[3]));  /* 0092de78 MOV dword ptr [EAX + 0xc],EBX */
    s3_instruction(c, 0x0092de7bu, 3u, 0x105889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[3]));  /* 0092de7b MOV dword ptr [EAX + 0x10],EBX */
    s3_instruction(c, 0x0092de7eu, 6u, 0xb3cf0400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3cf04u));  /* 0092de7e MOV dword ptr [EAX],0xb3cf04 */
    s3_instruction(c, 0x0092de84u, 6u, 0x1f7c9e89ull, 0x0ull);
    wr32((c->r[6] + 0x1f7cu), (uint32_t)(c->r[3]));  /* 0092de84 MOV dword ptr [ESI + 0x1f7c],EBX */
    s3_instruction(c, 0x0092de8au, 6u, 0x1f809e89ull, 0x0ull);
    wr32((c->r[6] + 0x1f80u), (uint32_t)(c->r[3]));  /* 0092de8a MOV dword ptr [ESI + 0x1f80],EBX */
    s3_instruction(c, 0x0092de90u, 6u, 0x1f989e89ull, 0x0ull);
    wr32((c->r[6] + 0x1f98u), (uint32_t)(c->r[3]));  /* 0092de90 MOV dword ptr [ESI + 0x1f98],EBX */
    s3_instruction(c, 0x0092de96u, 6u, 0x1f9c9e89ull, 0x0ull);
    wr32((c->r[6] + 0x1f9cu), (uint32_t)(c->r[3]));  /* 0092de96 MOV dword ptr [ESI + 0x1f9c],EBX */
    s3_instruction(c, 0x0092de9cu, 5u, 0x92e0d468ull, 0x0ull);
    {   /* 0092de9c PUSH 0x92e0d4 */
        uint32_t v_ = 0x92e0d4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092dea1u, 5u, 0x92e01a68ull, 0x0ull);
    {   /* 0092dea1 PUSH 0x92e01a */
        uint32_t v_ = 0x92e01au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092dea6u, 2u, 0x4b6aull, 0x0ull);
    {   /* 0092dea6 PUSH 0x4b */
        uint32_t v_ = 0x4bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092dea8u, 2u, 0x246aull, 0x0ull);
    {   /* 0092dea8 PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092deaau, 6u, 0x1fac868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1facu);  /* 0092deaa LEA EAX,dword ptr [ESI + 0x1fac] */
    s3_instruction(c, 0x0092deb0u, 1u, 0x50ull, 0x0ull);
    {   /* 0092deb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092deb1u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0092deb1 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0092deb5u, 5u, 0x133b84e8ull, 0x0ull);
    {   /* 0092deb5 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x92debau);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x0092debau);
    s3_instruction(c, 0x0092debau, 6u, 0x2a389e89ull, 0x0ull);
    wr32((c->r[6] + 0x2a38u), (uint32_t)(c->r[3]));  /* 0092deba MOV dword ptr [ESI + 0x2a38],EBX */
    s3_instruction(c, 0x0092dec0u, 6u, 0x2a3c9e89ull, 0x0ull);
    wr32((c->r[6] + 0x2a3cu), (uint32_t)(c->r[3]));  /* 0092dec0 MOV dword ptr [ESI + 0x2a3c],EBX */
    s3_instruction(c, 0x0092dec6u, 6u, 0x2a409e89ull, 0x0ull);
    wr32((c->r[6] + 0x2a40u), (uint32_t)(c->r[3]));  /* 0092dec6 MOV dword ptr [ESI + 0x2a40],EBX */
    s3_instruction(c, 0x0092deccu, 6u, 0x2a449e89ull, 0x0ull);
    wr32((c->r[6] + 0x2a44u), (uint32_t)(c->r[3]));  /* 0092decc MOV dword ptr [ESI + 0x2a44],EBX */
    s3_instruction(c, 0x0092ded2u, 6u, 0x2a489e89ull, 0x0ull);
    wr32((c->r[6] + 0x2a48u), (uint32_t)(c->r[3]));  /* 0092ded2 MOV dword ptr [ESI + 0x2a48],EBX */
    s3_instruction(c, 0x0092ded8u, 6u, 0x2a4c9e89ull, 0x0ull);
    wr32((c->r[6] + 0x2a4cu), (uint32_t)(c->r[3]));  /* 0092ded8 MOV dword ptr [ESI + 0x2a4c],EBX */
    s3_instruction(c, 0x0092dedeu, 6u, 0x2a54868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x2a54u);  /* 0092dede LEA EAX,dword ptr [ESI + 0x2a54] */
    s3_instruction(c, 0x0092dee4u, 6u, 0x2a509e89ull, 0x0ull);
    wr32((c->r[6] + 0x2a50u), (uint32_t)(c->r[3]));  /* 0092dee4 MOV dword ptr [ESI + 0x2a50],EBX */
    s3_instruction(c, 0x0092deeau, 3u, 0x85889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[3]));  /* 0092deea MOV dword ptr [EAX + 0x8],EBX */
    s3_instruction(c, 0x0092deedu, 3u, 0xc5889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[3]));  /* 0092deed MOV dword ptr [EAX + 0xc],EBX */
    s3_instruction(c, 0x0092def0u, 3u, 0x105889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[3]));  /* 0092def0 MOV dword ptr [EAX + 0x10],EBX */
    s3_instruction(c, 0x0092def3u, 6u, 0xb3cf0000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3cf00u));  /* 0092def3 MOV dword ptr [EAX],0xb3cf00 */
    s3_instruction(c, 0x0092def9u, 6u, 0x2a689e89ull, 0x0ull);
    wr32((c->r[6] + 0x2a68u), (uint32_t)(c->r[3]));  /* 0092def9 MOV dword ptr [ESI + 0x2a68],EBX */
    s3_instruction(c, 0x0092deffu, 6u, 0x2a6c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2a6cu);  /* 0092deff LEA ECX,dword ptr [ESI + 0x2a6c] */
    s3_instruction(c, 0x0092df05u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0092df05 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0092df09u, 5u, 0x157f4e8ull, 0x0ull);
    {   /* 0092df09 CALL 0x943702 */
        c->r[4] -= 4; wr32(c->r[4], 0x92df0eu);
        CALL_FN(00943702);
    }
    s3_verify_return(c, 0x0092df0eu);
    s3_instruction(c, 0x0092df0eu, 6u, 0x2a809e89ull, 0x0ull);
    wr32((c->r[6] + 0x2a80u), (uint32_t)(c->r[3]));  /* 0092df0e MOV dword ptr [ESI + 0x2a80],EBX */
    s3_instruction(c, 0x0092df14u, 6u, 0x2a9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2a9cu);  /* 0092df14 LEA ECX,dword ptr [ESI + 0x2a9c] */
    s3_instruction(c, 0x0092df1au, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0092df1a MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0092df1eu, 6u, 0x2a949e89ull, 0x0ull);
    wr32((c->r[6] + 0x2a94u), (uint32_t)(c->r[3]));  /* 0092df1e MOV dword ptr [ESI + 0x2a94],EBX */
    s3_instruction(c, 0x0092df24u, 6u, 0x2a989e89ull, 0x0ull);
    wr32((c->r[6] + 0x2a98u), (uint32_t)(c->r[3]));  /* 0092df24 MOV dword ptr [ESI + 0x2a98],EBX */
    s3_instruction(c, 0x0092df2au, 5u, 0xffcbfe14e8ull, 0x0ull);
    {   /* 0092df2a CALL 0x5edd43 */
        c->r[4] -= 4; wr32(c->r[4], 0x92df2fu);
        CALL_FN(005edd43);
    }
    s3_verify_return(c, 0x0092df2fu);
    s3_instruction(c, 0x0092df2fu, 6u, 0x2ab88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2ab8u);  /* 0092df2f LEA ECX,dword ptr [ESI + 0x2ab8] */
    s3_instruction(c, 0x0092df35u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0092df35 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0092df39u, 5u, 0xffc9880ee8ull, 0x0ull);
    {   /* 0092df39 CALL 0x5c674c */
        c->r[4] -= 4; wr32(c->r[4], 0x92df3eu);
        CALL_FN(005c674c);
    }
    s3_verify_return(c, 0x0092df3eu);
    s3_instruction(c, 0x0092df3eu, 6u, 0x2ac89e89ull, 0x0ull);
    wr32((c->r[6] + 0x2ac8u), (uint32_t)(c->r[3]));  /* 0092df3e MOV dword ptr [ESI + 0x2ac8],EBX */
    s3_instruction(c, 0x0092df44u, 6u, 0x2acc9e89ull, 0x0ull);
    wr32((c->r[6] + 0x2accu), (uint32_t)(c->r[3]));  /* 0092df44 MOV dword ptr [ESI + 0x2acc],EBX */
    s3_instruction(c, 0x0092df4au, 6u, 0x2ad09e89ull, 0x0ull);
    wr32((c->r[6] + 0x2ad0u), (uint32_t)(c->r[3]));  /* 0092df4a MOV dword ptr [ESI + 0x2ad0],EBX */
    s3_instruction(c, 0x0092df50u, 6u, 0x2ad49e89ull, 0x0ull);
    wr32((c->r[6] + 0x2ad4u), (uint32_t)(c->r[3]));  /* 0092df50 MOV dword ptr [ESI + 0x2ad4],EBX */
    s3_instruction(c, 0x0092df56u, 6u, 0x2adc9e89ull, 0x0ull);
    wr32((c->r[6] + 0x2adcu), (uint32_t)(c->r[3]));  /* 0092df56 MOV dword ptr [ESI + 0x2adc],EBX */
    s3_instruction(c, 0x0092df5cu, 1u, 0x53ull, 0x0ull);
    {   /* 0092df5c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092df5du, 6u, 0x1eb88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1eb8u);  /* 0092df5d LEA ECX,dword ptr [ESI + 0x1eb8] */
    s3_instruction(c, 0x0092df63u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0092df63 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0092df67u, 6u, 0xb3cebc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3cebcu));  /* 0092df67 MOV dword ptr [ESI],0xb3cebc */
    s3_instruction(c, 0x0092df6du, 7u, 0xb3ce980446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb3ce98u));  /* 0092df6d MOV dword ptr [ESI + 0x4],0xb3ce98 */
    s3_instruction(c, 0x0092df74u, 7u, 0xb3ce940846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb3ce94u));  /* 0092df74 MOV dword ptr [ESI + 0x8],0xb3ce94 */
    s3_instruction(c, 0x0092df7bu, 6u, 0xb3ce7c07c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xb3ce7cu));  /* 0092df7b MOV dword ptr [EDI],0xb3ce7c */
    s3_instruction(c, 0x0092df81u, 5u, 0xffafa86ce8ull, 0x0ull);
    {   /* 0092df81 CALL 0x4287f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x92df86u);
        recomp_call(c, 0x4287f2u);
    }
    s3_verify_return(c, 0x0092df86u);
    s3_instruction(c, 0x0092df86u, 6u, 0x1ec4968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x1ec4u);  /* 0092df86 LEA EDX,dword ptr [ESI + 0x1ec4] */
    s3_instruction(c, 0x0092df8cu, 2u, 0xc933ull, 0x0ull);
    {   /* 0092df8c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092df8eu, 5u, 0xffae861ee8ull, 0x0ull);
    {   /* 0092df8e CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x92df93u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0092df93u);
    s3_instruction(c, 0x0092df93u, 6u, 0x1ecc8689ull, 0x0ull);
    wr32((c->r[6] + 0x1eccu), (uint32_t)(c->r[0]));  /* 0092df93 MOV dword ptr [ESI + 0x1ecc],EAX */
    s3_instruction(c, 0x0092df99u, 6u, 0x1ed0968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x1ed0u);  /* 0092df99 LEA EDX,dword ptr [ESI + 0x1ed0] */
    s3_instruction(c, 0x0092df9fu, 2u, 0xc933ull, 0x0ull);
    {   /* 0092df9f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092dfa1u, 5u, 0xffae860be8ull, 0x0ull);
    {   /* 0092dfa1 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x92dfa6u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0092dfa6u);
    s3_instruction(c, 0x0092dfa6u, 6u, 0x1f109e89ull, 0x0ull);
    wr32((c->r[6] + 0x1f10u), (uint32_t)(c->r[3]));  /* 0092dfa6 MOV dword ptr [ESI + 0x1f10],EBX */
    s3_instruction(c, 0x0092dfacu, 6u, 0x1f189e89ull, 0x0ull);
    wr32((c->r[6] + 0x1f18u), (uint32_t)(c->r[3]));  /* 0092dfac MOV dword ptr [ESI + 0x1f18],EBX */
    s3_instruction(c, 0x0092dfb2u, 6u, 0x1f889e89ull, 0x0ull);
    wr32((c->r[6] + 0x1f88u), (uint32_t)(c->r[3]));  /* 0092dfb2 MOV dword ptr [ESI + 0x1f88],EBX */
    s3_instruction(c, 0x0092dfb8u, 6u, 0x1f909e89ull, 0x0ull);
    wr32((c->r[6] + 0x1f90u), (uint32_t)(c->r[3]));  /* 0092dfb8 MOV dword ptr [ESI + 0x1f90],EBX */
    s3_instruction(c, 0x0092dfbeu, 1u, 0x53ull, 0x0ull);
    {   /* 0092dfbe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092dfbfu, 6u, 0x2a6c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2a6cu);  /* 0092dfbf LEA ECX,dword ptr [ESI + 0x2a6c] */
    s3_instruction(c, 0x0092dfc5u, 6u, 0x1ed88689ull, 0x0ull);
    wr32((c->r[6] + 0x1ed8u), (uint32_t)(c->r[0]));  /* 0092dfc5 MOV dword ptr [ESI + 0x1ed8],EAX */
    s3_instruction(c, 0x0092dfcbu, 6u, 0x1f149e89ull, 0x0ull);
    wr32((c->r[6] + 0x1f14u), (uint32_t)(c->r[3]));  /* 0092dfcb MOV dword ptr [ESI + 0x1f14],EBX */
    s3_instruction(c, 0x0092dfd1u, 6u, 0x1f1c9e89ull, 0x0ull);
    wr32((c->r[6] + 0x1f1cu), (uint32_t)(c->r[3]));  /* 0092dfd1 MOV dword ptr [ESI + 0x1f1c],EBX */
    s3_instruction(c, 0x0092dfd7u, 6u, 0x1f8c9e89ull, 0x0ull);
    wr32((c->r[6] + 0x1f8cu), (uint32_t)(c->r[3]));  /* 0092dfd7 MOV dword ptr [ESI + 0x1f8c],EBX */
    s3_instruction(c, 0x0092dfddu, 6u, 0x1f949e89ull, 0x0ull);
    wr32((c->r[6] + 0x1f94u), (uint32_t)(c->r[3]));  /* 0092dfdd MOV dword ptr [ESI + 0x1f94],EBX */
    s3_instruction(c, 0x0092dfe3u, 5u, 0x15a76e8ull, 0x0ull);
    {   /* 0092dfe3 CALL 0x943a5e */
        c->r[4] -= 4; wr32(c->r[4], 0x92dfe8u);
        recomp_call(c, 0x943a5eu);
    }
    s3_verify_return(c, 0x0092dfe8u);
    s3_instruction(c, 0x0092dfe8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0092dfe8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0092dfebu, 6u, 0x1f609e89ull, 0x0ull);
    wr32((c->r[6] + 0x1f60u), (uint32_t)(c->r[3]));  /* 0092dfeb MOV dword ptr [ESI + 0x1f60],EBX */
    s3_instruction(c, 0x0092dff1u, 6u, 0x1f649e89ull, 0x0ull);
    wr32((c->r[6] + 0x1f64u), (uint32_t)(c->r[3]));  /* 0092dff1 MOV dword ptr [ESI + 0x1f64],EBX */
    s3_instruction(c, 0x0092dff7u, 1u, 0x5full, 0x0ull);
    {   /* 0092dff7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0092dff8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0092dff8 MOV EAX,ESI */
    s3_instruction(c, 0x0092dffau, 1u, 0x5eull, 0x0ull);
    {   /* 0092dffa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0092dffbu, 1u, 0x5bull, 0x0ull);
    {   /* 0092dffb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0092dffcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0092dffc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0092e003u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0092e003 LEAVE */
    s3_instruction(c, 0x0092e004u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0092e004 RET 0x4 */
}
void fn_0092e01a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092e01au, 5u, 0xadb4d6b8ull, 0x0ull);
    c->r[0] = 0xadb4d6u;  /* 0092e01a MOV EAX,0xadb4d6 */
    s3_instruction(c, 0x0092e01fu, 5u, 0x132b74e8ull, 0x0ull);
    {   /* 0092e01f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e024u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0092e024u);
    s3_instruction(c, 0x0092e024u, 1u, 0x56ull, 0x0ull);
    {   /* 0092e024 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e025u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0092e025 MOV ESI,ECX */
    s3_instruction(c, 0x0092e027u, 3u, 0xff0e83ull, 0x0ull);
    {   /* 0092e027 OR dword ptr [ESI],0xffffffff */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e02au, 4u, 0xff084e83ull, 0x0ull);
    {   /* 0092e02a OR dword ptr [ESI + 0x8],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e02eu, 4u, 0x146683ull, 0x0ull);
    {   /* 0092e02e AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e032u, 1u, 0x57ull, 0x0ull);
    {   /* 0092e032 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e033u, 4u, 0x206683ull, 0x0ull);
    {   /* 0092e033 AND dword ptr [ESI + 0x20],0x0 */
        uint32_t ad_ = (c->r[6] + 0x20u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e037u, 2u, 0x16aull, 0x0ull);
    {   /* 0092e037 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e039u, 1u, 0x5full, 0x0ull);
    {   /* 0092e039 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0092e03au, 2u, 0x6aull, 0x0ull);
    {   /* 0092e03a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e03cu, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 0092e03c LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0092e03fu, 3u, 0xc7e89ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[7]));  /* 0092e03f MOV dword ptr [ESI + 0xc],EDI */
    s3_instruction(c, 0x0092e042u, 5u, 0xffafa6cbe8ull, 0x0ull);
    {   /* 0092e042 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e047u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0092e047u);
    s3_instruction(c, 0x0092e047u, 2u, 0x6aull, 0x0ull);
    {   /* 0092e047 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e049u, 3u, 0x204e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x20u);  /* 0092e049 LEA ECX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x0092e04cu, 3u, 0x187e89ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[7]));  /* 0092e04c MOV dword ptr [ESI + 0x18],EDI */
    s3_instruction(c, 0x0092e04fu, 5u, 0xffafa6bee8ull, 0x0ull);
    {   /* 0092e04f CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e054u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0092e054u);
    s3_instruction(c, 0x0092e054u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 0092e054 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0092e058u, 1u, 0x5full, 0x0ull);
    {   /* 0092e058 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0092e059u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0092e059 MOV EAX,ESI */
    s3_instruction(c, 0x0092e05bu, 1u, 0x5eull, 0x0ull);
    {   /* 0092e05b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0092e05cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0092e05c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0092e063u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0092e063 LEAVE */
    s3_instruction(c, 0x0092e064u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0092e064 RET */
}
void fn_0092e0d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092e0d4u, 5u, 0xadb4ebb8ull, 0x0ull);
    c->r[0] = 0xadb4ebu;  /* 0092e0d4 MOV EAX,0xadb4eb */
    s3_instruction(c, 0x0092e0d9u, 5u, 0x132abae8ull, 0x0ull);
    {   /* 0092e0d9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e0deu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0092e0deu);
    s3_instruction(c, 0x0092e0deu, 1u, 0x51ull, 0x0ull);
    {   /* 0092e0de PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e0dfu, 1u, 0x56ull, 0x0ull);
    {   /* 0092e0df PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e0e0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0092e0e0 MOV ESI,ECX */
    s3_instruction(c, 0x0092e0e2u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0092e0e2 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0092e0e5u, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 0092e0e5 MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x0092e0e8u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0092e0e8 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e0ecu, 2u, 0xc085ull, 0x0ull);
    {   /* 0092e0ec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e0eeu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092e0f6; }  /* 0092e0ee JE 0x92e0f6 */
    s3_instruction(c, 0x0092e0f0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0092e0f0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0092e0f2u, 1u, 0x50ull, 0x0ull);
    {   /* 0092e0f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e0f3u, 3u, 0x851ffull, 0x0ull);
    {   /* 0092e0f3 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x92e0f6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092e0f6u);
L_0092e0f6: ;
    s3_instruction(c, 0x0092e0f6u, 3u, 0x14768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x14u));  /* 0092e0f6 MOV ESI,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0092e0f9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0092e0f9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e0fdu, 2u, 0xf685ull, 0x0ull);
    {   /* 0092e0fd TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e0ffu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092e107; }  /* 0092e0ff JE 0x92e107 */
    s3_instruction(c, 0x0092e101u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0092e101 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0092e103u, 1u, 0x56ull, 0x0ull);
    {   /* 0092e103 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e104u, 3u, 0x850ffull, 0x0ull);
    {   /* 0092e104 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x92e107u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092e107u);
L_0092e107: ;
    s3_instruction(c, 0x0092e107u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0092e107 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0092e10au, 1u, 0x5eull, 0x0ull);
    {   /* 0092e10a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0092e10bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0092e10b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0092e112u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0092e112 LEAVE */
    s3_instruction(c, 0x0092e113u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0092e113 RET */
}
void fn_0092e499(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092e499u, 5u, 0xadb740b8ull, 0x0ull);
    c->r[0] = 0xadb740u;  /* 0092e499 MOV EAX,0xadb740 */
    s3_instruction(c, 0x0092e49eu, 5u, 0x1326f5e8ull, 0x0ull);
    {   /* 0092e49e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e4a3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0092e4a3u);
    s3_instruction(c, 0x0092e4a3u, 3u, 0x28ec83ull, 0x0ull);
    {   /* 0092e4a3 SUB ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x0092e4a6u, 1u, 0x53ull, 0x0ull);
    {   /* 0092e4a6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e4a7u, 1u, 0x56ull, 0x0ull);
    {   /* 0092e4a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e4a8u, 1u, 0x57ull, 0x0ull);
    {   /* 0092e4a8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e4a9u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0092e4a9 MOV EBX,ECX */
    s3_instruction(c, 0x0092e4abu, 2u, 0xf633ull, 0x0ull);
    {   /* 0092e4ab XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e4adu, 1u, 0x56ull, 0x0ull);
    {   /* 0092e4ad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e4aeu, 1u, 0x51ull, 0x0ull);
    {   /* 0092e4ae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e4afu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0092e4af MOV ECX,ESP */
    s3_instruction(c, 0x0092e4b1u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0092e4b1 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0092e4b4u, 1u, 0x56ull, 0x0ull);
    {   /* 0092e4b4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e4b5u, 10u, 0x640000117c83c7ull, 0x0ull);
    wr32((c->r[3] + 0x117cu), (uint32_t)(0x64u));  /* 0092e4b5 MOV dword ptr [EBX + 0x117c],0x64 */
    s3_instruction(c, 0x0092e4bfu, 5u, 0xffb0474ce8ull, 0x0ull);
    {   /* 0092e4bf CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e4c4u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x0092e4c4u);
    s3_instruction(c, 0x0092e4c4u, 1u, 0x56ull, 0x0ull);
    {   /* 0092e4c4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e4c5u, 1u, 0x56ull, 0x0ull);
    {   /* 0092e4c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e4c6u, 1u, 0x51ull, 0x0ull);
    {   /* 0092e4c6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e4c7u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0092e4c7 MOV EAX,ESP */
    s3_instruction(c, 0x0092e4c9u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0092e4c9 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0092e4ccu, 1u, 0x50ull, 0x0ull);
    {   /* 0092e4cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e4cdu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0092e4cd MOV ECX,EBX */
    s3_instruction(c, 0x0092e4cfu, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0092e4cf MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0092e4d2u, 5u, 0xffb7ef54e8ull, 0x0ull);
    {   /* 0092e4d2 CALL 0x4ad42b */
        c->r[4] -= 4; wr32(c->r[4], 0x92e4d7u);
        recomp_call(c, 0x4ad42bu);
    }
    s3_verify_return(c, 0x0092e4d7u);
    s3_instruction(c, 0x0092e4d7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0092e4d7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e4dbu, 6u, 0x88bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x88u);  /* 0092e4db LEA EDI,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x0092e4e1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0092e4e1 MOV ECX,EDI */
    s3_instruction(c, 0x0092e4e3u, 5u, 0xffb21e10e8ull, 0x0ull);
    {   /* 0092e4e3 CALL 0x4502f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e4e8u);
        recomp_call(c, 0x4502f8u);
    }
    s3_verify_return(c, 0x0092e4e8u);
    s3_instruction(c, 0x0092e4e8u, 6u, 0x1150838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x1150u));  /* 0092e4e8 MOV EAX,dword ptr [EBX + 0x1150] */
    s3_instruction(c, 0x0092e4eeu, 2u, 0xc63bull, 0x0ull);
    {   /* 0092e4ee CMP EAX,ESI */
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
    s3_instruction(c, 0x0092e4f0u, 1u, 0x51ull, 0x0ull);
    {   /* 0092e4f0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e4f1u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0092e4f1 MOV ECX,ESP */
    s3_instruction(c, 0x0092e4f3u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0092e4f3 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0092e4f6u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0092e4f6 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0092e4f8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092e500; }  /* 0092e4f8 JE 0x92e500 */
    s3_instruction(c, 0x0092e4fau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0092e4fa MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0092e4fcu, 1u, 0x50ull, 0x0ull);
    {   /* 0092e4fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e4fdu, 3u, 0x451ffull, 0x0ull);
    {   /* 0092e4fd CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x92e500u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092e500u);
L_0092e500: ;
    s3_instruction(c, 0x0092e500u, 1u, 0x51ull, 0x0ull);
    {   /* 0092e500 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e501u, 6u, 0x1140838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x1140u);  /* 0092e501 LEA EAX,dword ptr [EBX + 0x1140] */
    s3_instruction(c, 0x0092e507u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0092e507 MOV ECX,ESP */
    s3_instruction(c, 0x0092e509u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0092e509 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0092e50cu, 1u, 0x50ull, 0x0ull);
    {   /* 0092e50c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e50du, 5u, 0xffb169e8e8ull, 0x0ull);
    {   /* 0092e50d CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x92e512u);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x0092e512u);
    s3_instruction(c, 0x0092e512u, 1u, 0x51ull, 0x0ull);
    {   /* 0092e512 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e513u, 6u, 0x113c838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x113cu);  /* 0092e513 LEA EAX,dword ptr [EBX + 0x113c] */
    s3_instruction(c, 0x0092e519u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0092e519 MOV ECX,ESP */
    s3_instruction(c, 0x0092e51bu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0092e51b MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0092e51eu, 1u, 0x50ull, 0x0ull);
    {   /* 0092e51e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e51fu, 5u, 0xffb169d6e8ull, 0x0ull);
    {   /* 0092e51f CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x92e524u);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x0092e524u);
    s3_instruction(c, 0x0092e524u, 6u, 0x2ab88b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x2ab8u);  /* 0092e524 LEA ECX,dword ptr [EBX + 0x2ab8] */
    s3_instruction(c, 0x0092e52au, 5u, 0xffc9825de8ull, 0x0ull);
    {   /* 0092e52a CALL 0x5c678c */
        c->r[4] -= 4; wr32(c->r[4], 0x92e52fu);
        CALL_FN(005c678c);
    }
    s3_verify_return(c, 0x0092e52fu);
    s3_instruction(c, 0x0092e52fu, 3u, 0x875ffull, 0x0ull);
    {   /* 0092e52f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e532u, 6u, 0x8c8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x8cu);  /* 0092e532 LEA ECX,dword ptr [EBX + 0x8c] */
    s3_instruction(c, 0x0092e538u, 5u, 0xffb23004e8ull, 0x0ull);
    {   /* 0092e538 CALL 0x451541 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e53du);
        recomp_call(c, 0x451541u);
    }
    s3_verify_return(c, 0x0092e53du);
    s3_instruction(c, 0x0092e53du, 1u, 0x56ull, 0x0ull);
    {   /* 0092e53d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e53eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0092e53e MOV ECX,EDI */
    s3_instruction(c, 0x0092e540u, 5u, 0xffb23078e8ull, 0x0ull);
    {   /* 0092e540 CALL 0x4515bd */
        c->r[4] -= 4; wr32(c->r[4], 0x92e545u);
        recomp_call(c, 0x4515bdu);
    }
    s3_verify_return(c, 0x0092e545u);
    s3_instruction(c, 0x0092e545u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0092e545 MOV ECX,EBX */
    s3_instruction(c, 0x0092e547u, 5u, 0x17cae8ull, 0x0ull);
    {   /* 0092e547 CALL 0x92fd16 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e54cu);
        CALL_FN(0092fd16);
    }
    s3_verify_return(c, 0x0092e54cu);
    s3_instruction(c, 0x0092e54cu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0092e54c PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e551u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0092e551 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0092e554u, 5u, 0xffad4a2ce8ull, 0x0ull);
    {   /* 0092e554 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e559u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0092e559u);
    s3_instruction(c, 0x0092e559u, 6u, 0x11a4b339ull, 0x0ull);
    {   /* 0092e559 CMP dword ptr [EBX + 0x11a4],ESI */
        uint32_t ad_ = (c->r[3] + 0x11a4u);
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
    s3_instruction(c, 0x0092e55fu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0092e55f MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0092e566u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092e572; }  /* 0092e566 JNE 0x92e572 */
    s3_instruction(c, 0x0092e568u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0092e568 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e56du, 5u, 0x131872e8ull, 0x0ull);
    {   /* 0092e56d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e572u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092e572u);
L_0092e572: ;
    s3_instruction(c, 0x0092e572u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0092e572 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x0092e575u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0092e575 MOV EDI,ESP */
    s3_instruction(c, 0x0092e577u, 6u, 0x11a4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x11a4u));  /* 0092e577 MOV EAX,dword ptr [EBX + 0x11a4] */
    s3_instruction(c, 0x0092e57du, 3u, 0xdc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffdcu);  /* 0092e57d LEA ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0092e580u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092e580 MOVSD */
    s3_instruction(c, 0x0092e581u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092e581 MOVSD */
    s3_instruction(c, 0x0092e582u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0092e582 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0092e584u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092e584 MOVSD */
    s3_instruction(c, 0x0092e585u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092e585 MOVSD */
    s3_instruction(c, 0x0092e586u, 2u, 0xf633ull, 0x0ull);
    {   /* 0092e586 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e588u, 1u, 0x56ull, 0x0ull);
    {   /* 0092e588 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e589u, 1u, 0x56ull, 0x0ull);
    {   /* 0092e589 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e58au, 1u, 0x56ull, 0x0ull);
    {   /* 0092e58a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e58bu, 1u, 0x56ull, 0x0ull);
    {   /* 0092e58b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e58cu, 1u, 0x56ull, 0x0ull);
    {   /* 0092e58c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e58du, 1u, 0x56ull, 0x0ull);
    {   /* 0092e58d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e58eu, 6u, 0x1178bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x1178u);  /* 0092e58e LEA EDI,dword ptr [EBX + 0x1178] */
    s3_instruction(c, 0x0092e594u, 1u, 0x57ull, 0x0ull);
    {   /* 0092e594 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e595u, 6u, 0x11748b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x1174u);  /* 0092e595 LEA ECX,dword ptr [EBX + 0x1174] */
    s3_instruction(c, 0x0092e59bu, 1u, 0x51ull, 0x0ull);
    {   /* 0092e59b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e59cu, 1u, 0x50ull, 0x0ull);
    {   /* 0092e59c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e59du, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0092e59d MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0092e5a0u, 6u, 0x8c92ffull, 0x0ull);
    {   /* 0092e5a0 CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x92e5a6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092e5a6u);
    s3_instruction(c, 0x0092e5a6u, 2u, 0xc63bull, 0x0ull);
    {   /* 0092e5a6 CMP EAX,ESI */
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
    s3_instruction(c, 0x0092e5a8u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092e5b8; }  /* 0092e5a8 JGE 0x92e5b8 */
    s3_instruction(c, 0x0092e5aau, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0092e5aa PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e5afu, 3u, 0x875ffull, 0x0ull);
    {   /* 0092e5af PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e5b2u, 1u, 0x50ull, 0x0ull);
    {   /* 0092e5b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e5b3u, 5u, 0x13183ae8ull, 0x0ull);
    {   /* 0092e5b3 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e5b8u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0092e5b8u);
L_0092e5b8: ;
    s3_instruction(c, 0x0092e5b8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0092e5b8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e5bcu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0092e5bc LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0092e5bfu, 1u, 0x50ull, 0x0ull);
    {   /* 0092e5bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e5c0u, 5u, 0xffad4358e8ull, 0x0ull);
    {   /* 0092e5c0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92e5c5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092e5c5u);
    s3_instruction(c, 0x0092e5c5u, 2u, 0xc63bull, 0x0ull);
    {   /* 0092e5c5 CMP EAX,ESI */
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
    s3_instruction(c, 0x0092e5c7u, 1u, 0x59ull, 0x0ull);
    {   /* 0092e5c7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092e5c8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092e5d0; }  /* 0092e5c8 JGE 0x92e5d0 */
    s3_instruction(c, 0x0092e5cau, 1u, 0x50ull, 0x0ull);
    {   /* 0092e5ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e5cbu, 5u, 0x131814e8ull, 0x0ull);
    {   /* 0092e5cb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e5d0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092e5d0u);
L_0092e5d0: ;
    s3_instruction(c, 0x0092e5d0u, 6u, 0x11748b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x1174u));  /* 0092e5d0 MOV ECX,dword ptr [EBX + 0x1174] */
    s3_instruction(c, 0x0092e5d6u, 6u, 0x1174838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x1174u);  /* 0092e5d6 LEA EAX,dword ptr [EBX + 0x1174] */
    s3_instruction(c, 0x0092e5dcu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0092e5dc MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0092e5dfu, 6u, 0x116c8b89ull, 0x0ull);
    wr32((c->r[3] + 0x116cu), (uint32_t)(c->r[1]));  /* 0092e5df MOV dword ptr [EBX + 0x116c],ECX */
    s3_instruction(c, 0x0092e5e5u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0092e5e5 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e5eau, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0092e5ea LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0092e5edu, 6u, 0x11708389ull, 0x0ull);
    wr32((c->r[3] + 0x1170u), (uint32_t)(c->r[0]));  /* 0092e5ed MOV dword ptr [EBX + 0x1170],EAX */
    s3_instruction(c, 0x0092e5f3u, 5u, 0xffad498de8ull, 0x0ull);
    {   /* 0092e5f3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e5f8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0092e5f8u);
    s3_instruction(c, 0x0092e5f8u, 2u, 0x36aull, 0x0ull);
    {   /* 0092e5f8 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e5fau, 1u, 0x56ull, 0x0ull);
    {   /* 0092e5fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e5fbu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0092e5fb LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0092e5feu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0092e5fe MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0092e605u, 5u, 0xffad49a1e8ull, 0x0ull);
    {   /* 0092e605 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x92e60au);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0092e60au);
    s3_instruction(c, 0x0092e60au, 6u, 0xbf14ec3539ull, 0x0ull);
    {   /* 0092e60a CMP dword ptr [0xbf14ec],ESI */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x0092e610u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0092e610 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0092e614u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092e620; }  /* 0092e614 JNE 0x92e620 */
    s3_instruction(c, 0x0092e616u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0092e616 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e61bu, 5u, 0x1317c4e8ull, 0x0ull);
    {   /* 0092e61b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e620u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092e620u);
L_0092e620: ;
    s3_instruction(c, 0x0092e620u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 0092e620 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x0092e626u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0092e626 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0092e629u, 1u, 0x50ull, 0x0ull);
    {   /* 0092e629 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e62au, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0092e62a LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0092e62du, 1u, 0x50ull, 0x0ull);
    {   /* 0092e62d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e62eu, 2u, 0x56aull, 0x0ull);
    {   /* 0092e62e PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e630u, 1u, 0x56ull, 0x0ull);
    {   /* 0092e630 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e631u, 1u, 0x56ull, 0x0ull);
    {   /* 0092e631 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e632u, 1u, 0x56ull, 0x0ull);
    {   /* 0092e632 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e633u, 1u, 0x56ull, 0x0ull);
    {   /* 0092e633 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e634u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0092e634 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0092e637u, 1u, 0x50ull, 0x0ull);
    {   /* 0092e637 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e638u, 5u, 0xffaf8641e8ull, 0x0ull);
    {   /* 0092e638 CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x92e63du);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x0092e63du);
    s3_instruction(c, 0x0092e63du, 2u, 0x30ffull, 0x0ull);
    {   /* 0092e63d PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e63fu, 6u, 0x1f98bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x1f98u);  /* 0092e63f LEA EDI,dword ptr [EBX + 0x1f98] */
    s3_instruction(c, 0x0092e645u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0092e645 MOV ECX,EDI */
    s3_instruction(c, 0x0092e647u, 5u, 0xffafa0c6e8ull, 0x0ull);
    {   /* 0092e647 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e64cu);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0092e64cu);
    s3_instruction(c, 0x0092e64cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0092e64c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0092e64fu, 2u, 0xc63bull, 0x0ull);
    {   /* 0092e64f CMP EAX,ESI */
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
    s3_instruction(c, 0x0092e651u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092e659; }  /* 0092e651 JE 0x92e659 */
    s3_instruction(c, 0x0092e653u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0092e653 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0092e655u, 1u, 0x50ull, 0x0ull);
    {   /* 0092e655 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e656u, 3u, 0x851ffull, 0x0ull);
    {   /* 0092e656 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x92e659u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092e659u);
L_0092e659: ;
    s3_instruction(c, 0x0092e659u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0092e659 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0092e65cu, 1u, 0x50ull, 0x0ull);
    {   /* 0092e65c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e65du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0092e65d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0092e661u, 5u, 0xffad42b7e8ull, 0x0ull);
    {   /* 0092e661 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92e666u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092e666u);
    s3_instruction(c, 0x0092e666u, 2u, 0xc63bull, 0x0ull);
    {   /* 0092e666 CMP EAX,ESI */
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
    s3_instruction(c, 0x0092e668u, 1u, 0x59ull, 0x0ull);
    {   /* 0092e668 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092e669u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092e671; }  /* 0092e669 JGE 0x92e671 */
    s3_instruction(c, 0x0092e66bu, 1u, 0x50ull, 0x0ull);
    {   /* 0092e66b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e66cu, 5u, 0x131773e8ull, 0x0ull);
    {   /* 0092e66c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e671u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092e671u);
L_0092e671: ;
    s3_instruction(c, 0x0092e671u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0092e671 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e675u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0092e675 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0092e678u, 1u, 0x50ull, 0x0ull);
    {   /* 0092e678 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e679u, 5u, 0xffad429fe8ull, 0x0ull);
    {   /* 0092e679 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92e67eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092e67eu);
    s3_instruction(c, 0x0092e67eu, 2u, 0xc63bull, 0x0ull);
    {   /* 0092e67e CMP EAX,ESI */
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
    s3_instruction(c, 0x0092e680u, 1u, 0x59ull, 0x0ull);
    {   /* 0092e680 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092e681u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092e689; }  /* 0092e681 JGE 0x92e689 */
    s3_instruction(c, 0x0092e683u, 1u, 0x50ull, 0x0ull);
    {   /* 0092e683 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e684u, 5u, 0x13175be8ull, 0x0ull);
    {   /* 0092e684 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e689u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092e689u);
L_0092e689: ;
    s3_instruction(c, 0x0092e689u, 6u, 0x1150838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x1150u));  /* 0092e689 MOV EAX,dword ptr [EBX + 0x1150] */
    s3_instruction(c, 0x0092e68fu, 2u, 0x16aull, 0x0ull);
    {   /* 0092e68f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e691u, 1u, 0x50ull, 0x0ull);
    {   /* 0092e691 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e692u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0092e692 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0092e695u, 5u, 0xffae2945e8ull, 0x0ull);
    {   /* 0092e695 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x92e69au);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0092e69au);
    s3_instruction(c, 0x0092e69au, 2u, 0x3739ull, 0x0ull);
    {   /* 0092e69a CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x0092e69cu, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 0092e69c MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0092e6a3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092e6af; }  /* 0092e6a3 JNE 0x92e6af */
    s3_instruction(c, 0x0092e6a5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0092e6a5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e6aau, 5u, 0x131735e8ull, 0x0ull);
    {   /* 0092e6aa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e6afu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092e6afu);
L_0092e6af: ;
    s3_instruction(c, 0x0092e6afu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0092e6af MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0092e6b1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0092e6b1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0092e6b3u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0092e6b3 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x0092e6b6u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0092e6b6 MOV EDI,ESP */
    s3_instruction(c, 0x0092e6b8u, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 0092e6b8 LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0092e6bbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092e6bb MOVSD */
    s3_instruction(c, 0x0092e6bcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092e6bc MOVSD */
    s3_instruction(c, 0x0092e6bdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092e6bd MOVSD */
    s3_instruction(c, 0x0092e6beu, 1u, 0x50ull, 0x0ull);
    {   /* 0092e6be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e6bfu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0092e6bf MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0092e6c2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092e6c2 MOVSD */
    s3_instruction(c, 0x0092e6c3u, 6u, 0xfc91ffull, 0x0ull);
    {   /* 0092e6c3 CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x92e6c9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092e6c9u);
    s3_instruction(c, 0x0092e6c9u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092e6c9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e6cbu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092e6db; }  /* 0092e6cb JGE 0x92e6db */
    s3_instruction(c, 0x0092e6cdu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0092e6cd PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e6d2u, 3u, 0x875ffull, 0x0ull);
    {   /* 0092e6d2 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e6d5u, 1u, 0x50ull, 0x0ull);
    {   /* 0092e6d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e6d6u, 5u, 0x131717e8ull, 0x0ull);
    {   /* 0092e6d6 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e6dbu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0092e6dbu);
L_0092e6db: ;
    s3_instruction(c, 0x0092e6dbu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0092e6db OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e6dfu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0092e6df LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0092e6e2u, 1u, 0x50ull, 0x0ull);
    {   /* 0092e6e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e6e3u, 5u, 0xffad4235e8ull, 0x0ull);
    {   /* 0092e6e3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92e6e8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092e6e8u);
    s3_instruction(c, 0x0092e6e8u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092e6e8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e6eau, 1u, 0x59ull, 0x0ull);
    {   /* 0092e6ea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092e6ebu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092e6f3; }  /* 0092e6eb JGE 0x92e6f3 */
    s3_instruction(c, 0x0092e6edu, 1u, 0x50ull, 0x0ull);
    {   /* 0092e6ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e6eeu, 5u, 0x1316f1e8ull, 0x0ull);
    {   /* 0092e6ee CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e6f3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092e6f3u);
L_0092e6f3: ;
    s3_instruction(c, 0x0092e6f3u, 6u, 0x11a4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x11a4u));  /* 0092e6f3 MOV EAX,dword ptr [EBX + 0x11a4] */
    s3_instruction(c, 0x0092e6f9u, 6u, 0xddc45c766ull, 0x0ull);
    wr16((c->r[5] + 0xffffffdcu), (uint16_t)(0xdu));  /* 0092e6f9 MOV word ptr [EBP + -0x24],0xd */
    s3_instruction(c, 0x0092e6ffu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0092e6ff MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0092e702u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0092e702 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0092e704u, 1u, 0x50ull, 0x0ull);
    {   /* 0092e704 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e705u, 3u, 0x451ffull, 0x0ull);
    {   /* 0092e705 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x92e708u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092e708u);
    s3_instruction(c, 0x0092e708u, 7u, 0x1f98bb83ull, 0x0ull);
    {   /* 0092e708 CMP dword ptr [EBX + 0x1f98],0x0 */
        uint32_t ad_ = (c->r[3] + 0x1f98u);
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
    s3_instruction(c, 0x0092e70fu, 6u, 0x1f98b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x1f98u);  /* 0092e70f LEA ESI,dword ptr [EBX + 0x1f98] */
    s3_instruction(c, 0x0092e715u, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 0092e715 MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0092e71cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092e728; }  /* 0092e71c JNE 0x92e728 */
    s3_instruction(c, 0x0092e71eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0092e71e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e723u, 5u, 0x1316bce8ull, 0x0ull);
    {   /* 0092e723 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e728u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092e728u);
L_0092e728: ;
    s3_instruction(c, 0x0092e728u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0092e728 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0092e72au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0092e72a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0092e72cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0092e72c SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x0092e72fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0092e72f MOV EDI,ESP */
    s3_instruction(c, 0x0092e731u, 3u, 0xdc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffdcu);  /* 0092e731 LEA ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0092e734u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092e734 MOVSD */
    s3_instruction(c, 0x0092e735u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092e735 MOVSD */
    s3_instruction(c, 0x0092e736u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092e736 MOVSD */
    s3_instruction(c, 0x0092e737u, 1u, 0x50ull, 0x0ull);
    {   /* 0092e737 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e738u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0092e738 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0092e73bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092e73b MOVSD */
    s3_instruction(c, 0x0092e73cu, 3u, 0x6451ffull, 0x0ull);
    {   /* 0092e73c CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x92e73fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092e73fu);
    s3_instruction(c, 0x0092e73fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0092e73f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e741u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092e751; }  /* 0092e741 JGE 0x92e751 */
    s3_instruction(c, 0x0092e743u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0092e743 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e748u, 3u, 0x875ffull, 0x0ull);
    {   /* 0092e748 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e74bu, 1u, 0x50ull, 0x0ull);
    {   /* 0092e74b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e74cu, 5u, 0x1316a1e8ull, 0x0ull);
    {   /* 0092e74c CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e751u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0092e751u);
L_0092e751: ;
    s3_instruction(c, 0x0092e751u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0092e751 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e755u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0092e755 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0092e758u, 1u, 0x50ull, 0x0ull);
    {   /* 0092e758 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e759u, 5u, 0xffad41bfe8ull, 0x0ull);
    {   /* 0092e759 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92e75eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092e75eu);
    s3_instruction(c, 0x0092e75eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0092e75e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e760u, 1u, 0x59ull, 0x0ull);
    {   /* 0092e760 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092e761u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092e769; }  /* 0092e761 JGE 0x92e769 */
    s3_instruction(c, 0x0092e763u, 1u, 0x50ull, 0x0ull);
    {   /* 0092e763 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e764u, 5u, 0x13167be8ull, 0x0ull);
    {   /* 0092e764 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e769u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092e769u);
L_0092e769: ;
    s3_instruction(c, 0x0092e769u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0092e769 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0092e76cu, 1u, 0x50ull, 0x0ull);
    {   /* 0092e76c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e76du, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0092e76d CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x92e773u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092e773u);
    s3_instruction(c, 0x0092e773u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0092e773 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0092e778u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0092e778 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0092e77bu, 1u, 0x56ull, 0x0ull);
    {   /* 0092e77b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e77cu, 1u, 0x50ull, 0x0ull);
    {   /* 0092e77c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e77du, 5u, 0xffad440ae8ull, 0x0ull);
    {   /* 0092e77d CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x92e782u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0092e782u);
    s3_instruction(c, 0x0092e782u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092e782 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e784u, 1u, 0x59ull, 0x0ull);
    {   /* 0092e784 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092e785u, 1u, 0x59ull, 0x0ull);
    {   /* 0092e785 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092e786u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092e78e; }  /* 0092e786 JGE 0x92e78e */
    s3_instruction(c, 0x0092e788u, 1u, 0x50ull, 0x0ull);
    {   /* 0092e788 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e789u, 5u, 0x131656e8ull, 0x0ull);
    {   /* 0092e789 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e78eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092e78eu);
L_0092e78e: ;
    s3_instruction(c, 0x0092e78eu, 1u, 0x56ull, 0x0ull);
    {   /* 0092e78e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e78fu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0092e78f LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0092e792u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 0092e792 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0092e799u, 5u, 0xffad47e7e8ull, 0x0ull);
    {   /* 0092e799 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e79eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0092e79eu);
    s3_instruction(c, 0x0092e79eu, 7u, 0x1f98bb83ull, 0x0ull);
    {   /* 0092e79e CMP dword ptr [EBX + 0x1f98],0x0 */
        uint32_t ad_ = (c->r[3] + 0x1f98u);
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
    s3_instruction(c, 0x0092e7a5u, 6u, 0x1f98b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x1f98u);  /* 0092e7a5 LEA ESI,dword ptr [EBX + 0x1f98] */
    s3_instruction(c, 0x0092e7abu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0092e7ab MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0092e7afu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092e7bb; }  /* 0092e7af JNE 0x92e7bb */
    s3_instruction(c, 0x0092e7b1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0092e7b1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e7b6u, 5u, 0x131629e8ull, 0x0ull);
    {   /* 0092e7b6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e7bbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092e7bbu);
L_0092e7bb: ;
    s3_instruction(c, 0x0092e7bbu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0092e7bb MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0092e7bdu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0092e7bd SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x0092e7c0u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0092e7c0 MOV EDI,ESP */
    s3_instruction(c, 0x0092e7c2u, 3u, 0xdc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffdcu);  /* 0092e7c2 LEA ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0092e7c5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092e7c5 MOVSD */
    s3_instruction(c, 0x0092e7c6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092e7c6 MOVSD */
    s3_instruction(c, 0x0092e7c7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092e7c7 MOVSD */
    s3_instruction(c, 0x0092e7c8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0092e7c8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0092e7cau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092e7ca MOVSD */
    s3_instruction(c, 0x0092e7cbu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0092e7cb SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x0092e7ceu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0092e7ce MOV EDI,ESP */
    s3_instruction(c, 0x0092e7d0u, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 0092e7d0 LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0092e7d3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092e7d3 MOVSD */
    s3_instruction(c, 0x0092e7d4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092e7d4 MOVSD */
    s3_instruction(c, 0x0092e7d5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092e7d5 MOVSD */
    s3_instruction(c, 0x0092e7d6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092e7d6 MOVSD */
    s3_instruction(c, 0x0092e7d7u, 2u, 0xff33ull, 0x0ull);
    {   /* 0092e7d7 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e7d9u, 1u, 0x57ull, 0x0ull);
    {   /* 0092e7d9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e7dau, 1u, 0x57ull, 0x0ull);
    {   /* 0092e7da PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e7dbu, 1u, 0x50ull, 0x0ull);
    {   /* 0092e7db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e7dcu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0092e7dc MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0092e7dfu, 6u, 0x9091ffull, 0x0ull);
    {   /* 0092e7df CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x92e7e5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092e7e5u);
    s3_instruction(c, 0x0092e7e5u, 2u, 0xc73bull, 0x0ull);
    {   /* 0092e7e5 CMP EAX,EDI */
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
    s3_instruction(c, 0x0092e7e7u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092e7f7; }  /* 0092e7e7 JGE 0x92e7f7 */
    s3_instruction(c, 0x0092e7e9u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0092e7e9 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e7eeu, 3u, 0x875ffull, 0x0ull);
    {   /* 0092e7ee PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e7f1u, 1u, 0x50ull, 0x0ull);
    {   /* 0092e7f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e7f2u, 5u, 0x1315fbe8ull, 0x0ull);
    {   /* 0092e7f2 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e7f7u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0092e7f7u);
L_0092e7f7: ;
    s3_instruction(c, 0x0092e7f7u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0092e7f7 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0092e7fau, 1u, 0x50ull, 0x0ull);
    {   /* 0092e7fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e7fbu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0092e7fb MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0092e7ffu, 5u, 0xffad4119e8ull, 0x0ull);
    {   /* 0092e7ff CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92e804u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092e804u);
    s3_instruction(c, 0x0092e804u, 2u, 0xc73bull, 0x0ull);
    {   /* 0092e804 CMP EAX,EDI */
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
    s3_instruction(c, 0x0092e806u, 1u, 0x59ull, 0x0ull);
    {   /* 0092e806 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092e807u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092e80f; }  /* 0092e807 JGE 0x92e80f */
    s3_instruction(c, 0x0092e809u, 1u, 0x50ull, 0x0ull);
    {   /* 0092e809 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e80au, 5u, 0x1315d5e8ull, 0x0ull);
    {   /* 0092e80a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e80fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092e80fu);
L_0092e80f: ;
    s3_instruction(c, 0x0092e80fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0092e80f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e813u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0092e813 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0092e816u, 1u, 0x50ull, 0x0ull);
    {   /* 0092e816 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e817u, 5u, 0xffad4101e8ull, 0x0ull);
    {   /* 0092e817 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92e81cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092e81cu);
    s3_instruction(c, 0x0092e81cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0092e81c CMP EAX,EDI */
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
    s3_instruction(c, 0x0092e81eu, 1u, 0x59ull, 0x0ull);
    {   /* 0092e81e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092e81fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092e827; }  /* 0092e81f JGE 0x92e827 */
    s3_instruction(c, 0x0092e821u, 1u, 0x50ull, 0x0ull);
    {   /* 0092e821 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e822u, 5u, 0x1315bde8ull, 0x0ull);
    {   /* 0092e822 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e827u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092e827u);
L_0092e827: ;
    s3_instruction(c, 0x0092e827u, 6u, 0x1f98bb39ull, 0x0ull);
    {   /* 0092e827 CMP dword ptr [EBX + 0x1f98],EDI */
        uint32_t ad_ = (c->r[3] + 0x1f98u);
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
    s3_instruction(c, 0x0092e82du, 6u, 0x1f98b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x1f98u);  /* 0092e82d LEA ESI,dword ptr [EBX + 0x1f98] */
    s3_instruction(c, 0x0092e833u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092e83f; }  /* 0092e833 JNE 0x92e83f */
    s3_instruction(c, 0x0092e835u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0092e835 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e83au, 5u, 0x1315a5e8ull, 0x0ull);
    {   /* 0092e83a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e83fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092e83fu);
L_0092e83f: ;
    s3_instruction(c, 0x0092e83fu, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 0092e83f MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x0092e841u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0092e841 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0092e843u, 2u, 0xff6aull, 0x0ull);
    {   /* 0092e843 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e845u, 1u, 0x56ull, 0x0ull);
    {   /* 0092e845 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e846u, 6u, 0xe090ffull, 0x0ull);
    {   /* 0092e846 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x92e84cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092e84cu);
    s3_instruction(c, 0x0092e84cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0092e84c CMP EAX,EDI */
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
    s3_instruction(c, 0x0092e84eu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092e85c; }  /* 0092e84e JGE 0x92e85c */
    s3_instruction(c, 0x0092e850u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0092e850 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e855u, 1u, 0x56ull, 0x0ull);
    {   /* 0092e855 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e856u, 1u, 0x50ull, 0x0ull);
    {   /* 0092e856 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e857u, 5u, 0x131596e8ull, 0x0ull);
    {   /* 0092e857 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e85cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0092e85cu);
L_0092e85c: ;
    s3_instruction(c, 0x0092e85cu, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 0092e85c LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x0092e85fu, 1u, 0x50ull, 0x0ull);
    {   /* 0092e85f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e860u, 2u, 0x26aull, 0x0ull);
    {   /* 0092e860 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e862u, 6u, 0x2a688b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x2a68u);  /* 0092e862 LEA ECX,dword ptr [EBX + 0x2a68] */
    s3_instruction(c, 0x0092e868u, 5u, 0x15ed9e8ull, 0x0ull);
    {   /* 0092e868 CALL 0x944746 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e86du);
        CALL_FN(00944746);
    }
    s3_verify_return(c, 0x0092e86du);
    s3_instruction(c, 0x0092e86du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0092e86d MOV ECX,EBX */
    s3_instruction(c, 0x0092e86fu, 5u, 0x14558e8ull, 0x0ull);
    {   /* 0092e86f CALL 0x942dcc */
        c->r[4] -= 4; wr32(c->r[4], 0x92e874u);
        recomp_call(c, 0x942dccu);
    }
    s3_verify_return(c, 0x0092e874u);
    s3_instruction(c, 0x0092e874u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0092e874 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e877u, 6u, 0x2a6cb38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x2a6cu);  /* 0092e877 LEA ESI,dword ptr [EBX + 0x2a6c] */
    s3_instruction(c, 0x0092e87du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0092e87d MOV ECX,ESI */
    s3_instruction(c, 0x0092e87fu, 5u, 0x151dae8ull, 0x0ull);
    {   /* 0092e87f CALL 0x943a5e */
        c->r[4] -= 4; wr32(c->r[4], 0x92e884u);
        recomp_call(c, 0x943a5eu);
    }
    s3_verify_return(c, 0x0092e884u);
    s3_instruction(c, 0x0092e884u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0092e884 MOV ECX,ESI */
    s3_instruction(c, 0x0092e886u, 5u, 0x1511ee8ull, 0x0ull);
    {   /* 0092e886 CALL 0x9439a9 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e88bu);
        CALL_FN(009439a9);
    }
    s3_verify_return(c, 0x0092e88bu);
    s3_instruction(c, 0x0092e88bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0092e88b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e88du, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092e896; }  /* 0092e88d JE 0x92e896 */
    s3_instruction(c, 0x0092e88fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0092e88f MOV ECX,EBX */
    s3_instruction(c, 0x0092e891u, 5u, 0x14d1ee8ull, 0x0ull);
    {   /* 0092e891 CALL 0x9435b4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e896u);
        CALL_FN(009435b4);
    }
    s3_verify_return(c, 0x0092e896u);
L_0092e896: ;
    s3_instruction(c, 0x0092e896u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0092e896 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0092e898u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0092e898 MOV ECX,EBX */
    s3_instruction(c, 0x0092e89au, 3u, 0x1050ffull, 0x0ull);
    {   /* 0092e89a CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x92e89du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092e89du);
    s3_instruction(c, 0x0092e89du, 2u, 0xc085ull, 0x0ull);
    {   /* 0092e89d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e89fu, 2u, 0x6475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092e905; }  /* 0092e89f JNE 0x92e905 */
    s3_instruction(c, 0x0092e8a1u, 2u, 0x138bull, 0x0ull);
    c->r[2] = rd32(c->r[3]);  /* 0092e8a1 MOV EDX,dword ptr [EBX] */
    s3_instruction(c, 0x0092e8a3u, 2u, 0x16aull, 0x0ull);
    {   /* 0092e8a3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e8a5u, 1u, 0x57ull, 0x0ull);
    {   /* 0092e8a5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e8a6u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0092e8a6 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x0092e8a9u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 0092e8a9 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x0092e8acu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0092e8ac MOV ECX,ESP */
    s3_instruction(c, 0x0092e8aeu, 5u, 0x80beull, 0x0ull);
    c->r[6] = 0x80u;  /* 0092e8ae MOV ESI,0x80 */
    s3_instruction(c, 0x0092e8b3u, 1u, 0x56ull, 0x0ull);
    {   /* 0092e8b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e8b4u, 5u, 0xbf124868ull, 0x0ull);
    {   /* 0092e8b4 PUSH 0xbf1248 */
        uint32_t v_ = 0xbf1248u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e8b9u, 3u, 0xc5589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[2]));  /* 0092e8b9 MOV dword ptr [EBP + 0xc],EDX */
    s3_instruction(c, 0x0092e8bcu, 5u, 0xfff45180e8ull, 0x0ull);
    {   /* 0092e8bc CALL 0x873a41 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e8c1u);
        recomp_call(c, 0x873a41u);
    }
    s3_verify_return(c, 0x0092e8c1u);
    s3_instruction(c, 0x0092e8c1u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0092e8c1 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0092e8c4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0092e8c4 MOV ECX,EBX */
    s3_instruction(c, 0x0092e8c6u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0092e8c6 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x92e8c9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092e8c9u);
    s3_instruction(c, 0x0092e8c9u, 2u, 0x138bull, 0x0ull);
    c->r[2] = rd32(c->r[3]);  /* 0092e8c9 MOV EDX,dword ptr [EBX] */
    s3_instruction(c, 0x0092e8cbu, 2u, 0x16aull, 0x0ull);
    {   /* 0092e8cb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e8cdu, 2u, 0xff33ull, 0x0ull);
    {   /* 0092e8cd XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e8cfu, 1u, 0x57ull, 0x0ull);
    {   /* 0092e8cf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e8d0u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0092e8d0 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x0092e8d3u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 0092e8d3 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x0092e8d6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0092e8d6 MOV ECX,ESP */
    s3_instruction(c, 0x0092e8d8u, 1u, 0x56ull, 0x0ull);
    {   /* 0092e8d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e8d9u, 5u, 0xbf123868ull, 0x0ull);
    {   /* 0092e8d9 PUSH 0xbf1238 */
        uint32_t v_ = 0xbf1238u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e8deu, 3u, 0xc5589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[2]));  /* 0092e8de MOV dword ptr [EBP + 0xc],EDX */
    s3_instruction(c, 0x0092e8e1u, 5u, 0xfff4515be8ull, 0x0ull);
    {   /* 0092e8e1 CALL 0x873a41 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e8e6u);
        recomp_call(c, 0x873a41u);
    }
    s3_verify_return(c, 0x0092e8e6u);
    s3_instruction(c, 0x0092e8e6u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0092e8e6 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0092e8e9u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0092e8e9 MOV ECX,EBX */
    s3_instruction(c, 0x0092e8ebu, 3u, 0x2050ffull, 0x0ull);
    {   /* 0092e8eb CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x92e8eeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092e8eeu);
    s3_instruction(c, 0x0092e8eeu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0092e8ee MOV ECX,EBX */
    s3_instruction(c, 0x0092e8f0u, 5u, 0xe321e8ull, 0x0ull);
    {   /* 0092e8f0 CALL 0x93cc16 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e8f5u);
        CALL_FN(0093cc16);
    }
    s3_verify_return(c, 0x0092e8f5u);
    s3_instruction(c, 0x0092e8f5u, 2u, 0x16aull, 0x0ull);
    {   /* 0092e8f5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e8f7u, 1u, 0x57ull, 0x0ull);
    {   /* 0092e8f7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e8f8u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0092e8f8 MOV ECX,EBX */
    s3_instruction(c, 0x0092e8fau, 5u, 0xfa45e8ull, 0x0ull);
    {   /* 0092e8fa CALL 0x93e344 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e8ffu);
        CALL_FN(0093e344);
    }
    s3_verify_return(c, 0x0092e8ffu);
    s3_instruction(c, 0x0092e8ffu, 6u, 0x1fd8bb89ull, 0x0ull);
    wr32((c->r[3] + 0x1fd8u), (uint32_t)(c->r[7]));  /* 0092e8ff MOV dword ptr [EBX + 0x1fd8],EDI */
L_0092e905: ;
    s3_instruction(c, 0x0092e905u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0092e905 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0092e908u, 1u, 0x5full, 0x0ull);
    {   /* 0092e908 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0092e909u, 1u, 0x5eull, 0x0ull);
    {   /* 0092e909 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0092e90au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0092e90a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0092e911u, 1u, 0x5bull, 0x0ull);
    {   /* 0092e911 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0092e912u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0092e912 LEAVE */
    s3_instruction(c, 0x0092e913u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0092e913 RET 0x8 */
}
void fn_0092eb37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092eb37u, 1u, 0x55ull, 0x0ull);
    {   /* 0092eb37 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092eb38u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0092eb38 MOV EBP,ESP */
    s3_instruction(c, 0x0092eb3au, 1u, 0x51ull, 0x0ull);
    {   /* 0092eb3a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092eb3bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0092eb3b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0092eb3eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0092eb3e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092eb40u, 1u, 0x57ull, 0x0ull);
    {   /* 0092eb40 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092eb41u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0092eb41 MOV EDI,ECX */
    s3_instruction(c, 0x0092eb43u, 6u, 0xc48c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0092ec0d; }  /* 0092eb43 JL 0x92ec0d */
    s3_instruction(c, 0x0092eb49u, 3u, 0x3f883ull, 0x0ull);
    {   /* 0092eb49 CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092eb4cu, 6u, 0xbb8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092ec0d; }  /* 0092eb4c JGE 0x92ec0d */
    s3_instruction(c, 0x0092eb52u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 0092eb52 CMP dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x0092eb56u, 1u, 0x53ull, 0x0ull);
    {   /* 0092eb56 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092eb57u, 1u, 0x56ull, 0x0ull);
    {   /* 0092eb57 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092eb58u, 2u, 0x4e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092eba8; }  /* 0092eb58 JE 0x92eba8 */
    s3_instruction(c, 0x0092eb5au, 2u, 0x26aull, 0x0ull);
    {   /* 0092eb5a PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092eb5cu, 1u, 0x59ull, 0x0ull);
    {   /* 0092eb5c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092eb5du, 2u, 0xc13bull, 0x0ull);
    {   /* 0092eb5d CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092eb5fu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0092eb5f MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x0092eb62u, 2u, 0x317dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092eb95; }  /* 0092eb62 JGE 0x92eb95 */
L_0092eb64: ;
    s3_instruction(c, 0x0092eb64u, 6u, 0x1edc878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x1edcu));  /* 0092eb64 MOV EAX,dword ptr [EDI + 0x1edc] */
    s3_instruction(c, 0x0092eb6au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0092eb6a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0092eb6du, 3u, 0xc8348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[1] * 8u);  /* 0092eb6d LEA ESI,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x0092eb70u, 3u, 0xf85e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0xfffffff8u);  /* 0092eb70 LEA EBX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0092eb73u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0092eb73 MOV ECX,EBX */
    s3_instruction(c, 0x0092eb75u, 5u, 0x15045e8ull, 0x0ull);
    {   /* 0092eb75 CALL 0x943bbf */
        c->r[4] -= 4; wr32(c->r[4], 0x92eb7au);
        CALL_FN(00943bbf);
    }
    s3_verify_return(c, 0x0092eb7au);
    s3_instruction(c, 0x0092eb7au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0092eb7a MOV ECX,ESI */
    s3_instruction(c, 0x0092eb7cu, 5u, 0x1505be8ull, 0x0ull);
    {   /* 0092eb7c CALL 0x943bdc */
        c->r[4] -= 4; wr32(c->r[4], 0x92eb81u);
        CALL_FN(00943bdc);
    }
    s3_verify_return(c, 0x0092eb81u);
    s3_instruction(c, 0x0092eb81u, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 0092eb81 MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x0092eb84u, 3u, 0xfc4dffull, 0x0ull);
    {   /* 0092eb84 DEC dword ptr [EBP + -0x4] */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x0092eb87u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0092eb87 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x0092eb8au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0092eb8a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0092eb8du, 3u, 0x8453bull, 0x0ull);
    {   /* 0092eb8d CMP EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092eb90u, 2u, 0xd27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_0092eb64; }  /* 0092eb90 JG 0x92eb64 */
    s3_instruction(c, 0x0092eb92u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0092eb92 MOV EAX,dword ptr [EBP + 0x8] */
L_0092eb95: ;
    s3_instruction(c, 0x0092eb95u, 6u, 0x1edc8f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x1edcu));  /* 0092eb95 MOV ECX,dword ptr [EDI + 0x1edc] */
    s3_instruction(c, 0x0092eb9bu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0092eb9b PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092eb9eu, 3u, 0xc10c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[0] * 8u);  /* 0092eb9e LEA ECX,dword ptr [ECX + EAX*0x8] */
    s3_instruction(c, 0x0092eba1u, 5u, 0x14cf2e8ull, 0x0ull);
    {   /* 0092eba1 CALL 0x943898 */
        c->r[4] -= 4; wr32(c->r[4], 0x92eba6u);
        CALL_FN(00943898);
    }
    s3_verify_return(c, 0x0092eba6u);
    s3_instruction(c, 0x0092eba6u, 2u, 0x47ebull, 0x0ull);
    goto L_0092ebef;  /* 0092eba6 JMP 0x92ebef */
L_0092eba8: ;
    s3_instruction(c, 0x0092eba8u, 1u, 0x40ull, 0x0ull);
    {   /* 0092eba8 INC EAX */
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
    s3_instruction(c, 0x0092eba9u, 3u, 0x3f883ull, 0x0ull);
    {   /* 0092eba9 CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092ebacu, 2u, 0x337dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092ebe1; }  /* 0092ebac JGE 0x92ebe1 */
    s3_instruction(c, 0x0092ebaeu, 3u, 0x3e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x3u);  /* 0092ebae SHL EAX,0x3 */
    s3_instruction(c, 0x0092ebb1u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0092ebb1 MOV dword ptr [EBP + 0x8],EAX */
L_0092ebb4: ;
    s3_instruction(c, 0x0092ebb4u, 6u, 0x1edc878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x1edcu));  /* 0092ebb4 MOV EAX,dword ptr [EDI + 0x1edc] */
    s3_instruction(c, 0x0092ebbau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0092ebba MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0092ebbdu, 3u, 0x1348dull, 0x0ull);
    c->r[6] = (c->r[1] + c->r[0]);  /* 0092ebbd LEA ESI,dword ptr [ECX + EAX*0x1] */
    s3_instruction(c, 0x0092ebc0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0092ebc0 MOV ECX,ESI */
    s3_instruction(c, 0x0092ebc2u, 3u, 0xf85e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0xfffffff8u);  /* 0092ebc2 LEA EBX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0092ebc5u, 5u, 0x14ff5e8ull, 0x0ull);
    {   /* 0092ebc5 CALL 0x943bbf */
        c->r[4] -= 4; wr32(c->r[4], 0x92ebcau);
        CALL_FN(00943bbf);
    }
    s3_verify_return(c, 0x0092ebcau);
    s3_instruction(c, 0x0092ebcau, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0092ebca MOV ECX,EBX */
    s3_instruction(c, 0x0092ebccu, 5u, 0x1500be8ull, 0x0ull);
    {   /* 0092ebcc CALL 0x943bdc */
        c->r[4] -= 4; wr32(c->r[4], 0x92ebd1u);
        CALL_FN(00943bdc);
    }
    s3_verify_return(c, 0x0092ebd1u);
    s3_instruction(c, 0x0092ebd1u, 4u, 0x8084583ull, 0x0ull);
    {   /* 0092ebd1 ADD dword ptr [EBP + 0x8],0x8 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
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
    s3_instruction(c, 0x0092ebd5u, 4u, 0x18087d83ull, 0x0ull);
    {   /* 0092ebd5 CMP dword ptr [EBP + 0x8],0x18 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092ebd9u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0092ebd9 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0092ebdcu, 3u, 0x44389ull, 0x0ull);
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[0]));  /* 0092ebdc MOV dword ptr [EBX + 0x4],EAX */
    s3_instruction(c, 0x0092ebdfu, 2u, 0xd37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0092ebb4; }  /* 0092ebdf JL 0x92ebb4 */
L_0092ebe1: ;
    s3_instruction(c, 0x0092ebe1u, 6u, 0x1edc8f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x1edcu));  /* 0092ebe1 MOV ECX,dword ptr [EDI + 0x1edc] */
    s3_instruction(c, 0x0092ebe7u, 3u, 0x10c183ull, 0x0ull);
    {   /* 0092ebe7 ADD ECX,0x10 */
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
    s3_instruction(c, 0x0092ebeau, 5u, 0x14fede8ull, 0x0ull);
    {   /* 0092ebea CALL 0x943bdc */
        c->r[4] -= 4; wr32(c->r[4], 0x92ebefu);
        CALL_FN(00943bdc);
    }
    s3_verify_return(c, 0x0092ebefu);
L_0092ebef: ;
    s3_instruction(c, 0x0092ebefu, 1u, 0x5eull, 0x0ull);
    {   /* 0092ebef POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0092ebf0u, 2u, 0xc033ull, 0x0ull);
    {   /* 0092ebf0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092ebf2u, 1u, 0x5bull, 0x0ull);
    {   /* 0092ebf2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0092ebf3: ;
    s3_instruction(c, 0x0092ebf3u, 6u, 0x1edc8f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x1edcu));  /* 0092ebf3 MOV ECX,dword ptr [EDI + 0x1edc] */
    s3_instruction(c, 0x0092ebf9u, 4u, 0x4c14c8bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + c->r[0] * 8u + 0x4u));  /* 0092ebf9 MOV ECX,dword ptr [ECX + EAX*0x8 + 0x4] */
    s3_instruction(c, 0x0092ebfdu, 2u, 0xc985ull, 0x0ull);
    {   /* 0092ebfd TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092ebffu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092ec07; }  /* 0092ebff JE 0x92ec07 */
    s3_instruction(c, 0x0092ec01u, 6u, 0x9c8189ull, 0x0ull);
    wr32((c->r[1] + 0x9cu), (uint32_t)(c->r[0]));  /* 0092ec01 MOV dword ptr [ECX + 0x9c],EAX */
L_0092ec07: ;
    s3_instruction(c, 0x0092ec07u, 1u, 0x40ull, 0x0ull);
    {   /* 0092ec07 INC EAX */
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
    s3_instruction(c, 0x0092ec08u, 3u, 0x3f883ull, 0x0ull);
    {   /* 0092ec08 CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092ec0bu, 2u, 0xe67cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0092ebf3; }  /* 0092ec0b JL 0x92ebf3 */
L_0092ec0d: ;
    s3_instruction(c, 0x0092ec0du, 1u, 0x5full, 0x0ull);
    {   /* 0092ec0d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0092ec0eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0092ec0e LEAVE */
    s3_instruction(c, 0x0092ec0fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0092ec0f RET 0x8 */
}
void fn_0092ec50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092ec50u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0092ec50 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0092ec54u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092ec54 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092ec56u, 1u, 0x53ull, 0x0ull);
    {   /* 0092ec56 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ec57u, 1u, 0x56ull, 0x0ull);
    {   /* 0092ec57 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ec58u, 1u, 0x57ull, 0x0ull);
    {   /* 0092ec58 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ec59u, 6u, 0xbebf6c3d8bull, 0x0ull);
    c->r[7] = rd32(0xbebf6cu);  /* 0092ec59 MOV EDI,dword ptr [0xbebf6c] */
    s3_instruction(c, 0x0092ec5fu, 3u, 0x4718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x4u);  /* 0092ec5f LEA ESI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0092ec62u, 2u, 0x317eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0092ec95; }  /* 0092ec62 JLE 0x92ec95 */
    s3_instruction(c, 0x0092ec64u, 2u, 0x6aull, 0x0ull);
    {   /* 0092ec64 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ec66u, 2u, 0x16aull, 0x0ull);
    {   /* 0092ec66 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0092ec68: ;
    s3_instruction(c, 0x0092ec68u, 1u, 0x50ull, 0x0ull);
    {   /* 0092ec68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ec69u, 6u, 0x88c181ull, 0x0ull);
    {   /* 0092ec69 ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x0092ec6fu, 5u, 0xffb22d36e8ull, 0x0ull);
    {   /* 0092ec6f CALL 0x4519aa */
        c->r[4] -= 4; wr32(c->r[4], 0x92ec74u);
        recomp_call(c, 0x4519aau);
    }
    s3_verify_return(c, 0x0092ec74u);
    s3_instruction(c, 0x0092ec74u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0092ec74 MOV EBX,EAX */
    s3_instruction(c, 0x0092ec76u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0092ec76 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0092ec78u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0092ec78 MOV ECX,ESI */
    s3_instruction(c, 0x0092ec7au, 3u, 0x1050ffull, 0x0ull);
    {   /* 0092ec7a CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x92ec7du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092ec7du);
    s3_instruction(c, 0x0092ec7du, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0092ec7d MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0092ec80u, 2u, 0xc32bull, 0x0ull);
    {   /* 0092ec80 SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0092ec82u, 1u, 0x50ull, 0x0ull);
    {   /* 0092ec82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ec83u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0092ec83 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0092ec85u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0092ec85 MOV ECX,ESI */
    s3_instruction(c, 0x0092ec87u, 3u, 0x1050ffull, 0x0ull);
    {   /* 0092ec87 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x92ec8au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092ec8au);
    s3_instruction(c, 0x0092ec8au, 2u, 0x30ffull, 0x0ull);
    {   /* 0092ec8a PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ec8cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0092ec8c MOV ECX,EDI */
    s3_instruction(c, 0x0092ec8eu, 5u, 0xffb0907ce8ull, 0x0ull);
    {   /* 0092ec8e CALL 0x437d0f */
        c->r[4] -= 4; wr32(c->r[4], 0x92ec93u);
        CALL_FN(00437d0f);
    }
    s3_verify_return(c, 0x0092ec93u);
    s3_instruction(c, 0x0092ec93u, 2u, 0x36ebull, 0x0ull);
    goto L_0092eccb;  /* 0092ec93 JMP 0x92eccb */
L_0092ec95: ;
    s3_instruction(c, 0x0092ec95u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092ec9f; }  /* 0092ec95 JGE 0x92ec9f */
    s3_instruction(c, 0x0092ec97u, 2u, 0x6aull, 0x0ull);
    {   /* 0092ec97 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ec99u, 2u, 0x26aull, 0x0ull);
    {   /* 0092ec99 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ec9bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0092ec9b NEG EAX */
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
    s3_instruction(c, 0x0092ec9du, 2u, 0xc9ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0092ec68;  /* 0092ec9d JMP 0x92ec68 */
L_0092ec9f: ;
    s3_instruction(c, 0x0092ec9fu, 2u, 0x26aull, 0x0ull);
    {   /* 0092ec9f PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092eca1u, 6u, 0x88c181ull, 0x0ull);
    {   /* 0092eca1 ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x0092eca7u, 5u, 0xffb22cfee8ull, 0x0ull);
    {   /* 0092eca7 CALL 0x4519aa */
        c->r[4] -= 4; wr32(c->r[4], 0x92ecacu);
        recomp_call(c, 0x4519aau);
    }
    s3_verify_return(c, 0x0092ecacu);
    s3_instruction(c, 0x0092ecacu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0092ecac MOV EBX,EAX */
    s3_instruction(c, 0x0092ecaeu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0092ecae MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0092ecb0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0092ecb0 MOV ECX,ESI */
    s3_instruction(c, 0x0092ecb2u, 3u, 0x1050ffull, 0x0ull);
    {   /* 0092ecb2 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x92ecb5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092ecb5u);
    s3_instruction(c, 0x0092ecb5u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0092ecb5 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0092ecb8u, 2u, 0xc32bull, 0x0ull);
    {   /* 0092ecb8 SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0092ecbau, 1u, 0x50ull, 0x0ull);
    {   /* 0092ecba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ecbbu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0092ecbb MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0092ecbdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0092ecbd MOV ECX,ESI */
    s3_instruction(c, 0x0092ecbfu, 3u, 0x1050ffull, 0x0ull);
    {   /* 0092ecbf CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x92ecc2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092ecc2u);
    s3_instruction(c, 0x0092ecc2u, 2u, 0x30ffull, 0x0ull);
    {   /* 0092ecc2 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092ecc4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0092ecc4 MOV ECX,EDI */
    s3_instruction(c, 0x0092ecc6u, 5u, 0xffb09d56e8ull, 0x0ull);
    {   /* 0092ecc6 CALL 0x438a21 */
        c->r[4] -= 4; wr32(c->r[4], 0x92eccbu);
        CALL_FN(00438a21);
    }
    s3_verify_return(c, 0x0092eccbu);
L_0092eccb: ;
    s3_instruction(c, 0x0092eccbu, 1u, 0x5full, 0x0ull);
    {   /* 0092eccb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0092ecccu, 1u, 0x5eull, 0x0ull);
    {   /* 0092eccc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0092eccdu, 1u, 0x5bull, 0x0ull);
    {   /* 0092eccd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0092ecceu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0092ecce RET 0x4 */
}
void fn_0092fd16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092fd16u, 6u, 0x11a4818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x11a4u));  /* 0092fd16 MOV EAX,dword ptr [ECX + 0x11a4] */
    s3_instruction(c, 0x0092fd1cu, 3u, 0xf4508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff4u);  /* 0092fd1c LEA EDX,dword ptr [EAX + -0xc] */
    s3_instruction(c, 0x0092fd1fu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0092fd1f NEG EAX */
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
    s3_instruction(c, 0x0092fd21u, 2u, 0xc01bull, 0x0ull);
    {   /* 0092fd21 SBB EAX,EAX */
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
    s3_instruction(c, 0x0092fd23u, 2u, 0xc223ull, 0x0ull);
    {   /* 0092fd23 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092fd25u, 6u, 0x130908bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x130u));  /* 0092fd25 MOV EDX,dword ptr [EAX + 0x130] */
    s3_instruction(c, 0x0092fd2bu, 6u, 0xbb8d269ull, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], 0xbb8u);  /* 0092fd2b IMUL EDX,EDX,0xbb8 */
    s3_instruction(c, 0x0092fd31u, 6u, 0x134902bull, 0x0ull);
    {   /* 0092fd31 SUB EDX,dword ptr [EAX + 0x134] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[0] + 0x134u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092fd37u, 3u, 0x18408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x18u));  /* 0092fd37 MOV EAX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x0092fd3au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0092fd3a NEG EAX */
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
    s3_instruction(c, 0x0092fd3cu, 2u, 0xc01bull, 0x0ull);
    {   /* 0092fd3c SBB EAX,EAX */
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
    s3_instruction(c, 0x0092fd3eu, 3u, 0x5e083ull, 0x0ull);
    {   /* 0092fd3e AND EAX,0x5 */
        uint32_t r_ = (c->r[0] & 0x5u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092fd41u, 1u, 0x40ull, 0x0ull);
    {   /* 0092fd41 INC EAX */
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
    s3_instruction(c, 0x0092fd42u, 3u, 0x92148dull, 0x0ull);
    c->r[2] = (c->r[2] + c->r[2] * 4u);  /* 0092fd42 LEA EDX,dword ptr [EDX + EDX*0x4] */
    s3_instruction(c, 0x0092fd45u, 1u, 0x40ull, 0x0ull);
    {   /* 0092fd45 INC EAX */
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
    s3_instruction(c, 0x0092fd46u, 7u, 0xc000752650848dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[2] * 2u + 0xc0007526u);  /* 0092fd46 LEA EAX,dword ptr [EAX + EDX*0x2 + -0x3fff8ada] */
    s3_instruction(c, 0x0092fd4du, 1u, 0x50ull, 0x0ull);
    {   /* 0092fd4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092fd4eu, 6u, 0x88c181ull, 0x0ull);
    {   /* 0092fd4e ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x0092fd54u, 5u, 0xffb2243ce8ull, 0x0ull);
    {   /* 0092fd54 CALL 0x452195 */
        c->r[4] -= 4; wr32(c->r[4], 0x92fd59u);
        recomp_call(c, 0x452195u);
    }
    s3_verify_return(c, 0x0092fd59u);
    s3_instruction(c, 0x0092fd59u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0092fd59 RET */
}
