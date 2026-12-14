#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0068e336(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068e336u, 5u, 0xaa399ab8ull, 0x0ull);
    c->r[0] = 0xaa399au;  /* 0068e336 MOV EAX,0xaa399a */
    s3_instruction(c, 0x0068e33bu, 5u, 0x3d2858e8ull, 0x0ull);
    {   /* 0068e33b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x68e340u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0068e340u);
    s3_instruction(c, 0x0068e340u, 1u, 0x51ull, 0x0ull);
    {   /* 0068e340 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e341u, 1u, 0x56ull, 0x0ull);
    {   /* 0068e341 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e342u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0068e342 MOV ESI,ECX */
    s3_instruction(c, 0x0068e344u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 0068e344 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0068e347u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0068e347 MOV EAX,ECX */
    s3_instruction(c, 0x0068e349u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0068e349 NEG EAX */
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
    s3_instruction(c, 0x0068e34bu, 3u, 0xfc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xfffffffcu);  /* 0068e34b LEA EDX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x0068e34eu, 2u, 0xc01bull, 0x0ull);
    {   /* 0068e34e SBB EAX,EAX */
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
    s3_instruction(c, 0x0068e350u, 2u, 0xc223ull, 0x0ull);
    {   /* 0068e350 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e352u, 1u, 0x57ull, 0x0ull);
    {   /* 0068e352 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e353u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0068e353 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0068e356u, 5u, 0xbedbb4a3ull, 0x0ull);
    wr32(0xbedbb4u, (uint32_t)(c->r[0]));  /* 0068e356 MOV dword ptr [0xbedbb4],EAX */
    s3_instruction(c, 0x0068e35bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0068e35b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e35fu, 3u, 0x2183ull, 0x0ull);
    {   /* 0068e35f AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e362u, 2u, 0xff6aull, 0x0ull);
    {   /* 0068e362 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e364u, 5u, 0xaf1734bfull, 0x0ull);
    c->r[7] = 0xaf1734u;  /* 0068e364 MOV EDI,0xaf1734 */
    s3_instruction(c, 0x0068e369u, 1u, 0x57ull, 0x0ull);
    {   /* 0068e369 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e36au, 5u, 0xffd862a8e8ull, 0x0ull);
    {   /* 0068e36a CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x68e36fu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0068e36fu);
    s3_instruction(c, 0x0068e36fu, 4u, 0x86683ull, 0x0ull);
    {   /* 0068e36f AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e373u, 2u, 0xff6aull, 0x0ull);
    {   /* 0068e373 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e375u, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 0068e375 LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0068e378u, 1u, 0x57ull, 0x0ull);
    {   /* 0068e378 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e379u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0068e379 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0068e37du, 5u, 0xffd86295e8ull, 0x0ull);
    {   /* 0068e37d CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x68e382u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0068e382u);
    s3_instruction(c, 0x0068e382u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0068e382 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0068e385u, 6u, 0xaf85a806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf85a8u));  /* 0068e385 MOV dword ptr [ESI],0xaf85a8 */
    s3_instruction(c, 0x0068e38bu, 1u, 0x5full, 0x0ull);
    {   /* 0068e38b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0068e38cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0068e38c MOV EAX,ESI */
    s3_instruction(c, 0x0068e38eu, 1u, 0x5eull, 0x0ull);
    {   /* 0068e38e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0068e38fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0068e38f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0068e396u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0068e396 LEAVE */
    s3_instruction(c, 0x0068e397u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068e397 RET */
}
void fn_0068e3fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068e3feu, 5u, 0xaa39e0b8ull, 0x0ull);
    c->r[0] = 0xaa39e0u;  /* 0068e3fe MOV EAX,0xaa39e0 */
    s3_instruction(c, 0x0068e403u, 5u, 0x3d2790e8ull, 0x0ull);
    {   /* 0068e403 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x68e408u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0068e408u);
    s3_instruction(c, 0x0068e408u, 1u, 0x56ull, 0x0ull);
    {   /* 0068e408 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e409u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0068e409 MOV ESI,ECX */
    s3_instruction(c, 0x0068e40bu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0068e40b LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0068e40eu, 1u, 0x50ull, 0x0ull);
    {   /* 0068e40e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e40fu, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 0068e40f LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0068e412u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0068e412 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0068e419u, 5u, 0xffd89dabe8ull, 0x0ull);
    {   /* 0068e419 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x68e41eu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0068e41eu);
    s3_instruction(c, 0x0068e41eu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0068e41e LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0068e421u, 1u, 0x50ull, 0x0ull);
    {   /* 0068e421 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e422u, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 0068e422 LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0068e425u, 5u, 0xffd89d9fe8ull, 0x0ull);
    {   /* 0068e425 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x68e42au);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0068e42au);
    s3_instruction(c, 0x0068e42au, 2u, 0x6aull, 0x0ull);
    {   /* 0068e42a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e42cu, 5u, 0x68e48068ull, 0x0ull);
    {   /* 0068e42c PUSH 0x68e480 */
        uint32_t v_ = 0x68e480u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e431u, 2u, 0x6aull, 0x0ull);
    {   /* 0068e431 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e433u, 2u, 0x736aull, 0x0ull);
    {   /* 0068e433 PUSH 0x73 */
        uint32_t v_ = 0x73u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e435u, 2u, 0x6aull, 0x0ull);
    {   /* 0068e435 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e437u, 7u, 0x140c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0x14u));  /* 0068e437 MOV dword ptr [ESI + 0xc],0x14 */
    s3_instruction(c, 0x0068e43eu, 7u, 0xf1046c7ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(0xfu));  /* 0068e43e MOV dword ptr [ESI + 0x10],0xf */
    s3_instruction(c, 0x0068e445u, 7u, 0x14a1446c7ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(0x14au));  /* 0068e445 MOV dword ptr [ESI + 0x14],0x14a */
    s3_instruction(c, 0x0068e44cu, 7u, 0x641846c7ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(0x64u));  /* 0068e44c MOV dword ptr [ESI + 0x18],0x64 */
    s3_instruction(c, 0x0068e453u, 6u, 0xaf030015ffull, 0x0ull);
    {   /* 0068e453 CALL dword ptr [0xaf0300] */
        uint32_t t_ = rd32(0xaf0300u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e459u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e459u);
    s3_instruction(c, 0x0068e459u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0068e459 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e45du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0068e45d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0068e460u, 5u, 0xffd77e7ae8ull, 0x0ull);
    {   /* 0068e460 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x68e465u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0068e465u);
    s3_instruction(c, 0x0068e465u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0068e465 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e469u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0068e469 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0068e46cu, 5u, 0xffd77e6ee8ull, 0x0ull);
    {   /* 0068e46c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x68e471u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0068e471u);
    s3_instruction(c, 0x0068e471u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0068e471 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0068e474u, 1u, 0x5eull, 0x0ull);
    {   /* 0068e474 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0068e475u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0068e475 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0068e47cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0068e47c LEAVE */
    s3_instruction(c, 0x0068e47du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0068e47d RET 0x8 */
}
