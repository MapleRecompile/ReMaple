#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00770454(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00770454u, 5u, 0xab5cecb8ull, 0x0ull);
    c->r[0] = 0xab5cecu;  /* 00770454 MOV EAX,0xab5cec */
    s3_instruction(c, 0x00770459u, 5u, 0x2f073ae8ull, 0x0ull);
    {   /* 00770459 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x77045eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0077045eu);
    s3_instruction(c, 0x0077045eu, 1u, 0x56ull, 0x0ull);
    {   /* 0077045e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077045fu, 1u, 0x57ull, 0x0ull);
    {   /* 0077045f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770460u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00770460 MOV EDI,ECX */
    s3_instruction(c, 0x00770462u, 3u, 0x875ffull, 0x0ull);
    {   /* 00770462 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770465u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00770465 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00770468u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00770468 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077046cu, 3u, 0x4778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x4u);  /* 0077046c LEA ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0077046fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0077046f MOV ECX,ESI */
    s3_instruction(c, 0x00770471u, 3u, 0x3050ffull, 0x0ull);
    {   /* 00770471 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x770474u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00770474u);
    s3_instruction(c, 0x00770474u, 3u, 0x2cc083ull, 0x0ull);
    {   /* 00770474 ADD EAX,0x2c */
        uint32_t a_ = c->r[0], b_ = 0x2cu;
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
    s3_instruction(c, 0x00770477u, 1u, 0x50ull, 0x0ull);
    {   /* 00770477 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770478u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00770478 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0077047au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0077047a MOV ECX,ESI */
    s3_instruction(c, 0x0077047cu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 0077047c CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x77047fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0077047fu);
    s3_instruction(c, 0x0077047fu, 3u, 0x42c083ull, 0x0ull);
    {   /* 0077047f ADD EAX,0x42 */
        uint32_t a_ = c->r[0], b_ = 0x42u;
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
    s3_instruction(c, 0x00770482u, 1u, 0x50ull, 0x0ull);
    {   /* 00770482 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770483u, 6u, 0x848f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x84u);  /* 00770483 LEA ECX,dword ptr [EDI + 0x84] */
    s3_instruction(c, 0x00770489u, 5u, 0x1769efe8ull, 0x0ull);
    {   /* 00770489 CALL 0x8e6e7d */
        c->r[4] -= 4; wr32(c->r[4], 0x77048eu);
        recomp_call(c, 0x8e6e7du);
    }
    s3_verify_return(c, 0x0077048eu);
    s3_instruction(c, 0x0077048eu, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0077048e CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x770494u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00770494u);
    s3_instruction(c, 0x00770494u, 5u, 0x138805ull, 0x0ull);
    {   /* 00770494 ADD EAX,0x1388 */
        uint32_t a_ = c->r[0], b_ = 0x1388u;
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
    s3_instruction(c, 0x00770499u, 2u, 0xc085ull, 0x0ull);
    {   /* 00770499 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077049bu, 6u, 0x5988f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x598u);  /* 0077049b LEA ECX,dword ptr [EDI + 0x598] */
    s3_instruction(c, 0x007704a1u, 1u, 0x5full, 0x0ull);
    {   /* 007704a1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007704a2u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 007704a2 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x007704a4u, 1u, 0x5eull, 0x0ull);
    {   /* 007704a4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007704a5u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007704ad; }  /* 007704a5 JNE 0x7704ad */
    s3_instruction(c, 0x007704a7u, 6u, 0x101c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x1u));  /* 007704a7 MOV dword ptr [ECX],0x1 */
L_007704ad: ;
    s3_instruction(c, 0x007704adu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007704ad OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007704b1u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007704b1 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007704b4u, 5u, 0xffc95e26e8ull, 0x0ull);
    {   /* 007704b4 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7704b9u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007704b9u);
    s3_instruction(c, 0x007704b9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007704b9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007704bcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007704bc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007704c3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007704c3 LEAVE */
    s3_instruction(c, 0x007704c4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007704c4 RET 0x4 */
}
static void body_007704c7(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x7704f3u: goto L_007704f3;
    default: break;
    }
    s3_instruction(c, 0x007704c7u, 5u, 0xab5d44b8ull, 0x0ull);
    c->r[0] = 0xab5d44u;  /* 007704c7 MOV EAX,0xab5d44 */
    s3_instruction(c, 0x007704ccu, 5u, 0x2f06c7e8ull, 0x0ull);
    {   /* 007704cc CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7704d1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007704d1u);
    s3_instruction(c, 0x007704d1u, 3u, 0x28ec83ull, 0x0ull);
    {   /* 007704d1 SUB ESP,0x28 */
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
    s3_instruction(c, 0x007704d4u, 1u, 0x53ull, 0x0ull);
    {   /* 007704d4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007704d5u, 1u, 0x56ull, 0x0ull);
    {   /* 007704d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007704d6u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007704d6 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007704d8u, 1u, 0x57ull, 0x0ull);
    {   /* 007704d8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007704d9u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007704d9 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x007704dcu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007704dc MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007704dfu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 007704df MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x007704e2u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007704e2 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007704e6u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 007704e6 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x007704e9u, 5u, 0x738bfull, 0x0ull);
    c->r[7] = 0x738u;  /* 007704e9 MOV EDI,0x738 */
    s3_instruction(c, 0x007704eeu, 5u, 0xbf0b00beull, 0x0ull);
    c->r[6] = 0xbf0b00u;  /* 007704ee MOV ESI,0xbf0b00 */
L_007704f3: ;
    s3_instruction(c, 0x007704f3u, 1u, 0x57ull, 0x0ull);
    {   /* 007704f3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007704f4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007704f4 MOV ECX,ESI */
    s3_instruction(c, 0x007704f6u, 5u, 0xffc92b6ae8ull, 0x0ull);
    {   /* 007704f6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7704fbu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007704fbu);
    TAIL_FN2(007704fb); return;
}
void fn_007704c7(X86 *RECOMP_CTX c) { body_007704c7(c, 0u); }
void fn_007704f3(X86 *RECOMP_CTX c) { body_007704c7(c, 0x7704f3u); }
void fn_007704fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007704fbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007704fb MOV ECX,EAX */
    s3_instruction(c, 0x007704fdu, 3u, 0xdc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 007704fd MOV dword ptr [EBP + -0x24],ECX */
    s3_instruction(c, 0x00770500u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00770500 CMP ECX,EBX */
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
    s3_instruction(c, 0x00770502u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00770502 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00770506u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00770513; }  /* 00770506 JE 0x770513 */
    s3_instruction(c, 0x00770508u, 2u, 0x106aull, 0x0ull);
    {   /* 00770508 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077050au, 2u, 0x66aull, 0x0ull);
    {   /* 0077050a PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077050cu, 5u, 0xffffefd2e8ull, 0x0ull);
    {   /* 0077050c CALL 0x76f4e3 */
        c->r[4] -= 4; wr32(c->r[4], 0x770511u);
        CALL_FN(0076f4e3);
    }
    s3_verify_return(c, 0x00770511u);
    s3_instruction(c, 0x00770511u, 2u, 0x2ebull, 0x0ull);
    goto L_00770515;  /* 00770511 JMP 0x770515 */
L_00770513: ;
    s3_instruction(c, 0x00770513u, 2u, 0xc033ull, 0x0ull);
    {   /* 00770513 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00770515: ;
    s3_instruction(c, 0x00770515u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00770515 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00770518u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00770518 NEG EAX */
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
    s3_instruction(c, 0x0077051au, 2u, 0xc01bull, 0x0ull);
    {   /* 0077051a SBB EAX,EAX */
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
    s3_instruction(c, 0x0077051cu, 2u, 0xc123ull, 0x0ull);
    {   /* 0077051c AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077051eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0077051e MOV ECX,EAX */
    s3_instruction(c, 0x00770520u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00770520 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x00770523u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00770523 NEG ECX */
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
    s3_instruction(c, 0x00770525u, 2u, 0xc91bull, 0x0ull);
    {   /* 00770525 SBB ECX,ECX */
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
    s3_instruction(c, 0x00770527u, 2u, 0xc823ull, 0x0ull);
    {   /* 00770527 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00770529u, 3u, 0xd04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 00770529 MOV dword ptr [EBP + -0x30],ECX */
    s3_instruction(c, 0x0077052cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0077052c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0077052fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0077052f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00770533u, 5u, 0xffe8d4ece8ull, 0x0ull);
    {   /* 00770533 CALL 0x5fda24 */
        c->r[4] -= 4; wr32(c->r[4], 0x770538u);
        CALL_FN(005fda24);
    }
    s3_verify_return(c, 0x00770538u);
    s3_instruction(c, 0x00770538u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00770538 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0077053bu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0077053b CMP ECX,EBX */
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
    s3_instruction(c, 0x0077053du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0077053d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00770541u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077054b; }  /* 00770541 JE 0x77054b */
    s3_instruction(c, 0x00770543u, 3u, 0xd075ffull, 0x0ull);
    {   /* 00770543 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770546u, 5u, 0xffe8d320e8ull, 0x0ull);
    {   /* 00770546 CALL 0x5fd86b */
        c->r[4] -= 4; wr32(c->r[4], 0x77054bu);
        recomp_call(c, 0x5fd86bu);
    }
    s3_verify_return(c, 0x0077054bu);
L_0077054b: ;
    s3_instruction(c, 0x0077054bu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 0077054b MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0077054eu, 5u, 0xffd7d64ee8ull, 0x0ull);
    {   /* 0077054e CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x770553u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x00770553u);
    s3_instruction(c, 0x00770553u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00770553 CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00770556u, 6u, 0x148850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(007706a4); return; }  /* 00770556 JNE 0x7706a4 */
    s3_instruction(c, 0x0077055cu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 0077055c MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0077055fu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0077055f LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00770562u, 1u, 0x50ull, 0x0ull);
    {   /* 00770562 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770563u, 5u, 0xffe87129e8ull, 0x0ull);
    {   /* 00770563 CALL 0x5f7691 */
        c->r[4] -= 4; wr32(c->r[4], 0x770568u);
        CALL_FN(005f7691);
    }
    s3_verify_return(c, 0x00770568u);
    s3_instruction(c, 0x00770568u, 1u, 0x50ull, 0x0ull);
    {   /* 00770568 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770569u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00770569 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0077056cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0077056c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00770570u, 5u, 0xffca7c54e8ull, 0x0ull);
    {   /* 00770570 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x770575u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00770575u);
    s3_instruction(c, 0x00770575u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00770575 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00770578u, 2u, 0xc33bull, 0x0ull);
    {   /* 00770578 CMP EAX,EBX */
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
    s3_instruction(c, 0x0077057au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0077057a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0077057eu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077058a; }  /* 0077057e JE 0x77058a */
    s3_instruction(c, 0x00770580u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00770580 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00770583u, 1u, 0x50ull, 0x0ull);
    {   /* 00770583 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770584u, 5u, 0xffcb878ae8ull, 0x0ull);
    {   /* 00770584 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x770589u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00770589u);
    s3_instruction(c, 0x00770589u, 1u, 0x59ull, 0x0ull);
    {   /* 00770589 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0077058a: ;
    s3_instruction(c, 0x0077058au, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0077058a MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0077058du, 2u, 0xcb3bull, 0x0ull);
    {   /* 0077058d CMP ECX,EBX */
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
    s3_instruction(c, 0x0077058fu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00770596; }  /* 0077058f JE 0x770596 */
    s3_instruction(c, 0x00770591u, 5u, 0xffcb8379e8ull, 0x0ull);
    {   /* 00770591 CALL 0x42890f */
        c->r[4] -= 4; wr32(c->r[4], 0x770596u);
        recomp_call(c, 0x42890fu);
    }
    s3_verify_return(c, 0x00770596u);
L_00770596: ;
    s3_instruction(c, 0x00770596u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00770596 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00770599u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00770599 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0077059du, 5u, 0xffe8d49fe8ull, 0x0ull);
    {   /* 0077059d CALL 0x5fda41 */
        c->r[4] -= 4; wr32(c->r[4], 0x7705a2u);
        CALL_FN(005fda41);
    }
    s3_verify_return(c, 0x007705a2u);
    s3_instruction(c, 0x007705a2u, 1u, 0x57ull, 0x0ull);
    {   /* 007705a2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007705a3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007705a3 MOV ECX,ESI */
    s3_instruction(c, 0x007705a5u, 5u, 0xffc92abbe8ull, 0x0ull);
    {   /* 007705a5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7705aau);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007705aau);
    s3_instruction(c, 0x007705aau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007705aa MOV ECX,EAX */
    s3_instruction(c, 0x007705acu, 3u, 0xdc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 007705ac MOV dword ptr [EBP + -0x24],ECX */
    s3_instruction(c, 0x007705afu, 2u, 0xcb3bull, 0x0ull);
    {   /* 007705af CMP ECX,EBX */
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
    s3_instruction(c, 0x007705b1u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007705b1 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007705b5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(007705c2); return; }  /* 007705b5 JE 0x7705c2 */
    s3_instruction(c, 0x007705b7u, 2u, 0x106aull, 0x0ull);
    {   /* 007705b7 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007705b9u, 2u, 0x66aull, 0x0ull);
    {   /* 007705b9 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(007705bb); return;
}
static void body_007705bb(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x7705c4u: goto L_007705c4;
    default: break;
    }
    s3_instruction(c, 0x007705bbu, 5u, 0xffffef23e8ull, 0x0ull);
    {   /* 007705bb CALL 0x76f4e3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7705c0u);
        CALL_FN(0076f4e3);
    }
    s3_verify_return(c, 0x007705c0u);
    s3_instruction(c, 0x007705c0u, 2u, 0x2ebull, 0x0ull);
    goto L_007705c4;  /* 007705c0 JMP 0x7705c4 */
L_007705c4: ;
    s3_instruction(c, 0x007705c4u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 007705c4 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x007705c7u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007705c7 NEG EAX */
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
    s3_instruction(c, 0x007705c9u, 2u, 0xc01bull, 0x0ull);
    {   /* 007705c9 SBB EAX,EAX */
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
    s3_instruction(c, 0x007705cbu, 2u, 0xc123ull, 0x0ull);
    {   /* 007705cb AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007705cdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007705cd MOV ECX,EAX */
    s3_instruction(c, 0x007705cfu, 3u, 0xf8c083ull, 0x0ull);
    {   /* 007705cf ADD EAX,-0x8 */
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
    s3_instruction(c, 0x007705d2u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007705d2 NEG ECX */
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
    s3_instruction(c, 0x007705d4u, 2u, 0xc91bull, 0x0ull);
    {   /* 007705d4 SBB ECX,ECX */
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
    s3_instruction(c, 0x007705d6u, 2u, 0xc823ull, 0x0ull);
    {   /* 007705d6 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007705d8u, 3u, 0xd84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 007705d8 MOV dword ptr [EBP + -0x28],ECX */
    s3_instruction(c, 0x007705dbu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007705db LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007705deu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007705de MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007705e2u, 5u, 0xffe8d43de8ull, 0x0ull);
    {   /* 007705e2 CALL 0x5fda24 */
        c->r[4] -= 4; wr32(c->r[4], 0x7705e7u);
        CALL_FN(005fda24);
    }
    s3_verify_return(c, 0x007705e7u);
    s3_instruction(c, 0x007705e7u, 1u, 0x51ull, 0x0ull);
    {   /* 007705e7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007705e8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007705e8 MOV EAX,ESP */
    s3_instruction(c, 0x007705eau, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 007705ea MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x007705edu, 5u, 0x101d68ull, 0x0ull);
    {   /* 007705ed PUSH 0x101d */
        uint32_t v_ = 0x101du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007705f2u, 1u, 0x50ull, 0x0ull);
    {   /* 007705f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007705f3u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007705f3 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007705f7u, 5u, 0x2e209e8ull, 0x0ull);
    {   /* 007705f7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7705fcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007705fcu);
    s3_instruction(c, 0x007705fcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007705fc MOV ECX,EAX */
    s3_instruction(c, 0x007705feu, 5u, 0xffc95e52e8ull, 0x0ull);
    {   /* 007705fe CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x770603u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00770603u);
    s3_instruction(c, 0x00770603u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00770603 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00770606u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00770606 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0077060au, 5u, 0x135e8ull, 0x0ull);
    {   /* 0077060a CALL 0x770744 */
        c->r[4] -= 4; wr32(c->r[4], 0x77060fu);
        CALL_FN(00770744);
    }
    s3_verify_return(c, 0x0077060fu);
    s3_instruction(c, 0x0077060fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0077060f MOV ECX,EAX */
    s3_instruction(c, 0x00770611u, 5u, 0xfffffe3ee8ull, 0x0ull);
    {   /* 00770611 CALL 0x770454 */
        c->r[4] -= 4; wr32(c->r[4], 0x770616u);
        CALL_FN(00770454);
    }
    s3_verify_return(c, 0x00770616u);
    s3_instruction(c, 0x00770616u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00770616 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00770619u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00770619 CMP ECX,EBX */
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
    s3_instruction(c, 0x0077061bu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00770625; }  /* 0077061b JE 0x770625 */
    s3_instruction(c, 0x0077061du, 3u, 0xd875ffull, 0x0ull);
    {   /* 0077061d PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770620u, 5u, 0xffe8d246e8ull, 0x0ull);
    {   /* 00770620 CALL 0x5fd86b */
        c->r[4] -= 4; wr32(c->r[4], 0x770625u);
        recomp_call(c, 0x5fd86bu);
    }
    s3_verify_return(c, 0x00770625u);
L_00770625: ;
    s3_instruction(c, 0x00770625u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00770625 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00770628u, 5u, 0xffd7d574e8ull, 0x0ull);
    {   /* 00770628 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x77062du);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x0077062du);
    s3_instruction(c, 0x0077062du, 3u, 0x1f883ull, 0x0ull);
    {   /* 0077062d CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00770630u, 2u, 0x7b75ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN2(007706ad); return; }  /* 00770630 JNE 0x7706ad */
    s3_instruction(c, 0x00770632u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00770632 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00770635u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00770635 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00770638u, 1u, 0x50ull, 0x0ull);
    {   /* 00770638 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00770639u, 5u, 0xffe87053e8ull, 0x0ull);
    {   /* 00770639 CALL 0x5f7691 */
        c->r[4] -= 4; wr32(c->r[4], 0x77063eu);
        CALL_FN(005f7691);
    }
    s3_verify_return(c, 0x0077063eu);
    s3_instruction(c, 0x0077063eu, 1u, 0x50ull, 0x0ull);
    {   /* 0077063e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077063fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0077063f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00770642u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00770642 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00770646u, 5u, 0xffca7b7ee8ull, 0x0ull);
    {   /* 00770646 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x77064bu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0077064bu);
    s3_instruction(c, 0x0077064bu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0077064b LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0077064eu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0077064e MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00770652u, 5u, 0xffc95c88e8ull, 0x0ull);
    {   /* 00770652 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x770657u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00770657u);
    s3_instruction(c, 0x00770657u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00770657 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0077065au, 2u, 0xcb3bull, 0x0ull);
    {   /* 0077065a CMP ECX,EBX */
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
    s3_instruction(c, 0x0077065cu, 5u, 0xbf6b44a1ull, 0x0ull);
    c->r[0] = rd32(0xbf6b44u);  /* 0077065c MOV EAX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x00770661u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00770665; }  /* 00770661 JNE 0x770665 */
    s3_instruction(c, 0x00770663u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00770663 MOV ECX,EAX */
L_00770665: ;
    s3_instruction(c, 0x00770665u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 00770665 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x00770668u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077066d; }  /* 00770668 JE 0x77066d */
    s3_instruction(c, 0x0077066au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0077066a MOV EAX,dword ptr [EBP + -0x10] */
L_0077066d: ;
    s3_instruction(c, 0x0077066du, 1u, 0x51ull, 0x0ull);
    {   /* 0077066d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077066eu, 1u, 0x50ull, 0x0ull);
    {   /* 0077066e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077066fu, 5u, 0x2f12cce8ull, 0x0ull);
    {   /* 0077066f CALL 0xa61940 */
        c->r[4] -= 4; wr32(c->r[4], 0x770674u);
        recomp_call(c, 0xa61940u);
    }
    s3_verify_return(c, 0x00770674u);
    s3_instruction(c, 0x00770674u, 2u, 0xc085ull, 0x0ull);
    {   /* 00770674 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00770676u, 1u, 0x59ull, 0x0ull);
    {   /* 00770676 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00770677u, 1u, 0x59ull, 0x0ull);
    {   /* 00770677 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00770678u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(00770686); return; }  /* 00770678 JE 0x770686 */
    s3_instruction(c, 0x0077067au, 1u, 0x53ull, 0x0ull);
    {   /* 0077067a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN2(0077067b); return;
}
void fn_007705bb(X86 *RECOMP_CTX c) { body_007705bb(c, 0u); }
void fn_007705c4(X86 *RECOMP_CTX c) { body_007705bb(c, 0x7705c4u); }
void fn_007705c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007705c2u, 2u, 0xc033ull, 0x0ull);
    {   /* 007705c2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(007705c4); return;
}
static void body_0077067b(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x77068du: goto L_0077068d;
    case 0x7706b9u: goto L_007706b9;
    default: break;
    }
    s3_instruction(c, 0x0077067bu, 2u, 0x296aull, 0x0ull);
    {   /* 0077067b PUSH 0x29 */
        uint32_t v_ = 0x29u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077067du, 5u, 0xffe9e9a2e8ull, 0x0ull);
    {   /* 0077067d CALL 0x60f024 */
        c->r[4] -= 4; wr32(c->r[4], 0x770682u);
        CALL_FN(0060f024);
    }
    s3_verify_return(c, 0x00770682u);
    s3_instruction(c, 0x00770682u, 1u, 0x59ull, 0x0ull);
    {   /* 00770682 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00770683u, 1u, 0x59ull, 0x0ull);
    {   /* 00770683 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00770684u, 2u, 0x7ebull, 0x0ull);
    goto L_0077068d;  /* 00770684 JMP 0x77068d */
L_0077068d: ;
    s3_instruction(c, 0x0077068du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0077068d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00770690u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00770690 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00770694u, 5u, 0xffe8d3a8e8ull, 0x0ull);
    {   /* 00770694 CALL 0x5fda41 */
        c->r[4] -= 4; wr32(c->r[4], 0x770699u);
        CALL_FN(005fda41);
    }
    s3_verify_return(c, 0x00770699u);
    s3_instruction(c, 0x00770699u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 00770699 CMP dword ptr [EBP + -0x18],EBX */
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
    s3_instruction(c, 0x0077069cu, 6u, 0xfffffe51840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(007704f3); return; }  /* 0077069c JE 0x7704f3 */
    s3_instruction(c, 0x007706a2u, 2u, 0x15ebull, 0x0ull);
    goto L_007706b9;  /* 007706a2 JMP 0x7706b9 */
L_007706b9: ;
    s3_instruction(c, 0x007706b9u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 007706b9 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007706bcu, 2u, 0xcb3bull, 0x0ull);
    {   /* 007706bc CMP ECX,EBX */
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
    s3_instruction(c, 0x007706beu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007706c5; }  /* 007706be JE 0x7706c5 */
    s3_instruction(c, 0x007706c0u, 5u, 0xffcb824ae8ull, 0x0ull);
    {   /* 007706c0 CALL 0x42890f */
        c->r[4] -= 4; wr32(c->r[4], 0x7706c5u);
        recomp_call(c, 0x42890fu);
    }
    s3_verify_return(c, 0x007706c5u);
L_007706c5: ;
    s3_instruction(c, 0x007706c5u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007706c5 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007706c8u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007706c8 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007706cbu, 1u, 0x50ull, 0x0ull);
    {   /* 007706cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007706ccu, 5u, 0xffca7af8e8ull, 0x0ull);
    {   /* 007706cc CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7706d1u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007706d1u);
    s3_instruction(c, 0x007706d1u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007706d1 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007706d4u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007706d4 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007706d7u, 5u, 0xffc95c03e8ull, 0x0ull);
    {   /* 007706d7 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7706dcu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007706dcu);
    s3_instruction(c, 0x007706dcu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007706dc OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007706e0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007706e0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007706e3u, 5u, 0xffc95bf7e8ull, 0x0ull);
    {   /* 007706e3 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7706e8u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007706e8u);
    s3_instruction(c, 0x007706e8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007706e8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007706ebu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007706eb MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007706eeu, 1u, 0x5full, 0x0ull);
    {   /* 007706ee POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007706efu, 1u, 0x5eull, 0x0ull);
    {   /* 007706ef POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007706f0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007706f0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007706f7u, 1u, 0x5bull, 0x0ull);
    {   /* 007706f7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007706f8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007706f8 LEAVE */
    s3_instruction(c, 0x007706f9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007706f9 RET */
}
void fn_0077067b(X86 *RECOMP_CTX c) { body_0077067b(c, 0u); }
void fn_0077068d(X86 *RECOMP_CTX c) { body_0077067b(c, 0x77068du); }
void fn_007706b9(X86 *RECOMP_CTX c) { body_0077067b(c, 0x7706b9u); }
void fn_00770686(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00770686u, 7u, 0x1e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x1u));  /* 00770686 MOV dword ptr [EBP + -0x18],0x1 */
    TAIL_FN(0077068d); return;
}
static void body_007706a4(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x7706b4u: goto L_007706b4;
    default: break;
    }
    s3_instruction(c, 0x007706a4u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007706a4 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007706a8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007706a8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007706abu, 2u, 0x7ebull, 0x0ull);
    goto L_007706b4;  /* 007706ab JMP 0x7706b4 */
L_007706b4: ;
    s3_instruction(c, 0x007706b4u, 5u, 0xffe8d388e8ull, 0x0ull);
    {   /* 007706b4 CALL 0x5fda41 */
        c->r[4] -= 4; wr32(c->r[4], 0x7706b9u);
        CALL_FN(005fda41);
    }
    s3_verify_return(c, 0x007706b9u);
    TAIL_FN2(007706b9); return;
}
void fn_007706a4(X86 *RECOMP_CTX c) { body_007706a4(c, 0u); }
void fn_007706b4(X86 *RECOMP_CTX c) { body_007706a4(c, 0x7706b4u); }
void fn_007706ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007706adu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007706ad MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007706b1u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007706b1 LEA ECX,dword ptr [EBP + -0x2c] */
    TAIL_FN(007706b4); return;
}
void fn_00770744(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00770744u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00770744 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00770747u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00770747 RET */
}
void fn_00775f5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00775f5fu, 5u, 0xab5f04b8ull, 0x0ull);
    c->r[0] = 0xab5f04u;  /* 00775f5f MOV EAX,0xab5f04 */
    s3_instruction(c, 0x00775f64u, 5u, 0x2eac2fe8ull, 0x0ull);
    {   /* 00775f64 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x775f69u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00775f69u);
    s3_instruction(c, 0x00775f69u, 1u, 0x51ull, 0x0ull);
    {   /* 00775f69 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00775f6au, 1u, 0x56ull, 0x0ull);
    {   /* 00775f6a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00775f6bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00775f6b MOV ESI,ECX */
    s3_instruction(c, 0x00775f6du, 7u, 0xaf1eccf446c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff4u), (uint32_t)(0xaf1eccu));  /* 00775f6d MOV dword ptr [ESI + -0xc],0xaf1ecc */
    s3_instruction(c, 0x00775f74u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00775f74 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00775f77u, 6u, 0xaf1e8000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf1e80u));  /* 00775f77 MOV dword ptr [EAX],0xaf1e80 */
    s3_instruction(c, 0x00775f7du, 7u, 0xaf1e7cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf1e7cu));  /* 00775f7d MOV dword ptr [ESI + -0x4],0xaf1e7c */
    s3_instruction(c, 0x00775f84u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00775f84 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00775f87u, 6u, 0xaf1ed806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf1ed8u));  /* 00775f87 MOV dword ptr [ESI],0xaf1ed8 */
    s3_instruction(c, 0x00775f8du, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 00775f8d MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x00775f93u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00775f93 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00775f97u, 2u, 0xc985ull, 0x0ull);
    {   /* 00775f97 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00775f99u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00775faa; }  /* 00775f99 JE 0x775faa */
    s3_instruction(c, 0x00775f9bu, 3u, 0xf4568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xfffffff4u);  /* 00775f9b LEA EDX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x00775f9eu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00775f9e NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x00775fa0u, 2u, 0xd21bull, 0x0ull);
    {   /* 00775fa0 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00775fa2u, 2u, 0xd023ull, 0x0ull);
    {   /* 00775fa2 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00775fa4u, 1u, 0x52ull, 0x0ull);
    {   /* 00775fa4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00775fa5u, 5u, 0x26d4aae8ull, 0x0ull);
    {   /* 00775fa5 CALL 0x9e3454 */
        c->r[4] -= 4; wr32(c->r[4], 0x775faau);
        recomp_call(c, 0x9e3454u);
    }
    s3_verify_return(c, 0x00775faau);
L_00775faa: ;
    s3_instruction(c, 0x00775faau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00775faa MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00775fadu, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 00775fad LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x00775fb0u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00775fb0 NEG EAX */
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
    s3_instruction(c, 0x00775fb2u, 2u, 0xc01bull, 0x0ull);
    {   /* 00775fb2 SBB EAX,EAX */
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
    s3_instruction(c, 0x00775fb4u, 2u, 0xc623ull, 0x0ull);
    {   /* 00775fb4 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00775fb6u, 6u, 0xaf044000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0440u));  /* 00775fb6 MOV dword ptr [EAX],0xaf0440 */
    s3_instruction(c, 0x00775fbcu, 1u, 0x5eull, 0x0ull);
    {   /* 00775fbc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00775fbdu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00775fbd MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00775fc4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00775fc4 LEAVE */
    s3_instruction(c, 0x00775fc5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00775fc5 RET */
}
void fn_00775fe6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00775fe6u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00775fe6 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00775feau, 3u, 0x7de883ull, 0x0ull);
    {   /* 00775fea SUB EAX,0x7d */
        uint32_t a_ = c->r[0], b_ = 0x7du;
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
    s3_instruction(c, 0x00775fedu, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00776011; }  /* 00775fed JE 0x776011 */
    s3_instruction(c, 0x00775fefu, 1u, 0x48ull, 0x0ull);
    {   /* 00775fef DEC EAX */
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
    s3_instruction(c, 0x00775ff0u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00776003; }  /* 00775ff0 JE 0x776003 */
    s3_instruction(c, 0x00775ff2u, 1u, 0x48ull, 0x0ull);
    {   /* 00775ff2 DEC EAX */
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
    s3_instruction(c, 0x00775ff3u, 2u, 0x2875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0077601d; }  /* 00775ff3 JNE 0x77601d */
    s3_instruction(c, 0x00775ff5u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00775ff5 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00775ff9u, 3u, 0xf8c183ull, 0x0ull);
    {   /* 00775ff9 ADD ECX,-0x8 */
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
    s3_instruction(c, 0x00775ffcu, 5u, 0xa4ee8ull, 0x0ull);
    {   /* 00775ffc CALL 0x776a4f */
        c->r[4] -= 4; wr32(c->r[4], 0x776001u);
        CALL_FN(00776a4f);
    }
    s3_verify_return(c, 0x00776001u);
    s3_instruction(c, 0x00776001u, 2u, 0x1aebull, 0x0ull);
    goto L_0077601d;  /* 00776001 JMP 0x77601d */
L_00776003: ;
    s3_instruction(c, 0x00776003u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00776003 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776007u, 3u, 0xf8c183ull, 0x0ull);
    {   /* 00776007 ADD ECX,-0x8 */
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
    s3_instruction(c, 0x0077600au, 5u, 0x14c2e8ull, 0x0ull);
    {   /* 0077600a CALL 0x7774d1 */
        c->r[4] -= 4; wr32(c->r[4], 0x77600fu);
        CALL_FN(007774d1);
    }
    s3_verify_return(c, 0x0077600fu);
    s3_instruction(c, 0x0077600fu, 2u, 0xcebull, 0x0ull);
    goto L_0077601d;  /* 0077600f JMP 0x77601d */
L_00776011: ;
    s3_instruction(c, 0x00776011u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00776011 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776015u, 3u, 0xf8c183ull, 0x0ull);
    {   /* 00776015 ADD ECX,-0x8 */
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
    s3_instruction(c, 0x00776018u, 5u, 0x3e8ull, 0x0ull);
    {   /* 00776018 CALL 0x776020 */
        c->r[4] -= 4; wr32(c->r[4], 0x77601du);
        CALL_FN(00776020);
    }
    s3_verify_return(c, 0x0077601du);
L_0077601d: ;
    s3_instruction(c, 0x0077601du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0077601d RET 0x8 */
}
static void body_00776020(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x77629fu: goto L_0077629f;
    case 0x7764ffu: goto L_007764ff;
    case 0x7769d3u: goto L_007769d3;
    default: break;
    }
    s3_instruction(c, 0x00776020u, 5u, 0xab6025b8ull, 0x0ull);
    c->r[0] = 0xab6025u;  /* 00776020 MOV EAX,0xab6025 */
    s3_instruction(c, 0x00776025u, 5u, 0x2eab6ee8ull, 0x0ull);
    {   /* 00776025 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x77602au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0077602au);
    s3_instruction(c, 0x0077602au, 6u, 0x12cec81ull, 0x0ull);
    {   /* 0077602a SUB ESP,0x12c */
        uint32_t a_ = c->r[4], b_ = 0x12cu;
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
    s3_instruction(c, 0x00776030u, 1u, 0x53ull, 0x0ull);
    {   /* 00776030 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776031u, 1u, 0x56ull, 0x0ull);
    {   /* 00776031 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776032u, 6u, 0xbe7918358bull, 0x0ull);
    c->r[6] = rd32(0xbe7918u);  /* 00776032 MOV ESI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00776038u, 6u, 0x2058868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2058u));  /* 00776038 MOV EAX,dword ptr [ESI + 0x2058] */
    s3_instruction(c, 0x0077603eu, 1u, 0x57ull, 0x0ull);
    {   /* 0077603e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077603fu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0077603f MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00776042u, 6u, 0x20589e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x2058u);  /* 00776042 LEA EBX,dword ptr [ESI + 0x2058] */
    s3_instruction(c, 0x00776048u, 3u, 0xb84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[1]));  /* 00776048 MOV dword ptr [EBP + -0x48],ECX */
    s3_instruction(c, 0x0077604bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0077604b MOV ECX,EDI */
    s3_instruction(c, 0x0077604du, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 0077604d MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x00776050u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 00776050 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x00776053u, 5u, 0xffc905d1e8ull, 0x0ull);
    {   /* 00776053 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x776058u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00776058u);
    s3_instruction(c, 0x00776058u, 3u, 0xc44539ull, 0x0ull);
    {   /* 00776058 CMP dword ptr [EBP + -0x3c],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffc4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077605bu, 2u, 0x389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[0]));  /* 0077605b MOV dword ptr [EBX],EAX */
    s3_instruction(c, 0x0077605du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00776069; }  /* 0077605d JE 0x776069 */
    s3_instruction(c, 0x0077605fu, 10u, 0x10000302c86c7ull, 0x0ull);
    wr32((c->r[6] + 0x302cu), (uint32_t)(0x1u));  /* 0077605f MOV dword ptr [ESI + 0x302c],0x1 */
L_00776069: ;
    s3_instruction(c, 0x00776069u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00776069 MOV ECX,EDI */
    s3_instruction(c, 0x0077606bu, 5u, 0xffc90583e8ull, 0x0ull);
    {   /* 0077606b CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x776070u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00776070u);
    s3_instruction(c, 0x00776070u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00776070 MOV ECX,EDI */
    s3_instruction(c, 0x00776072u, 3u, 0xdf4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffdfu), (uint8_t)((uint8_t)c->r[0]));  /* 00776072 MOV byte ptr [EBP + -0x21],AL */
    s3_instruction(c, 0x00776075u, 5u, 0xffc90579e8ull, 0x0ull);
    {   /* 00776075 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x77607au);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0077607au);
    s3_instruction(c, 0x0077607au, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 0077607a MOVZX EAX,AL */
    s3_instruction(c, 0x0077607du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0077607d MOV ECX,EDI */
    s3_instruction(c, 0x0077607fu, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 0077607f MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x00776082u, 5u, 0xffcae685e8ull, 0x0ull);
    {   /* 00776082 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x776087u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x00776087u);
    s3_instruction(c, 0x00776087u, 3u, 0xc0b70full, 0x0ull);
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 00776087 MOVZX EAX,AX */
    s3_instruction(c, 0x0077608au, 2u, 0xff6aull, 0x0ull);
    {   /* 0077608a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077608cu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0077608c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077608eu, 5u, 0xaf173468ull, 0x0ull);
    {   /* 0077608e PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776093u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00776093 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00776096u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 00776096 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x00776099u, 3u, 0xbc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[3]));  /* 00776099 MOV dword ptr [EBP + -0x44],EBX */
    s3_instruction(c, 0x0077609cu, 5u, 0xffc9e576e8ull, 0x0ull);
    {   /* 0077609c CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x7760a1u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x007760a1u);
    s3_instruction(c, 0x007760a1u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007760a1 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007760a4u, 3u, 0xb05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[3]));  /* 007760a4 MOV dword ptr [EBP + -0x50],EBX */
    s3_instruction(c, 0x007760a7u, 3u, 0xc85d39ull, 0x0ull);
    {   /* 007760a7 CMP dword ptr [EBP + -0x38],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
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
    s3_instruction(c, 0x007760aau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007760aa MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007760aeu, 2u, 0x7574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00776125; }  /* 007760ae JE 0x776125 */
    s3_instruction(c, 0x007760b0u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007760b0 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007760b3u, 1u, 0x50ull, 0x0ull);
    {   /* 007760b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007760b4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007760b4 MOV ECX,EDI */
    s3_instruction(c, 0x007760b6u, 5u, 0xffcf9251e8ull, 0x0ull);
    {   /* 007760b6 CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x7760bbu);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x007760bbu);
    s3_instruction(c, 0x007760bbu, 1u, 0x50ull, 0x0ull);
    {   /* 007760bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007760bcu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 007760bc LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007760bfu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007760bf MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007760c3u, 5u, 0xffca2101e8ull, 0x0ull);
    {   /* 007760c3 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7760c8u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007760c8u);
    s3_instruction(c, 0x007760c8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007760c8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007760cbu, 2u, 0xc33bull, 0x0ull);
    {   /* 007760cb CMP EAX,EBX */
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
    s3_instruction(c, 0x007760cdu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007760cd MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007760d1u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007760dd; }  /* 007760d1 JE 0x7760dd */
    s3_instruction(c, 0x007760d3u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007760d3 ADD EAX,-0xc */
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
    s3_instruction(c, 0x007760d6u, 1u, 0x50ull, 0x0ull);
    {   /* 007760d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007760d7u, 5u, 0xffcb2c37e8ull, 0x0ull);
    {   /* 007760d7 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x7760dcu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x007760dcu);
    s3_instruction(c, 0x007760dcu, 1u, 0x59ull, 0x0ull);
    {   /* 007760dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007760dd: ;
    s3_instruction(c, 0x007760ddu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 007760dd MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007760e0u, 2u, 0xc33bull, 0x0ull);
    {   /* 007760e0 CMP EAX,EBX */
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
    s3_instruction(c, 0x007760e2u, 2u, 0x417eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00776125; }  /* 007760e2 JLE 0x776125 */
    s3_instruction(c, 0x007760e4u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007760e4 MOV dword ptr [EBP + -0x14],EAX */
L_007760e7: ;
    s3_instruction(c, 0x007760e7u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007760e7 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007760eau, 1u, 0x50ull, 0x0ull);
    {   /* 007760ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007760ebu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007760eb MOV ECX,EDI */
    s3_instruction(c, 0x007760edu, 5u, 0xffcf921ae8ull, 0x0ull);
    {   /* 007760ed CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x7760f2u);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x007760f2u);
    s3_instruction(c, 0x007760f2u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007760f2 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007760f5u, 1u, 0x50ull, 0x0ull);
    {   /* 007760f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007760f6u, 2u, 0xff6aull, 0x0ull);
    {   /* 007760f6 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007760f8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 007760f8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007760fbu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007760fb MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007760ffu, 5u, 0xffd06a29e8ull, 0x0ull);
    {   /* 007760ff CALL 0x47cb2d */
        c->r[4] -= 4; wr32(c->r[4], 0x776104u);
        recomp_call(c, 0x47cb2du);
    }
    s3_verify_return(c, 0x00776104u);
    s3_instruction(c, 0x00776104u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00776104 MOV ECX,EAX */
    s3_instruction(c, 0x00776106u, 5u, 0xffca20bee8ull, 0x0ull);
    {   /* 00776106 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x77610bu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0077610bu);
    s3_instruction(c, 0x0077610bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0077610b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0077610eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0077610e CMP EAX,EBX */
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
    s3_instruction(c, 0x00776110u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00776110 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00776114u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00776120; }  /* 00776114 JE 0x776120 */
    s3_instruction(c, 0x00776116u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00776116 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00776119u, 1u, 0x50ull, 0x0ull);
    {   /* 00776119 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077611au, 5u, 0xffcb2bf4e8ull, 0x0ull);
    {   /* 0077611a CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x77611fu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0077611fu);
    s3_instruction(c, 0x0077611fu, 1u, 0x59ull, 0x0ull);
    {   /* 0077611f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00776120: ;
    s3_instruction(c, 0x00776120u, 3u, 0xec4dffull, 0x0ull);
    {   /* 00776120 DEC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00776123u, 2u, 0xc275ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_007760e7; }  /* 00776123 JNE 0x7760e7 */
L_00776125: ;
    s3_instruction(c, 0x00776125u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00776125 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x00776128u, 3u, 0xc45d39ull, 0x0ull);
    {   /* 00776128 CMP dword ptr [EBP + -0x3c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffc4u);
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
    s3_instruction(c, 0x0077612bu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0077612b MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0077612fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0077612f MOV ECX,EDI */
    s3_instruction(c, 0x00776131u, 2u, 0x5974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077618c; }  /* 00776131 JE 0x77618c */
    s3_instruction(c, 0x00776133u, 5u, 0xffc904f1e8ull, 0x0ull);
    {   /* 00776133 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x776138u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00776138u);
    s3_instruction(c, 0x00776138u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00776138 MOV ECX,EDI */
    s3_instruction(c, 0x0077613au, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0077613a MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0077613du, 5u, 0xffc904e7e8ull, 0x0ull);
    {   /* 0077613d CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x776142u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00776142u);
    s3_instruction(c, 0x00776142u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00776142 MOV ECX,EDI */
    s3_instruction(c, 0x00776144u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00776144 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00776147u, 5u, 0xffc904dde8ull, 0x0ull);
    {   /* 00776147 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x77614cu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0077614cu);
    s3_instruction(c, 0x0077614cu, 1u, 0x50ull, 0x0ull);
    {   /* 0077614c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077614du, 3u, 0x875ffull, 0x0ull);
    {   /* 0077614d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776150u, 6u, 0x34308e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3430u);  /* 00776150 LEA ECX,dword ptr [ESI + 0x3430] */
    s3_instruction(c, 0x00776156u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00776156 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776159u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00776159 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0077615cu, 5u, 0x17c4fe8ull, 0x0ull);
    {   /* 0077615c CALL 0x78ddb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x776161u);
        CALL_FN(0078ddb0);
    }
    s3_verify_return(c, 0x00776161u);
    s3_instruction(c, 0x00776161u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00776161 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776164u, 6u, 0x35348e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3534u);  /* 00776164 LEA ECX,dword ptr [ESI + 0x3534] */
    s3_instruction(c, 0x0077616au, 3u, 0x875ffull, 0x0ull);
    {   /* 0077616a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077616du, 3u, 0xf075ffull, 0x0ull);
    {   /* 0077616d PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776170u, 5u, 0xfffbe46de8ull, 0x0ull);
    {   /* 00776170 CALL 0x7345e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x776175u);
        recomp_call(c, 0x7345e2u);
    }
    s3_verify_return(c, 0x00776175u);
    s3_instruction(c, 0x00776175u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00776175 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00776178u, 5u, 0x1499e8ull, 0x0ull);
    {   /* 00776178 CALL 0x777616 */
        c->r[4] -= 4; wr32(c->r[4], 0x77617du);
        CALL_FN(00777616);
    }
    s3_verify_return(c, 0x0077617du);
    s3_instruction(c, 0x0077617du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 0077617d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00776180u, 1u, 0x53ull, 0x0ull);
    {   /* 00776180 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776181u, 1u, 0x57ull, 0x0ull);
    {   /* 00776181 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776182u, 5u, 0xffd6f7a6e8ull, 0x0ull);
    {   /* 00776182 CALL 0x4e592d */
        c->r[4] -= 4; wr32(c->r[4], 0x776187u);
        CALL_FN(004e592d);
    }
    s3_verify_return(c, 0x00776187u);
    s3_instruction(c, 0x00776187u, 5u, 0xcee9ull, 0x0ull);
    goto L_0077625a;  /* 00776187 JMP 0x77625a */
L_0077618c: ;
    s3_instruction(c, 0x0077618cu, 5u, 0xffc90462e8ull, 0x0ull);
    {   /* 0077618c CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x776191u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00776191u);
    s3_instruction(c, 0x00776191u, 2u, 0xc933ull, 0x0ull);
    {   /* 00776191 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00776193u, 2u, 0xc88aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 00776193 MOV CL,AL */
    s3_instruction(c, 0x00776195u, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 00776195 MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x0077619au, 6u, 0x570808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x570u));  /* 0077619a MOV EAX,dword ptr [EAX + 0x570] */
    s3_instruction(c, 0x007761a0u, 3u, 0xfee083ull, 0x0ull);
    {   /* 007761a0 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007761a3u, 3u, 0x12f883ull, 0x0ull);
    {   /* 007761a3 CMP EAX,0x12 */
        uint32_t a_ = c->r[0], b_ = 0x12u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007761a6u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007761ac; }  /* 007761a6 JE 0x7761ac */
    s3_instruction(c, 0x007761a8u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007761a8 CMP ECX,EBX */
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
    s3_instruction(c, 0x007761aau, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007761b3; }  /* 007761aa JE 0x7761b3 */
L_007761ac: ;
    s3_instruction(c, 0x007761acu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007761ac MOV ECX,ESI */
    s3_instruction(c, 0x007761aeu, 5u, 0x2ac583e8ull, 0x0ull);
    {   /* 007761ae CALL 0xa22736 */
        c->r[4] -= 4; wr32(c->r[4], 0x7761b3u);
        CALL_FN(00a22736);
    }
    s3_verify_return(c, 0x007761b3u);
L_007761b3: ;
    s3_instruction(c, 0x007761b3u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007761b3 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007761b6u, 1u, 0x50ull, 0x0ull);
    {   /* 007761b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007761b7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007761b7 MOV ECX,ESI */
    s3_instruction(c, 0x007761b9u, 5u, 0xffcafb4de8ull, 0x0ull);
    {   /* 007761b9 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x7761beu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x007761beu);
    s3_instruction(c, 0x007761beu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007761be MOV EDI,EAX */
    s3_instruction(c, 0x007761c0u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007761c0 MOV ECX,EDI */
    s3_instruction(c, 0x007761c2u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007761c2 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007761c6u, 5u, 0xffcb27cfe8ull, 0x0ull);
    {   /* 007761c6 CALL 0x42899a */
        c->r[4] -= 4; wr32(c->r[4], 0x7761cbu);
        recomp_call(c, 0x42899au);
    }
    s3_verify_return(c, 0x007761cbu);
    s3_instruction(c, 0x007761cbu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007761cb LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007761ceu, 5u, 0xffcb27e4e8ull, 0x0ull);
    {   /* 007761ce CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7761d3u);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x007761d3u);
    s3_instruction(c, 0x007761d3u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 007761d3 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x007761d6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007761d6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007761d9u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 007761d9 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x007761dcu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007761dc MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007761e0u, 5u, 0xffcb27d2e8ull, 0x0ull);
    {   /* 007761e0 CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7761e5u);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x007761e5u);
    s3_instruction(c, 0x007761e5u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007761e5 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007761e8u, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 007761e8 MOV EDI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007761ebu, 5u, 0xffc90439e8ull, 0x0ull);
    {   /* 007761eb CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x7761f0u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x007761f0u);
    s3_instruction(c, 0x007761f0u, 6u, 0xd1978dull, 0x0ull);
    c->r[2] = (c->r[7] + 0xd1u);  /* 007761f0 LEA EDX,dword ptr [EDI + 0xd1] */
    s3_instruction(c, 0x007761f6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007761f6 MOV ECX,EAX */
    s3_instruction(c, 0x007761f8u, 5u, 0xffd71fa3e8ull, 0x0ull);
    {   /* 007761f8 CALL 0x4e81a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x7761fdu);
        recomp_call(c, 0x4e81a0u);
    }
    s3_verify_return(c, 0x007761fdu);
    s3_instruction(c, 0x007761fdu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007761fd MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00776200u, 6u, 0xd98789ull, 0x0ull);
    wr32((c->r[7] + 0xd9u), (uint32_t)(c->r[0]));  /* 00776200 MOV dword ptr [EDI + 0xd9],EAX */
    s3_instruction(c, 0x00776206u, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 00776206 MOV EDI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00776209u, 5u, 0xffc903e5e8ull, 0x0ull);
    {   /* 00776209 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x77620eu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0077620eu);
    s3_instruction(c, 0x0077620eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0077620e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00776211u, 6u, 0xdd8788ull, 0x0ull);
    wr8((c->r[7] + 0xddu), (uint8_t)((uint8_t)c->r[0]));  /* 00776211 MOV byte ptr [EDI + 0xdd],AL */
    s3_instruction(c, 0x00776217u, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 00776217 MOV EDI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0077621au, 5u, 0xffcae4ede8ull, 0x0ull);
    {   /* 0077621a CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x77621fu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0077621fu);
    s3_instruction(c, 0x0077621fu, 3u, 0x61578dull, 0x0ull);
    c->r[2] = (c->r[7] + 0x61u);  /* 0077621f LEA EDX,dword ptr [EDI + 0x61] */
    s3_instruction(c, 0x00776222u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00776222 MOV ECX,EAX */
    s3_instruction(c, 0x00776224u, 5u, 0xffd71ec2e8ull, 0x0ull);
    {   /* 00776224 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x776229u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x00776229u);
    s3_instruction(c, 0x00776229u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00776229 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0077622cu, 3u, 0x654789ull, 0x0ull);
    wr32((c->r[7] + 0x65u), (uint32_t)(c->r[0]));  /* 0077622c MOV dword ptr [EDI + 0x65],EAX */
    s3_instruction(c, 0x0077622fu, 3u, 0x185e89ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[3]));  /* 0077622f MOV dword ptr [ESI + 0x18],EBX */
    s3_instruction(c, 0x00776232u, 5u, 0xffc903bce8ull, 0x0ull);
    {   /* 00776232 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x776237u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00776237u);
    s3_instruction(c, 0x00776237u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00776237 MOVZX EAX,AL */
    s3_instruction(c, 0x0077623au, 2u, 0xc33bull, 0x0ull);
    {   /* 0077623a CMP EAX,EBX */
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
    s3_instruction(c, 0x0077623cu, 3u, 0x184689ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 0077623c MOV dword ptr [ESI + 0x18],EAX */
    s3_instruction(c, 0x0077623fu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00776257; }  /* 0077623f JE 0x776257 */
    s3_instruction(c, 0x00776241u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00776241 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00776244u, 5u, 0xffc903e0e8ull, 0x0ull);
    {   /* 00776244 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x776249u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00776249u);
    s3_instruction(c, 0x00776249u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00776249 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0077624cu, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 0077624c MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x0077624fu, 5u, 0xffc903d5e8ull, 0x0ull);
    {   /* 0077624f CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x776254u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00776254u);
    s3_instruction(c, 0x00776254u, 3u, 0x144689ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 00776254 MOV dword ptr [ESI + 0x14],EAX */
L_00776257: ;
    s3_instruction(c, 0x00776257u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00776257 MOV EDI,dword ptr [EBP + 0x8] */
L_0077625a: ;
    s3_instruction(c, 0x0077625au, 5u, 0xbeded4a1ull, 0x0ull);
    c->r[0] = rd32(0xbeded4u);  /* 0077625a MOV EAX,dword ptr [0xbeded4] */
    s3_instruction(c, 0x0077625fu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0077625f LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00776262u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00776262 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00776264u, 5u, 0xbed87468ull, 0x0ull);
    {   /* 00776264 PUSH 0xbed874 */
        uint32_t v_ = 0xbed874u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776269u, 3u, 0x4850ffull, 0x0ull);
    {   /* 00776269 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x77626cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0077626cu);
    s3_instruction(c, 0x0077626cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0077626c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077626eu, 2u, 0x2f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0077629f; }  /* 0077626e JNE 0x77629f */
    s3_instruction(c, 0x00776270u, 2u, 0x186aull, 0x0ull);
    {   /* 00776270 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776272u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00776272 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00776277u, 5u, 0xffc8cde9e8ull, 0x0ull);
    {   /* 00776277 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x77627cu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0077627cu);
    TAIL_FN2(0077627c); return;
L_0077629f: ;
    s3_instruction(c, 0x0077629fu, 3u, 0x945d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[3]));  /* 0077629f MOV dword ptr [EBP + -0x6c],EBX */
    s3_instruction(c, 0x007762a2u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007762a2 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007762a5u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007762a5 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007762a9u, 5u, 0xffcb26ece8ull, 0x0ull);
    {   /* 007762a9 CALL 0x42899a */
        c->r[4] -= 4; wr32(c->r[4], 0x7762aeu);
        recomp_call(c, 0x42899au);
    }
    s3_verify_return(c, 0x007762aeu);
    s3_instruction(c, 0x007762aeu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 007762ae LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x007762b1u, 5u, 0xffcb2701e8ull, 0x0ull);
    {   /* 007762b1 CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7762b6u);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x007762b6u);
    s3_instruction(c, 0x007762b6u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 007762b6 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007762b9u, 3u, 0x944589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[0]));  /* 007762b9 MOV dword ptr [EBP + -0x6c],EAX */
    s3_instruction(c, 0x007762bcu, 3u, 0xdf458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffdfu))) & 0xffu);  /* 007762bc MOV AL,byte ptr [EBP + -0x21] */
    s3_instruction(c, 0x007762bfu, 3u, 0x984588ull, 0x0ull);
    wr8((c->r[5] + 0xffffff98u), (uint8_t)((uint8_t)c->r[0]));  /* 007762bf MOV byte ptr [EBP + -0x68],AL */
    s3_instruction(c, 0x007762c2u, 2u, 0x86aull, 0x0ull);
    {   /* 007762c2 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007762c4u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 007762c4 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x007762c7u, 1u, 0x50ull, 0x0ull);
    {   /* 007762c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007762c8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007762c8 MOV ECX,EDI */
    s3_instruction(c, 0x007762cau, 5u, 0xffcbbf88e8ull, 0x0ull);
    {   /* 007762ca CALL 0x432257 */
        c->r[4] -= 4; wr32(c->r[4], 0x7762cfu);
        recomp_call(c, 0x432257u);
    }
    s3_verify_return(c, 0x007762cfu);
    s3_instruction(c, 0x007762cfu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 007762cf MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007762d2u, 6u, 0xd9b0ffull, 0x0ull);
    {   /* 007762d2 PUSH dword ptr [EAX + 0xd9] */
        uint32_t v_ = rd32((c->r[0] + 0xd9u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007762d8u, 5u, 0xd105ull, 0x0ull);
    {   /* 007762d8 ADD EAX,0xd1 */
        uint32_t a_ = c->r[0], b_ = 0xd1u;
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
    s3_instruction(c, 0x007762ddu, 1u, 0x50ull, 0x0ull);
    {   /* 007762dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007762deu, 5u, 0xffd71e6fe8ull, 0x0ull);
    {   /* 007762de CALL 0x4e8152 */
        c->r[4] -= 4; wr32(c->r[4], 0x7762e3u);
        recomp_call(c, 0x4e8152u);
    }
    s3_verify_return(c, 0x007762e3u);
    s3_instruction(c, 0x007762e3u, 1u, 0x50ull, 0x0ull);
    {   /* 007762e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007762e4u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007762e4 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007762e7u, 1u, 0x50ull, 0x0ull);
    {   /* 007762e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007762e8u, 5u, 0xffdb1626e8ull, 0x0ull);
    {   /* 007762e8 CALL 0x527913 */
        c->r[4] -= 4; wr32(c->r[4], 0x7762edu);
        CALL_FN(00527913);
    }
    s3_verify_return(c, 0x007762edu);
    s3_instruction(c, 0x007762edu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007762ed MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007762f0u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 007762f0 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x007762f3u, 1u, 0x51ull, 0x0ull);
    {   /* 007762f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007762f4u, 1u, 0x50ull, 0x0ull);
    {   /* 007762f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007762f5u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007762f5 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007762f9u, 5u, 0x1049e8ull, 0x0ull);
    {   /* 007762f9 CALL 0x777347 */
        c->r[4] -= 4; wr32(c->r[4], 0x7762feu);
        recomp_call(c, 0x777347u);
    }
    s3_verify_return(c, 0x007762feu);
    s3_instruction(c, 0x007762feu, 3u, 0x18c483ull, 0x0ull);
    {   /* 007762fe ADD ESP,0x18 */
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
    s3_instruction(c, 0x00776301u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00776301 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00776304u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00776304 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00776308u, 5u, 0x133ce8ull, 0x0ull);
    {   /* 00776308 CALL 0x777649 */
        c->r[4] -= 4; wr32(c->r[4], 0x77630du);
        CALL_FN(00777649);
    }
    s3_verify_return(c, 0x0077630du);
    s3_instruction(c, 0x0077630du, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0077630d MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00776313u, 5u, 0x29bfb9e8ull, 0x0ull);
    {   /* 00776313 CALL 0xa122d1 */
        c->r[4] -= 4; wr32(c->r[4], 0x776318u);
        CALL_FN(00a122d1);
    }
    s3_verify_return(c, 0x00776318u);
    s3_instruction(c, 0x00776318u, 3u, 0xc45d39ull, 0x0ull);
    {   /* 00776318 CMP dword ptr [EBP + -0x3c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffc4u);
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
    s3_instruction(c, 0x0077631bu, 6u, 0x96840full, 0x0ull);
    if (c->eflags_zf) { goto L_007763b7; }  /* 0077631b JE 0x7763b7 */
    s3_instruction(c, 0x00776321u, 6u, 0xbebf9c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf9cu);  /* 00776321 MOV ECX,dword ptr [0xbebf9c] */
    s3_instruction(c, 0x00776327u, 5u, 0xffd28febe8ull, 0x0ull);
    {   /* 00776327 CALL 0x49f317 */
        c->r[4] -= 4; wr32(c->r[4], 0x77632cu);
        CALL_FN(0049f317);
    }
    s3_verify_return(c, 0x0077632cu);
    s3_instruction(c, 0x0077632cu, 6u, 0x37148e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3714u);  /* 0077632c LEA ECX,dword ptr [ESI + 0x3714] */
    s3_instruction(c, 0x00776332u, 5u, 0xffcfe48be8ull, 0x0ull);
    {   /* 00776332 CALL 0x4747c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x776337u);
        recomp_call(c, 0x4747c2u);
    }
    s3_verify_return(c, 0x00776337u);
    s3_instruction(c, 0x00776337u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00776337 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0077633au, 6u, 0x4cb818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4cbu));  /* 0077633a MOV EAX,dword ptr [ECX + 0x4cb] */
    s3_instruction(c, 0x00776340u, 2u, 0xc33bull, 0x0ull);
    {   /* 00776340 CMP EAX,EBX */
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
    s3_instruction(c, 0x00776342u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077635e; }  /* 00776342 JE 0x77635e */
    s3_instruction(c, 0x00776344u, 6u, 0x4cf918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4cfu));  /* 00776344 MOV EDX,dword ptr [ECX + 0x4cf] */
    s3_instruction(c, 0x0077634au, 3u, 0x90148dull, 0x0ull);
    c->r[2] = (c->r[0] + c->r[2] * 4u);  /* 0077634a LEA EDX,dword ptr [EAX + EDX*0x4] */
L_0077634d: ;
    s3_instruction(c, 0x0077634du, 2u, 0xc23bull, 0x0ull);
    {   /* 0077634d CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077634fu, 2u, 0xd73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0077635e; }  /* 0077634f JAE 0x77635e */
    s3_instruction(c, 0x00776351u, 2u, 0x1839ull, 0x0ull);
    {   /* 00776351 CMP dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00776353u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0077635a; }  /* 00776353 JNE 0x77635a */
    s3_instruction(c, 0x00776355u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00776355 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00776358u, 2u, 0xf3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0077634d;  /* 00776358 JMP 0x77634d */
L_0077635a: ;
    s3_instruction(c, 0x0077635au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0077635a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0077635cu, 2u, 0x2ebull, 0x0ull);
    goto L_00776360;  /* 0077635c JMP 0x776360 */
L_0077635e: ;
    s3_instruction(c, 0x0077635eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0077635e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00776360: ;
    s3_instruction(c, 0x00776360u, 2u, 0xc33bull, 0x0ull);
    {   /* 00776360 CMP EAX,EBX */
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
    s3_instruction(c, 0x00776362u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00776362 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00776365u, 2u, 0x3b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007763a2; }  /* 00776365 JE 0x7763a2 */
    s3_instruction(c, 0x00776367u, 2u, 0x3ebull, 0x0ull);
    goto L_0077636c;  /* 00776367 JMP 0x77636c */
L_00776369: ;
    s3_instruction(c, 0x00776369u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00776369 MOV ECX,dword ptr [EBP + -0x1c] */
L_0077636c: ;
    s3_instruction(c, 0x0077636cu, 3u, 0xa458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xau);  /* 0077636c LEA EAX,dword ptr [EBP + 0xa] */
    s3_instruction(c, 0x0077636fu, 1u, 0x50ull, 0x0ull);
    {   /* 0077636f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776370u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00776370 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00776373u, 1u, 0x50ull, 0x0ull);
    {   /* 00776373 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776374u, 6u, 0x4c7c181ull, 0x0ull);
    {   /* 00776374 ADD ECX,0x4c7 */
        uint32_t a_ = c->r[1], b_ = 0x4c7u;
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
    s3_instruction(c, 0x0077637au, 5u, 0xffd726a4e8ull, 0x0ull);
    {   /* 0077637a CALL 0x4e8a23 */
        c->r[4] -= 4; wr32(c->r[4], 0x77637fu);
        CALL_FN(004e8a23);
    }
    s3_verify_return(c, 0x0077637fu);
    s3_instruction(c, 0x0077637fu, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 0077637f MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x00776381u, 6u, 0xaf034415ffull, 0x0ull);
    {   /* 00776381 CALL dword ptr [0xaf0344] */
        uint32_t t_ = rd32(0xaf0344u);
        c->r[4] -= 4; wr32(c->r[4], 0x776387u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00776387u);
    s3_instruction(c, 0x00776387u, 4u, 0xa4db70full, 0x0ull);
    c->r[1] = (uint32_t)(rd16((c->r[5] + 0xau)));  /* 00776387 MOVZX ECX,word ptr [EBP + 0xa] */
    s3_instruction(c, 0x0077638bu, 6u, 0x3e8c969ull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x3e8u);  /* 0077638b IMUL ECX,ECX,0x3e8 */
    s3_instruction(c, 0x00776391u, 2u, 0xc103ull, 0x0ull);
    {   /* 00776391 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x00776393u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00776393 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00776396u, 1u, 0x50ull, 0x0ull);
    {   /* 00776396 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776397u, 1u, 0x56ull, 0x0ull);
    {   /* 00776397 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776398u, 5u, 0x29c007e8ull, 0x0ull);
    {   /* 00776398 CALL 0xa123a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x77639du);
        CALL_FN(00a123a4);
    }
    s3_verify_return(c, 0x0077639du);
    s3_instruction(c, 0x0077639du, 3u, 0xf05d39ull, 0x0ull);
    {   /* 0077639d CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x007763a0u, 2u, 0xc775ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00776369; }  /* 007763a0 JNE 0x776369 */
L_007763a2: ;
    s3_instruction(c, 0x007763a2u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 007763a2 MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007763a5u, 2u, 0x16aull, 0x0ull);
    {   /* 007763a5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007763a7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007763a7 MOV ECX,ESI */
    s3_instruction(c, 0x007763a9u, 5u, 0x2b2f0de8ull, 0x0ull);
    {   /* 007763a9 CALL 0xa292bb */
        c->r[4] -= 4; wr32(c->r[4], 0x7763aeu);
        recomp_call(c, 0xa292bbu);
    }
    s3_verify_return(c, 0x007763aeu);
    s3_instruction(c, 0x007763aeu, 2u, 0x16aull, 0x0ull);
    {   /* 007763ae PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007763b0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007763b0 MOV ECX,ESI */
    s3_instruction(c, 0x007763b2u, 5u, 0x2b30a3e8ull, 0x0ull);
    {   /* 007763b2 CALL 0xa2945a */
        c->r[4] -= 4; wr32(c->r[4], 0x7763b7u);
        recomp_call(c, 0xa2945au);
    }
    s3_verify_return(c, 0x007763b7u);
L_007763b7: ;
    s3_instruction(c, 0x007763b7u, 6u, 0x203c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x203cu);  /* 007763b7 LEA ECX,dword ptr [ESI + 0x203c] */
    s3_instruction(c, 0x007763bdu, 5u, 0xffcfd91ce8ull, 0x0ull);
    {   /* 007763bd CALL 0x473cde */
        c->r[4] -= 4; wr32(c->r[4], 0x7763c2u);
        recomp_call(c, 0x473cdeu);
    }
    s3_verify_return(c, 0x007763c2u);
    s3_instruction(c, 0x007763c2u, 2u, 0x80a8ull, 0x0ull);
    {   /* 007763c2 TEST AL,0x80 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007763c4u, 2u, 0x4074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00776406; }  /* 007763c4 JE 0x776406 */
    s3_instruction(c, 0x007763c6u, 5u, 0x8068ull, 0x0ull);
    {   /* 007763c6 PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007763cbu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007763cb LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007763ceu, 5u, 0xfff765fbe8ull, 0x0ull);
    {   /* 007763ce CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x7763d3u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x007763d3u);
    s3_instruction(c, 0x007763d3u, 2u, 0x116aull, 0x0ull);
    {   /* 007763d3 PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007763d5u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007763d5 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007763d8u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007763d8 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007763dcu, 5u, 0xffc90168e8ull, 0x0ull);
    {   /* 007763dc CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7763e1u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007763e1u);
    s3_instruction(c, 0x007763e1u, 2u, 0xc6aull, 0x0ull);
    {   /* 007763e1 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007763e3u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007763e3 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007763e6u, 5u, 0xffc9015ee8ull, 0x0ull);
    {   /* 007763e6 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7763ebu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007763ebu);
    s3_instruction(c, 0x007763ebu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 007763eb MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x007763f1u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007763f1 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007763f4u, 1u, 0x50ull, 0x0ull);
    {   /* 007763f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007763f5u, 5u, 0xffd1ff81e8ull, 0x0ull);
    {   /* 007763f5 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x7763fau);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x007763fau);
    s3_instruction(c, 0x007763fau, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007763fa LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007763fdu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007763fd MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00776401u, 5u, 0xffcb28ebe8ull, 0x0ull);
    {   /* 00776401 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x776406u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00776406u);
L_00776406: ;
    s3_instruction(c, 0x00776406u, 3u, 0xb8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 00776406 MOV EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00776409u, 3u, 0x4788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x4u);  /* 00776409 LEA EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0077640cu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0077640c MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0077640eu, 5u, 0xbeda3068ull, 0x0ull);
    {   /* 0077640e PUSH 0xbeda30 */
        uint32_t v_ = 0xbeda30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776413u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00776413 MOV ECX,EDI */
    s3_instruction(c, 0x00776415u, 3u, 0xa87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[7]));  /* 00776415 MOV dword ptr [EBP + -0x58],EDI */
    s3_instruction(c, 0x00776418u, 3u, 0x4850ffull, 0x0ull);
    {   /* 00776418 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x77641bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0077641bu);
    s3_instruction(c, 0x0077641bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0077641b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077641du, 6u, 0x530840full, 0x0ull);
    if (c->eflags_zf) { goto L_00776953; }  /* 0077641d JE 0x776953 */
    s3_instruction(c, 0x00776423u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00776423 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00776426u, 3u, 0x3570ffull, 0x0ull);
    {   /* 00776426 PUSH dword ptr [EAX + 0x35] */
        uint32_t v_ = rd32((c->r[0] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776429u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00776429 MOV EDI,EAX */
    s3_instruction(c, 0x0077642bu, 3u, 0x33c083ull, 0x0ull);
    {   /* 0077642b ADD EAX,0x33 */
        uint32_t a_ = c->r[0], b_ = 0x33u;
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
    s3_instruction(c, 0x0077642eu, 1u, 0x50ull, 0x0ull);
    {   /* 0077642e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077642fu, 5u, 0xffcfe229e8ull, 0x0ull);
    {   /* 0077642f CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x776434u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x00776434u);
    s3_instruction(c, 0x00776434u, 2u, 0x13cull, 0x0ull);
    {   /* 00776434 CMP AL,0x1 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00776436u, 1u, 0x59ull, 0x0ull);
    {   /* 00776436 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00776437u, 1u, 0x59ull, 0x0ull);
    {   /* 00776437 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00776438u, 6u, 0xc1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007764ff; }  /* 00776438 JNE 0x7764ff */
    s3_instruction(c, 0x0077643eu, 6u, 0x99b7ffull, 0x0ull);
    {   /* 0077643e PUSH dword ptr [EDI + 0x99] */
        uint32_t v_ = rd32((c->r[7] + 0x99u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776444u, 6u, 0x91c781ull, 0x0ull);
    {   /* 00776444 ADD EDI,0x91 */
        uint32_t a_ = c->r[7], b_ = 0x91u;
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
    s3_instruction(c, 0x0077644au, 1u, 0x57ull, 0x0ull);
    {   /* 0077644a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077644bu, 5u, 0xffca0113e8ull, 0x0ull);
    {   /* 0077644b CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x776450u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00776450u);
    s3_instruction(c, 0x00776450u, 2u, 0xc33bull, 0x0ull);
    {   /* 00776450 CMP EAX,EBX */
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
    s3_instruction(c, 0x00776452u, 1u, 0x59ull, 0x0ull);
    {   /* 00776452 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00776453u, 1u, 0x59ull, 0x0ull);
    {   /* 00776453 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00776454u, 6u, 0xa5850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007764ff; }  /* 00776454 JNE 0x7764ff */
    s3_instruction(c, 0x0077645au, 5u, 0x6e868ull, 0x0ull);
    {   /* 0077645a PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077645fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0077645f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00776464u, 5u, 0xffc8cbfce8ull, 0x0ull);
    {   /* 00776464 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x776469u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00776469u);
    TAIL_FN2(00776469); return;
L_007764ff: ;
    s3_instruction(c, 0x007764ffu, 6u, 0x205c9e39ull, 0x0ull);
    {   /* 007764ff CMP dword ptr [ESI + 0x205c],EBX */
        uint32_t ad_ = (c->r[6] + 0x205cu);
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
    s3_instruction(c, 0x00776505u, 2u, 0x6274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00776569; }  /* 00776505 JE 0x776569 */
    s3_instruction(c, 0x00776507u, 5u, 0xbeded4a1ull, 0x0ull);
    c->r[0] = rd32(0xbeded4u);  /* 00776507 MOV EAX,dword ptr [0xbeded4] */
    s3_instruction(c, 0x0077650cu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0077650c LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0077650fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0077650f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00776511u, 5u, 0xbed75868ull, 0x0ull);
    {   /* 00776511 PUSH 0xbed758 */
        uint32_t v_ = 0xbed758u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776516u, 3u, 0x4850ffull, 0x0ull);
    {   /* 00776516 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x776519u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00776519u);
    s3_instruction(c, 0x00776519u, 2u, 0xc085ull, 0x0ull);
    {   /* 00776519 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077651bu, 2u, 0x3d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077655a; }  /* 0077651b JE 0x77655a */
    s3_instruction(c, 0x0077651du, 5u, 0xffcc14eae8ull, 0x0ull);
    {   /* 0077651d CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x776522u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00776522u);
    s3_instruction(c, 0x00776522u, 6u, 0x138888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x138u);  /* 00776522 LEA ECX,dword ptr [EAX + 0x138] */
    s3_instruction(c, 0x00776528u, 5u, 0xffdc2929e8ull, 0x0ull);
    {   /* 00776528 CALL 0x538e56 */
        c->r[4] -= 4; wr32(c->r[4], 0x77652du);
        recomp_call(c, 0x538e56u);
    }
    s3_verify_return(c, 0x0077652du);
    s3_instruction(c, 0x0077652du, 2u, 0xc085ull, 0x0ull);
    {   /* 0077652d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077652fu, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077655a; }  /* 0077652f JE 0x77655a */
    s3_instruction(c, 0x00776531u, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00776531 LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00776537u, 5u, 0x7bf6ce8ull, 0x0ull);
    {   /* 00776537 CALL 0x7f24a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x77653cu);
        recomp_call(c, 0x7f24a8u);
    }
    s3_verify_return(c, 0x0077653cu);
    s3_instruction(c, 0x0077653cu, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 0077653c LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00776542u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00776542 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00776546u, 5u, 0xffd77656e8ull, 0x0ull);
    {   /* 00776546 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x77654bu);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x0077654bu);
    s3_instruction(c, 0x0077654bu, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 0077654b LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00776551u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00776551 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00776555u, 5u, 0x7c07be8ull, 0x0ull);
    {   /* 00776555 CALL 0x7f25d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x77655au);
        recomp_call(c, 0x7f25d5u);
    }
    s3_verify_return(c, 0x0077655au);
L_0077655a: ;
    s3_instruction(c, 0x0077655au, 6u, 0x2060868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2060u));  /* 0077655a MOV EAX,dword ptr [ESI + 0x2060] */
    s3_instruction(c, 0x00776560u, 1u, 0x53ull, 0x0ull);
    {   /* 00776560 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776561u, 1u, 0x50ull, 0x0ull);
    {   /* 00776561 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776562u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00776562 MOV ECX,ESI */
    s3_instruction(c, 0x00776564u, 5u, 0x2b0aabe8ull, 0x0ull);
    {   /* 00776564 CALL 0xa27014 */
        c->r[4] -= 4; wr32(c->r[4], 0x776569u);
        recomp_call(c, 0xa27014u);
    }
    s3_verify_return(c, 0x00776569u);
L_00776569: ;
    s3_instruction(c, 0x00776569u, 6u, 0x2064868aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x2064u))) & 0xffu);  /* 00776569 MOV AL,byte ptr [ESI + 0x2064] */
    s3_instruction(c, 0x0077656fu, 2u, 0xc33aull, 0x0ull);
    {   /* 0077656f CMP AL,BL */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00776571u, 3u, 0xb4588ull, 0x0ull);
    wr8((c->r[5] + 0xbu), (uint8_t)((uint8_t)c->r[0]));  /* 00776571 MOV byte ptr [EBP + 0xb],AL */
    s3_instruction(c, 0x00776574u, 6u, 0x2c0860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_0077683a; }  /* 00776574 JBE 0x77683a */
    s3_instruction(c, 0x0077657au, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0077657a MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0077657du, 6u, 0x2066b08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x2066u);  /* 0077657d LEA ESI,dword ptr [EAX + 0x2066] */
    s3_instruction(c, 0x00776583u, 3u, 0xcc7d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffccu);  /* 00776583 LEA EDI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00776586u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00776586 MOVSD */
    s3_instruction(c, 0x00776587u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00776587 MOVSD */
    s3_instruction(c, 0x00776588u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00776588 MOVSD */
    s3_instruction(c, 0x00776589u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00776589 MOVSD */
    s3_instruction(c, 0x0077658au, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0077658a MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0077658du, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0077658d LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00776590u, 5u, 0xd4168ull, 0x0ull);
    {   /* 00776590 PUSH 0xd41 */
        uint32_t v_ = 0xd41u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776595u, 1u, 0x50ull, 0x0ull);
    {   /* 00776595 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776596u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00776596 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0077659au, 5u, 0x28266e8ull, 0x0ull);
    {   /* 0077659a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x77659fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0077659fu);
    s3_instruction(c, 0x0077659fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0077659f MOV ECX,EAX */
    s3_instruction(c, 0x007765a1u, 5u, 0xffc8feafe8ull, 0x0ull);
    {   /* 007765a1 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7765a6u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007765a6u);
    s3_instruction(c, 0x007765a6u, 4u, 0xd24db70full, 0x0ull);
    c->r[1] = (uint32_t)(rd16((c->r[5] + 0xffffffd2u)));  /* 007765a6 MOVZX ECX,word ptr [EBP + -0x2e] */
    s3_instruction(c, 0x007765aau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007765aa MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007765acu, 1u, 0x51ull, 0x0ull);
    {   /* 007765ac PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007765adu, 4u, 0xce4db70full, 0x0ull);
    c->r[1] = (uint32_t)(rd16((c->r[5] + 0xffffffceu)));  /* 007765ad MOVZX ECX,word ptr [EBP + -0x32] */
    s3_instruction(c, 0x007765b1u, 1u, 0x51ull, 0x0ull);
    {   /* 007765b1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007765b2u, 4u, 0xcc4db70full, 0x0ull);
    c->r[1] = (uint32_t)(rd16((c->r[5] + 0xffffffccu)));  /* 007765b2 MOVZX ECX,word ptr [EBP + -0x34] */
    s3_instruction(c, 0x007765b6u, 1u, 0x51ull, 0x0ull);
    {   /* 007765b6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007765b7u, 1u, 0x50ull, 0x0ull);
    {   /* 007765b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007765b8u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007765b8 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007765bbu, 1u, 0x50ull, 0x0ull);
    {   /* 007765bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007765bcu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007765bc MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007765c0u, 5u, 0xffccf586e8ull, 0x0ull);
    {   /* 007765c0 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7765c5u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x007765c5u);
    s3_instruction(c, 0x007765c5u, 3u, 0x14c483ull, 0x0ull);
    {   /* 007765c5 ADD ESP,0x14 */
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
    s3_instruction(c, 0x007765c8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007765c8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007765cbu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 007765cb MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x007765cfu, 5u, 0xffc8fd0be8ull, 0x0ull);
    {   /* 007765cf CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7765d4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007765d4u);
    s3_instruction(c, 0x007765d4u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 007765d4 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x007765d9u, 1u, 0x56ull, 0x0ull);
    {   /* 007765d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007765dau, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 007765da LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x007765ddu, 5u, 0xffc8c9a3e8ull, 0x0ull);
    {   /* 007765dd CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7765e2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007765e2u);
    s3_instruction(c, 0x007765e2u, 1u, 0x56ull, 0x0ull);
    {   /* 007765e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007765e3u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 007765e3 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x007765e9u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 007765e9 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x007765edu, 5u, 0xffc8c993e8ull, 0x0ull);
    {   /* 007765ed CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7765f2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007765f2u);
    s3_instruction(c, 0x007765f2u, 1u, 0x53ull, 0x0ull);
    {   /* 007765f2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007765f3u, 1u, 0x53ull, 0x0ull);
    {   /* 007765f3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007765f4u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 007765f4 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x007765f7u, 1u, 0x50ull, 0x0ull);
    {   /* 007765f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007765f8u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 007765f8 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x007765feu, 1u, 0x50ull, 0x0ull);
    {   /* 007765fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007765ffu, 1u, 0x51ull, 0x0ull);
    {   /* 007765ff PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776600u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00776600 MOV EAX,ESP */
    s3_instruction(c, 0x00776602u, 3u, 0xb46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[4]));  /* 00776602 MOV dword ptr [EBP + -0x4c],ESP */
    s3_instruction(c, 0x00776605u, 5u, 0xd4868ull, 0x0ull);
    {   /* 00776605 PUSH 0xd48 */
        uint32_t v_ = 0xd48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077660au, 1u, 0x50ull, 0x0ull);
    {   /* 0077660a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077660bu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0077660b MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0077660fu, 5u, 0x281f1e8ull, 0x0ull);
    {   /* 0077660f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x776614u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00776614u);
    s3_instruction(c, 0x00776614u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00776614 MOV ECX,EAX */
    s3_instruction(c, 0x00776616u, 5u, 0xffc8fc77e8ull, 0x0ull);
    {   /* 00776616 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x77661bu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0077661bu);
    s3_instruction(c, 0x0077661bu, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 0077661b LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00776621u, 1u, 0x50ull, 0x0ull);
    {   /* 00776621 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776622u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00776622 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00776626u, 5u, 0xffc8fe47e8ull, 0x0ull);
    {   /* 00776626 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x77662bu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0077662bu);
    s3_instruction(c, 0x0077662bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0077662b MOV ECX,EAX */
    s3_instruction(c, 0x0077662du, 5u, 0xffc8c04ee8ull, 0x0ull);
    {   /* 0077662d CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x776632u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00776632u);
    s3_instruction(c, 0x00776632u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00776632 MOV ECX,EAX */
    s3_instruction(c, 0x00776634u, 5u, 0xffc8d45ae8ull, 0x0ull);
    {   /* 00776634 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x776639u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00776639u);
    s3_instruction(c, 0x00776639u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00776639 MOV ECX,EAX */
    s3_instruction(c, 0x0077663bu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0077663b MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0077663fu, 5u, 0xffc8cc6ee8ull, 0x0ull);
    {   /* 0077663f CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x776644u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00776644u);
    s3_instruction(c, 0x00776644u, 2u, 0xc33bull, 0x0ull);
    {   /* 00776644 CMP EAX,EBX */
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
    s3_instruction(c, 0x00776646u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 00776646 MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x00776649u, 3u, 0xc05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[3]));  /* 00776649 MOV dword ptr [EBP + -0x40],EBX */
    s3_instruction(c, 0x0077664cu, 5u, 0x80004002beull, 0x0ull);
    c->r[6] = 0x80004002u;  /* 0077664c MOV ESI,0x80004002 */
    s3_instruction(c, 0x00776651u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077666d; }  /* 00776651 JE 0x77666d */
    s3_instruction(c, 0x00776653u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00776653 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00776656u, 1u, 0x50ull, 0x0ull);
    {   /* 00776656 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776657u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00776657 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0077665au, 5u, 0xffc8ec4ee8ull, 0x0ull);
    {   /* 0077665a CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x77665fu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0077665fu);
    s3_instruction(c, 0x0077665fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0077665f CMP EAX,EBX */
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
    s3_instruction(c, 0x00776661u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0077666d; }  /* 00776661 JGE 0x77666d */
    s3_instruction(c, 0x00776663u, 2u, 0xc63bull, 0x0ull);
    {   /* 00776663 CMP EAX,ESI */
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
    s3_instruction(c, 0x00776665u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077666d; }  /* 00776665 JE 0x77666d */
    s3_instruction(c, 0x00776667u, 1u, 0x50ull, 0x0ull);
    {   /* 00776667 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776668u, 5u, 0x2e9777e8ull, 0x0ull);
    {   /* 00776668 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x77666du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0077666du);
L_0077666d: ;
    s3_instruction(c, 0x0077666du, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 0077666d LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00776673u, 1u, 0x50ull, 0x0ull);
    {   /* 00776673 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776674u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00776674 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00776678u, 5u, 0xffc8c2a0e8ull, 0x0ull);
    {   /* 00776678 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x77667du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0077667du);
    s3_instruction(c, 0x0077667du, 2u, 0xc33bull, 0x0ull);
    {   /* 0077667d CMP EAX,EBX */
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
    s3_instruction(c, 0x0077667fu, 1u, 0x59ull, 0x0ull);
    {   /* 0077667f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00776680u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00776688; }  /* 00776680 JGE 0x776688 */
    s3_instruction(c, 0x00776682u, 1u, 0x50ull, 0x0ull);
    {   /* 00776682 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776683u, 5u, 0x2e975ce8ull, 0x0ull);
    {   /* 00776683 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x776688u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00776688u);
L_00776688: ;
    s3_instruction(c, 0x00776688u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00776688 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x0077668eu, 1u, 0x50ull, 0x0ull);
    {   /* 0077668e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077668fu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0077668f MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00776693u, 5u, 0xffc8c285e8ull, 0x0ull);
    {   /* 00776693 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x776698u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00776698u);
    s3_instruction(c, 0x00776698u, 2u, 0xc33bull, 0x0ull);
    {   /* 00776698 CMP EAX,EBX */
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
    s3_instruction(c, 0x0077669au, 1u, 0x59ull, 0x0ull);
    {   /* 0077669a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077669bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007766a3; }  /* 0077669b JGE 0x7766a3 */
    s3_instruction(c, 0x0077669du, 1u, 0x50ull, 0x0ull);
    {   /* 0077669d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077669eu, 5u, 0x2e9741e8ull, 0x0ull);
    {   /* 0077669e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7766a3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007766a3u);
L_007766a3: ;
    s3_instruction(c, 0x007766a3u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 007766a3 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x007766a6u, 1u, 0x50ull, 0x0ull);
    {   /* 007766a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007766a7u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 007766a7 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x007766abu, 5u, 0xffc8c26de8ull, 0x0ull);
    {   /* 007766ab CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7766b0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007766b0u);
    s3_instruction(c, 0x007766b0u, 2u, 0xc33bull, 0x0ull);
    {   /* 007766b0 CMP EAX,EBX */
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
    s3_instruction(c, 0x007766b2u, 1u, 0x59ull, 0x0ull);
    {   /* 007766b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007766b3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007766bb; }  /* 007766b3 JGE 0x7766bb */
    s3_instruction(c, 0x007766b5u, 1u, 0x50ull, 0x0ull);
    {   /* 007766b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007766b6u, 5u, 0x2e9729e8ull, 0x0ull);
    {   /* 007766b6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7766bbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007766bbu);
L_007766bb: ;
    s3_instruction(c, 0x007766bbu, 3u, 0xc05d39ull, 0x0ull);
    {   /* 007766bb CMP dword ptr [EBP + -0x40],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffc0u);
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
    s3_instruction(c, 0x007766beu, 6u, 0x156840full, 0x0ull);
    if (c->eflags_zf) { goto L_0077681a; }  /* 007766be JE 0x77681a */
    s3_instruction(c, 0x007766c4u, 2u, 0x206aull, 0x0ull);
    {   /* 007766c4 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007766c6u, 1u, 0x58ull, 0x0ull);
    {   /* 007766c6 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007766c7u, 5u, 0x2eaac4e8ull, 0x0ull);
    {   /* 007766c7 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x7766ccu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x007766ccu);
    s3_instruction(c, 0x007766ccu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007766cc MOV EAX,ESP */
    s3_instruction(c, 0x007766ceu, 1u, 0x53ull, 0x0ull);
    {   /* 007766ce PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007766cfu, 1u, 0x53ull, 0x0ull);
    {   /* 007766cf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007766d0u, 1u, 0x50ull, 0x0ull);
    {   /* 007766d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007766d1u, 4u, 0xb45b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[5] + 0xbu)));  /* 007766d1 MOVZX EAX,byte ptr [EBP + 0xb] */
    s3_instruction(c, 0x007766d5u, 1u, 0x50ull, 0x0ull);
    {   /* 007766d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007766d6u, 5u, 0xffc9e3e1e8ull, 0x0ull);
    {   /* 007766d6 CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x7766dbu);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x007766dbu);
    s3_instruction(c, 0x007766dbu, 1u, 0x59ull, 0x0ull);
    {   /* 007766db POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007766dcu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007766dc MOV ECX,ESP */
    s3_instruction(c, 0x007766deu, 3u, 0xb46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[4]));  /* 007766de MOV dword ptr [EBP + -0x4c],ESP */
    s3_instruction(c, 0x007766e1u, 1u, 0x50ull, 0x0ull);
    {   /* 007766e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007766e2u, 5u, 0xffc8cc9be8ull, 0x0ull);
    {   /* 007766e2 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7766e7u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x007766e7u);
    s3_instruction(c, 0x007766e7u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 007766e7 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x007766edu, 1u, 0x50ull, 0x0ull);
    {   /* 007766ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007766eeu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 007766ee LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007766f1u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 007766f1 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x007766f5u, 5u, 0xffc8bf41e8ull, 0x0ull);
    {   /* 007766f5 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7766fau);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007766fau);
    s3_instruction(c, 0x007766fau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007766fa MOV ECX,EAX */
    s3_instruction(c, 0x007766fcu, 5u, 0xffc8d234e8ull, 0x0ull);
    {   /* 007766fc CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x776701u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00776701u);
    s3_instruction(c, 0x00776701u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00776701 MOV ECX,EAX */
    s3_instruction(c, 0x00776703u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00776703 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00776707u, 5u, 0xffc8cba6e8ull, 0x0ull);
    {   /* 00776707 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x77670cu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0077670cu);
    s3_instruction(c, 0x0077670cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0077670c CMP EAX,EBX */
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
    s3_instruction(c, 0x0077670eu, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 0077670e MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x00776711u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00776711 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00776714u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00776730; }  /* 00776714 JE 0x776730 */
    s3_instruction(c, 0x00776716u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00776716 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00776719u, 1u, 0x50ull, 0x0ull);
    {   /* 00776719 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077671au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0077671a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0077671du, 5u, 0xffc8eb8be8ull, 0x0ull);
    {   /* 0077671d CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x776722u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00776722u);
    s3_instruction(c, 0x00776722u, 2u, 0xc33bull, 0x0ull);
    {   /* 00776722 CMP EAX,EBX */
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
    s3_instruction(c, 0x00776724u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00776730; }  /* 00776724 JGE 0x776730 */
    s3_instruction(c, 0x00776726u, 2u, 0xc63bull, 0x0ull);
    {   /* 00776726 CMP EAX,ESI */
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
    s3_instruction(c, 0x00776728u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00776730; }  /* 00776728 JE 0x776730 */
    s3_instruction(c, 0x0077672au, 1u, 0x50ull, 0x0ull);
    {   /* 0077672a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077672bu, 5u, 0x2e96b4e8ull, 0x0ull);
    {   /* 0077672b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x776730u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00776730u);
L_00776730: ;
    s3_instruction(c, 0x00776730u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00776730 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00776736u, 1u, 0x50ull, 0x0ull);
    {   /* 00776736 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776737u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00776737 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0077673bu, 5u, 0xffc8c1dde8ull, 0x0ull);
    {   /* 0077673b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x776740u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00776740u);
    s3_instruction(c, 0x00776740u, 2u, 0xc33bull, 0x0ull);
    {   /* 00776740 CMP EAX,EBX */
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
    s3_instruction(c, 0x00776742u, 1u, 0x59ull, 0x0ull);
    {   /* 00776742 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00776743u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0077674b; }  /* 00776743 JGE 0x77674b */
    s3_instruction(c, 0x00776745u, 1u, 0x50ull, 0x0ull);
    {   /* 00776745 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776746u, 5u, 0x2e9699e8ull, 0x0ull);
    {   /* 00776746 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x77674bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0077674bu);
L_0077674b: ;
    s3_instruction(c, 0x0077674bu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0077674b MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0077674eu, 3u, 0x85d39ull, 0x0ull);
    {   /* 0077674e CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00776751u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00776751 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00776755u, 2u, 0x6674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007767bd; }  /* 00776755 JE 0x7767bd */
    s3_instruction(c, 0x00776757u, 1u, 0x51ull, 0x0ull);
    {   /* 00776757 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776758u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00776758 MOV EAX,ESP */
    s3_instruction(c, 0x0077675au, 3u, 0xb46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[4]));  /* 0077675a MOV dword ptr [EBP + -0x4c],ESP */
    s3_instruction(c, 0x0077675du, 5u, 0x63368ull, 0x0ull);
    {   /* 0077675d PUSH 0x633 */
        uint32_t v_ = 0x633u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776762u, 1u, 0x50ull, 0x0ull);
    {   /* 00776762 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776763u, 5u, 0x2809de8ull, 0x0ull);
    {   /* 00776763 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x776768u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00776768u);
    s3_instruction(c, 0x00776768u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00776768 MOV ECX,EAX */
    s3_instruction(c, 0x0077676au, 5u, 0xffc8fb23e8ull, 0x0ull);
    {   /* 0077676a CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x77676fu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0077676fu);
    s3_instruction(c, 0x0077676fu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0077676f LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00776772u, 1u, 0x50ull, 0x0ull);
    {   /* 00776772 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776773u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00776773 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00776776u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00776776 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0077677au, 5u, 0xffc8bebce8ull, 0x0ull);
    {   /* 0077677a CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x77677fu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0077677fu);
    s3_instruction(c, 0x0077677fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0077677f MOV ECX,EAX */
    s3_instruction(c, 0x00776781u, 5u, 0xffc8d1afe8ull, 0x0ull);
    {   /* 00776781 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x776786u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00776786u);
    s3_instruction(c, 0x00776786u, 4u, 0x8388366ull, 0x0ull);
    {   /* 00776786 CMP word ptr [EAX],0x8 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077678au, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0077678a MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0077678eu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00776795; }  /* 0077678e JNE 0x776795 */
    s3_instruction(c, 0x00776790u, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 00776790 MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00776793u, 2u, 0x5ebull, 0x0ull);
    goto L_0077679a;  /* 00776793 JMP 0x77679a */
L_00776795: ;
    s3_instruction(c, 0x00776795u, 5u, 0xaf0e08b8ull, 0x0ull);
    c->r[0] = 0xaf0e08u;  /* 00776795 MOV EAX,0xaf0e08 */
L_0077679a: ;
    s3_instruction(c, 0x0077679au, 2u, 0xff6aull, 0x0ull);
    {   /* 0077679a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077679cu, 1u, 0x50ull, 0x0ull);
    {   /* 0077679c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077679du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0077679d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007767a0u, 5u, 0xffcf1450e8ull, 0x0ull);
    {   /* 007767a0 CALL 0x467bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7767a5u);
        recomp_call(c, 0x467bf5u);
    }
    s3_verify_return(c, 0x007767a5u);
    s3_instruction(c, 0x007767a5u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007767a5 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007767a8u, 1u, 0x50ull, 0x0ull);
    {   /* 007767a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007767a9u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 007767a9 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x007767adu, 5u, 0xffc8c16be8ull, 0x0ull);
    {   /* 007767ad CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7767b2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007767b2u);
    s3_instruction(c, 0x007767b2u, 2u, 0xc33bull, 0x0ull);
    {   /* 007767b2 CMP EAX,EBX */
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
    s3_instruction(c, 0x007767b4u, 1u, 0x59ull, 0x0ull);
    {   /* 007767b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007767b5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007767bd; }  /* 007767b5 JGE 0x7767bd */
    s3_instruction(c, 0x007767b7u, 1u, 0x50ull, 0x0ull);
    {   /* 007767b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007767b8u, 5u, 0x2e9627e8ull, 0x0ull);
    {   /* 007767b8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7767bdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007767bdu);
L_007767bd: ;
    s3_instruction(c, 0x007767bdu, 1u, 0x53ull, 0x0ull);
    {   /* 007767bd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007767beu, 2u, 0x16aull, 0x0ull);
    {   /* 007767be PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007767c0u, 1u, 0x53ull, 0x0ull);
    {   /* 007767c0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007767c1u, 1u, 0x53ull, 0x0ull);
    {   /* 007767c1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007767c2u, 5u, 0xaf1e2868ull, 0x0ull);
    {   /* 007767c2 PUSH 0xaf1e28 */
        uint32_t v_ = 0xaf1e28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007767c7u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 007767c7 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x007767cau, 1u, 0x50ull, 0x0ull);
    {   /* 007767ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007767cbu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007767cb LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007767ceu, 5u, 0xffd06184e8ull, 0x0ull);
    {   /* 007767ce CALL 0x47c957 */
        c->r[4] -= 4; wr32(c->r[4], 0x7767d3u);
        recomp_call(c, 0x47c957u);
    }
    s3_verify_return(c, 0x007767d3u);
    s3_instruction(c, 0x007767d3u, 1u, 0x51ull, 0x0ull);
    {   /* 007767d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007767d4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007767d4 MOV ECX,ESP */
    s3_instruction(c, 0x007767d6u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 007767d6 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x007767d9u, 3u, 0xf0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffffff0u);  /* 007767d9 LEA EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007767dcu, 1u, 0x52ull, 0x0ull);
    {   /* 007767dc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007767ddu, 1u, 0x51ull, 0x0ull);
    {   /* 007767dd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007767deu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007767de MOV ECX,EAX */
    s3_instruction(c, 0x007767e0u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 007767e0 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x007767e4u, 5u, 0xffcfcf73e8ull, 0x0ull);
    {   /* 007767e4 CALL 0x47375c */
        c->r[4] -= 4; wr32(c->r[4], 0x7767e9u);
        recomp_call(c, 0x47375cu);
    }
    s3_verify_return(c, 0x007767e9u);
    s3_instruction(c, 0x007767e9u, 5u, 0x21c1efe8ull, 0x0ull);
    {   /* 007767e9 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7767eeu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x007767eeu);
    s3_instruction(c, 0x007767eeu, 3u, 0x14c483ull, 0x0ull);
    {   /* 007767ee ADD ESP,0x14 */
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
    s3_instruction(c, 0x007767f1u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 007767f1 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x007767f4u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 007767f4 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x007767f8u, 5u, 0xffc8fae2e8ull, 0x0ull);
    {   /* 007767f8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7767fdu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007767fdu);
    s3_instruction(c, 0x007767fdu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007767fd LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00776800u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00776800 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00776804u, 5u, 0xffc8fad6e8ull, 0x0ull);
    {   /* 00776804 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x776809u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00776809u);
    s3_instruction(c, 0x00776809u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00776809 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0077680cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0077680c CMP EAX,EBX */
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
    s3_instruction(c, 0x0077680eu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0077680e MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00776812u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077681a; }  /* 00776812 JE 0x77681a */
    s3_instruction(c, 0x00776814u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00776814 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00776816u, 1u, 0x50ull, 0x0ull);
    {   /* 00776816 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776817u, 3u, 0x851ffull, 0x0ull);
    {   /* 00776817 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x77681au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0077681au);
L_0077681a: ;
    s3_instruction(c, 0x0077681au, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 0077681a MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0077681du, 2u, 0xc33bull, 0x0ull);
    {   /* 0077681d CMP EAX,EBX */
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
    s3_instruction(c, 0x0077681fu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0077681f MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00776823u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077682b; }  /* 00776823 JE 0x77682b */
    s3_instruction(c, 0x00776825u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00776825 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00776827u, 1u, 0x50ull, 0x0ull);
    {   /* 00776827 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776828u, 3u, 0x851ffull, 0x0ull);
    {   /* 00776828 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x77682bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0077682bu);
L_0077682b: ;
    s3_instruction(c, 0x0077682bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0077682b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0077682eu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0077682e MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00776832u, 5u, 0xffc8faa8e8ull, 0x0ull);
    {   /* 00776832 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x776837u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00776837u);
    s3_instruction(c, 0x00776837u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 00776837 MOV ESI,dword ptr [EBP + -0x18] */
L_0077683a: ;
    s3_instruction(c, 0x0077683au, 3u, 0xc85d39ull, 0x0ull);
    {   /* 0077683a CMP dword ptr [EBP + -0x38],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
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
    s3_instruction(c, 0x0077683du, 6u, 0x190840full, 0x0ull);
    if (c->eflags_zf) { goto L_007769d3; }  /* 0077683d JE 0x7769d3 */
    s3_instruction(c, 0x00776843u, 2u, 0xff6aull, 0x0ull);
    {   /* 00776843 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776845u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 00776845 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077684au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0077684a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0077684du, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 0077684d MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00776850u, 5u, 0xffc9ddc2e8ull, 0x0ull);
    {   /* 00776850 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x776855u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00776855u);
    s3_instruction(c, 0x00776855u, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 00776855 MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00776858u, 2u, 0xc33bull, 0x0ull);
    {   /* 00776858 CMP EAX,EBX */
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
    s3_instruction(c, 0x0077685au, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0077685a MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0077685eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00776865; }  /* 0077685e JE 0x776865 */
    s3_instruction(c, 0x00776860u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00776860 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00776863u, 2u, 0x2ebull, 0x0ull);
    goto L_00776867;  /* 00776863 JMP 0x776867 */
L_00776865: ;
    s3_instruction(c, 0x00776865u, 2u, 0xc933ull, 0x0ull);
    {   /* 00776865 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00776867: ;
    s3_instruction(c, 0x00776867u, 1u, 0x51ull, 0x0ull);
    {   /* 00776867 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776868u, 1u, 0x50ull, 0x0ull);
    {   /* 00776868 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776869u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00776869 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0077686cu, 5u, 0xffcb24bfe8ull, 0x0ull);
    {   /* 0077686c CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x776871u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00776871u);
    s3_instruction(c, 0x00776871u, 5u, 0xaf1e28bfull, 0x0ull);
    c->r[7] = 0xaf1e28u;  /* 00776871 MOV EDI,0xaf1e28 */
    s3_instruction(c, 0x00776876u, 1u, 0x57ull, 0x0ull);
    {   /* 00776876 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776877u, 5u, 0x2eac14e8ull, 0x0ull);
    {   /* 00776877 CALL 0xa61490 */
        c->r[4] -= 4; wr32(c->r[4], 0x77687cu);
        recomp_call(c, 0xa61490u);
    }
    s3_verify_return(c, 0x0077687cu);
    s3_instruction(c, 0x0077687cu, 1u, 0x59ull, 0x0ull);
    {   /* 0077687c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077687du, 1u, 0x50ull, 0x0ull);
    {   /* 0077687d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077687eu, 1u, 0x57ull, 0x0ull);
    {   /* 0077687e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077687fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0077687f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00776882u, 5u, 0xffcb24a9e8ull, 0x0ull);
    {   /* 00776882 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x776887u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00776887u);
    s3_instruction(c, 0x00776887u, 3u, 0xc85d39ull, 0x0ull);
    {   /* 00776887 CMP dword ptr [EBP + -0x38],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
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
    s3_instruction(c, 0x0077688au, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 0077688a MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x0077688du, 2u, 0x417eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007768d0; }  /* 0077688d JLE 0x7768d0 */
    s3_instruction(c, 0x0077688fu, 5u, 0xafe5a8bfull, 0x0ull);
    c->r[7] = 0xafe5a8u;  /* 0077688f MOV EDI,0xafe5a8 */
L_00776894: ;
    s3_instruction(c, 0x00776894u, 1u, 0x57ull, 0x0ull);
    {   /* 00776894 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776895u, 5u, 0x2eabf6e8ull, 0x0ull);
    {   /* 00776895 CALL 0xa61490 */
        c->r[4] -= 4; wr32(c->r[4], 0x77689au);
        recomp_call(c, 0xa61490u);
    }
    s3_verify_return(c, 0x0077689au);
    s3_instruction(c, 0x0077689au, 1u, 0x59ull, 0x0ull);
    {   /* 0077689a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077689bu, 1u, 0x50ull, 0x0ull);
    {   /* 0077689b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077689cu, 1u, 0x57ull, 0x0ull);
    {   /* 0077689c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077689du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0077689d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007768a0u, 5u, 0xffcb248be8ull, 0x0ull);
    {   /* 007768a0 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x7768a5u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x007768a5u);
    s3_instruction(c, 0x007768a5u, 3u, 0xb0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb0u));  /* 007768a5 MOV EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007768a8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 007768a8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007768abu, 3u, 0x88048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 4u);  /* 007768ab LEA EAX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x007768aeu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007768ae MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007768b0u, 2u, 0xc33bull, 0x0ull);
    {   /* 007768b0 CMP EAX,EBX */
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
    s3_instruction(c, 0x007768b2u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007768b9; }  /* 007768b2 JE 0x7768b9 */
    s3_instruction(c, 0x007768b4u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 007768b4 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x007768b7u, 2u, 0x2ebull, 0x0ull);
    goto L_007768bb;  /* 007768b7 JMP 0x7768bb */
L_007768b9: ;
    s3_instruction(c, 0x007768b9u, 2u, 0xc933ull, 0x0ull);
    {   /* 007768b9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007768bb: ;
    s3_instruction(c, 0x007768bbu, 1u, 0x51ull, 0x0ull);
    {   /* 007768bb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007768bcu, 1u, 0x50ull, 0x0ull);
    {   /* 007768bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007768bdu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007768bd LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007768c0u, 5u, 0xffcb246be8ull, 0x0ull);
    {   /* 007768c0 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x7768c5u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x007768c5u);
    s3_instruction(c, 0x007768c5u, 3u, 0xe845ffull, 0x0ull);
    {   /* 007768c5 INC dword ptr [EBP + -0x18] */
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
    s3_instruction(c, 0x007768c8u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007768c8 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007768cbu, 3u, 0xc8453bull, 0x0ull);
    {   /* 007768cb CMP EAX,dword ptr [EBP + -0x38] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffc8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007768ceu, 2u, 0xc47cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00776894; }  /* 007768ce JL 0x776894 */
L_007768d0: ;
    s3_instruction(c, 0x007768d0u, 3u, 0xb87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffb8u));  /* 007768d0 MOV EDI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007768d3u, 5u, 0xcc68ull, 0x0ull);
    {   /* 007768d3 PUSH 0xcc */
        uint32_t v_ = 0xccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007768d8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007768d8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007768ddu, 5u, 0xffc8c783e8ull, 0x0ull);
    {   /* 007768dd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7768e2u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007768e2u);
    TAIL_FN2(007768e2); return;
L_00776953: ;
    s3_instruction(c, 0x00776953u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00776953 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00776955u, 5u, 0xbed75868ull, 0x0ull);
    {   /* 00776955 PUSH 0xbed758 */
        uint32_t v_ = 0xbed758u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077695au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0077695a MOV ECX,EDI */
    s3_instruction(c, 0x0077695cu, 3u, 0x4850ffull, 0x0ull);
    {   /* 0077695c CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x77695fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0077695fu);
    s3_instruction(c, 0x0077695fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0077695f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00776961u, 2u, 0x7074ull, 0x0ull);
    if (c->eflags_zf) { goto L_007769d3; }  /* 00776961 JE 0x7769d3 */
    s3_instruction(c, 0x00776963u, 6u, 0x205c9e39ull, 0x0ull);
    {   /* 00776963 CMP dword ptr [ESI + 0x205c],EBX */
        uint32_t ad_ = (c->r[6] + 0x205cu);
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
    s3_instruction(c, 0x00776969u, 2u, 0x6874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007769d3; }  /* 00776969 JE 0x7769d3 */
    s3_instruction(c, 0x0077696bu, 3u, 0xb8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 0077696b MOV EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0077696eu, 6u, 0x138888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x138u);  /* 0077696e LEA ECX,dword ptr [EAX + 0x138] */
    s3_instruction(c, 0x00776974u, 5u, 0xffdc24dde8ull, 0x0ull);
    {   /* 00776974 CALL 0x538e56 */
        c->r[4] -= 4; wr32(c->r[4], 0x776979u);
        recomp_call(c, 0x538e56u);
    }
    s3_verify_return(c, 0x00776979u);
    s3_instruction(c, 0x00776979u, 2u, 0xc085ull, 0x0ull);
    {   /* 00776979 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077697bu, 2u, 0x5675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007769d3; }  /* 0077697b JNE 0x7769d3 */
    s3_instruction(c, 0x0077697du, 5u, 0xbeded4a1ull, 0x0ull);
    c->r[0] = rd32(0xbeded4u);  /* 0077697d MOV EAX,dword ptr [0xbeded4] */
    s3_instruction(c, 0x00776982u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00776982 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00776985u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00776985 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00776987u, 5u, 0xbed75868ull, 0x0ull);
    {   /* 00776987 PUSH 0xbed758 */
        uint32_t v_ = 0xbed758u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077698cu, 3u, 0x4850ffull, 0x0ull);
    {   /* 0077698c CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x77698fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0077698fu);
    s3_instruction(c, 0x0077698fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0077698f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00776991u, 2u, 0x4074ull, 0x0ull);
    if (c->eflags_zf) { goto L_007769d3; }  /* 00776991 JE 0x7769d3 */
    s3_instruction(c, 0x00776993u, 5u, 0xffcc1074e8ull, 0x0ull);
    {   /* 00776993 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x776998u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00776998u);
    s3_instruction(c, 0x00776998u, 6u, 0x138888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x138u);  /* 00776998 LEA ECX,dword ptr [EAX + 0x138] */
    s3_instruction(c, 0x0077699eu, 5u, 0xffdc24b3e8ull, 0x0ull);
    {   /* 0077699e CALL 0x538e56 */
        c->r[4] -= 4; wr32(c->r[4], 0x7769a3u);
        recomp_call(c, 0x538e56u);
    }
    s3_verify_return(c, 0x007769a3u);
    s3_instruction(c, 0x007769a3u, 5u, 0x27103dull, 0x0ull);
    {   /* 007769a3 CMP EAX,0x2710 */
        uint32_t a_ = c->r[0], b_ = 0x2710u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007769a8u, 2u, 0x2975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007769d3; }  /* 007769a8 JNE 0x7769d3 */
    s3_instruction(c, 0x007769aau, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 007769aa LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x007769b0u, 5u, 0x7baf3e8ull, 0x0ull);
    {   /* 007769b0 CALL 0x7f24a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7769b5u);
        recomp_call(c, 0x7f24a8u);
    }
    s3_verify_return(c, 0x007769b5u);
    s3_instruction(c, 0x007769b5u, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 007769b5 LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x007769bbu, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 007769bb MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x007769bfu, 5u, 0xffd771dde8ull, 0x0ull);
    {   /* 007769bf CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7769c4u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x007769c4u);
    s3_instruction(c, 0x007769c4u, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 007769c4 LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x007769cau, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007769ca MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007769ceu, 5u, 0x7bc02e8ull, 0x0ull);
    {   /* 007769ce CALL 0x7f25d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7769d3u);
        recomp_call(c, 0x7f25d5u);
    }
    s3_verify_return(c, 0x007769d3u);
L_007769d3: ;
    s3_instruction(c, 0x007769d3u, 3u, 0xc45d39ull, 0x0ull);
    {   /* 007769d3 CMP dword ptr [EBP + -0x3c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffc4u);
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
    s3_instruction(c, 0x007769d6u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007769e1; }  /* 007769d6 JE 0x7769e1 */
    s3_instruction(c, 0x007769d8u, 2u, 0x16aull, 0x0ull);
    {   /* 007769d8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007769dau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007769da MOV ECX,ESI */
    s3_instruction(c, 0x007769dcu, 5u, 0x2a8f02e8ull, 0x0ull);
    {   /* 007769dc CALL 0xa1f8e3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7769e1u);
        recomp_call(c, 0xa1f8e3u);
    }
    s3_verify_return(c, 0x007769e1u);
L_007769e1: ;
    s3_instruction(c, 0x007769e1u, 3u, 0x945d39ull, 0x0ull);
    {   /* 007769e1 CMP dword ptr [EBP + -0x6c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffff94u);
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
    s3_instruction(c, 0x007769e4u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007769e4 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007769e8u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007769f6; }  /* 007769e8 JE 0x7769f6 */
    s3_instruction(c, 0x007769eau, 1u, 0x53ull, 0x0ull);
    {   /* 007769ea PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007769ebu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 007769eb LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x007769eeu, 5u, 0xffcb2251e8ull, 0x0ull);
    {   /* 007769ee CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x7769f3u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x007769f3u);
    s3_instruction(c, 0x007769f3u, 3u, 0x945d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[3]));  /* 007769f3 MOV dword ptr [EBP + -0x6c],EBX */
L_007769f6: ;
    s3_instruction(c, 0x007769f6u, 3u, 0xe45d39ull, 0x0ull);
    {   /* 007769f6 CMP dword ptr [EBP + -0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x007769f9u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007769f9 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007769fdu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00776a0b; }  /* 007769fd JE 0x776a0b */
    s3_instruction(c, 0x007769ffu, 1u, 0x53ull, 0x0ull);
    {   /* 007769ff PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776a00u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00776a00 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00776a03u, 5u, 0xffcb223ce8ull, 0x0ull);
    {   /* 00776a03 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x776a08u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00776a08u);
    s3_instruction(c, 0x00776a08u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00776a08 MOV dword ptr [EBP + -0x1c],EBX */
L_00776a0b: ;
    s3_instruction(c, 0x00776a0bu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00776a0b LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00776a0eu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00776a0e MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00776a11u, 5u, 0xffcfdd36e8ull, 0x0ull);
    {   /* 00776a11 CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x776a16u);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x00776a16u);
    s3_instruction(c, 0x00776a16u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00776a16 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00776a1au, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00776a1a LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00776a1du, 5u, 0xffc8f8bde8ull, 0x0ull);
    {   /* 00776a1d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x776a22u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00776a22u);
    s3_instruction(c, 0x00776a22u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00776a22 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00776a25u, 6u, 0xfffffebca58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xfffffebcu);  /* 00776a25 LEA ESP,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00776a2bu, 1u, 0x5full, 0x0ull);
    {   /* 00776a2b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00776a2cu, 1u, 0x5eull, 0x0ull);
    {   /* 00776a2c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00776a2du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00776a2d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00776a34u, 1u, 0x5bull, 0x0ull);
    {   /* 00776a34 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00776a35u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00776a35 LEAVE */
    s3_instruction(c, 0x00776a36u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00776a36 RET 0x4 */
}
void fn_00776020(X86 *RECOMP_CTX c) { body_00776020(c, 0u); }
void fn_0077629f(X86 *RECOMP_CTX c) { body_00776020(c, 0x77629fu); }
void fn_007764ff(X86 *RECOMP_CTX c) { body_00776020(c, 0x7764ffu); }
void fn_007769d3(X86 *RECOMP_CTX c) { body_00776020(c, 0x7769d3u); }
void fn_0077627c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077627cu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0077627c MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0077627fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0077627f CMP EAX,EBX */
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
    s3_instruction(c, 0x00776281u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00776281 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00776285u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00776290; }  /* 00776285 JE 0x776290 */
    s3_instruction(c, 0x00776287u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00776287 MOV ECX,EAX */
    s3_instruction(c, 0x00776289u, 5u, 0xffe26904e8ull, 0x0ull);
    {   /* 00776289 CALL 0x59cb92 */
        c->r[4] -= 4; wr32(c->r[4], 0x77628eu);
        recomp_call(c, 0x59cb92u);
    }
    s3_verify_return(c, 0x0077628eu);
    s3_instruction(c, 0x0077628eu, 2u, 0x2ebull, 0x0ull);
    goto L_00776292;  /* 0077628e JMP 0x776292 */
L_00776290: ;
    s3_instruction(c, 0x00776290u, 2u, 0xc033ull, 0x0ull);
    {   /* 00776290 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00776292: ;
    s3_instruction(c, 0x00776292u, 1u, 0x53ull, 0x0ull);
    {   /* 00776292 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776293u, 1u, 0x50ull, 0x0ull);
    {   /* 00776293 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776294u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00776294 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00776298u, 5u, 0x10aae8ull, 0x0ull);
    {   /* 00776298 CALL 0x777347 */
        c->r[4] -= 4; wr32(c->r[4], 0x77629du);
        recomp_call(c, 0x777347u);
    }
    s3_verify_return(c, 0x0077629du);
    s3_instruction(c, 0x0077629du, 1u, 0x59ull, 0x0ull);
    {   /* 0077629d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077629eu, 1u, 0x59ull, 0x0ull);
    {   /* 0077629e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    TAIL_FN(0077629f); return;
}
void fn_00776469(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00776469u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00776469 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0077646cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0077646c CMP EAX,EBX */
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
    s3_instruction(c, 0x0077646eu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0077646e MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00776472u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077647d; }  /* 00776472 JE 0x77647d */
    s3_instruction(c, 0x00776474u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00776474 MOV ECX,EAX */
    s3_instruction(c, 0x00776476u, 5u, 0x22cd32e8ull, 0x0ull);
    {   /* 00776476 CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0x77647bu);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x0077647bu);
    s3_instruction(c, 0x0077647bu, 2u, 0x2ebull, 0x0ull);
    goto L_0077647f;  /* 0077647b JMP 0x77647f */
L_0077647d: ;
    s3_instruction(c, 0x0077647du, 2u, 0xc033ull, 0x0ull);
    {   /* 0077647d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0077647f: ;
    s3_instruction(c, 0x0077647fu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 0077647f LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00776482u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00776482 NEG EAX */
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
    s3_instruction(c, 0x00776484u, 2u, 0xc01bull, 0x0ull);
    {   /* 00776484 SBB EAX,EAX */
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
    s3_instruction(c, 0x00776486u, 2u, 0xc123ull, 0x0ull);
    {   /* 00776486 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00776488u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00776488 MOV ECX,EAX */
    s3_instruction(c, 0x0077648au, 3u, 0xf8c083ull, 0x0ull);
    {   /* 0077648a ADD EAX,-0x8 */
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
    s3_instruction(c, 0x0077648du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0077648d NEG ECX */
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
    s3_instruction(c, 0x0077648fu, 2u, 0xc91bull, 0x0ull);
    {   /* 0077648f SBB ECX,ECX */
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
    s3_instruction(c, 0x00776491u, 2u, 0xc823ull, 0x0ull);
    {   /* 00776491 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00776493u, 3u, 0xd84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 00776493 MOV dword ptr [EBP + -0x28],ECX */
    s3_instruction(c, 0x00776496u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00776496 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00776499u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00776499 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0077649du, 5u, 0xffcb252be8ull, 0x0ull);
    {   /* 0077649d CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0x7764a2u);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x007764a2u);
    s3_instruction(c, 0x007764a2u, 1u, 0x53ull, 0x0ull);
    {   /* 007764a2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007764a3u, 1u, 0x53ull, 0x0ull);
    {   /* 007764a3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007764a4u, 1u, 0x51ull, 0x0ull);
    {   /* 007764a4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007764a5u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007764a5 MOV EAX,ESP */
    s3_instruction(c, 0x007764a7u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007764a7 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007764aau, 5u, 0x39968ull, 0x0ull);
    {   /* 007764aa PUSH 0x399 */
        uint32_t v_ = 0x399u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007764afu, 1u, 0x50ull, 0x0ull);
    {   /* 007764af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007764b0u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007764b0 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007764b4u, 5u, 0x2834ce8ull, 0x0ull);
    {   /* 007764b4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7764b9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007764b9u);
    s3_instruction(c, 0x007764b9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007764b9 MOV ECX,EAX */
    s3_instruction(c, 0x007764bbu, 5u, 0xffc8ff95e8ull, 0x0ull);
    {   /* 007764bb CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7764c0u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007764c0u);
    s3_instruction(c, 0x007764c0u, 5u, 0x897b5068ull, 0x0ull);
    {   /* 007764c0 PUSH 0x897b50 */
        uint32_t v_ = 0x897b50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007764c5u, 1u, 0x53ull, 0x0ull);
    {   /* 007764c5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007764c6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007764c6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007764c9u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007764c9 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007764cdu, 5u, 0xffcb21b6e8ull, 0x0ull);
    {   /* 007764cd CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x7764d2u);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x007764d2u);
    s3_instruction(c, 0x007764d2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007764d2 MOV ECX,EAX */
    s3_instruction(c, 0x007764d4u, 5u, 0x236079e8ull, 0x0ull);
    {   /* 007764d4 CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0x7764d9u);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x007764d9u);
    s3_instruction(c, 0x007764d9u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 007764d9 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007764dcu, 1u, 0x53ull, 0x0ull);
    {   /* 007764dc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007764ddu, 1u, 0x53ull, 0x0ull);
    {   /* 007764dd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007764deu, 5u, 0x2361ede8ull, 0x0ull);
    {   /* 007764de CALL 0x9ac6d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x7764e3u);
        recomp_call(c, 0x9ac6d0u);
    }
    s3_verify_return(c, 0x007764e3u);
    s3_instruction(c, 0x007764e3u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 007764e3 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007764e6u, 5u, 0x22d94de8ull, 0x0ull);
    {   /* 007764e6 CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x7764ebu);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x007764ebu);
    s3_instruction(c, 0x007764ebu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 007764eb MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007764eeu, 5u, 0xffd776aee8ull, 0x0ull);
    {   /* 007764ee CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7764f3u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x007764f3u);
    s3_instruction(c, 0x007764f3u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007764f3 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007764f6u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007764f6 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007764fau, 5u, 0xffcb24ebe8ull, 0x0ull);
    {   /* 007764fa CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x7764ffu);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x007764ffu);
    TAIL_FN(007764ff); return;
}
void fn_007768e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007768e2u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 007768e2 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x007768e5u, 2u, 0xc33bull, 0x0ull);
    {   /* 007768e5 CMP EAX,EBX */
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
    s3_instruction(c, 0x007768e7u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 007768e7 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x007768ebu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007768f4; }  /* 007768eb JE 0x7768f4 */
    s3_instruction(c, 0x007768edu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007768ed MOV ECX,EAX */
    s3_instruction(c, 0x007768efu, 5u, 0x8e2fee8ull, 0x0ull);
    {   /* 007768ef CALL 0x804bf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7768f4u);
        CALL_FN(00804bf2);
    }
    s3_verify_return(c, 0x007768f4u);
L_007768f4: ;
    s3_instruction(c, 0x007768f4u, 1u, 0x51ull, 0x0ull);
    {   /* 007768f4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007768f5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007768f5 MOV ECX,ESP */
    s3_instruction(c, 0x007768f7u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007768f7 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007768fau, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 007768fa MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x007768fdu, 1u, 0x50ull, 0x0ull);
    {   /* 007768fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007768feu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 007768fe MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00776902u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 00776902 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x00776904u, 5u, 0xffca18c0e8ull, 0x0ull);
    {   /* 00776904 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x776909u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00776909u);
    s3_instruction(c, 0x00776909u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00776909 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0077690du, 5u, 0xcf9e8ull, 0x0ull);
    {   /* 0077690d CALL 0x77760b */
        c->r[4] -= 4; wr32(c->r[4], 0x776912u);
        CALL_FN(0077760b);
    }
    s3_verify_return(c, 0x00776912u);
    s3_instruction(c, 0x00776912u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00776912 MOV ECX,EAX */
    s3_instruction(c, 0x00776914u, 5u, 0x8ea18e8ull, 0x0ull);
    {   /* 00776914 CALL 0x805331 */
        c->r[4] -= 4; wr32(c->r[4], 0x776919u);
        CALL_FN(00805331);
    }
    s3_verify_return(c, 0x00776919u);
    s3_instruction(c, 0x00776919u, 6u, 0xbedef80d8bull, 0x0ull);
    c->r[1] = rd32(0xbedef8u);  /* 00776919 MOV ECX,dword ptr [0xbedef8] */
    s3_instruction(c, 0x0077691fu, 5u, 0x8eae7e8ull, 0x0ull);
    {   /* 0077691f CALL 0x80540b */
        c->r[4] -= 4; wr32(c->r[4], 0x776924u);
        CALL_FN(0080540b);
    }
    s3_verify_return(c, 0x00776924u);
    s3_instruction(c, 0x00776924u, 6u, 0xbedef80d8bull, 0x0ull);
    c->r[1] = rd32(0xbedef8u);  /* 00776924 MOV ECX,dword ptr [0xbedef8] */
    s3_instruction(c, 0x0077692au, 5u, 0x8eb0ae8ull, 0x0ull);
    {   /* 0077692a CALL 0x805439 */
        c->r[4] -= 4; wr32(c->r[4], 0x77692fu);
        CALL_FN(00805439);
    }
    s3_verify_return(c, 0x0077692fu);
    s3_instruction(c, 0x0077692fu, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 0077692f MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x00776935u, 2u, 0xdff7ull, 0x0ull);
    {   /* 00776935 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00776937u, 2u, 0xff1bull, 0x0ull);
    {   /* 00776937 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00776939u, 3u, 0xa87d23ull, 0x0ull);
    {   /* 00776939 AND EDI,dword ptr [EBP + -0x58] */
        uint32_t r_ = (c->r[7] & rd32((c->r[5] + 0xffffffa8u))) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077693cu, 1u, 0x57ull, 0x0ull);
    {   /* 0077693c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077693du, 5u, 0x26c922e8ull, 0x0ull);
    {   /* 0077693d CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x776942u);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x00776942u);
    s3_instruction(c, 0x00776942u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00776942 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00776945u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00776945 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00776949u, 5u, 0xffc8f991e8ull, 0x0ull);
    {   /* 00776949 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x77694eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0077694eu);
    s3_instruction(c, 0x0077694eu, 5u, 0x80e9ull, 0x0ull);
    TAIL_FN(007769d3); return;  /* 0077694e JMP 0x7769d3 */
}
static void body_00776a4f(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x776ae8u: goto L_00776ae8;
    default: break;
    }
    s3_instruction(c, 0x00776a4fu, 5u, 0xab6054b8ull, 0x0ull);
    c->r[0] = 0xab6054u;  /* 00776a4f MOV EAX,0xab6054 */
    s3_instruction(c, 0x00776a54u, 5u, 0x2ea13fe8ull, 0x0ull);
    {   /* 00776a54 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x776a59u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00776a59u);
    s3_instruction(c, 0x00776a59u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00776a59 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00776a5cu, 1u, 0x53ull, 0x0ull);
    {   /* 00776a5c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776a5du, 1u, 0x56ull, 0x0ull);
    {   /* 00776a5d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776a5eu, 1u, 0x57ull, 0x0ull);
    {   /* 00776a5e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776a5fu, 6u, 0xbe79183d8bull, 0x0ull);
    c->r[7] = rd32(0xbe7918u);  /* 00776a5f MOV EDI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00776a65u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00776a65 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00776a67u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00776a67 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00776a6au, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00776a6a MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x00776a6du, 5u, 0xba4e8ull, 0x0ull);
    {   /* 00776a6d CALL 0x777616 */
        c->r[4] -= 4; wr32(c->r[4], 0x776a72u);
        CALL_FN(00777616);
    }
    s3_verify_return(c, 0x00776a72u);
    s3_instruction(c, 0x00776a72u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00776a72 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00776a75u, 1u, 0x53ull, 0x0ull);
    {   /* 00776a75 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776a76u, 3u, 0x875ffull, 0x0ull);
    {   /* 00776a76 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776a79u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00776a79 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00776a7cu, 5u, 0xffd6eeace8ull, 0x0ull);
    {   /* 00776a7c CALL 0x4e592d */
        c->r[4] -= 4; wr32(c->r[4], 0x776a81u);
        CALL_FN(004e592d);
    }
    s3_verify_return(c, 0x00776a81u);
    s3_instruction(c, 0x00776a81u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00776a81 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00776a84u, 1u, 0x51ull, 0x0ull);
    {   /* 00776a84 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776a85u, 1u, 0x51ull, 0x0ull);
    {   /* 00776a85 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776a86u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00776a86 MOV ECX,ESP */
    s3_instruction(c, 0x00776a88u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00776a88 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00776a8bu, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00776a8b MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00776a8eu, 5u, 0xffcb1f07e8ull, 0x0ull);
    {   /* 00776a8e CALL 0x42899a */
        c->r[4] -= 4; wr32(c->r[4], 0x776a93u);
        recomp_call(c, 0x42899au);
    }
    s3_verify_return(c, 0x00776a93u);
    s3_instruction(c, 0x00776a93u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00776a93 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00776a96u, 5u, 0xffcb1b82e8ull, 0x0ull);
    {   /* 00776a96 CALL 0x42861d */
        c->r[4] -= 4; wr32(c->r[4], 0x776a9bu);
        recomp_call(c, 0x42861du);
    }
    s3_verify_return(c, 0x00776a9bu);
    s3_instruction(c, 0x00776a9bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00776a9b MOV ECX,EAX */
    s3_instruction(c, 0x00776a9du, 5u, 0x2918d4e8ull, 0x0ull);
    {   /* 00776a9d CALL 0xa08376 */
        c->r[4] -= 4; wr32(c->r[4], 0x776aa2u);
        CALL_FN(00a08376);
    }
    s3_verify_return(c, 0x00776aa2u);
    s3_instruction(c, 0x00776aa2u, 5u, 0xbeded4a1ull, 0x0ull);
    c->r[0] = rd32(0xbeded4u);  /* 00776aa2 MOV EAX,dword ptr [0xbeded4] */
    s3_instruction(c, 0x00776aa7u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00776aa7 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00776aaau, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00776aaa MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00776aacu, 5u, 0xbed87468ull, 0x0ull);
    {   /* 00776aac PUSH 0xbed874 */
        uint32_t v_ = 0xbed874u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776ab1u, 3u, 0x4850ffull, 0x0ull);
    {   /* 00776ab1 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x776ab4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00776ab4u);
    s3_instruction(c, 0x00776ab4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00776ab4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00776ab6u, 5u, 0xbf0b00beull, 0x0ull);
    c->r[6] = 0xbf0b00u;  /* 00776ab6 MOV ESI,0xbf0b00 */
    s3_instruction(c, 0x00776abbu, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00776ae8; }  /* 00776abb JNE 0x776ae8 */
    s3_instruction(c, 0x00776abdu, 2u, 0x186aull, 0x0ull);
    {   /* 00776abd PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776abfu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00776abf MOV ECX,ESI */
    s3_instruction(c, 0x00776ac1u, 5u, 0xffc8c59fe8ull, 0x0ull);
    {   /* 00776ac1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x776ac6u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00776ac6u);
    TAIL_FN2(00776ac6); return;
L_00776ae8: ;
    s3_instruction(c, 0x00776ae8u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00776ae8 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00776aedu, 6u, 0x36e8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x36e8u));  /* 00776aed MOV EAX,dword ptr [EAX + 0x36e8] */
    s3_instruction(c, 0x00776af3u, 5u, 0x1f0c68ull, 0x0ull);
    {   /* 00776af3 PUSH 0x1f0c */
        uint32_t v_ = 0x1f0cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776af8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00776af8 MOV ECX,ESI */
    s3_instruction(c, 0x00776afau, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00776afa MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00776afdu, 5u, 0xffc8c563e8ull, 0x0ull);
    {   /* 00776afd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x776b02u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00776b02u);
    TAIL_FN2(00776b02); return;
}
void fn_00776a4f(X86 *RECOMP_CTX c) { body_00776a4f(c, 0u); }
void fn_00776ae8(X86 *RECOMP_CTX c) { body_00776a4f(c, 0x776ae8u); }
void fn_00776ac6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00776ac6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00776ac6 MOV ECX,EAX */
    s3_instruction(c, 0x00776ac8u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00776ac8 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00776acbu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00776acb CMP ECX,EBX */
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
    s3_instruction(c, 0x00776acdu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00776acd MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00776ad1u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00776ada; }  /* 00776ad1 JE 0x776ada */
    s3_instruction(c, 0x00776ad3u, 5u, 0xffe260bae8ull, 0x0ull);
    {   /* 00776ad3 CALL 0x59cb92 */
        c->r[4] -= 4; wr32(c->r[4], 0x776ad8u);
        recomp_call(c, 0x59cb92u);
    }
    s3_verify_return(c, 0x00776ad8u);
    s3_instruction(c, 0x00776ad8u, 2u, 0x2ebull, 0x0ull);
    goto L_00776adc;  /* 00776ad8 JMP 0x776adc */
L_00776ada: ;
    s3_instruction(c, 0x00776adau, 2u, 0xc033ull, 0x0ull);
    {   /* 00776ada XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00776adc: ;
    s3_instruction(c, 0x00776adcu, 1u, 0x53ull, 0x0ull);
    {   /* 00776adc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776addu, 1u, 0x50ull, 0x0ull);
    {   /* 00776add PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776adeu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00776ade MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00776ae1u, 5u, 0x861e8ull, 0x0ull);
    {   /* 00776ae1 CALL 0x777347 */
        c->r[4] -= 4; wr32(c->r[4], 0x776ae6u);
        recomp_call(c, 0x777347u);
    }
    s3_verify_return(c, 0x00776ae6u);
    s3_instruction(c, 0x00776ae6u, 1u, 0x59ull, 0x0ull);
    {   /* 00776ae6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00776ae7u, 1u, 0x59ull, 0x0ull);
    {   /* 00776ae7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    TAIL_FN(00776ae8); return;
}
void fn_00776b02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00776b02u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00776b02 MOV ECX,EAX */
    s3_instruction(c, 0x00776b04u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00776b04 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00776b07u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00776b07 CMP ECX,EBX */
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
    s3_instruction(c, 0x00776b09u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00776b09 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00776b0du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00776b19; }  /* 00776b0d JE 0x776b19 */
    s3_instruction(c, 0x00776b0fu, 3u, 0x875ffull, 0x0ull);
    {   /* 00776b0f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776b12u, 5u, 0xffcf170ce8ull, 0x0ull);
    {   /* 00776b12 CALL 0x468223 */
        c->r[4] -= 4; wr32(c->r[4], 0x776b17u);
        CALL_FN(00468223);
    }
    s3_verify_return(c, 0x00776b17u);
    s3_instruction(c, 0x00776b17u, 2u, 0x2ebull, 0x0ull);
    goto L_00776b1b;  /* 00776b17 JMP 0x776b1b */
L_00776b19: ;
    s3_instruction(c, 0x00776b19u, 2u, 0xc033ull, 0x0ull);
    {   /* 00776b19 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00776b1b: ;
    s3_instruction(c, 0x00776b1bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00776b1b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00776b1eu, 1u, 0x51ull, 0x0ull);
    {   /* 00776b1e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776b1fu, 1u, 0x50ull, 0x0ull);
    {   /* 00776b1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776b20u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00776b20 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00776b23u, 5u, 0x81fe8ull, 0x0ull);
    {   /* 00776b23 CALL 0x777347 */
        c->r[4] -= 4; wr32(c->r[4], 0x776b28u);
        recomp_call(c, 0x777347u);
    }
    s3_verify_return(c, 0x00776b28u);
    s3_instruction(c, 0x00776b28u, 1u, 0x59ull, 0x0ull);
    {   /* 00776b28 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00776b29u, 1u, 0x59ull, 0x0ull);
    {   /* 00776b29 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00776b2au, 6u, 0xbebf9c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf9cu);  /* 00776b2a MOV ECX,dword ptr [0xbebf9c] */
    s3_instruction(c, 0x00776b30u, 2u, 0x646aull, 0x0ull);
    {   /* 00776b30 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776b32u, 5u, 0xffd288e0e8ull, 0x0ull);
    {   /* 00776b32 CALL 0x49f417 */
        c->r[4] -= 4; wr32(c->r[4], 0x776b37u);
        CALL_FN(0049f417);
    }
    s3_verify_return(c, 0x00776b37u);
    s3_instruction(c, 0x00776b37u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00776b37 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00776b3bu, 10u, 0x10000302c87c7ull, 0x0ull);
    wr32((c->r[7] + 0x302cu), (uint32_t)(0x1u));  /* 00776b3b MOV dword ptr [EDI + 0x302c],0x1 */
    s3_instruction(c, 0x00776b45u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 00776b45 CMP dword ptr [EBP + -0x18],EBX */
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
    s3_instruction(c, 0x00776b48u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00776b53; }  /* 00776b48 JE 0x776b53 */
    s3_instruction(c, 0x00776b4au, 1u, 0x53ull, 0x0ull);
    {   /* 00776b4a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776b4bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00776b4b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00776b4eu, 5u, 0xffcb20f1e8ull, 0x0ull);
    {   /* 00776b4e CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x776b53u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00776b53u);
L_00776b53: ;
    s3_instruction(c, 0x00776b53u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00776b53 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00776b56u, 1u, 0x5full, 0x0ull);
    {   /* 00776b56 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00776b57u, 1u, 0x5eull, 0x0ull);
    {   /* 00776b57 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00776b58u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00776b58 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00776b5fu, 1u, 0x5bull, 0x0ull);
    {   /* 00776b5f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00776b60u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00776b60 LEAVE */
    s3_instruction(c, 0x00776b61u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00776b61 RET 0x4 */
}
void fn_00776e65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00776e65u, 5u, 0xab6144b8ull, 0x0ull);
    c->r[0] = 0xab6144u;  /* 00776e65 MOV EAX,0xab6144 */
    s3_instruction(c, 0x00776e6au, 5u, 0x2e9d29e8ull, 0x0ull);
    {   /* 00776e6a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x776e6fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00776e6fu);
    s3_instruction(c, 0x00776e6fu, 3u, 0x74ec83ull, 0x0ull);
    {   /* 00776e6f SUB ESP,0x74 */
        uint32_t a_ = c->r[4], b_ = 0x74u;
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
    s3_instruction(c, 0x00776e72u, 1u, 0x53ull, 0x0ull);
    {   /* 00776e72 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776e73u, 1u, 0x56ull, 0x0ull);
    {   /* 00776e73 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776e74u, 1u, 0x57ull, 0x0ull);
    {   /* 00776e74 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776e75u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 00776e75 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x00776e7au, 1u, 0x53ull, 0x0ull);
    {   /* 00776e7a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776e7bu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00776e7b LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00776e7eu, 5u, 0xffc8c102e8ull, 0x0ull);
    {   /* 00776e7e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x776e83u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00776e83u);
    s3_instruction(c, 0x00776e83u, 2u, 0xff33ull, 0x0ull);
    {   /* 00776e83 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00776e85u, 1u, 0x53ull, 0x0ull);
    {   /* 00776e85 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776e86u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00776e86 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00776e89u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00776e89 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00776e8cu, 5u, 0xffc8c0f4e8ull, 0x0ull);
    {   /* 00776e8c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x776e91u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00776e91u);
    s3_instruction(c, 0x00776e91u, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 00776e91 CMP dword ptr [0xbf14ec],EDI */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x00776e97u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00776e97 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00776e9bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00776ea7; }  /* 00776e9b JNE 0x776ea7 */
    s3_instruction(c, 0x00776e9du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00776e9d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776ea2u, 5u, 0x2e8f3de8ull, 0x0ull);
    {   /* 00776ea2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x776ea7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00776ea7u);
L_00776ea7: ;
    s3_instruction(c, 0x00776ea7u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 00776ea7 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x00776eadu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00776ead LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00776eb0u, 1u, 0x50ull, 0x0ull);
    {   /* 00776eb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776eb1u, 5u, 0xffffff4be8ull, 0x0ull);
    {   /* 00776eb1 CALL 0x776e01 */
        c->r[4] -= 4; wr32(c->r[4], 0x776eb6u);
        recomp_call(c, 0x776e01u);
    }
    s3_verify_return(c, 0x00776eb6u);
    s3_instruction(c, 0x00776eb6u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00776eb6 MOV ESI,EAX */
    s3_instruction(c, 0x00776eb8u, 2u, 0x3e39ull, 0x0ull);
    {   /* 00776eb8 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00776ebau, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00776eba MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00776ebeu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00776eca; }  /* 00776ebe JNE 0x776eca */
    s3_instruction(c, 0x00776ec0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00776ec0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776ec5u, 5u, 0x2e8f1ae8ull, 0x0ull);
    {   /* 00776ec5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x776ecau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00776ecau);
L_00776eca: ;
    s3_instruction(c, 0x00776ecau, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00776eca MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00776eccu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00776ecc SUB ESP,0x10 */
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
    s3_instruction(c, 0x00776ecfu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00776ecf MOV EDI,ESP */
    s3_instruction(c, 0x00776ed1u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 00776ed1 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00776ed4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00776ed4 MOVSD */
    s3_instruction(c, 0x00776ed5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00776ed5 MOVSD */
    s3_instruction(c, 0x00776ed6u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 00776ed6 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x00776ed8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00776ed8 MOVSD */
    s3_instruction(c, 0x00776ed9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00776ed9 MOVSD */
    s3_instruction(c, 0x00776edau, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00776eda SUB ESP,0x10 */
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
    s3_instruction(c, 0x00776eddu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00776edd MOV EDI,ESP */
    s3_instruction(c, 0x00776edfu, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 00776edf LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00776ee2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00776ee2 MOVSD */
    s3_instruction(c, 0x00776ee3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00776ee3 MOVSD */
    s3_instruction(c, 0x00776ee4u, 5u, 0xffb8ull, 0x0ull);
    c->r[0] = 0xffu;  /* 00776ee4 MOV EAX,0xff */
    s3_instruction(c, 0x00776ee9u, 1u, 0x50ull, 0x0ull);
    {   /* 00776ee9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776eeau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00776eea MOVSD */
    s3_instruction(c, 0x00776eebu, 1u, 0x50ull, 0x0ull);
    {   /* 00776eeb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776eecu, 1u, 0x51ull, 0x0ull);
    {   /* 00776eec PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776eedu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00776eed MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00776ef0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00776ef0 MOVSD */
    s3_instruction(c, 0x00776ef1u, 6u, 0x9092ffull, 0x0ull);
    {   /* 00776ef1 CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x776ef7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00776ef7u);
    s3_instruction(c, 0x00776ef7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00776ef7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00776ef9u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00776f09; }  /* 00776ef9 JGE 0x776f09 */
    s3_instruction(c, 0x00776efbu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00776efb PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776f00u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00776f00 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776f03u, 1u, 0x50ull, 0x0ull);
    {   /* 00776f03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776f04u, 5u, 0x2e8ee9e8ull, 0x0ull);
    {   /* 00776f04 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x776f09u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00776f09u);
L_00776f09: ;
    s3_instruction(c, 0x00776f09u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00776f09 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00776f0cu, 5u, 0xffc9e78de8ull, 0x0ull);
    {   /* 00776f0c CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x776f11u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00776f11u);
    s3_instruction(c, 0x00776f11u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00776f11 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00776f15u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00776f15 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00776f18u, 1u, 0x50ull, 0x0ull);
    {   /* 00776f18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776f19u, 5u, 0xffc8b9ffe8ull, 0x0ull);
    {   /* 00776f19 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x776f1eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00776f1eu);
    s3_instruction(c, 0x00776f1eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00776f1e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00776f20u, 1u, 0x59ull, 0x0ull);
    {   /* 00776f20 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00776f21u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00776f29; }  /* 00776f21 JGE 0x776f29 */
    s3_instruction(c, 0x00776f23u, 1u, 0x50ull, 0x0ull);
    {   /* 00776f23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776f24u, 5u, 0x2e8ebbe8ull, 0x0ull);
    {   /* 00776f24 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x776f29u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00776f29u);
L_00776f29: ;
    s3_instruction(c, 0x00776f29u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00776f29 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00776f2du, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00776f2d LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00776f30u, 1u, 0x50ull, 0x0ull);
    {   /* 00776f30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776f31u, 5u, 0xffc8b9e7e8ull, 0x0ull);
    {   /* 00776f31 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x776f36u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00776f36u);
    s3_instruction(c, 0x00776f36u, 2u, 0xc085ull, 0x0ull);
    {   /* 00776f36 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00776f38u, 1u, 0x59ull, 0x0ull);
    {   /* 00776f38 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00776f39u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00776f41; }  /* 00776f39 JGE 0x776f41 */
    s3_instruction(c, 0x00776f3bu, 1u, 0x50ull, 0x0ull);
    {   /* 00776f3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776f3cu, 5u, 0x2e8ea3e8ull, 0x0ull);
    {   /* 00776f3c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x776f41u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00776f41u);
L_00776f41: ;
    s3_instruction(c, 0x00776f41u, 1u, 0x53ull, 0x0ull);
    {   /* 00776f41 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776f42u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00776f42 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00776f45u, 5u, 0xffc8c03be8ull, 0x0ull);
    {   /* 00776f45 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x776f4au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00776f4au);
    s3_instruction(c, 0x00776f4au, 1u, 0x53ull, 0x0ull);
    {   /* 00776f4a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776f4bu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00776f4b LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00776f4eu, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 00776f4e MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00776f55u, 5u, 0xffc8c02be8ull, 0x0ull);
    {   /* 00776f55 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x776f5au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00776f5au);
    s3_instruction(c, 0x00776f5au, 7u, 0xbf14ec3d83ull, 0x0ull);
    {   /* 00776f5a CMP dword ptr [0xbf14ec],0x0 */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x00776f61u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00776f61 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00776f65u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00776f71; }  /* 00776f65 JNE 0x776f71 */
    s3_instruction(c, 0x00776f67u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00776f67 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776f6cu, 5u, 0x2e8e73e8ull, 0x0ull);
    {   /* 00776f6c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x776f71u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00776f71u);
L_00776f71: ;
    s3_instruction(c, 0x00776f71u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 00776f71 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x00776f77u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00776f77 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00776f7au, 1u, 0x50ull, 0x0ull);
    {   /* 00776f7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776f7bu, 5u, 0xfffffeb3e8ull, 0x0ull);
    {   /* 00776f7b CALL 0x776e33 */
        c->r[4] -= 4; wr32(c->r[4], 0x776f80u);
        recomp_call(c, 0x776e33u);
    }
    s3_verify_return(c, 0x00776f80u);
    s3_instruction(c, 0x00776f80u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00776f80 MOV ESI,EAX */
    s3_instruction(c, 0x00776f82u, 3u, 0x3e83ull, 0x0ull);
    {   /* 00776f82 CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00776f85u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00776f85 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00776f89u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00776f95; }  /* 00776f89 JNE 0x776f95 */
    s3_instruction(c, 0x00776f8bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00776f8b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776f90u, 5u, 0x2e8e4fe8ull, 0x0ull);
    {   /* 00776f90 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x776f95u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00776f95u);
L_00776f95: ;
    s3_instruction(c, 0x00776f95u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00776f95 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00776f97u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00776f97 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00776f9au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00776f9a MOV EDI,ESP */
    s3_instruction(c, 0x00776f9cu, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 00776f9c LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00776f9fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00776f9f MOVSD */
    s3_instruction(c, 0x00776fa0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00776fa0 MOVSD */
    s3_instruction(c, 0x00776fa1u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 00776fa1 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x00776fa3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00776fa3 MOVSD */
    s3_instruction(c, 0x00776fa4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00776fa4 MOVSD */
    s3_instruction(c, 0x00776fa5u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00776fa5 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00776fa8u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00776fa8 MOV EDI,ESP */
    s3_instruction(c, 0x00776faau, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 00776faa LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00776fadu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00776fad MOVSD */
    s3_instruction(c, 0x00776faeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00776fae MOVSD */
    s3_instruction(c, 0x00776fafu, 5u, 0xffb8ull, 0x0ull);
    c->r[0] = 0xffu;  /* 00776faf MOV EAX,0xff */
    s3_instruction(c, 0x00776fb4u, 1u, 0x50ull, 0x0ull);
    {   /* 00776fb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776fb5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00776fb5 MOVSD */
    s3_instruction(c, 0x00776fb6u, 1u, 0x50ull, 0x0ull);
    {   /* 00776fb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776fb7u, 1u, 0x51ull, 0x0ull);
    {   /* 00776fb7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776fb8u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00776fb8 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00776fbbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00776fbb MOVSD */
    s3_instruction(c, 0x00776fbcu, 6u, 0x9092ffull, 0x0ull);
    {   /* 00776fbc CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x776fc2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00776fc2u);
    s3_instruction(c, 0x00776fc2u, 2u, 0xff33ull, 0x0ull);
    {   /* 00776fc2 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00776fc4u, 2u, 0xc73bull, 0x0ull);
    {   /* 00776fc4 CMP EAX,EDI */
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
    s3_instruction(c, 0x00776fc6u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00776fd6; }  /* 00776fc6 JGE 0x776fd6 */
    s3_instruction(c, 0x00776fc8u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00776fc8 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776fcdu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00776fcd PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776fd0u, 1u, 0x50ull, 0x0ull);
    {   /* 00776fd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776fd1u, 5u, 0x2e8e1ce8ull, 0x0ull);
    {   /* 00776fd1 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x776fd6u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00776fd6u);
L_00776fd6: ;
    s3_instruction(c, 0x00776fd6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00776fd6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00776fd9u, 5u, 0xffc9e6c0e8ull, 0x0ull);
    {   /* 00776fd9 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x776fdeu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00776fdeu);
    s3_instruction(c, 0x00776fdeu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00776fde LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00776fe1u, 1u, 0x50ull, 0x0ull);
    {   /* 00776fe1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776fe2u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00776fe2 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00776fe6u, 5u, 0xffc8b932e8ull, 0x0ull);
    {   /* 00776fe6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x776febu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00776febu);
    s3_instruction(c, 0x00776febu, 2u, 0xc73bull, 0x0ull);
    {   /* 00776feb CMP EAX,EDI */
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
    s3_instruction(c, 0x00776fedu, 1u, 0x59ull, 0x0ull);
    {   /* 00776fed POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00776feeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00776ff6; }  /* 00776fee JGE 0x776ff6 */
    s3_instruction(c, 0x00776ff0u, 1u, 0x50ull, 0x0ull);
    {   /* 00776ff0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776ff1u, 5u, 0x2e8deee8ull, 0x0ull);
    {   /* 00776ff1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x776ff6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00776ff6u);
L_00776ff6: ;
    s3_instruction(c, 0x00776ff6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00776ff6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00776ffau, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00776ffa LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00776ffdu, 1u, 0x50ull, 0x0ull);
    {   /* 00776ffd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776ffeu, 5u, 0xffc8b91ae8ull, 0x0ull);
    {   /* 00776ffe CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x777003u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00777003u);
    s3_instruction(c, 0x00777003u, 2u, 0xc73bull, 0x0ull);
    {   /* 00777003 CMP EAX,EDI */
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
    s3_instruction(c, 0x00777005u, 1u, 0x59ull, 0x0ull);
    {   /* 00777005 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00777006u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0077700e; }  /* 00777006 JGE 0x77700e */
    s3_instruction(c, 0x00777008u, 1u, 0x50ull, 0x0ull);
    {   /* 00777008 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00777009u, 5u, 0x2e8dd6e8ull, 0x0ull);
    {   /* 00777009 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x77700eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0077700eu);
L_0077700e: ;
    s3_instruction(c, 0x0077700eu, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 0077700e MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00777013u, 2u, 0xc73bull, 0x0ull);
    {   /* 00777013 CMP EAX,EDI */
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
    s3_instruction(c, 0x00777015u, 6u, 0x1e3840full, 0x0ull);
    if (c->eflags_zf) { goto L_007771fe; }  /* 00777015 JE 0x7771fe */
    s3_instruction(c, 0x0077701bu, 6u, 0x30b0b839ull, 0x0ull);
    {   /* 0077701b CMP dword ptr [EAX + 0x30b0],EDI */
        uint32_t ad_ = (c->r[0] + 0x30b0u);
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
    s3_instruction(c, 0x00777021u, 6u, 0x1d7850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007771fe; }  /* 00777021 JNE 0x7771fe */
    s3_instruction(c, 0x00777027u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 00777027 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x77702du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0077702du);
    s3_instruction(c, 0x0077702du, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0077702d MOV ESI,EAX */
    s3_instruction(c, 0x0077702fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0077702f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00777031u, 5u, 0x258b9ull, 0x0ull);
    c->r[1] = 0x258u;  /* 00777031 MOV ECX,0x258 */
    s3_instruction(c, 0x00777036u, 2u, 0xc13bull, 0x0ull);
    {   /* 00777036 CMP EAX,ECX */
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
    s3_instruction(c, 0x00777038u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00777038 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x0077703bu, 6u, 0x1bd8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007771fe; }  /* 0077703b JGE 0x7771fe */
    s3_instruction(c, 0x00777041u, 2u, 0x7ebull, 0x0ull);
    goto L_0077704a;  /* 00777041 JMP 0x77704a */
L_00777043: ;
    s3_instruction(c, 0x00777043u, 2u, 0xff33ull, 0x0ull);
    {   /* 00777043 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00777045u, 5u, 0x258b9ull, 0x0ull);
    c->r[1] = 0x258u;  /* 00777045 MOV ECX,0x258 */
L_0077704a: ;
    s3_instruction(c, 0x0077704au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0077704a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0077704du, 2u, 0xc62bull, 0x0ull);
    {   /* 0077704d SUB EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x0077704fu, 2u, 0xc103ull, 0x0ull);
    {   /* 0077704f ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x00777051u, 6u, 0xffc069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0xffu);  /* 00777051 IMUL EAX,EAX,0xff */
    s3_instruction(c, 0x00777057u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00777057 CDQ */
    s3_instruction(c, 0x00777058u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x777058u);  /* 00777058 IDIV ECX */
    s3_instruction(c, 0x0077705au, 1u, 0x53ull, 0x0ull);
    {   /* 0077705a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077705bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0077705b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0077705eu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0077705e MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00777061u, 5u, 0xffc8bf1fe8ull, 0x0ull);
    {   /* 00777061 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x777066u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00777066u);
    s3_instruction(c, 0x00777066u, 1u, 0x53ull, 0x0ull);
    {   /* 00777066 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00777067u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00777067 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0077706au, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 0077706a MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00777071u, 5u, 0xffc8bf0fe8ull, 0x0ull);
    {   /* 00777071 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x777076u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00777076u);
    s3_instruction(c, 0x00777076u, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 00777076 CMP dword ptr [0xbf14ec],EDI */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x0077707cu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0077707c MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00777080u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0077708c; }  /* 00777080 JNE 0x77708c */
    s3_instruction(c, 0x00777082u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00777082 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00777087u, 5u, 0x2e8d58e8ull, 0x0ull);
    {   /* 00777087 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x77708cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0077708cu);
L_0077708c: ;
    s3_instruction(c, 0x0077708cu, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 0077708c MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x00777092u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00777092 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00777095u, 1u, 0x50ull, 0x0ull);
    {   /* 00777095 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00777096u, 5u, 0xfffffd66e8ull, 0x0ull);
    {   /* 00777096 CALL 0x776e01 */
        c->r[4] -= 4; wr32(c->r[4], 0x77709bu);
        recomp_call(c, 0x776e01u);
    }
    s3_verify_return(c, 0x0077709bu);
    s3_instruction(c, 0x0077709bu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0077709b MOV ESI,EAX */
    s3_instruction(c, 0x0077709du, 2u, 0x3e39ull, 0x0ull);
    {   /* 0077709d CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x0077709fu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0077709f MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007770a3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007770af; }  /* 007770a3 JNE 0x7770af */
    s3_instruction(c, 0x007770a5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007770a5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007770aau, 5u, 0x2e8d35e8ull, 0x0ull);
    {   /* 007770aa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7770afu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007770afu);
L_007770af: ;
    s3_instruction(c, 0x007770afu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007770af MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007770b1u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007770b1 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007770b4u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007770b4 MOV EDI,ESP */
    s3_instruction(c, 0x007770b6u, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 007770b6 LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007770b9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007770b9 MOVSD */
    s3_instruction(c, 0x007770bau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007770ba MOVSD */
    s3_instruction(c, 0x007770bbu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007770bb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007770bdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007770bd MOVSD */
    s3_instruction(c, 0x007770beu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007770be MOVSD */
    s3_instruction(c, 0x007770bfu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007770bf SUB ESP,0x10 */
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
    s3_instruction(c, 0x007770c2u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007770c2 MOV EDI,ESP */
    s3_instruction(c, 0x007770c4u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 007770c4 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007770c7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007770c7 MOVSD */
    s3_instruction(c, 0x007770c8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007770c8 MOVSD */
    s3_instruction(c, 0x007770c9u, 2u, 0x6aull, 0x0ull);
    {   /* 007770c9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007770cbu, 3u, 0xf075ffull, 0x0ull);
    {   /* 007770cb PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007770ceu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007770ce MOVSD */
    s3_instruction(c, 0x007770cfu, 1u, 0x50ull, 0x0ull);
    {   /* 007770cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007770d0u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007770d0 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007770d3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007770d3 MOVSD */
    s3_instruction(c, 0x007770d4u, 6u, 0x9091ffull, 0x0ull);
    {   /* 007770d4 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x7770dau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007770dau);
    s3_instruction(c, 0x007770dau, 2u, 0xc085ull, 0x0ull);
    {   /* 007770da TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007770dcu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007770ec; }  /* 007770dc JGE 0x7770ec */
    s3_instruction(c, 0x007770deu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 007770de PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007770e3u, 3u, 0xe875ffull, 0x0ull);
    {   /* 007770e3 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007770e6u, 1u, 0x50ull, 0x0ull);
    {   /* 007770e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007770e7u, 5u, 0x2e8d06e8ull, 0x0ull);
    {   /* 007770e7 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7770ecu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007770ecu);
L_007770ec: ;
    s3_instruction(c, 0x007770ecu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007770ec LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007770efu, 5u, 0xffc9e5aae8ull, 0x0ull);
    {   /* 007770ef CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x7770f4u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x007770f4u);
    s3_instruction(c, 0x007770f4u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007770f4 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007770f7u, 1u, 0x50ull, 0x0ull);
    {   /* 007770f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007770f8u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007770f8 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007770fcu, 5u, 0xffc8b81ce8ull, 0x0ull);
    {   /* 007770fc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x777101u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00777101u);
    s3_instruction(c, 0x00777101u, 2u, 0xc085ull, 0x0ull);
    {   /* 00777101 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00777103u, 1u, 0x59ull, 0x0ull);
    {   /* 00777103 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00777104u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0077710c; }  /* 00777104 JGE 0x77710c */
    s3_instruction(c, 0x00777106u, 1u, 0x50ull, 0x0ull);
    {   /* 00777106 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00777107u, 5u, 0x2e8cd8e8ull, 0x0ull);
    {   /* 00777107 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x77710cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0077710cu);
L_0077710c: ;
    s3_instruction(c, 0x0077710cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0077710c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00777110u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00777110 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00777113u, 1u, 0x50ull, 0x0ull);
    {   /* 00777113 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00777114u, 5u, 0xffc8b804e8ull, 0x0ull);
    {   /* 00777114 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x777119u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00777119u);
    s3_instruction(c, 0x00777119u, 2u, 0xc085ull, 0x0ull);
    {   /* 00777119 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077711bu, 1u, 0x59ull, 0x0ull);
    {   /* 0077711b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077711cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00777124; }  /* 0077711c JGE 0x777124 */
    s3_instruction(c, 0x0077711eu, 1u, 0x50ull, 0x0ull);
    {   /* 0077711e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077711fu, 5u, 0x2e8cc0e8ull, 0x0ull);
    {   /* 0077711f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x777124u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00777124u);
L_00777124: ;
    s3_instruction(c, 0x00777124u, 1u, 0x53ull, 0x0ull);
    {   /* 00777124 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00777125u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00777125 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00777128u, 5u, 0xffc8be58e8ull, 0x0ull);
    {   /* 00777128 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x77712du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0077712du);
    s3_instruction(c, 0x0077712du, 1u, 0x53ull, 0x0ull);
    {   /* 0077712d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077712eu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0077712e LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00777131u, 7u, 0x9fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 00777131 MOV dword ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00777138u, 5u, 0xffc8be48e8ull, 0x0ull);
    {   /* 00777138 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x77713du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0077713du);
    s3_instruction(c, 0x0077713du, 7u, 0xbf14ec3d83ull, 0x0ull);
    {   /* 0077713d CMP dword ptr [0xbf14ec],0x0 */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x00777144u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00777144 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00777148u, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 00777148 MOV EDI,0x80004003 */
    s3_instruction(c, 0x0077714du, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00777155; }  /* 0077714d JNE 0x777155 */
    s3_instruction(c, 0x0077714fu, 1u, 0x57ull, 0x0ull);
    {   /* 0077714f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00777150u, 5u, 0x2e8c8fe8ull, 0x0ull);
    {   /* 00777150 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x777155u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00777155u);
L_00777155: ;
    s3_instruction(c, 0x00777155u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 00777155 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x0077715bu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0077715b LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0077715eu, 1u, 0x50ull, 0x0ull);
    {   /* 0077715e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077715fu, 5u, 0xfffffccfe8ull, 0x0ull);
    {   /* 0077715f CALL 0x776e33 */
        c->r[4] -= 4; wr32(c->r[4], 0x777164u);
        recomp_call(c, 0x776e33u);
    }
    s3_verify_return(c, 0x00777164u);
    s3_instruction(c, 0x00777164u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00777164 MOV ESI,EAX */
    s3_instruction(c, 0x00777166u, 3u, 0x3e83ull, 0x0ull);
    {   /* 00777166 CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00777169u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00777169 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0077716du, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00777175; }  /* 0077716d JNE 0x777175 */
    s3_instruction(c, 0x0077716fu, 1u, 0x57ull, 0x0ull);
    {   /* 0077716f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00777170u, 5u, 0x2e8c6fe8ull, 0x0ull);
    {   /* 00777170 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x777175u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00777175u);
L_00777175: ;
    s3_instruction(c, 0x00777175u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00777175 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00777177u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00777177 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0077717au, 1u, 0x50ull, 0x0ull);
    {   /* 0077717a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077717bu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0077717b LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0077717eu, 1u, 0x50ull, 0x0ull);
    {   /* 0077717e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077717fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0077717f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00777182u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00777182 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00777185u, 5u, 0xffcbbaa3e8ull, 0x0ull);
    {   /* 00777185 CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x77718au);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x0077718au);
    s3_instruction(c, 0x0077718au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0077718a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0077718du, 5u, 0xffc9e50ce8ull, 0x0ull);
    {   /* 0077718d CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x777192u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00777192u);
    s3_instruction(c, 0x00777192u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00777192 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00777195u, 1u, 0x50ull, 0x0ull);
    {   /* 00777195 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00777196u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00777196 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0077719au, 5u, 0xffc8b77ee8ull, 0x0ull);
    {   /* 0077719a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x77719fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0077719fu);
    s3_instruction(c, 0x0077719fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0077719f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007771a1u, 1u, 0x59ull, 0x0ull);
    {   /* 007771a1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007771a2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007771aa; }  /* 007771a2 JGE 0x7771aa */
    s3_instruction(c, 0x007771a4u, 1u, 0x50ull, 0x0ull);
    {   /* 007771a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007771a5u, 5u, 0x2e8c3ae8ull, 0x0ull);
    {   /* 007771a5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7771aau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007771aau);
L_007771aa: ;
    s3_instruction(c, 0x007771aau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007771aa OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007771aeu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 007771ae LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x007771b1u, 1u, 0x50ull, 0x0ull);
    {   /* 007771b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007771b2u, 5u, 0xffc8b766e8ull, 0x0ull);
    {   /* 007771b2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7771b7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007771b7u);
    s3_instruction(c, 0x007771b7u, 2u, 0xc085ull, 0x0ull);
    {   /* 007771b7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007771b9u, 1u, 0x59ull, 0x0ull);
    {   /* 007771b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007771bau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007771c2; }  /* 007771ba JGE 0x7771c2 */
    s3_instruction(c, 0x007771bcu, 1u, 0x50ull, 0x0ull);
    {   /* 007771bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007771bdu, 5u, 0x2e8c22e8ull, 0x0ull);
    {   /* 007771bd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7771c2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007771c2u);
L_007771c2: ;
    s3_instruction(c, 0x007771c2u, 7u, 0xbf14ec3d83ull, 0x0ull);
    {   /* 007771c2 CMP dword ptr [0xbf14ec],0x0 */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x007771c9u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007771d1; }  /* 007771c9 JNE 0x7771d1 */
    s3_instruction(c, 0x007771cbu, 1u, 0x57ull, 0x0ull);
    {   /* 007771cb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007771ccu, 5u, 0x2e8c13e8ull, 0x0ull);
    {   /* 007771cc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7771d1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007771d1u);
L_007771d1: ;
    s3_instruction(c, 0x007771d1u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 007771d1 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x007771d7u, 5u, 0x14ae8ull, 0x0ull);
    {   /* 007771d7 CALL 0x777326 */
        c->r[4] -= 4; wr32(c->r[4], 0x7771dcu);
        recomp_call(c, 0x777326u);
    }
    s3_verify_return(c, 0x007771dcu);
    s3_instruction(c, 0x007771dcu, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 007771dc CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x7771e2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007771e2u);
    s3_instruction(c, 0x007771e2u, 2u, 0x6aull, 0x0ull);
    {   /* 007771e2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007771e4u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007771e4 MOV ESI,EAX */
    s3_instruction(c, 0x007771e6u, 6u, 0xbf02f415ffull, 0x0ull);
    {   /* 007771e6 CALL dword ptr [0xbf02f4] */
        uint32_t t_ = rd32(0xbf02f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x7771ecu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007771ecu);
    s3_instruction(c, 0x007771ecu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007771ec MOV EAX,ESI */
    s3_instruction(c, 0x007771eeu, 3u, 0xec452bull, 0x0ull);
    {   /* 007771ee SUB EAX,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffecu));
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
    s3_instruction(c, 0x007771f1u, 5u, 0x2583dull, 0x0ull);
    {   /* 007771f1 CMP EAX,0x258 */
        uint32_t a_ = c->r[0], b_ = 0x258u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007771f6u, 6u, 0xfffffe478c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00777043; }  /* 007771f6 JL 0x777043 */
    s3_instruction(c, 0x007771fcu, 2u, 0xff33ull, 0x0ull);
    {   /* 007771fc XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007771fe: ;
    s3_instruction(c, 0x007771feu, 1u, 0x53ull, 0x0ull);
    {   /* 007771fe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007771ffu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 007771ff LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00777202u, 5u, 0xffcaf97ee8ull, 0x0ull);
    {   /* 00777202 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x777207u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00777207u);
    s3_instruction(c, 0x00777207u, 1u, 0x53ull, 0x0ull);
    {   /* 00777207 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00777208u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00777208 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0077720bu, 7u, 0xcfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xcu));  /* 0077720b MOV dword ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00777212u, 5u, 0xffcaf96ee8ull, 0x0ull);
    {   /* 00777212 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x777217u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00777217u);
    s3_instruction(c, 0x00777217u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00777217 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0077721au, 5u, 0xbf14ecbeull, 0x0ull);
    c->r[6] = 0xbf14ecu;  /* 0077721a MOV ESI,0xbf14ec */
    s3_instruction(c, 0x0077721fu, 1u, 0x50ull, 0x0ull);
    {   /* 0077721f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00777220u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00777220 MOV ECX,ESI */
    s3_instruction(c, 0x00777222u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00777222 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00777226u, 5u, 0xffccdd8be8ull, 0x0ull);
    {   /* 00777226 CALL 0x444fb6 */
        c->r[4] -= 4; wr32(c->r[4], 0x77722bu);
        recomp_call(c, 0x444fb6u);
    }
    s3_verify_return(c, 0x0077722bu);
    s3_instruction(c, 0x0077722bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0077722b MOV ECX,EAX */
    s3_instruction(c, 0x0077722du, 5u, 0xfffffbcfe8ull, 0x0ull);
    {   /* 0077722d CALL 0x776e01 */
        c->r[4] -= 4; wr32(c->r[4], 0x777232u);
        recomp_call(c, 0x776e01u);
    }
    s3_verify_return(c, 0x00777232u);
    s3_instruction(c, 0x00777232u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00777232 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00777235u, 1u, 0x51ull, 0x0ull);
    {   /* 00777235 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00777236u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00777236 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00777239u, 1u, 0x51ull, 0x0ull);
    {   /* 00777239 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077723au, 1u, 0x57ull, 0x0ull);
    {   /* 0077723a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077723bu, 1u, 0x57ull, 0x0ull);
    {   /* 0077723b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077723cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0077723c MOV ECX,EAX */
    s3_instruction(c, 0x0077723eu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0077723e MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00777242u, 5u, 0xffcbb9b3e8ull, 0x0ull);
    {   /* 00777242 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x777247u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x00777247u);
    s3_instruction(c, 0x00777247u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00777247 MOV ECX,EAX */
    s3_instruction(c, 0x00777249u, 5u, 0xffcbb9dfe8ull, 0x0ull);
    {   /* 00777249 CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x77724eu);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x0077724eu);
    s3_instruction(c, 0x0077724eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0077724e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00777251u, 5u, 0xffc9e448e8ull, 0x0ull);
    {   /* 00777251 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x777256u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00777256u);
    s3_instruction(c, 0x00777256u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00777256 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00777259u, 1u, 0x50ull, 0x0ull);
    {   /* 00777259 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077725au, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0077725a MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0077725eu, 5u, 0xffc8b6bae8ull, 0x0ull);
    {   /* 0077725e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x777263u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00777263u);
    s3_instruction(c, 0x00777263u, 2u, 0xc73bull, 0x0ull);
    {   /* 00777263 CMP EAX,EDI */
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
    s3_instruction(c, 0x00777265u, 1u, 0x59ull, 0x0ull);
    {   /* 00777265 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00777266u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0077726e; }  /* 00777266 JGE 0x77726e */
    s3_instruction(c, 0x00777268u, 1u, 0x50ull, 0x0ull);
    {   /* 00777268 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00777269u, 5u, 0x2e8b76e8ull, 0x0ull);
    {   /* 00777269 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x77726eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0077726eu);
L_0077726e: ;
    s3_instruction(c, 0x0077726eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0077726e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00777272u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00777272 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00777275u, 1u, 0x50ull, 0x0ull);
    {   /* 00777275 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00777276u, 5u, 0xffc8b6a2e8ull, 0x0ull);
    {   /* 00777276 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x77727bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0077727bu);
    s3_instruction(c, 0x0077727bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0077727b CMP EAX,EDI */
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
    s3_instruction(c, 0x0077727du, 1u, 0x59ull, 0x0ull);
    {   /* 0077727d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077727eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00777286; }  /* 0077727e JGE 0x777286 */
    s3_instruction(c, 0x00777280u, 1u, 0x50ull, 0x0ull);
    {   /* 00777280 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00777281u, 5u, 0x2e8b5ee8ull, 0x0ull);
    {   /* 00777281 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x777286u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00777286u);
L_00777286: ;
    s3_instruction(c, 0x00777286u, 1u, 0x53ull, 0x0ull);
    {   /* 00777286 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00777287u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00777287 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0077728au, 5u, 0xffcaf8f6e8ull, 0x0ull);
    {   /* 0077728a CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x77728fu);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x0077728fu);
    s3_instruction(c, 0x0077728fu, 1u, 0x53ull, 0x0ull);
    {   /* 0077728f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00777290u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00777290 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00777293u, 7u, 0xffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xfu));  /* 00777293 MOV dword ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0077729au, 5u, 0xffcaf8e6e8ull, 0x0ull);
    {   /* 0077729a CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x77729fu);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x0077729fu);
    s3_instruction(c, 0x0077729fu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0077729f LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007772a2u, 1u, 0x50ull, 0x0ull);
    {   /* 007772a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007772a3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007772a3 MOV ECX,ESI */
    s3_instruction(c, 0x007772a5u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 007772a5 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x007772a9u, 5u, 0xffccdd08e8ull, 0x0ull);
    {   /* 007772a9 CALL 0x444fb6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7772aeu);
        recomp_call(c, 0x444fb6u);
    }
    s3_verify_return(c, 0x007772aeu);
    s3_instruction(c, 0x007772aeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007772ae MOV ECX,EAX */
    s3_instruction(c, 0x007772b0u, 5u, 0xfffffb7ee8ull, 0x0ull);
    {   /* 007772b0 CALL 0x776e33 */
        c->r[4] -= 4; wr32(c->r[4], 0x7772b5u);
        recomp_call(c, 0x776e33u);
    }
    s3_verify_return(c, 0x007772b5u);
    s3_instruction(c, 0x007772b5u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 007772b5 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x007772b8u, 1u, 0x51ull, 0x0ull);
    {   /* 007772b8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007772b9u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 007772b9 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x007772bcu, 1u, 0x51ull, 0x0ull);
    {   /* 007772bc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007772bdu, 1u, 0x57ull, 0x0ull);
    {   /* 007772bd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007772beu, 1u, 0x57ull, 0x0ull);
    {   /* 007772be PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007772bfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007772bf MOV ECX,EAX */
    s3_instruction(c, 0x007772c1u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 007772c1 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x007772c5u, 5u, 0xffcbb930e8ull, 0x0ull);
    {   /* 007772c5 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x7772cau);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x007772cau);
    s3_instruction(c, 0x007772cau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007772ca MOV ECX,EAX */
    s3_instruction(c, 0x007772ccu, 5u, 0xffcbb95ce8ull, 0x0ull);
    {   /* 007772cc CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x7772d1u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x007772d1u);
    s3_instruction(c, 0x007772d1u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007772d1 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007772d4u, 5u, 0xffc9e3c5e8ull, 0x0ull);
    {   /* 007772d4 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x7772d9u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x007772d9u);
    s3_instruction(c, 0x007772d9u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 007772d9 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x007772dcu, 1u, 0x50ull, 0x0ull);
    {   /* 007772dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007772ddu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007772dd MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007772e1u, 5u, 0xffc8b637e8ull, 0x0ull);
    {   /* 007772e1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7772e6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007772e6u);
    s3_instruction(c, 0x007772e6u, 2u, 0xc73bull, 0x0ull);
    {   /* 007772e6 CMP EAX,EDI */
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
    s3_instruction(c, 0x007772e8u, 1u, 0x59ull, 0x0ull);
    {   /* 007772e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007772e9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007772f1; }  /* 007772e9 JGE 0x7772f1 */
    s3_instruction(c, 0x007772ebu, 1u, 0x50ull, 0x0ull);
    {   /* 007772eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007772ecu, 5u, 0x2e8af3e8ull, 0x0ull);
    {   /* 007772ec CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7772f1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007772f1u);
L_007772f1: ;
    s3_instruction(c, 0x007772f1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007772f1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007772f5u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 007772f5 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x007772f8u, 1u, 0x50ull, 0x0ull);
    {   /* 007772f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007772f9u, 5u, 0xffc8b61fe8ull, 0x0ull);
    {   /* 007772f9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7772feu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007772feu);
    s3_instruction(c, 0x007772feu, 2u, 0xc73bull, 0x0ull);
    {   /* 007772fe CMP EAX,EDI */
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
    s3_instruction(c, 0x00777300u, 1u, 0x59ull, 0x0ull);
    {   /* 00777300 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00777301u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00777309; }  /* 00777301 JGE 0x777309 */
    s3_instruction(c, 0x00777303u, 1u, 0x50ull, 0x0ull);
    {   /* 00777303 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00777304u, 5u, 0x2e8adbe8ull, 0x0ull);
    {   /* 00777304 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x777309u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00777309u);
L_00777309: ;
    s3_instruction(c, 0x00777309u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00777309 MOV ECX,ESI */
    s3_instruction(c, 0x0077730bu, 5u, 0xffccdca6e8ull, 0x0ull);
    {   /* 0077730b CALL 0x444fb6 */
        c->r[4] -= 4; wr32(c->r[4], 0x777310u);
        recomp_call(c, 0x444fb6u);
    }
    s3_verify_return(c, 0x00777310u);
    s3_instruction(c, 0x00777310u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00777310 MOV ECX,EAX */
    s3_instruction(c, 0x00777312u, 5u, 0xffe84f3ae8ull, 0x0ull);
    {   /* 00777312 CALL 0x5fc251 */
        c->r[4] -= 4; wr32(c->r[4], 0x777317u);
        CALL_FN(005fc251);
    }
    s3_verify_return(c, 0x00777317u);
    s3_instruction(c, 0x00777317u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00777317 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0077731au, 1u, 0x5full, 0x0ull);
    {   /* 0077731a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0077731bu, 1u, 0x5eull, 0x0ull);
    {   /* 0077731b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0077731cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0077731c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00777323u, 1u, 0x5bull, 0x0ull);
    {   /* 00777323 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00777324u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00777324 LEAVE */
    s3_instruction(c, 0x00777325u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00777325 RET */
}
static void body_007774d1(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x777563u: goto L_00777563;
    default: break;
    }
    s3_instruction(c, 0x007774d1u, 5u, 0xab6188b8ull, 0x0ull);
    c->r[0] = 0xab6188u;  /* 007774d1 MOV EAX,0xab6188 */
    s3_instruction(c, 0x007774d6u, 5u, 0x2e96bde8ull, 0x0ull);
    {   /* 007774d6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7774dbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007774dbu);
    s3_instruction(c, 0x007774dbu, 3u, 0xcec83ull, 0x0ull);
    {   /* 007774db SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x007774deu, 1u, 0x53ull, 0x0ull);
    {   /* 007774de PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007774dfu, 2u, 0xdb33ull, 0x0ull);
    {   /* 007774df XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007774e1u, 1u, 0x56ull, 0x0ull);
    {   /* 007774e1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007774e2u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007774e2 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007774e5u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 007774e5 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x007774e8u, 5u, 0x129e8ull, 0x0ull);
    {   /* 007774e8 CALL 0x777616 */
        c->r[4] -= 4; wr32(c->r[4], 0x7774edu);
        CALL_FN(00777616);
    }
    s3_verify_return(c, 0x007774edu);
    s3_instruction(c, 0x007774edu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007774ed MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007774f0u, 1u, 0x53ull, 0x0ull);
    {   /* 007774f0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007774f1u, 3u, 0x875ffull, 0x0ull);
    {   /* 007774f1 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007774f4u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007774f4 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007774f7u, 5u, 0xffd6e431e8ull, 0x0ull);
    {   /* 007774f7 CALL 0x4e592d */
        c->r[4] -= 4; wr32(c->r[4], 0x7774fcu);
        CALL_FN(004e592d);
    }
    s3_verify_return(c, 0x007774fcu);
    s3_instruction(c, 0x007774fcu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007774fc MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007774ffu, 1u, 0x51ull, 0x0ull);
    {   /* 007774ff PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00777500u, 1u, 0x51ull, 0x0ull);
    {   /* 00777500 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00777501u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00777501 MOV ECX,ESP */
    s3_instruction(c, 0x00777503u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00777503 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00777506u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00777506 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00777509u, 5u, 0xffcb148ce8ull, 0x0ull);
    {   /* 00777509 CALL 0x42899a */
        c->r[4] -= 4; wr32(c->r[4], 0x77750eu);
        recomp_call(c, 0x42899au);
    }
    s3_verify_return(c, 0x0077750eu);
    s3_instruction(c, 0x0077750eu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0077750e MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00777511u, 5u, 0xffcb1107e8ull, 0x0ull);
    {   /* 00777511 CALL 0x42861d */
        c->r[4] -= 4; wr32(c->r[4], 0x777516u);
        recomp_call(c, 0x42861du);
    }
    s3_verify_return(c, 0x00777516u);
    s3_instruction(c, 0x00777516u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00777516 MOV ECX,EAX */
    s3_instruction(c, 0x00777518u, 5u, 0x290e59e8ull, 0x0ull);
    {   /* 00777518 CALL 0xa08376 */
        c->r[4] -= 4; wr32(c->r[4], 0x77751du);
        CALL_FN(00a08376);
    }
    s3_verify_return(c, 0x0077751du);
    s3_instruction(c, 0x0077751du, 5u, 0xbeded4a1ull, 0x0ull);
    c->r[0] = rd32(0xbeded4u);  /* 0077751d MOV EAX,dword ptr [0xbeded4] */
    s3_instruction(c, 0x00777522u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00777522 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00777525u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00777525 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00777527u, 5u, 0xbed87468ull, 0x0ull);
    {   /* 00777527 PUSH 0xbed874 */
        uint32_t v_ = 0xbed874u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077752cu, 3u, 0x4850ffull, 0x0ull);
    {   /* 0077752c CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x77752fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0077752fu);
    s3_instruction(c, 0x0077752fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0077752f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00777531u, 5u, 0xbf0b00beull, 0x0ull);
    c->r[6] = 0xbf0b00u;  /* 00777531 MOV ESI,0xbf0b00 */
    s3_instruction(c, 0x00777536u, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00777563; }  /* 00777536 JNE 0x777563 */
    s3_instruction(c, 0x00777538u, 2u, 0x186aull, 0x0ull);
    {   /* 00777538 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077753au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0077753a MOV ECX,ESI */
    s3_instruction(c, 0x0077753cu, 5u, 0xffc8bb24e8ull, 0x0ull);
    {   /* 0077753c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x777541u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00777541u);
    TAIL_FN2(00777541); return;
L_00777563: ;
    s3_instruction(c, 0x00777563u, 5u, 0x1e9868ull, 0x0ull);
    {   /* 00777563 PUSH 0x1e98 */
        uint32_t v_ = 0x1e98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00777568u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00777568 MOV ECX,ESI */
    s3_instruction(c, 0x0077756au, 5u, 0xffc8baf6e8ull, 0x0ull);
    {   /* 0077756a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x77756fu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0077756fu);
    TAIL_FN2(0077756f); return;
}
void fn_007774d1(X86 *RECOMP_CTX c) { body_007774d1(c, 0u); }
void fn_00777563(X86 *RECOMP_CTX c) { body_007774d1(c, 0x777563u); }
void fn_00777541(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00777541u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00777541 MOV ECX,EAX */
    s3_instruction(c, 0x00777543u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00777543 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00777546u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00777546 CMP ECX,EBX */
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
    s3_instruction(c, 0x00777548u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00777548 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0077754cu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00777555; }  /* 0077754c JE 0x777555 */
    s3_instruction(c, 0x0077754eu, 5u, 0xffe2563fe8ull, 0x0ull);
    {   /* 0077754e CALL 0x59cb92 */
        c->r[4] -= 4; wr32(c->r[4], 0x777553u);
        recomp_call(c, 0x59cb92u);
    }
    s3_verify_return(c, 0x00777553u);
    s3_instruction(c, 0x00777553u, 2u, 0x2ebull, 0x0ull);
    goto L_00777557;  /* 00777553 JMP 0x777557 */
L_00777555: ;
    s3_instruction(c, 0x00777555u, 2u, 0xc033ull, 0x0ull);
    {   /* 00777555 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00777557: ;
    s3_instruction(c, 0x00777557u, 1u, 0x53ull, 0x0ull);
    {   /* 00777557 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00777558u, 1u, 0x50ull, 0x0ull);
    {   /* 00777558 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00777559u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00777559 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0077755cu, 5u, 0xfffffde6e8ull, 0x0ull);
    {   /* 0077755c CALL 0x777347 */
        c->r[4] -= 4; wr32(c->r[4], 0x777561u);
        recomp_call(c, 0x777347u);
    }
    s3_verify_return(c, 0x00777561u);
    s3_instruction(c, 0x00777561u, 1u, 0x59ull, 0x0ull);
    {   /* 00777561 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00777562u, 1u, 0x59ull, 0x0ull);
    {   /* 00777562 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    TAIL_FN(00777563); return;
}
void fn_0077756f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077756fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0077756f MOV ECX,EAX */
    s3_instruction(c, 0x00777571u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00777571 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00777574u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00777574 CMP ECX,EBX */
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
    s3_instruction(c, 0x00777576u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00777576 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0077757au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00777586; }  /* 0077757a JE 0x777586 */
    s3_instruction(c, 0x0077757cu, 3u, 0x875ffull, 0x0ull);
    {   /* 0077757c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077757fu, 5u, 0xffe266f1e8ull, 0x0ull);
    {   /* 0077757f CALL 0x59dc75 */
        c->r[4] -= 4; wr32(c->r[4], 0x777584u);
        CALL_FN(0059dc75);
    }
    s3_verify_return(c, 0x00777584u);
    s3_instruction(c, 0x00777584u, 2u, 0x2ebull, 0x0ull);
    goto L_00777588;  /* 00777584 JMP 0x777588 */
L_00777586: ;
    s3_instruction(c, 0x00777586u, 2u, 0xc033ull, 0x0ull);
    {   /* 00777586 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00777588: ;
    s3_instruction(c, 0x00777588u, 1u, 0x53ull, 0x0ull);
    {   /* 00777588 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00777589u, 1u, 0x50ull, 0x0ull);
    {   /* 00777589 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077758au, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0077758a MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0077758du, 5u, 0xfffffdb5e8ull, 0x0ull);
    {   /* 0077758d CALL 0x777347 */
        c->r[4] -= 4; wr32(c->r[4], 0x777592u);
        recomp_call(c, 0x777347u);
    }
    s3_verify_return(c, 0x00777592u);
    s3_instruction(c, 0x00777592u, 1u, 0x59ull, 0x0ull);
    {   /* 00777592 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00777593u, 1u, 0x59ull, 0x0ull);
    {   /* 00777593 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00777594u, 6u, 0xbebf9c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf9cu);  /* 00777594 MOV ECX,dword ptr [0xbebf9c] */
    s3_instruction(c, 0x0077759au, 5u, 0xc868ull, 0x0ull);
    {   /* 0077759a PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077759fu, 5u, 0xffd27e73e8ull, 0x0ull);
    {   /* 0077759f CALL 0x49f417 */
        c->r[4] -= 4; wr32(c->r[4], 0x7775a4u);
        CALL_FN(0049f417);
    }
    s3_verify_return(c, 0x007775a4u);
    s3_instruction(c, 0x007775a4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007775a4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007775a8u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 007775a8 CMP dword ptr [EBP + -0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x007775abu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007775b6; }  /* 007775ab JE 0x7775b6 */
    s3_instruction(c, 0x007775adu, 1u, 0x53ull, 0x0ull);
    {   /* 007775ad PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007775aeu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007775ae LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007775b1u, 5u, 0xffcb168ee8ull, 0x0ull);
    {   /* 007775b1 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x7775b6u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x007775b6u);
L_007775b6: ;
    s3_instruction(c, 0x007775b6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007775b6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007775b9u, 1u, 0x5eull, 0x0ull);
    {   /* 007775b9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007775bau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007775ba MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007775c1u, 1u, 0x5bull, 0x0ull);
    {   /* 007775c1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007775c2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007775c2 LEAVE */
    s3_instruction(c, 0x007775c3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007775c3 RET 0x4 */
}
void fn_0077760b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077760bu, 5u, 0xbedef8a1ull, 0x0ull);
    c->r[0] = rd32(0xbedef8u);  /* 0077760b MOV EAX,dword ptr [0xbedef8] */
    s3_instruction(c, 0x00777610u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00777610 RET */
}
void fn_00777616(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00777616u, 1u, 0x56ull, 0x0ull);
    {   /* 00777616 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00777617u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00777617 MOV ESI,ECX */
    s3_instruction(c, 0x00777619u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00777619 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0077761du, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077762a; }  /* 0077761d JE 0x77762a */
    s3_instruction(c, 0x0077761fu, 2u, 0x6aull, 0x0ull);
    {   /* 0077761f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00777621u, 5u, 0xffcb161ee8ull, 0x0ull);
    {   /* 00777621 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x777626u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00777626u);
    s3_instruction(c, 0x00777626u, 4u, 0x46683ull, 0x0ull);
    {   /* 00777626 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0077762a: ;
    s3_instruction(c, 0x0077762au, 2u, 0x6aull, 0x0ull);
    {   /* 0077762a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077762cu, 5u, 0x7ee8ull, 0x0ull);
    {   /* 0077762c CALL 0x7776af */
        c->r[4] -= 4; wr32(c->r[4], 0x777631u);
        CALL_FN(007776af);
    }
    s3_verify_return(c, 0x00777631u);
    s3_instruction(c, 0x00777631u, 1u, 0x59ull, 0x0ull);
    {   /* 00777631 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00777632u, 7u, 0x10440c7ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 00777632 MOV dword ptr [EAX + 0x4],0x1 */
    s3_instruction(c, 0x00777639u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00777639 MOV ECX,EAX */
    s3_instruction(c, 0x0077763bu, 3u, 0x10c083ull, 0x0ull);
    {   /* 0077763b ADD EAX,0x10 */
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
    s3_instruction(c, 0x0077763eu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0077763e NEG ECX */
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
    s3_instruction(c, 0x00777640u, 2u, 0xc91bull, 0x0ull);
    {   /* 00777640 SBB ECX,ECX */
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
    s3_instruction(c, 0x00777642u, 2u, 0xc823ull, 0x0ull);
    {   /* 00777642 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00777644u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 00777644 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x00777647u, 1u, 0x5eull, 0x0ull);
    {   /* 00777647 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00777648u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00777648 RET */
}
void fn_00777649(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00777649u, 1u, 0x56ull, 0x0ull);
    {   /* 00777649 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077764au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0077764a MOV ESI,ECX */
    s3_instruction(c, 0x0077764cu, 4u, 0x47e83ull, 0x0ull);
    {   /* 0077764c CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00777650u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077765d; }  /* 00777650 JE 0x77765d */
    s3_instruction(c, 0x00777652u, 2u, 0x6aull, 0x0ull);
    {   /* 00777652 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00777654u, 5u, 0x6e8ull, 0x0ull);
    {   /* 00777654 CALL 0x77765f */
        c->r[4] -= 4; wr32(c->r[4], 0x777659u);
        CALL_FN(0077765f);
    }
    s3_verify_return(c, 0x00777659u);
    s3_instruction(c, 0x00777659u, 4u, 0x46683ull, 0x0ull);
    {   /* 00777659 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0077765d: ;
    s3_instruction(c, 0x0077765du, 1u, 0x5eull, 0x0ull);
    {   /* 0077765d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0077765eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0077765e RET */
}
void fn_0077765f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077765fu, 1u, 0x56ull, 0x0ull);
    {   /* 0077765f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00777660u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00777660 MOV ESI,ECX */
    s3_instruction(c, 0x00777662u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00777662 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00777665u, 2u, 0xc085ull, 0x0ull);
    {   /* 00777665 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00777667u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077766e; }  /* 00777667 JE 0x77766e */
    s3_instruction(c, 0x00777669u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00777669 ADD EAX,0xc */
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
    s3_instruction(c, 0x0077766cu, 2u, 0x2ebull, 0x0ull);
    goto L_00777670;  /* 0077766c JMP 0x777670 */
L_0077766e: ;
    s3_instruction(c, 0x0077766eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0077766e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00777670: ;
    s3_instruction(c, 0x00777670u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00777670 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00777673u, 1u, 0x50ull, 0x0ull);
    {   /* 00777673 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00777674u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00777674 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x77767au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0077767au);
    s3_instruction(c, 0x0077767au, 2u, 0xc085ull, 0x0ull);
    {   /* 0077767a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077767cu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007776ab; }  /* 0077767c JNE 0x7776ab */
    s3_instruction(c, 0x0077767eu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0077767e MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00777681u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00777681 MOV ECX,EAX */
    s3_instruction(c, 0x00777683u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00777683 ADD EAX,0xc */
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
    s3_instruction(c, 0x00777686u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00777686 NEG ECX */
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
    s3_instruction(c, 0x00777688u, 2u, 0xc91bull, 0x0ull);
    {   /* 00777688 SBB ECX,ECX */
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
    s3_instruction(c, 0x0077768au, 2u, 0xc823ull, 0x0ull);
    {   /* 0077768a AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077768cu, 3u, 0x4c183ull, 0x0ull);
    {   /* 0077768c ADD ECX,0x4 */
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
    s3_instruction(c, 0x0077768fu, 1u, 0x51ull, 0x0ull);
    {   /* 0077768f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00777690u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00777690 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x777696u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00777696u);
    s3_instruction(c, 0x00777696u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00777696 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00777699u, 2u, 0xf685ull, 0x0ull);
    {   /* 00777699 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077769bu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007776a2; }  /* 0077769b JE 0x7776a2 */
    s3_instruction(c, 0x0077769du, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 0077769d LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x007776a0u, 2u, 0x2ebull, 0x0ull);
    goto L_007776a4;  /* 007776a0 JMP 0x7776a4 */
L_007776a2: ;
    s3_instruction(c, 0x007776a2u, 2u, 0xc033ull, 0x0ull);
    {   /* 007776a2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007776a4: ;
    s3_instruction(c, 0x007776a4u, 1u, 0x50ull, 0x0ull);
    {   /* 007776a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007776a5u, 5u, 0xffc8b684e8ull, 0x0ull);
    {   /* 007776a5 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x7776aau);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x007776aau);
    s3_instruction(c, 0x007776aau, 1u, 0x59ull, 0x0ull);
    {   /* 007776aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007776ab: ;
    s3_instruction(c, 0x007776abu, 1u, 0x5eull, 0x0ull);
    {   /* 007776ab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007776acu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007776ac RET 0x4 */
}
void fn_007776af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007776afu, 5u, 0xab619eb8ull, 0x0ull);
    c->r[0] = 0xab619eu;  /* 007776af MOV EAX,0xab619e */
    s3_instruction(c, 0x007776b4u, 5u, 0x2e94dfe8ull, 0x0ull);
    {   /* 007776b4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7776b9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007776b9u);
    s3_instruction(c, 0x007776b9u, 1u, 0x51ull, 0x0ull);
    {   /* 007776b9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007776bau, 6u, 0xbf6ad40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ad4u);  /* 007776ba MOV ECX,dword ptr [0xbf6ad4] */
    s3_instruction(c, 0x007776c0u, 5u, 0x1813e8ull, 0x0ull);
    {   /* 007776c0 CALL 0x778ed8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7776c5u);
        CALL_FN(00778ed8);
    }
    s3_verify_return(c, 0x007776c5u);
    s3_instruction(c, 0x007776c5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007776c5 MOV ECX,EAX */
    s3_instruction(c, 0x007776c7u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 007776c7 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x007776cau, 2u, 0xc033ull, 0x0ull);
    {   /* 007776ca XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007776ccu, 2u, 0xc83bull, 0x0ull);
    {   /* 007776cc CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007776ceu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 007776ce MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x007776d1u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007776d8; }  /* 007776d1 JE 0x7776d8 */
    s3_instruction(c, 0x007776d3u, 5u, 0x171be8ull, 0x0ull);
    {   /* 007776d3 CALL 0x778df3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7776d8u);
        CALL_FN(00778df3);
    }
    s3_verify_return(c, 0x007776d8u);
L_007776d8: ;
    s3_instruction(c, 0x007776d8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007776d8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007776dbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007776db MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007776e2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007776e2 LEAVE */
    s3_instruction(c, 0x007776e3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007776e3 RET */
}
void fn_00778df3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00778df3u, 5u, 0xab61bbb8ull, 0x0ull);
    c->r[0] = 0xab61bbu;  /* 00778df3 MOV EAX,0xab61bb */
    s3_instruction(c, 0x00778df8u, 5u, 0x2e7d9be8ull, 0x0ull);
    {   /* 00778df8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x778dfdu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00778dfdu);
    s3_instruction(c, 0x00778dfdu, 1u, 0x51ull, 0x0ull);
    {   /* 00778dfd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00778dfeu, 1u, 0x56ull, 0x0ull);
    {   /* 00778dfe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00778dffu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00778dff MOV ESI,ECX */
    s3_instruction(c, 0x00778e01u, 2u, 0xc6aull, 0x0ull);
    {   /* 00778e01 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00778e03u, 2u, 0x6aull, 0x0ull);
    {   /* 00778e03 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00778e05u, 1u, 0x56ull, 0x0ull);
    {   /* 00778e05 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00778e06u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00778e06 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00778e09u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00778e09 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00778e0fu, 5u, 0x2e822ce8ull, 0x0ull);
    {   /* 00778e0f CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x778e14u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00778e14u);
    s3_instruction(c, 0x00778e14u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00778e14 ADD ESP,0xc */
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
    s3_instruction(c, 0x00778e17u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00778e17 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00778e1bu, 7u, 0xafe5b80c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xafe5b8u));  /* 00778e1b MOV dword ptr [ESI + 0xc],0xafe5b8 */
    s3_instruction(c, 0x00778e22u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 00778e22 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00778e25u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00778e25 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00778e29u, 5u, 0xffcf66dae8ull, 0x0ull);
    {   /* 00778e29 CALL 0x46f508 */
        c->r[4] -= 4; wr32(c->r[4], 0x778e2eu);
        CALL_FN(0046f508);
    }
    s3_verify_return(c, 0x00778e2eu);
    s3_instruction(c, 0x00778e2eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00778e2e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00778e31u, 6u, 0xafe5b406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe5b4u));  /* 00778e31 MOV dword ptr [ESI],0xafe5b4 */
    s3_instruction(c, 0x00778e37u, 7u, 0xafe5b00c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xafe5b0u));  /* 00778e37 MOV dword ptr [ESI + 0xc],0xafe5b0 */
    s3_instruction(c, 0x00778e3eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00778e3e MOV EAX,ESI */
    s3_instruction(c, 0x00778e40u, 1u, 0x5eull, 0x0ull);
    {   /* 00778e40 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00778e41u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00778e41 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00778e48u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00778e48 LEAVE */
    s3_instruction(c, 0x00778e49u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00778e49 RET */
}
void fn_00778ed8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00778ed8u, 5u, 0xab61f8b8ull, 0x0ull);
    c->r[0] = 0xab61f8u;  /* 00778ed8 MOV EAX,0xab61f8 */
    s3_instruction(c, 0x00778eddu, 5u, 0x2e7cb6e8ull, 0x0ull);
    {   /* 00778edd CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x778ee2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00778ee2u);
    s3_instruction(c, 0x00778ee2u, 1u, 0x51ull, 0x0ull);
    {   /* 00778ee2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00778ee3u, 1u, 0x56ull, 0x0ull);
    {   /* 00778ee3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00778ee4u, 1u, 0x57ull, 0x0ull);
    {   /* 00778ee4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00778ee5u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00778ee5 MOV EDI,ECX */
    s3_instruction(c, 0x00778ee7u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00778ee7 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00778eeau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00778eea MOV ECX,ESI */
    s3_instruction(c, 0x00778eecu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00778eec MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00778eefu, 5u, 0xffc8a272e8ull, 0x0ull);
    {   /* 00778eef CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x778ef4u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00778ef4u);
    s3_instruction(c, 0x00778ef4u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00778ef4 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00778ef8u, 3u, 0x14c783ull, 0x0ull);
    {   /* 00778ef8 ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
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
    s3_instruction(c, 0x00778efbu, 3u, 0x3f83ull, 0x0ull);
    {   /* 00778efb CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00778efeu, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00778f10; }  /* 00778efe JNE 0x778f10 */
    s3_instruction(c, 0x00778f00u, 2u, 0x106aull, 0x0ull);
    {   /* 00778f00 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00778f02u, 5u, 0x64068ull, 0x0ull);
    {   /* 00778f02 PUSH 0x640 */
        uint32_t v_ = 0x640u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00778f07u, 5u, 0xffc8a28ae8ull, 0x0ull);
    {   /* 00778f07 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x778f0cu);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x00778f0cu);
    s3_instruction(c, 0x00778f0cu, 1u, 0x59ull, 0x0ull);
    {   /* 00778f0c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00778f0du, 1u, 0x59ull, 0x0ull);
    {   /* 00778f0d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00778f0eu, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00778f0e MOV dword ptr [EDI],EAX */
L_00778f10: ;
    s3_instruction(c, 0x00778f10u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00778f10 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00778f12u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00778f12 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00778f14u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 00778f14 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x00778f16u, 3u, 0x44effull, 0x0ull);
    {   /* 00778f16 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00778f19u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00778f1e; }  /* 00778f19 JNE 0x778f1e */
    s3_instruction(c, 0x00778f1bu, 3u, 0x2683ull, 0x0ull);
    {   /* 00778f1b AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00778f1e: ;
    s3_instruction(c, 0x00778f1eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00778f1e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00778f21u, 1u, 0x5full, 0x0ull);
    {   /* 00778f21 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00778f22u, 1u, 0x5eull, 0x0ull);
    {   /* 00778f22 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00778f23u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00778f23 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00778f2au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00778f2a LEAVE */
    s3_instruction(c, 0x00778f2bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00778f2b RET */
}
void fn_0077de1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077de1cu, 1u, 0x55ull, 0x0ull);
    {   /* 0077de1c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077de1du, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0077de1d MOV EBP,ESP */
    s3_instruction(c, 0x0077de1fu, 1u, 0x51ull, 0x0ull);
    {   /* 0077de1f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077de20u, 1u, 0x56ull, 0x0ull);
    {   /* 0077de20 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077de21u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0077de21 MOV ESI,ECX */
    s3_instruction(c, 0x0077de23u, 1u, 0x57ull, 0x0ull);
    {   /* 0077de23 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077de24u, 6u, 0xd4b6ffull, 0x0ull);
    {   /* 0077de24 PUSH dword ptr [ESI + 0xd4] */
        uint32_t v_ = rd32((c->r[6] + 0xd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077de2au, 6u, 0xcc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xccu);  /* 0077de2a LEA EAX,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x0077de30u, 1u, 0x50ull, 0x0ull);
    {   /* 0077de30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077de31u, 5u, 0xffc9872de8ull, 0x0ull);
    {   /* 0077de31 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x77de36u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0077de36u);
    s3_instruction(c, 0x0077de36u, 1u, 0x59ull, 0x0ull);
    {   /* 0077de36 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077de37u, 1u, 0x59ull, 0x0ull);
    {   /* 0077de37 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077de38u, 6u, 0xca48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xca4u));  /* 0077de38 MOV ECX,dword ptr [ESI + 0xca4] */
    s3_instruction(c, 0x0077de3eu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0077de3e MOV EDI,EAX */
    s3_instruction(c, 0x0077de40u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0077de40 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0077de42u, 3u, 0x450ffull, 0x0ull);
    {   /* 0077de42 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x77de45u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0077de45u);
    s3_instruction(c, 0x0077de45u, 2u, 0xc084ull, 0x0ull);
    {   /* 0077de45 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077de47u, 2u, 0x6174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077deaa; }  /* 0077de47 JE 0x77deaa */
    s3_instruction(c, 0x0077de49u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0077de49 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0077de4cu, 3u, 0x3d76ffull, 0x0ull);
    {   /* 0077de4c PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077de4fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0077de4f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077de53u, 3u, 0x39468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x39u);  /* 0077de53 LEA EAX,dword ptr [ESI + 0x39] */
    s3_instruction(c, 0x0077de56u, 1u, 0x50ull, 0x0ull);
    {   /* 0077de56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077de57u, 5u, 0xffcf6881e8ull, 0x0ull);
    {   /* 0077de57 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x77de5cu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x0077de5cu);
    s3_instruction(c, 0x0077de5cu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0077de5c MOVSX EAX,AX */
    s3_instruction(c, 0x0077de5fu, 1u, 0x59ull, 0x0ull);
    {   /* 0077de5f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077de60u, 1u, 0x59ull, 0x0ull);
    {   /* 0077de60 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077de61u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0077de61 CDQ */
    s3_instruction(c, 0x0077de62u, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 0077de62 LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0077de65u, 1u, 0x51ull, 0x0ull);
    {   /* 0077de65 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077de66u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 0077de66 MOV ECX,0x3e8 */
    s3_instruction(c, 0x0077de6bu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x77de6bu);  /* 0077de6b IDIV ECX */
    s3_instruction(c, 0x0077de6du, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 0077de6d MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0077de73u, 1u, 0x48ull, 0x0ull);
    {   /* 0077de73 DEC EAX */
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
    s3_instruction(c, 0x0077de74u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0077de74 NEG EAX */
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
    s3_instruction(c, 0x0077de76u, 2u, 0xc01bull, 0x0ull);
    {   /* 0077de76 SBB EAX,EAX */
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
    s3_instruction(c, 0x0077de78u, 5u, 0xff67908d25ull, 0x0ull);
    {   /* 0077de78 AND EAX,0xff67908d */
        uint32_t r_ = (c->r[0] & 0xff67908du) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077de7du, 5u, 0xe6686405ull, 0x0ull);
    {   /* 0077de7d ADD EAX,0xe66864 */
        uint32_t a_ = c->r[0], b_ = 0xe66864u;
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
    s3_instruction(c, 0x0077de82u, 1u, 0x50ull, 0x0ull);
    {   /* 0077de82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077de83u, 1u, 0x56ull, 0x0ull);
    {   /* 0077de83 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077de84u, 5u, 0xfffe386de8ull, 0x0ull);
    {   /* 0077de84 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x77de89u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x0077de89u);
    s3_instruction(c, 0x0077de89u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0077de89 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0077de8cu, 2u, 0xc985ull, 0x0ull);
    {   /* 0077de8c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077de8eu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077deaa; }  /* 0077de8e JE 0x77deaa */
    s3_instruction(c, 0x0077de90u, 1u, 0x50ull, 0x0ull);
    {   /* 0077de90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077de91u, 5u, 0xfffe308de8ull, 0x0ull);
    {   /* 0077de91 CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x77de96u);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x0077de96u);
    s3_instruction(c, 0x0077de96u, 3u, 0x5470ffull, 0x0ull);
    {   /* 0077de96 PUSH dword ptr [EAX + 0x54] */
        uint32_t v_ = rd32((c->r[0] + 0x54u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077de99u, 3u, 0x4cc083ull, 0x0ull);
    {   /* 0077de99 ADD EAX,0x4c */
        uint32_t a_ = c->r[0], b_ = 0x4cu;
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
    s3_instruction(c, 0x0077de9cu, 1u, 0x50ull, 0x0ull);
    {   /* 0077de9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077de9du, 5u, 0xffc986c1e8ull, 0x0ull);
    {   /* 0077de9d CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x77dea2u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0077dea2u);
    s3_instruction(c, 0x0077dea2u, 2u, 0xf83bull, 0x0ull);
    {   /* 0077dea2 CMP EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077dea4u, 1u, 0x59ull, 0x0ull);
    {   /* 0077dea4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077dea5u, 1u, 0x59ull, 0x0ull);
    {   /* 0077dea5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077dea6u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0077deaa; }  /* 0077dea6 JGE 0x77deaa */
    s3_instruction(c, 0x0077dea8u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0077dea8 MOV EDI,EAX */
L_0077deaa: ;
    s3_instruction(c, 0x0077deaau, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0077deaa MOV EAX,EDI */
    s3_instruction(c, 0x0077deacu, 1u, 0x5full, 0x0ull);
    {   /* 0077deac POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0077deadu, 1u, 0x5eull, 0x0ull);
    {   /* 0077dead POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0077deaeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0077deae LEAVE */
    s3_instruction(c, 0x0077deafu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0077deaf RET 0x4 */
}
void fn_0077deb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077deb2u, 1u, 0x55ull, 0x0ull);
    {   /* 0077deb2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077deb3u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0077deb3 MOV EBP,ESP */
    s3_instruction(c, 0x0077deb5u, 1u, 0x51ull, 0x0ull);
    {   /* 0077deb5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077deb6u, 1u, 0x56ull, 0x0ull);
    {   /* 0077deb6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077deb7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0077deb7 MOV ESI,ECX */
    s3_instruction(c, 0x0077deb9u, 1u, 0x57ull, 0x0ull);
    {   /* 0077deb9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077debau, 6u, 0x104b6ffull, 0x0ull);
    {   /* 0077deba PUSH dword ptr [ESI + 0x104] */
        uint32_t v_ = rd32((c->r[6] + 0x104u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077dec0u, 6u, 0xfc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfcu);  /* 0077dec0 LEA EAX,dword ptr [ESI + 0xfc] */
    s3_instruction(c, 0x0077dec6u, 1u, 0x50ull, 0x0ull);
    {   /* 0077dec6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077dec7u, 5u, 0xffc98697e8ull, 0x0ull);
    {   /* 0077dec7 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x77deccu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0077deccu);
    s3_instruction(c, 0x0077deccu, 1u, 0x59ull, 0x0ull);
    {   /* 0077decc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077decdu, 1u, 0x59ull, 0x0ull);
    {   /* 0077decd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077deceu, 6u, 0xca48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xca4u));  /* 0077dece MOV ECX,dword ptr [ESI + 0xca4] */
    s3_instruction(c, 0x0077ded4u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0077ded4 MOV EDI,EAX */
    s3_instruction(c, 0x0077ded6u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0077ded6 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0077ded8u, 3u, 0x450ffull, 0x0ull);
    {   /* 0077ded8 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x77dedbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0077dedbu);
    s3_instruction(c, 0x0077dedbu, 2u, 0xc084ull, 0x0ull);
    {   /* 0077dedb TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077deddu, 2u, 0x6174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077df40; }  /* 0077dedd JE 0x77df40 */
    s3_instruction(c, 0x0077dedfu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0077dedf MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0077dee2u, 3u, 0x3d76ffull, 0x0ull);
    {   /* 0077dee2 PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077dee5u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0077dee5 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077dee9u, 3u, 0x39468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x39u);  /* 0077dee9 LEA EAX,dword ptr [ESI + 0x39] */
    s3_instruction(c, 0x0077deecu, 1u, 0x50ull, 0x0ull);
    {   /* 0077deec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077deedu, 5u, 0xffcf67ebe8ull, 0x0ull);
    {   /* 0077deed CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x77def2u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x0077def2u);
    s3_instruction(c, 0x0077def2u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0077def2 MOVSX EAX,AX */
    s3_instruction(c, 0x0077def5u, 1u, 0x59ull, 0x0ull);
    {   /* 0077def5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077def6u, 1u, 0x59ull, 0x0ull);
    {   /* 0077def6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077def7u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0077def7 CDQ */
    s3_instruction(c, 0x0077def8u, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 0077def8 LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0077defbu, 1u, 0x51ull, 0x0ull);
    {   /* 0077defb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077defcu, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 0077defc MOV ECX,0x3e8 */
    s3_instruction(c, 0x0077df01u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x77df01u);  /* 0077df01 IDIV ECX */
    s3_instruction(c, 0x0077df03u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 0077df03 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0077df09u, 1u, 0x48ull, 0x0ull);
    {   /* 0077df09 DEC EAX */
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
    s3_instruction(c, 0x0077df0au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0077df0a NEG EAX */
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
    s3_instruction(c, 0x0077df0cu, 2u, 0xc01bull, 0x0ull);
    {   /* 0077df0c SBB EAX,EAX */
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
    s3_instruction(c, 0x0077df0eu, 5u, 0xff67908d25ull, 0x0ull);
    {   /* 0077df0e AND EAX,0xff67908d */
        uint32_t r_ = (c->r[0] & 0xff67908du) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077df13u, 5u, 0xe6686405ull, 0x0ull);
    {   /* 0077df13 ADD EAX,0xe66864 */
        uint32_t a_ = c->r[0], b_ = 0xe66864u;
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
    s3_instruction(c, 0x0077df18u, 1u, 0x50ull, 0x0ull);
    {   /* 0077df18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077df19u, 1u, 0x56ull, 0x0ull);
    {   /* 0077df19 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077df1au, 5u, 0xfffe37d7e8ull, 0x0ull);
    {   /* 0077df1a CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x77df1fu);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x0077df1fu);
    s3_instruction(c, 0x0077df1fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0077df1f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0077df22u, 2u, 0xc985ull, 0x0ull);
    {   /* 0077df22 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077df24u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077df40; }  /* 0077df24 JE 0x77df40 */
    s3_instruction(c, 0x0077df26u, 1u, 0x50ull, 0x0ull);
    {   /* 0077df26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077df27u, 5u, 0xfffe2ff7e8ull, 0x0ull);
    {   /* 0077df27 CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x77df2cu);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x0077df2cu);
    s3_instruction(c, 0x0077df2cu, 3u, 0x6070ffull, 0x0ull);
    {   /* 0077df2c PUSH dword ptr [EAX + 0x60] */
        uint32_t v_ = rd32((c->r[0] + 0x60u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077df2fu, 3u, 0x58c083ull, 0x0ull);
    {   /* 0077df2f ADD EAX,0x58 */
        uint32_t a_ = c->r[0], b_ = 0x58u;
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
    s3_instruction(c, 0x0077df32u, 1u, 0x50ull, 0x0ull);
    {   /* 0077df32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077df33u, 5u, 0xffc9862be8ull, 0x0ull);
    {   /* 0077df33 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x77df38u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0077df38u);
    s3_instruction(c, 0x0077df38u, 2u, 0xf83bull, 0x0ull);
    {   /* 0077df38 CMP EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077df3au, 1u, 0x59ull, 0x0ull);
    {   /* 0077df3a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077df3bu, 1u, 0x59ull, 0x0ull);
    {   /* 0077df3b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077df3cu, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0077df40; }  /* 0077df3c JGE 0x77df40 */
    s3_instruction(c, 0x0077df3eu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0077df3e MOV EDI,EAX */
L_0077df40: ;
    s3_instruction(c, 0x0077df40u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0077df40 MOV EAX,EDI */
    s3_instruction(c, 0x0077df42u, 1u, 0x5full, 0x0ull);
    {   /* 0077df42 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0077df43u, 1u, 0x5eull, 0x0ull);
    {   /* 0077df43 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0077df44u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0077df44 LEAVE */
    s3_instruction(c, 0x0077df45u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0077df45 RET 0x4 */
}
void fn_0077e067(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077e067u, 1u, 0x55ull, 0x0ull);
    {   /* 0077e067 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e068u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0077e068 MOV EBP,ESP */
    s3_instruction(c, 0x0077e06au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0077e06a SUB ESP,0x10 */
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
    s3_instruction(c, 0x0077e06du, 1u, 0x53ull, 0x0ull);
    {   /* 0077e06d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e06eu, 1u, 0x56ull, 0x0ull);
    {   /* 0077e06e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e06fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0077e06f MOV ESI,ECX */
    s3_instruction(c, 0x0077e071u, 1u, 0x57ull, 0x0ull);
    {   /* 0077e071 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e072u, 3u, 0x3876ffull, 0x0ull);
    {   /* 0077e072 PUSH dword ptr [ESI + 0x38] */
        uint32_t v_ = rd32((c->r[6] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e075u, 3u, 0x30468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x30u);  /* 0077e075 LEA EAX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x0077e078u, 1u, 0x50ull, 0x0ull);
    {   /* 0077e078 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e079u, 5u, 0xffc984e5e8ull, 0x0ull);
    {   /* 0077e079 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x77e07eu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0077e07eu);
    s3_instruction(c, 0x0077e07eu, 3u, 0x4476ffull, 0x0ull);
    {   /* 0077e07e PUSH dword ptr [ESI + 0x44] */
        uint32_t v_ = rd32((c->r[6] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e081u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0077e081 MOV EDI,EAX */
    s3_instruction(c, 0x0077e083u, 3u, 0x3c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x3cu);  /* 0077e083 LEA EAX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x0077e086u, 1u, 0x50ull, 0x0ull);
    {   /* 0077e086 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e087u, 5u, 0xffc984d7e8ull, 0x0ull);
    {   /* 0077e087 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x77e08cu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0077e08cu);
    s3_instruction(c, 0x0077e08cu, 6u, 0xaa4b6ffull, 0x0ull);
    {   /* 0077e08c PUSH dword ptr [ESI + 0xaa4] */
        uint32_t v_ = rd32((c->r[6] + 0xaa4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e092u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0077e092 MOV EBX,EAX */
    s3_instruction(c, 0x0077e094u, 6u, 0xa9c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xa9cu);  /* 0077e094 LEA EAX,dword ptr [ESI + 0xa9c] */
    s3_instruction(c, 0x0077e09au, 1u, 0x50ull, 0x0ull);
    {   /* 0077e09a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e09bu, 2u, 0xdf03ull, 0x0ull);
    {   /* 0077e09b ADD EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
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
    s3_instruction(c, 0x0077e09du, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 0077e09d MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x0077e0a0u, 5u, 0xffc984bee8ull, 0x0ull);
    {   /* 0077e0a0 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x77e0a5u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0077e0a5u);
    s3_instruction(c, 0x0077e0a5u, 3u, 0x18c483ull, 0x0ull);
    {   /* 0077e0a5 ADD ESP,0x18 */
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
    s3_instruction(c, 0x0077e0a8u, 2u, 0xc085ull, 0x0ull);
    {   /* 0077e0a8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077e0aau, 2u, 0x7d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077e129; }  /* 0077e0aa JE 0x77e129 */
    s3_instruction(c, 0x0077e0acu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0077e0ac MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0077e0afu, 3u, 0x3d77ffull, 0x0ull);
    {   /* 0077e0af PUSH dword ptr [EDI + 0x3d] */
        uint32_t v_ = rd32((c->r[7] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e0b2u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0077e0b2 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077e0b6u, 3u, 0x39478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x39u);  /* 0077e0b6 LEA EAX,dword ptr [EDI + 0x39] */
    s3_instruction(c, 0x0077e0b9u, 1u, 0x50ull, 0x0ull);
    {   /* 0077e0b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e0bau, 5u, 0xffcf661ee8ull, 0x0ull);
    {   /* 0077e0ba CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x77e0bfu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x0077e0bfu);
    s3_instruction(c, 0x0077e0bfu, 1u, 0x59ull, 0x0ull);
    {   /* 0077e0bf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077e0c0u, 1u, 0x59ull, 0x0ull);
    {   /* 0077e0c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077e0c1u, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 0077e0c1 LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0077e0c4u, 1u, 0x51ull, 0x0ull);
    {   /* 0077e0c4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e0c5u, 2u, 0xc933ull, 0x0ull);
    {   /* 0077e0c5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077e0c7u, 4u, 0x7d03d66ull, 0x0ull);
    {   /* 0077e0c7 CMP AX,0x7d0 */
        uint32_t a_ = (uint16_t)c->r[0], b_ = 0x7d0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077e0cbu, 3u, 0xc1950full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0077e0cb SETNE CL */
    s3_instruction(c, 0x0077e0ceu, 1u, 0x49ull, 0x0ull);
    {   /* 0077e0ce DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077e0cfu, 6u, 0xfff0bdd1e181ull, 0x0ull);
    {   /* 0077e0cf AND ECX,0xfff0bdd1 */
        uint32_t r_ = (c->r[1] & 0xfff0bdd1u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077e0d5u, 6u, 0x1406f40c181ull, 0x0ull);
    {   /* 0077e0d5 ADD ECX,0x1406f40 */
        uint32_t a_ = c->r[1], b_ = 0x1406f40u;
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
    s3_instruction(c, 0x0077e0dbu, 1u, 0x51ull, 0x0ull);
    {   /* 0077e0db PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e0dcu, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 0077e0dc MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0077e0e2u, 1u, 0x57ull, 0x0ull);
    {   /* 0077e0e2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e0e3u, 5u, 0xfffe360ee8ull, 0x0ull);
    {   /* 0077e0e3 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x77e0e8u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x0077e0e8u);
    s3_instruction(c, 0x0077e0e8u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 0077e0e8 CMP dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x0077e0ecu, 2u, 0x3b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077e129; }  /* 0077e0ec JE 0x77e129 */
    s3_instruction(c, 0x0077e0eeu, 2u, 0xc085ull, 0x0ull);
    {   /* 0077e0ee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077e0f0u, 2u, 0x377eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0077e129; }  /* 0077e0f0 JLE 0x77e129 */
    s3_instruction(c, 0x0077e0f2u, 3u, 0xf44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0077e0f2 LEA ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0077e0f5u, 1u, 0x51ull, 0x0ull);
    {   /* 0077e0f5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e0f6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0077e0f6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0077e0f9u, 1u, 0x51ull, 0x0ull);
    {   /* 0077e0f9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e0fau, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0077e0fa LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0077e0fdu, 1u, 0x51ull, 0x0ull);
    {   /* 0077e0fd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e0feu, 1u, 0x50ull, 0x0ull);
    {   /* 0077e0fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e0ffu, 5u, 0xfffe88bae8ull, 0x0ull);
    {   /* 0077e0ff CALL 0x7669be */
        c->r[4] -= 4; wr32(c->r[4], 0x77e104u);
        recomp_call(c, 0x7669beu);
    }
    s3_verify_return(c, 0x0077e104u);
    s3_instruction(c, 0x0077e104u, 6u, 0xaa4b6ffull, 0x0ull);
    {   /* 0077e104 PUSH dword ptr [ESI + 0xaa4] */
        uint32_t v_ = rd32((c->r[6] + 0xaa4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e10au, 3u, 0xf875ffull, 0x0ull);
    {   /* 0077e10a PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e10du, 5u, 0xffc98451e8ull, 0x0ull);
    {   /* 0077e10d CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x77e112u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0077e112u);
    s3_instruction(c, 0x0077e112u, 3u, 0x18c483ull, 0x0ull);
    {   /* 0077e112 ADD ESP,0x18 */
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
    s3_instruction(c, 0x0077e115u, 2u, 0xa6aull, 0x0ull);
    {   /* 0077e115 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e117u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0077e117 CDQ */
    s3_instruction(c, 0x0077e118u, 1u, 0x59ull, 0x0ull);
    {   /* 0077e118 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077e119u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x77e119u);  /* 0077e119 IDIV ECX */
    s3_instruction(c, 0x0077e11bu, 3u, 0x8453bull, 0x0ull);
    {   /* 0077e11b CMP EAX,dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x0077e11eu, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0077e123; }  /* 0077e11e JL 0x77e123 */
    s3_instruction(c, 0x0077e120u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0077e120 MOV EAX,dword ptr [EBP + 0x8] */
L_0077e123: ;
    s3_instruction(c, 0x0077e123u, 4u, 0xf445af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[5] + 0xfffffff4u)));  /* 0077e123 IMUL EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0077e127u, 2u, 0xd803ull, 0x0ull);
    {   /* 0077e127 ADD EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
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
L_0077e129: ;
    s3_instruction(c, 0x0077e129u, 2u, 0xdb85ull, 0x0ull);
    {   /* 0077e129 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077e12bu, 2u, 0x27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0077e12f; }  /* 0077e12b JG 0x77e12f */
    s3_instruction(c, 0x0077e12du, 2u, 0xdb33ull, 0x0ull);
    {   /* 0077e12d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0077e12f: ;
    s3_instruction(c, 0x0077e12fu, 5u, 0x7cfb8ull, 0x0ull);
    c->r[0] = 0x7cfu;  /* 0077e12f MOV EAX,0x7cf */
    s3_instruction(c, 0x0077e134u, 2u, 0xd83bull, 0x0ull);
    {   /* 0077e134 CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077e136u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0077e13a; }  /* 0077e136 JGE 0x77e13a */
    s3_instruction(c, 0x0077e138u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0077e138 MOV EAX,EBX */
L_0077e13a: ;
    s3_instruction(c, 0x0077e13au, 1u, 0x5full, 0x0ull);
    {   /* 0077e13a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0077e13bu, 1u, 0x5eull, 0x0ull);
    {   /* 0077e13b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0077e13cu, 1u, 0x5bull, 0x0ull);
    {   /* 0077e13c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0077e13du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0077e13d LEAVE */
    s3_instruction(c, 0x0077e13eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0077e13e RET 0x4 */
}
void fn_0077e141(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077e141u, 1u, 0x55ull, 0x0ull);
    {   /* 0077e141 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e142u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0077e142 MOV EBP,ESP */
    s3_instruction(c, 0x0077e144u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0077e144 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0077e147u, 1u, 0x53ull, 0x0ull);
    {   /* 0077e147 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e148u, 1u, 0x56ull, 0x0ull);
    {   /* 0077e148 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e149u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0077e149 MOV ESI,ECX */
    s3_instruction(c, 0x0077e14bu, 1u, 0x57ull, 0x0ull);
    {   /* 0077e14b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e14cu, 6u, 0x98b6ffull, 0x0ull);
    {   /* 0077e14c PUSH dword ptr [ESI + 0x98] */
        uint32_t v_ = rd32((c->r[6] + 0x98u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e152u, 6u, 0x90868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x90u);  /* 0077e152 LEA EAX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x0077e158u, 1u, 0x50ull, 0x0ull);
    {   /* 0077e158 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e159u, 5u, 0xffc98405e8ull, 0x0ull);
    {   /* 0077e159 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x77e15eu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0077e15eu);
    s3_instruction(c, 0x0077e15eu, 6u, 0xa4b6ffull, 0x0ull);
    {   /* 0077e15e PUSH dword ptr [ESI + 0xa4] */
        uint32_t v_ = rd32((c->r[6] + 0xa4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e164u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0077e164 MOV EDI,EAX */
    s3_instruction(c, 0x0077e166u, 6u, 0x9c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x9cu);  /* 0077e166 LEA EAX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x0077e16cu, 1u, 0x50ull, 0x0ull);
    {   /* 0077e16c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e16du, 5u, 0xffc983f1e8ull, 0x0ull);
    {   /* 0077e16d CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x77e172u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0077e172u);
    s3_instruction(c, 0x0077e172u, 6u, 0xaa4b6ffull, 0x0ull);
    {   /* 0077e172 PUSH dword ptr [ESI + 0xaa4] */
        uint32_t v_ = rd32((c->r[6] + 0xaa4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e178u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0077e178 MOV EBX,EAX */
    s3_instruction(c, 0x0077e17au, 6u, 0xa9c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xa9cu);  /* 0077e17a LEA EAX,dword ptr [ESI + 0xa9c] */
    s3_instruction(c, 0x0077e180u, 1u, 0x50ull, 0x0ull);
    {   /* 0077e180 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e181u, 2u, 0xdf03ull, 0x0ull);
    {   /* 0077e181 ADD EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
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
    s3_instruction(c, 0x0077e183u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 0077e183 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x0077e186u, 5u, 0xffc983d8e8ull, 0x0ull);
    {   /* 0077e186 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x77e18bu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0077e18bu);
    s3_instruction(c, 0x0077e18bu, 3u, 0x18c483ull, 0x0ull);
    {   /* 0077e18b ADD ESP,0x18 */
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
    s3_instruction(c, 0x0077e18eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0077e18e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077e190u, 2u, 0x7d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077e20f; }  /* 0077e190 JE 0x77e20f */
    s3_instruction(c, 0x0077e192u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0077e192 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0077e195u, 3u, 0x3d77ffull, 0x0ull);
    {   /* 0077e195 PUSH dword ptr [EDI + 0x3d] */
        uint32_t v_ = rd32((c->r[7] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e198u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0077e198 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077e19cu, 3u, 0x39478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x39u);  /* 0077e19c LEA EAX,dword ptr [EDI + 0x39] */
    s3_instruction(c, 0x0077e19fu, 1u, 0x50ull, 0x0ull);
    {   /* 0077e19f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e1a0u, 5u, 0xffcf6538e8ull, 0x0ull);
    {   /* 0077e1a0 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x77e1a5u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x0077e1a5u);
    s3_instruction(c, 0x0077e1a5u, 1u, 0x59ull, 0x0ull);
    {   /* 0077e1a5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077e1a6u, 1u, 0x59ull, 0x0ull);
    {   /* 0077e1a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077e1a7u, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 0077e1a7 LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0077e1aau, 1u, 0x51ull, 0x0ull);
    {   /* 0077e1aa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e1abu, 2u, 0xc933ull, 0x0ull);
    {   /* 0077e1ab XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077e1adu, 4u, 0x7d03d66ull, 0x0ull);
    {   /* 0077e1ad CMP AX,0x7d0 */
        uint32_t a_ = (uint16_t)c->r[0], b_ = 0x7d0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077e1b1u, 3u, 0xc1950full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0077e1b1 SETNE CL */
    s3_instruction(c, 0x0077e1b4u, 1u, 0x49ull, 0x0ull);
    {   /* 0077e1b4 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077e1b5u, 6u, 0xfff0bdd1e181ull, 0x0ull);
    {   /* 0077e1b5 AND ECX,0xfff0bdd1 */
        uint32_t r_ = (c->r[1] & 0xfff0bdd1u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077e1bbu, 6u, 0x1406f40c181ull, 0x0ull);
    {   /* 0077e1bb ADD ECX,0x1406f40 */
        uint32_t a_ = c->r[1], b_ = 0x1406f40u;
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
    s3_instruction(c, 0x0077e1c1u, 1u, 0x51ull, 0x0ull);
    {   /* 0077e1c1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e1c2u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 0077e1c2 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0077e1c8u, 1u, 0x57ull, 0x0ull);
    {   /* 0077e1c8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e1c9u, 5u, 0xfffe3528e8ull, 0x0ull);
    {   /* 0077e1c9 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x77e1ceu);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x0077e1ceu);
    s3_instruction(c, 0x0077e1ceu, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 0077e1ce CMP dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x0077e1d2u, 2u, 0x3b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077e20f; }  /* 0077e1d2 JE 0x77e20f */
    s3_instruction(c, 0x0077e1d4u, 2u, 0xc085ull, 0x0ull);
    {   /* 0077e1d4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077e1d6u, 2u, 0x377eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0077e20f; }  /* 0077e1d6 JLE 0x77e20f */
    s3_instruction(c, 0x0077e1d8u, 3u, 0xf44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0077e1d8 LEA ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0077e1dbu, 1u, 0x51ull, 0x0ull);
    {   /* 0077e1db PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e1dcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0077e1dc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0077e1dfu, 1u, 0x51ull, 0x0ull);
    {   /* 0077e1df PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e1e0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0077e1e0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0077e1e3u, 1u, 0x51ull, 0x0ull);
    {   /* 0077e1e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e1e4u, 1u, 0x50ull, 0x0ull);
    {   /* 0077e1e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e1e5u, 5u, 0xfffe87d4e8ull, 0x0ull);
    {   /* 0077e1e5 CALL 0x7669be */
        c->r[4] -= 4; wr32(c->r[4], 0x77e1eau);
        recomp_call(c, 0x7669beu);
    }
    s3_verify_return(c, 0x0077e1eau);
    s3_instruction(c, 0x0077e1eau, 6u, 0xaa4b6ffull, 0x0ull);
    {   /* 0077e1ea PUSH dword ptr [ESI + 0xaa4] */
        uint32_t v_ = rd32((c->r[6] + 0xaa4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e1f0u, 3u, 0xf875ffull, 0x0ull);
    {   /* 0077e1f0 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e1f3u, 5u, 0xffc9836be8ull, 0x0ull);
    {   /* 0077e1f3 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x77e1f8u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0077e1f8u);
    s3_instruction(c, 0x0077e1f8u, 3u, 0x18c483ull, 0x0ull);
    {   /* 0077e1f8 ADD ESP,0x18 */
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
    s3_instruction(c, 0x0077e1fbu, 2u, 0xa6aull, 0x0ull);
    {   /* 0077e1fb PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077e1fdu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0077e1fd CDQ */
    s3_instruction(c, 0x0077e1feu, 1u, 0x59ull, 0x0ull);
    {   /* 0077e1fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077e1ffu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x77e1ffu);  /* 0077e1ff IDIV ECX */
    s3_instruction(c, 0x0077e201u, 3u, 0x8453bull, 0x0ull);
    {   /* 0077e201 CMP EAX,dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x0077e204u, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0077e209; }  /* 0077e204 JL 0x77e209 */
    s3_instruction(c, 0x0077e206u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0077e206 MOV EAX,dword ptr [EBP + 0x8] */
L_0077e209: ;
    s3_instruction(c, 0x0077e209u, 4u, 0xf445af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[5] + 0xfffffff4u)));  /* 0077e209 IMUL EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0077e20du, 2u, 0xd803ull, 0x0ull);
    {   /* 0077e20d ADD EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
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
L_0077e20f: ;
    s3_instruction(c, 0x0077e20fu, 2u, 0xdb85ull, 0x0ull);
    {   /* 0077e20f TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077e211u, 2u, 0x27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0077e215; }  /* 0077e211 JG 0x77e215 */
    s3_instruction(c, 0x0077e213u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0077e213 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0077e215: ;
    s3_instruction(c, 0x0077e215u, 5u, 0x7cfb8ull, 0x0ull);
    c->r[0] = 0x7cfu;  /* 0077e215 MOV EAX,0x7cf */
    s3_instruction(c, 0x0077e21au, 2u, 0xd83bull, 0x0ull);
    {   /* 0077e21a CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077e21cu, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0077e220; }  /* 0077e21c JGE 0x77e220 */
    s3_instruction(c, 0x0077e21eu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0077e21e MOV EAX,EBX */
L_0077e220: ;
    s3_instruction(c, 0x0077e220u, 1u, 0x5full, 0x0ull);
    {   /* 0077e220 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0077e221u, 1u, 0x5eull, 0x0ull);
    {   /* 0077e221 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0077e222u, 1u, 0x5bull, 0x0ull);
    {   /* 0077e222 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0077e223u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0077e223 LEAVE */
    s3_instruction(c, 0x0077e224u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0077e224 RET 0x4 */
}
