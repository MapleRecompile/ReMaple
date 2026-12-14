#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a52f31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52f31u, 5u, 0xaef483b8ull, 0x0ull);
    c->r[0] = 0xaef483u;  /* 00a52f31 MOV EAX,0xaef483 */
    s3_instruction(c, 0x00a52f36u, 5u, 0xdc5de8ull, 0x0ull);
    {   /* 00a52f36 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52f3bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a52f3bu);
    s3_instruction(c, 0x00a52f3bu, 1u, 0x51ull, 0x0ull);
    {   /* 00a52f3b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52f3cu, 1u, 0x56ull, 0x0ull);
    {   /* 00a52f3c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52f3du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a52f3d MOV ESI,ECX */
    s3_instruction(c, 0x00a52f3fu, 1u, 0x57ull, 0x0ull);
    {   /* 00a52f3f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52f40u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a52f40 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a52f43u, 5u, 0xffa9ae6be8ull, 0x0ull);
    {   /* 00a52f43 CALL 0x4eddb3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52f48u);
        recomp_call(c, 0x4eddb3u);
    }
    s3_verify_return(c, 0x00a52f48u);
    s3_instruction(c, 0x00a52f48u, 2u, 0xff33ull, 0x0ull);
    {   /* 00a52f48 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52f4au, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00a52f4a MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00a52f4du, 6u, 0x80be89ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[7]));  /* 00a52f4d MOV dword ptr [ESI + 0x80],EDI */
    s3_instruction(c, 0x00a52f53u, 6u, 0x88be89ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[7]));  /* 00a52f53 MOV dword ptr [ESI + 0x88],EDI */
    s3_instruction(c, 0x00a52f59u, 6u, 0x90be89ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[7]));  /* 00a52f59 MOV dword ptr [ESI + 0x90],EDI */
    s3_instruction(c, 0x00a52f5fu, 6u, 0x98be89ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[7]));  /* 00a52f5f MOV dword ptr [ESI + 0x98],EDI */
    s3_instruction(c, 0x00a52f65u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a52f65 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a52f68u, 1u, 0x57ull, 0x0ull);
    {   /* 00a52f68 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52f69u, 1u, 0x57ull, 0x0ull);
    {   /* 00a52f69 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52f6au, 1u, 0x51ull, 0x0ull);
    {   /* 00a52f6a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52f6bu, 6u, 0x9c8689ull, 0x0ull);
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[0]));  /* 00a52f6b MOV dword ptr [ESI + 0x9c],EAX */
    s3_instruction(c, 0x00a52f71u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00a52f71 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a52f74u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a52f74 MOV ECX,ESP */
    s3_instruction(c, 0x00a52f76u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a52f76 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a52f79u, 5u, 0xb4081c68ull, 0x0ull);
    {   /* 00a52f79 PUSH 0xb4081c */
        uint32_t v_ = 0xb4081cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52f7eu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a52f7e MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a52f82u, 6u, 0xa08689ull, 0x0ull);
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[0]));  /* 00a52f82 MOV dword ptr [ESI + 0xa0],EAX */
    s3_instruction(c, 0x00a52f88u, 6u, 0xb407e006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb407e0u));  /* 00a52f88 MOV dword ptr [ESI],0xb407e0 */
    s3_instruction(c, 0x00a52f8eu, 7u, 0xb407940446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb40794u));  /* 00a52f8e MOV dword ptr [ESI + 0x4],0xb40794 */
    s3_instruction(c, 0x00a52f95u, 7u, 0xb407900846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb40790u));  /* 00a52f95 MOV dword ptr [ESI + 0x8],0xb40790 */
    s3_instruction(c, 0x00a52f9cu, 5u, 0xff9b03e1e8ull, 0x0ull);
    {   /* 00a52f9c CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52fa1u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00a52fa1u);
    s3_instruction(c, 0x00a52fa1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a52fa1 MOV ECX,ESI */
    s3_instruction(c, 0x00a52fa3u, 5u, 0xfff8db0ae8ull, 0x0ull);
    {   /* 00a52fa3 CALL 0x9e0ab2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52fa8u);
        recomp_call(c, 0x9e0ab2u);
    }
    s3_verify_return(c, 0x00a52fa8u);
    s3_instruction(c, 0x00a52fa8u, 2u, 0x16aull, 0x0ull);
    {   /* 00a52fa8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52faau, 1u, 0x57ull, 0x0ull);
    {   /* 00a52faa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52fabu, 2u, 0x16aull, 0x0ull);
    {   /* 00a52fab PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52fadu, 2u, 0xa6aull, 0x0ull);
    {   /* 00a52fad PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52fafu, 5u, 0x8168ull, 0x0ull);
    {   /* 00a52faf PUSH 0x81 */
        uint32_t v_ = 0x81u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52fb4u, 5u, 0x10b68ull, 0x0ull);
    {   /* 00a52fb4 PUSH 0x10b */
        uint32_t v_ = 0x10bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52fb9u, 5u, 0xeb68ull, 0x0ull);
    {   /* 00a52fb9 PUSH 0xeb */
        uint32_t v_ = 0xebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52fbeu, 5u, 0x10a68ull, 0x0ull);
    {   /* 00a52fbe PUSH 0x10a */
        uint32_t v_ = 0x10au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52fc3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a52fc3 MOV ECX,ESI */
    s3_instruction(c, 0x00a52fc5u, 5u, 0xfff8b508e8ull, 0x0ull);
    {   /* 00a52fc5 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52fcau);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x00a52fcau);
    s3_instruction(c, 0x00a52fcau, 1u, 0x57ull, 0x0ull);
    {   /* 00a52fca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52fcbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a52fcb MOV ECX,ESI */
    s3_instruction(c, 0x00a52fcdu, 5u, 0xfff8d4f7e8ull, 0x0ull);
    {   /* 00a52fcd CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52fd2u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x00a52fd2u);
    s3_instruction(c, 0x00a52fd2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a52fd2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a52fd5u, 1u, 0x5full, 0x0ull);
    {   /* 00a52fd5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a52fd6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a52fd6 MOV EAX,ESI */
    s3_instruction(c, 0x00a52fd8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a52fd8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a52fdfu, 1u, 0x5eull, 0x0ull);
    {   /* 00a52fdf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a52fe0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a52fe0 LEAVE */
    s3_instruction(c, 0x00a52fe1u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a52fe1 RET 0x8 */
}
static void body_00a53338(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa53373u: goto L_00a53373;
    default: break;
    }
    s3_instruction(c, 0x00a53338u, 5u, 0xaef51eb8ull, 0x0ull);
    c->r[0] = 0xaef51eu;  /* 00a53338 MOV EAX,0xaef51e */
    s3_instruction(c, 0x00a5333du, 5u, 0xd856e8ull, 0x0ull);
    {   /* 00a5333d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53342u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a53342u);
    s3_instruction(c, 0x00a53342u, 1u, 0x51ull, 0x0ull);
    {   /* 00a53342 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53343u, 7u, 0xbe79103d83ull, 0x0ull);
    {   /* 00a53343 CMP dword ptr [0xbe7910],0x0 */
        uint32_t ad_ = 0xbe7910u;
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
    s3_instruction(c, 0x00a5334au, 2u, 0x2775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a53373; }  /* 00a5334a JNE 0xa53373 */
    s3_instruction(c, 0x00a5334cu, 5u, 0xa468ull, 0x0ull);
    {   /* 00a5334c PUSH 0xa4 */
        uint32_t v_ = 0xa4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53351u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a53351 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a53356u, 5u, 0xff9afd0ae8ull, 0x0ull);
    {   /* 00a53356 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5335bu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a5335bu);
    TAIL_FN2(00a5335b); return;
L_00a53373: ;
    s3_instruction(c, 0x00a53373u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a53373 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a53376u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a53376 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a5337du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a5337d LEAVE */
    s3_instruction(c, 0x00a5337eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5337e RET */
}
void fn_00a53338(X86 *RECOMP_CTX c) { body_00a53338(c, 0u); }
void fn_00a53373(X86 *RECOMP_CTX c) { body_00a53338(c, 0xa53373u); }
void fn_00a5335b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5335bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a5335b MOV ECX,EAX */
    s3_instruction(c, 0x00a5335du, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00a5335d MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00a53360u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a53360 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53364u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a53364 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53366u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00a53373); return; }  /* 00a53366 JE 0xa53373 */
    s3_instruction(c, 0x00a53368u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a53368 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5336bu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a5336b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5336eu, 5u, 0xfffffbbee8ull, 0x0ull);
    {   /* 00a5336e CALL 0xa52f31 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53373u);
        CALL_FN(00a52f31);
    }
    s3_verify_return(c, 0x00a53373u);
    TAIL_FN(00a53373); return;
}
void fn_00a56230(X86 *RECOMP_CTX c) {
L_00a56230: ;
    s3_instruction(c, 0x00a56230u, 6u, 0xaf025c25ffull, 0x0ull);
    {   /* 00a56230 JMP dword ptr [0xaf025c] */
        uint32_t t_ = rd32(0xaf025cu);
        if (t_ >= 0xa56230u && t_ < 0xa56236u) {
        switch (t_) {
        case 0xa56230u: RECOMP_BACKEDGE(c); goto L_00a56230;
        default: break;
        }
        }
        c->eip = 0xa56230u; recomp_jump(c, t_); return;
    }
}
