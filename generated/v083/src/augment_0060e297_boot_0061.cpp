#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
static void body_006102b4(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6103ddu: goto L_006103dd;
    default: break;
    }
    s3_instruction(c, 0x006102b4u, 5u, 0xa9a01eb8ull, 0x0ull);
    c->r[0] = 0xa9a01eu;  /* 006102b4 MOV EAX,0xa9a01e */
    s3_instruction(c, 0x006102b9u, 5u, 0x4508dae8ull, 0x0ull);
    {   /* 006102b9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6102beu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006102beu);
    s3_instruction(c, 0x006102beu, 3u, 0x14ec83ull, 0x0ull);
    {   /* 006102be SUB ESP,0x14 */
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
    s3_instruction(c, 0x006102c1u, 4u, 0x800f45f6ull, 0x0ull);
    {   /* 006102c1 TEST byte ptr [EBP + 0xf],0x80 */
        uint32_t r_ = (rd8((c->r[5] + 0xfu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006102c5u, 1u, 0x56ull, 0x0ull);
    {   /* 006102c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006102c6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006102c6 MOV ESI,ECX */
    s3_instruction(c, 0x006102c8u, 6u, 0x102850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006103d0; }  /* 006102c8 JNE 0x6103d0 */
    s3_instruction(c, 0x006102ceu, 4u, 0xd087d83ull, 0x0ull);
    {   /* 006102ce CMP dword ptr [EBP + 0x8],0xd */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006102d2u, 6u, 0xaa840full, 0x0ull);
    if (c->eflags_zf) { goto L_00610382; }  /* 006102d2 JE 0x610382 */
    s3_instruction(c, 0x006102d8u, 4u, 0x1b087d83ull, 0x0ull);
    {   /* 006102d8 CMP dword ptr [EBP + 0x8],0x1b */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006102dcu, 6u, 0x93840full, 0x0ull);
    if (c->eflags_zf) { goto L_00610375; }  /* 006102dc JE 0x610375 */
    s3_instruction(c, 0x006102e2u, 7u, 0x6000000d8be83ull, 0x0ull);
    {   /* 006102e2 CMP dword ptr [ESI + 0xd8],0x6 */
        uint32_t ad_ = (c->r[6] + 0xd8u);
        uint32_t a_ = rd32(ad_), b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006102e9u, 6u, 0xe1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006103d0; }  /* 006102e9 JNE 0x6103d0 */
    s3_instruction(c, 0x006102efu, 5u, 0x2f468ull, 0x0ull);
    {   /* 006102ef PUSH 0x2f4 */
        uint32_t v_ = 0x2f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006102f4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006102f4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006102f9u, 5u, 0xffdf2d67e8ull, 0x0ull);
    {   /* 006102f9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6102feu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006102feu);
    TAIL_FN2(006102fe); return;
L_00610375: ;
    s3_instruction(c, 0x00610375u, 3u, 0xfc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfffffffcu));  /* 00610375 MOV EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00610378u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 00610378 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0061037bu, 2u, 0x6aull, 0x0ull);
    {   /* 0061037b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0061037d: ;
    s3_instruction(c, 0x0061037du, 3u, 0x3450ffull, 0x0ull);
    {   /* 0061037d CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x610380u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00610380u);
    s3_instruction(c, 0x00610380u, 2u, 0x5bebull, 0x0ull);
    goto L_006103dd;  /* 00610380 JMP 0x6103dd */
L_00610382: ;
    s3_instruction(c, 0x00610382u, 10u, 0x3ea000000d8be81ull, 0x0ull);
    {   /* 00610382 CMP dword ptr [ESI + 0xd8],0x3ea */
        uint32_t ad_ = (c->r[6] + 0xd8u);
        uint32_t a_ = rd32(ad_), b_ = 0x3eau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061038cu, 2u, 0x3875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006103c6; }  /* 0061038c JNE 0x6103c6 */
    s3_instruction(c, 0x0061038eu, 6u, 0xf88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xf8u));  /* 0061038e MOV ECX,dword ptr [ESI + 0xf8] */
    s3_instruction(c, 0x00610394u, 1u, 0x57ull, 0x0ull);
    {   /* 00610394 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610395u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00610395 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00610398u, 1u, 0x50ull, 0x0ull);
    {   /* 00610398 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610399u, 5u, 0xffe60fb5e8ull, 0x0ull);
    {   /* 00610399 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x61039eu);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x0061039eu);
    s3_instruction(c, 0x0061039eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0061039e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006103a0u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006103a0 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006103a4u, 3u, 0xfc7e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0xfffffffcu));  /* 006103a4 MOV EDI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x006103a7u, 3u, 0xfcc683ull, 0x0ull);
    {   /* 006103a7 ADD ESI,-0x4 */
        uint32_t a_ = c->r[6], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x006103aau, 1u, 0x50ull, 0x0ull);
    {   /* 006103aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006103abu, 5u, 0x450f9ae8ull, 0x0ull);
    {   /* 006103ab CALL 0xa6134a */
        c->r[4] -= 4; wr32(c->r[4], 0x6103b0u);
        recomp_call(c, 0xa6134au);
    }
    s3_verify_return(c, 0x006103b0u);
    s3_instruction(c, 0x006103b0u, 1u, 0x59ull, 0x0ull);
    {   /* 006103b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006103b1u, 1u, 0x50ull, 0x0ull);
    {   /* 006103b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006103b2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006103b2 MOV ECX,ESI */
    s3_instruction(c, 0x006103b4u, 3u, 0x3457ffull, 0x0ull);
    {   /* 006103b4 CALL dword ptr [EDI + 0x34] */
        uint32_t t_ = rd32((c->r[7] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x6103b7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006103b7u);
    s3_instruction(c, 0x006103b7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006103b7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006103bbu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006103bb LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006103beu, 5u, 0xffdf5f1ce8ull, 0x0ull);
    {   /* 006103be CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6103c3u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006103c3u);
    s3_instruction(c, 0x006103c3u, 1u, 0x5full, 0x0ull);
    {   /* 006103c3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006103c4u, 2u, 0x17ebull, 0x0ull);
    goto L_006103dd;  /* 006103c4 JMP 0x6103dd */
L_006103c6: ;
    s3_instruction(c, 0x006103c6u, 3u, 0xfc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfffffffcu));  /* 006103c6 MOV EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x006103c9u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 006103c9 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x006103ccu, 2u, 0x16aull, 0x0ull);
    {   /* 006103cc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006103ceu, 2u, 0xadebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0061037d;  /* 006103ce JMP 0x61037d */
L_006103d0: ;
    s3_instruction(c, 0x006103d0u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006103d0 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006103d3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006103d3 MOV ECX,ESI */
    s3_instruction(c, 0x006103d5u, 3u, 0x875ffull, 0x0ull);
    {   /* 006103d5 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006103d8u, 5u, 0xffedd944e8ull, 0x0ull);
    {   /* 006103d8 CALL 0x4edd21 */
        c->r[4] -= 4; wr32(c->r[4], 0x6103ddu);
        recomp_call(c, 0x4edd21u);
    }
    s3_verify_return(c, 0x006103ddu);
L_006103dd: ;
    s3_instruction(c, 0x006103ddu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006103dd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006103e0u, 1u, 0x5eull, 0x0ull);
    {   /* 006103e0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006103e1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006103e1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006103e8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006103e8 LEAVE */
    s3_instruction(c, 0x006103e9u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006103e9 RET 0x8 */
}
void fn_006102b4(X86 *RECOMP_CTX c) { body_006102b4(c, 0u); }
void fn_006103dd(X86 *RECOMP_CTX c) { body_006102b4(c, 0x6103ddu); }
void fn_006102fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006102feu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006102fe MOV ECX,EAX */
    s3_instruction(c, 0x00610300u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00610300 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00610303u, 2u, 0xc985ull, 0x0ull);
    {   /* 00610303 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00610305u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00610305 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0061030cu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00610315; }  /* 0061030c JE 0x610315 */
    s3_instruction(c, 0x0061030eu, 5u, 0x2b030fe8ull, 0x0ull);
    {   /* 0061030e CALL 0x8c0622 */
        c->r[4] -= 4; wr32(c->r[4], 0x610313u);
        recomp_call(c, 0x8c0622u);
    }
    s3_verify_return(c, 0x00610313u);
    s3_instruction(c, 0x00610313u, 2u, 0x2ebull, 0x0ull);
    goto L_00610317;  /* 00610313 JMP 0x610317 */
L_00610315: ;
    s3_instruction(c, 0x00610315u, 2u, 0xc033ull, 0x0ull);
    {   /* 00610315 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00610317: ;
    s3_instruction(c, 0x00610317u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00610317 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061031bu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 0061031b LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0061031eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0061031e NEG EAX */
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
    s3_instruction(c, 0x00610320u, 2u, 0xc01bull, 0x0ull);
    {   /* 00610320 SBB EAX,EAX */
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
    s3_instruction(c, 0x00610322u, 2u, 0xc123ull, 0x0ull);
    {   /* 00610322 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00610324u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00610324 MOV ECX,EAX */
    s3_instruction(c, 0x00610326u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00610326 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x00610329u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00610329 NEG ECX */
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
    s3_instruction(c, 0x0061032bu, 2u, 0xc91bull, 0x0ull);
    {   /* 0061032b SBB ECX,ECX */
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
    s3_instruction(c, 0x0061032du, 2u, 0xc823ull, 0x0ull);
    {   /* 0061032d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061032fu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0061032f MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00610332u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00610332 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00610335u, 5u, 0x456e8ull, 0x0ull);
    {   /* 00610335 CALL 0x610790 */
        c->r[4] -= 4; wr32(c->r[4], 0x61033au);
        recomp_call(c, 0x610790u);
    }
    s3_verify_return(c, 0x0061033au);
    s3_instruction(c, 0x0061033au, 6u, 0xf8b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xf8u));  /* 0061033a MOV ESI,dword ptr [ESI + 0xf8] */
    s3_instruction(c, 0x00610340u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00610340 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00610343u, 2u, 0x26aull, 0x0ull);
    {   /* 00610343 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610345u, 1u, 0x58ull, 0x0ull);
    {   /* 00610345 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00610346u, 2u, 0x86aull, 0x0ull);
    {   /* 00610346 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610348u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00610348 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0061034bu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0061034b MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0061034eu, 1u, 0x58ull, 0x0ull);
    {   /* 0061034e POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0061034fu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0061034f MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00610352u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00610352 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00610355u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00610355 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00610358u, 1u, 0x50ull, 0x0ull);
    {   /* 00610358 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610359u, 1u, 0x56ull, 0x0ull);
    {   /* 00610359 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061035au, 5u, 0x2b0ceee8ull, 0x0ull);
    {   /* 0061035a CALL 0x8c104d */
        c->r[4] -= 4; wr32(c->r[4], 0x61035fu);
        recomp_call(c, 0x8c104du);
    }
    s3_verify_return(c, 0x0061035fu);
    s3_instruction(c, 0x0061035fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0061035f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00610362u, 5u, 0xffedd83ae8ull, 0x0ull);
    {   /* 00610362 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x610367u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x00610367u);
    s3_instruction(c, 0x00610367u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00610367 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061036bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0061036b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0061036eu, 5u, 0x43ae8ull, 0x0ull);
    {   /* 0061036e CALL 0x6107ad */
        c->r[4] -= 4; wr32(c->r[4], 0x610373u);
        recomp_call(c, 0x6107adu);
    }
    s3_verify_return(c, 0x00610373u);
    s3_instruction(c, 0x00610373u, 2u, 0x68ebull, 0x0ull);
    TAIL_FN(006103dd); return;  /* 00610373 JMP 0x6103dd */
}
