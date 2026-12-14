#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_008e7434(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008e7434u, 5u, 0xad3ff0b8ull, 0x0ull);
    c->r[0] = 0xad3ff0u;  /* 008e7434 MOV EAX,0xad3ff0 */
    s3_instruction(c, 0x008e7439u, 5u, 0x17975ae8ull, 0x0ull);
    {   /* 008e7439 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e743eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008e743eu);
    s3_instruction(c, 0x008e743eu, 3u, 0x28ec83ull, 0x0ull);
    {   /* 008e743e SUB ESP,0x28 */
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
    s3_instruction(c, 0x008e7441u, 1u, 0x53ull, 0x0ull);
    {   /* 008e7441 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e7442u, 1u, 0x56ull, 0x0ull);
    {   /* 008e7442 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e7443u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008e7443 MOV ESI,ECX */
    s3_instruction(c, 0x008e7445u, 1u, 0x57ull, 0x0ull);
    {   /* 008e7445 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e7446u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 008e7446 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x008e7449u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008e7449 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008e744bu, 1u, 0x53ull, 0x0ull);
    {   /* 008e744b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e744cu, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 008e744c LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x008e744fu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 008e744f MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008e7456u, 5u, 0xffb5dabae8ull, 0x0ull);
    {   /* 008e7456 CALL 0x444f15 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e745bu);
        recomp_call(c, 0x444f15u);
    }
    s3_verify_return(c, 0x008e745bu);
    s3_instruction(c, 0x008e745bu, 2u, 0xc084ull, 0x0ull);
    {   /* 008e745b TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008e745du, 2u, 0x5775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008e74b6; }  /* 008e745d JNE 0x8e74b6 */
    s3_instruction(c, 0x008e745fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008e745f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008e7462u, 3u, 0x144639ull, 0x0ull);
    {   /* 008e7462 CMP dword ptr [ESI + 0x14],EAX */
        uint32_t ad_ = (c->r[6] + 0x14u);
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
    s3_instruction(c, 0x008e7465u, 2u, 0x4f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008e74b6; }  /* 008e7465 JNE 0x8e74b6 */
    s3_instruction(c, 0x008e7467u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 008e7467 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008e746au, 3u, 0x184639ull, 0x0ull);
    {   /* 008e746a CMP dword ptr [ESI + 0x18],EAX */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x008e746du, 2u, 0x4775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008e74b6; }  /* 008e746d JNE 0x8e74b6 */
    s3_instruction(c, 0x008e746fu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 008e746f MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x008e7472u, 2u, 0xc33bull, 0x0ull);
    {   /* 008e7472 CMP EAX,EBX */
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
    s3_instruction(c, 0x008e7474u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008e7474 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008e7478u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008e7484; }  /* 008e7478 JE 0x8e7484 */
    s3_instruction(c, 0x008e747au, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008e747a ADD EAX,-0xc */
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
    s3_instruction(c, 0x008e747du, 1u, 0x50ull, 0x0ull);
    {   /* 008e747d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e747eu, 5u, 0xffb41890e8ull, 0x0ull);
    {   /* 008e747e CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e7483u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008e7483u);
    s3_instruction(c, 0x008e7483u, 1u, 0x59ull, 0x0ull);
    {   /* 008e7483 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008e7484: ;
    s3_instruction(c, 0x008e7484u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 008e7484 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x008e7487u, 2u, 0xc33bull, 0x0ull);
    {   /* 008e7487 CMP EAX,EBX */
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
    s3_instruction(c, 0x008e7489u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008e7489 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008e748cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008e7498; }  /* 008e748c JE 0x8e7498 */
    s3_instruction(c, 0x008e748eu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008e748e ADD EAX,-0xc */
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
    s3_instruction(c, 0x008e7491u, 1u, 0x50ull, 0x0ull);
    {   /* 008e7491 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e7492u, 5u, 0xffb4187ce8ull, 0x0ull);
    {   /* 008e7492 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e7497u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008e7497u);
    s3_instruction(c, 0x008e7497u, 1u, 0x59ull, 0x0ull);
    {   /* 008e7497 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008e7498: ;
    s3_instruction(c, 0x008e7498u, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 008e7498 MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x008e749bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008e749b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008e749fu, 2u, 0xc33bull, 0x0ull);
    {   /* 008e749f CMP EAX,EBX */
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
    s3_instruction(c, 0x008e74a1u, 6u, 0x37e840full, 0x0ull);
    if (c->eflags_zf) { goto L_008e7825; }  /* 008e74a1 JE 0x8e7825 */
    s3_instruction(c, 0x008e74a7u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008e74a7 ADD EAX,-0xc */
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
    s3_instruction(c, 0x008e74aau, 1u, 0x50ull, 0x0ull);
    {   /* 008e74aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e74abu, 5u, 0xffb41863e8ull, 0x0ull);
    {   /* 008e74ab CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e74b0u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008e74b0u);
    s3_instruction(c, 0x008e74b0u, 1u, 0x59ull, 0x0ull);
    {   /* 008e74b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008e74b1u, 5u, 0x36fe9ull, 0x0ull);
    goto L_008e7825;  /* 008e74b1 JMP 0x8e7825 */
L_008e74b6: ;
    s3_instruction(c, 0x008e74b6u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 008e74b6 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x008e74b9u, 2u, 0xcb3bull, 0x0ull);
    {   /* 008e74b9 CMP ECX,EBX */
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
    s3_instruction(c, 0x008e74bbu, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 008e74bb MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x008e74beu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_008e74c4; }  /* 008e74be JE 0x8e74c4 */
    s3_instruction(c, 0x008e74c0u, 2u, 0x1938ull, 0x0ull);
    {   /* 008e74c0 CMP byte ptr [ECX],BL */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x008e74c2u, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008e74d4; }  /* 008e74c2 JNE 0x8e74d4 */
L_008e74c4: ;
    s3_instruction(c, 0x008e74c4u, 2u, 0xc33bull, 0x0ull);
    {   /* 008e74c4 CMP EAX,EBX */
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
    s3_instruction(c, 0x008e74c6u, 6u, 0x336840full, 0x0ull);
    if (c->eflags_zf) { goto L_008e7802; }  /* 008e74c6 JE 0x8e7802 */
    s3_instruction(c, 0x008e74ccu, 2u, 0x1838ull, 0x0ull);
    {   /* 008e74cc CMP byte ptr [EAX],BL */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x008e74ceu, 6u, 0x32e840full, 0x0ull);
    if (c->eflags_zf) { goto L_008e7802; }  /* 008e74ce JE 0x8e7802 */
L_008e74d4: ;
    s3_instruction(c, 0x008e74d4u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 008e74d4 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x008e74d7u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 008e74d7 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x008e74dau, 2u, 0xc33bull, 0x0ull);
    {   /* 008e74da CMP EAX,EBX */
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
    s3_instruction(c, 0x008e74dcu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008e74dc MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008e74e0u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_008e74ea; }  /* 008e74e0 JE 0x8e74ea */
    s3_instruction(c, 0x008e74e2u, 2u, 0x1838ull, 0x0ull);
    {   /* 008e74e2 CMP byte ptr [EAX],BL */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x008e74e4u, 6u, 0xb3850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008e759d; }  /* 008e74e4 JNE 0x8e759d */
L_008e74ea: ;
    s3_instruction(c, 0x008e74eau, 2u, 0x76aull, 0x0ull);
    {   /* 008e74ea PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e74ecu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008e74ec LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008e74efu, 1u, 0x50ull, 0x0ull);
    {   /* 008e74ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e74f0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008e74f0 MOV ECX,ESI */
    s3_instruction(c, 0x008e74f2u, 5u, 0xc1aae8ull, 0x0ull);
    {   /* 008e74f2 CALL 0x8f36a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e74f7u);
        recomp_call(c, 0x8f36a1u);
    }
    s3_verify_return(c, 0x008e74f7u);
    s3_instruction(c, 0x008e74f7u, 2u, 0x30ffull, 0x0ull);
    {   /* 008e74f7 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e74f9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008e74f9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008e74fcu, 5u, 0xffb413d6e8ull, 0x0ull);
    {   /* 008e74fc CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e7501u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x008e7501u);
    s3_instruction(c, 0x008e7501u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 008e7501 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008e7504u, 2u, 0xc33bull, 0x0ull);
    {   /* 008e7504 CMP EAX,EBX */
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
    s3_instruction(c, 0x008e7506u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008e750e; }  /* 008e7506 JE 0x8e750e */
    s3_instruction(c, 0x008e7508u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008e7508 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008e750au, 1u, 0x50ull, 0x0ull);
    {   /* 008e750a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e750bu, 3u, 0x851ffull, 0x0ull);
    {   /* 008e750b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8e750eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008e750eu);
L_008e750e: ;
    s3_instruction(c, 0x008e750eu, 3u, 0xf05d39ull, 0x0ull);
    {   /* 008e750e CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x008e7511u, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 008e7511 MOV ESI,0x80004003 */
    s3_instruction(c, 0x008e7516u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008e751e; }  /* 008e7516 JNE 0x8e751e */
    s3_instruction(c, 0x008e7518u, 1u, 0x56ull, 0x0ull);
    {   /* 008e7518 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e7519u, 5u, 0x1788c6e8ull, 0x0ull);
    {   /* 008e7519 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e751eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008e751eu);
L_008e751e: ;
    s3_instruction(c, 0x008e751eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 008e751e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008e7521u, 5u, 0xffb9e51fe8ull, 0x0ull);
    {   /* 008e7521 CALL 0x485a45 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e7526u);
        recomp_call(c, 0x485a45u);
    }
    s3_verify_return(c, 0x008e7526u);
    s3_instruction(c, 0x008e7526u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 008e7526 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e752bu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 008e752b LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008e752eu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008e752e MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008e7531u, 5u, 0xffb1ba4fe8ull, 0x0ull);
    {   /* 008e7531 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e7536u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008e7536u);
    s3_instruction(c, 0x008e7536u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008e7536 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008e7539u, 1u, 0x50ull, 0x0ull);
    {   /* 008e7539 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e753au, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 008e753a LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x008e753du, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008e753d MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008e7541u, 5u, 0xffb40ce0e8ull, 0x0ull);
    {   /* 008e7541 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e7546u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008e7546u);
    s3_instruction(c, 0x008e7546u, 1u, 0x51ull, 0x0ull);
    {   /* 008e7546 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e7547u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008e7547 MOV ECX,ESP */
    s3_instruction(c, 0x008e7549u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 008e7549 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x008e754cu, 1u, 0x50ull, 0x0ull);
    {   /* 008e754c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e754du, 5u, 0xffb3e58be8ull, 0x0ull);
    {   /* 008e754d CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8e7552u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008e7552u);
    s3_instruction(c, 0x008e7552u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008e7552 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008e7555u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008e7555 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008e7559u, 5u, 0xffb40f4ae8ull, 0x0ull);
    {   /* 008e7559 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e755eu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x008e755eu);
    s3_instruction(c, 0x008e755eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008e755e MOV ECX,EAX */
    s3_instruction(c, 0x008e7560u, 5u, 0xffb402c9e8ull, 0x0ull);
    {   /* 008e7560 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x8e7565u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x008e7565u);
    s3_instruction(c, 0x008e7565u, 3u, 0x14788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x14u);  /* 008e7565 LEA EDI,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x008e7568u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008e7568 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008e756bu, 1u, 0x50ull, 0x0ull);
    {   /* 008e756b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e756cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008e756c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008e7570u, 5u, 0xffb1b3a8e8ull, 0x0ull);
    {   /* 008e7570 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8e7575u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008e7575u);
    s3_instruction(c, 0x008e7575u, 2u, 0xc33bull, 0x0ull);
    {   /* 008e7575 CMP EAX,EBX */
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
    s3_instruction(c, 0x008e7577u, 1u, 0x59ull, 0x0ull);
    {   /* 008e7577 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008e7578u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008e7580; }  /* 008e7578 JGE 0x8e7580 */
    s3_instruction(c, 0x008e757au, 1u, 0x50ull, 0x0ull);
    {   /* 008e757a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e757bu, 5u, 0x178864e8ull, 0x0ull);
    {   /* 008e757b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e7580u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008e7580u);
L_008e7580: ;
    s3_instruction(c, 0x008e7580u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 008e7580 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x008e7583u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008e758b; }  /* 008e7583 JNE 0x8e758b */
    s3_instruction(c, 0x008e7585u, 1u, 0x56ull, 0x0ull);
    {   /* 008e7585 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e7586u, 5u, 0x178859e8ull, 0x0ull);
    {   /* 008e7586 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e758bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008e758bu);
L_008e758b: ;
    s3_instruction(c, 0x008e758bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 008e758b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008e758eu, 5u, 0xffb9e4b2e8ull, 0x0ull);
    {   /* 008e758e CALL 0x485a45 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e7593u);
        recomp_call(c, 0x485a45u);
    }
    s3_verify_return(c, 0x008e7593u);
    s3_instruction(c, 0x008e7593u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008e7593 MOV ESI,EAX */
    s3_instruction(c, 0x008e7595u, 3u, 0x14c683ull, 0x0ull);
    {   /* 008e7595 ADD ESI,0x14 */
        uint32_t a_ = c->r[6], b_ = 0x14u;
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
    s3_instruction(c, 0x008e7598u, 5u, 0xf1e9ull, 0x0ull);
    goto L_008e768e;  /* 008e7598 JMP 0x8e768e */
L_008e759d: ;
    s3_instruction(c, 0x008e759du, 2u, 0x16aull, 0x0ull);
    {   /* 008e759d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e759fu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008e759f LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008e75a2u, 1u, 0x50ull, 0x0ull);
    {   /* 008e75a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e75a3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008e75a3 MOV ECX,ESI */
    s3_instruction(c, 0x008e75a5u, 5u, 0xc0f7e8ull, 0x0ull);
    {   /* 008e75a5 CALL 0x8f36a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e75aau);
        recomp_call(c, 0x8f36a1u);
    }
    s3_verify_return(c, 0x008e75aau);
    s3_instruction(c, 0x008e75aau, 2u, 0x30ffull, 0x0ull);
    {   /* 008e75aa PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e75acu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008e75ac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008e75afu, 5u, 0xffb41323e8ull, 0x0ull);
    {   /* 008e75af CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e75b4u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x008e75b4u);
    s3_instruction(c, 0x008e75b4u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 008e75b4 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008e75b7u, 2u, 0xc33bull, 0x0ull);
    {   /* 008e75b7 CMP EAX,EBX */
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
    s3_instruction(c, 0x008e75b9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008e75c1; }  /* 008e75b9 JE 0x8e75c1 */
    s3_instruction(c, 0x008e75bbu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008e75bb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008e75bdu, 1u, 0x50ull, 0x0ull);
    {   /* 008e75bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e75beu, 3u, 0x851ffull, 0x0ull);
    {   /* 008e75be CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8e75c1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008e75c1u);
L_008e75c1: ;
    s3_instruction(c, 0x008e75c1u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008e75c1 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008e75c4u, 1u, 0x50ull, 0x0ull);
    {   /* 008e75c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e75c5u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 008e75c5 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x8e75cbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008e75cbu);
    s3_instruction(c, 0x008e75cbu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008e75cb LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008e75ceu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 008e75ce PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e75d3u, 1u, 0x50ull, 0x0ull);
    {   /* 008e75d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e75d4u, 5u, 0xffb1b5b3e8ull, 0x0ull);
    {   /* 008e75d4 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8e75d9u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008e75d9u);
    s3_instruction(c, 0x008e75d9u, 2u, 0xc33bull, 0x0ull);
    {   /* 008e75d9 CMP EAX,EBX */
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
    s3_instruction(c, 0x008e75dbu, 1u, 0x59ull, 0x0ull);
    {   /* 008e75db POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008e75dcu, 1u, 0x59ull, 0x0ull);
    {   /* 008e75dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008e75ddu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008e75e5; }  /* 008e75dd JGE 0x8e75e5 */
    s3_instruction(c, 0x008e75dfu, 1u, 0x50ull, 0x0ull);
    {   /* 008e75df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e75e0u, 5u, 0x1787ffe8ull, 0x0ull);
    {   /* 008e75e0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e75e5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008e75e5u);
L_008e75e5: ;
    s3_instruction(c, 0x008e75e5u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008e75e5 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008e75e8u, 1u, 0x50ull, 0x0ull);
    {   /* 008e75e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e75e9u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 008e75e9 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x008e75ecu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008e75ec MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008e75f0u, 5u, 0xffb40c31e8ull, 0x0ull);
    {   /* 008e75f0 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e75f5u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008e75f5u);
    s3_instruction(c, 0x008e75f5u, 1u, 0x51ull, 0x0ull);
    {   /* 008e75f5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e75f6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008e75f6 MOV ECX,ESP */
    s3_instruction(c, 0x008e75f8u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 008e75f8 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x008e75fbu, 1u, 0x50ull, 0x0ull);
    {   /* 008e75fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e75fcu, 5u, 0xffb3e4dce8ull, 0x0ull);
    {   /* 008e75fc CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8e7601u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008e7601u);
    s3_instruction(c, 0x008e7601u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008e7601 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008e7604u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008e7604 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008e7608u, 5u, 0xffb40e9be8ull, 0x0ull);
    {   /* 008e7608 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e760du);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x008e760du);
    s3_instruction(c, 0x008e760du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008e760d MOV ECX,EAX */
    s3_instruction(c, 0x008e760fu, 5u, 0xffb4021ae8ull, 0x0ull);
    {   /* 008e760f CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x8e7614u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x008e7614u);
    s3_instruction(c, 0x008e7614u, 3u, 0x14788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x14u);  /* 008e7614 LEA EDI,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x008e7617u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008e7617 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008e761au, 1u, 0x50ull, 0x0ull);
    {   /* 008e761a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e761bu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008e761b MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008e761fu, 5u, 0xffb1b2f9e8ull, 0x0ull);
    {   /* 008e761f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8e7624u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008e7624u);
    s3_instruction(c, 0x008e7624u, 2u, 0xc33bull, 0x0ull);
    {   /* 008e7624 CMP EAX,EBX */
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
    s3_instruction(c, 0x008e7626u, 1u, 0x59ull, 0x0ull);
    {   /* 008e7626 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008e7627u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008e762f; }  /* 008e7627 JGE 0x8e762f */
    s3_instruction(c, 0x008e7629u, 1u, 0x50ull, 0x0ull);
    {   /* 008e7629 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e762au, 5u, 0x1787b5e8ull, 0x0ull);
    {   /* 008e762a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e762fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008e762fu);
L_008e762f: ;
    s3_instruction(c, 0x008e762fu, 3u, 0xf05d39ull, 0x0ull);
    {   /* 008e762f CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x008e7632u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008e763e; }  /* 008e7632 JNE 0x8e763e */
    s3_instruction(c, 0x008e7634u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008e7634 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e7639u, 5u, 0x1787a6e8ull, 0x0ull);
    {   /* 008e7639 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e763eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008e763eu);
L_008e763e: ;
    s3_instruction(c, 0x008e763eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 008e763e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008e7641u, 5u, 0xffb9e3ffe8ull, 0x0ull);
    {   /* 008e7641 CALL 0x485a45 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e7646u);
        recomp_call(c, 0x485a45u);
    }
    s3_verify_return(c, 0x008e7646u);
    s3_instruction(c, 0x008e7646u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008e7646 MOV ESI,EAX */
    s3_instruction(c, 0x008e7648u, 5u, 0xfab8ull, 0x0ull);
    c->r[0] = 0xfau;  /* 008e7648 MOV EAX,0xfa */
    s3_instruction(c, 0x008e764du, 2u, 0xf83bull, 0x0ull);
    {   /* 008e764d CMP EDI,EAX */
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
    s3_instruction(c, 0x008e764fu, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 008e764f MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x008e7652u, 2u, 0x27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_008e7656; }  /* 008e7652 JG 0x8e7656 */
    s3_instruction(c, 0x008e7654u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 008e7654 MOV EDI,EAX */
L_008e7656: ;
    s3_instruction(c, 0x008e7656u, 2u, 0x16aull, 0x0ull);
    {   /* 008e7656 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e7658u, 1u, 0x53ull, 0x0ull);
    {   /* 008e7658 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e7659u, 1u, 0x53ull, 0x0ull);
    {   /* 008e7659 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e765au, 1u, 0x51ull, 0x0ull);
    {   /* 008e765a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e765bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 008e765b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008e765eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008e765e MOV EAX,ESP */
    s3_instruction(c, 0x008e7660u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 008e7660 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x008e7663u, 2u, 0x76aull, 0x0ull);
    {   /* 008e7663 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e7665u, 1u, 0x50ull, 0x0ull);
    {   /* 008e7665 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e7666u, 5u, 0xc036e8ull, 0x0ull);
    {   /* 008e7666 CALL 0x8f36a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e766bu);
        recomp_call(c, 0x8f36a1u);
    }
    s3_verify_return(c, 0x008e766bu);
    s3_instruction(c, 0x008e766bu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 008e766b LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x008e766eu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008e766e MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008e7672u, 5u, 0xffb40bafe8ull, 0x0ull);
    {   /* 008e7672 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e7677u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008e7677u);
    s3_instruction(c, 0x008e7677u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 008e7677 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008e767au, 1u, 0x50ull, 0x0ull);
    {   /* 008e767a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e767bu, 1u, 0x53ull, 0x0ull);
    {   /* 008e767b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e767cu, 3u, 0xec478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xffffffecu);  /* 008e767c LEA EAX,dword ptr [EDI + -0x14] */
    s3_instruction(c, 0x008e767fu, 1u, 0x50ull, 0x0ull);
    {   /* 008e767f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e7680u, 2u, 0xa6aull, 0x0ull);
    {   /* 008e7680 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e7682u, 5u, 0xceaee8ull, 0x0ull);
    {   /* 008e7682 CALL 0x8f4535 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e7687u);
        recomp_call(c, 0x8f4535u);
    }
    s3_verify_return(c, 0x008e7687u);
    s3_instruction(c, 0x008e7687u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 008e7687 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x008e768au, 4u, 0x1930748dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[6] + 0x19u);  /* 008e768a LEA ESI,dword ptr [EAX + ESI*0x1 + 0x19] */
L_008e768e: ;
    s3_instruction(c, 0x008e768eu, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 008e768e MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x008e7691u, 2u, 0xc33bull, 0x0ull);
    {   /* 008e7691 CMP EAX,EBX */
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
    s3_instruction(c, 0x008e7693u, 2u, 0x7074ull, 0x0ull);
    if (c->eflags_zf) { goto L_008e7705; }  /* 008e7693 JE 0x8e7705 */
    s3_instruction(c, 0x008e7695u, 2u, 0x1838ull, 0x0ull);
    {   /* 008e7695 CMP byte ptr [EAX],BL */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x008e7697u, 2u, 0x6c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008e7705; }  /* 008e7697 JE 0x8e7705 */
    s3_instruction(c, 0x008e7699u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 008e7699 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008e769cu, 5u, 0x100e68ull, 0x0ull);
    {   /* 008e769c PUSH 0x100e */
        uint32_t v_ = 0x100eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e76a1u, 1u, 0x50ull, 0x0ull);
    {   /* 008e76a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e76a2u, 5u, 0xffeb715ee8ull, 0x0ull);
    {   /* 008e76a2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e76a7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008e76a7u);
    s3_instruction(c, 0x008e76a7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008e76a7 MOV ECX,EAX */
    s3_instruction(c, 0x008e76a9u, 5u, 0xffb1eda7e8ull, 0x0ull);
    {   /* 008e76a9 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e76aeu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008e76aeu);
    s3_instruction(c, 0x008e76aeu, 3u, 0x1875ffull, 0x0ull);
    {   /* 008e76ae PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e76b1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008e76b1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008e76b3u, 1u, 0x50ull, 0x0ull);
    {   /* 008e76b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e76b4u, 3u, 0x18458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x18u);  /* 008e76b4 LEA EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x008e76b7u, 1u, 0x50ull, 0x0ull);
    {   /* 008e76b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e76b8u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008e76b8 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008e76bcu, 5u, 0xffb5e48ae8ull, 0x0ull);
    {   /* 008e76bc CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8e76c1u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008e76c1u);
    s3_instruction(c, 0x008e76c1u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008e76c1 ADD ESP,0xc */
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
    s3_instruction(c, 0x008e76c4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008e76c4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008e76c7u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008e76c7 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008e76cbu, 5u, 0xffb1ec0fe8ull, 0x0ull);
    {   /* 008e76cb CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8e76d0u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008e76d0u);
    s3_instruction(c, 0x008e76d0u, 2u, 0x16aull, 0x0ull);
    {   /* 008e76d0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e76d2u, 1u, 0x53ull, 0x0ull);
    {   /* 008e76d2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e76d3u, 1u, 0x53ull, 0x0ull);
    {   /* 008e76d3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e76d4u, 1u, 0x51ull, 0x0ull);
    {   /* 008e76d4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e76d5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 008e76d5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008e76d8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008e76d8 MOV EAX,ESP */
    s3_instruction(c, 0x008e76dau, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 008e76da MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x008e76ddu, 2u, 0xc6aull, 0x0ull);
    {   /* 008e76dd PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e76dfu, 1u, 0x50ull, 0x0ull);
    {   /* 008e76df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e76e0u, 5u, 0xbfbce8ull, 0x0ull);
    {   /* 008e76e0 CALL 0x8f36a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e76e5u);
        recomp_call(c, 0x8f36a1u);
    }
    s3_verify_return(c, 0x008e76e5u);
    s3_instruction(c, 0x008e76e5u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 008e76e5 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x008e76e8u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008e76e8 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008e76ecu, 5u, 0xffb40b35e8ull, 0x0ull);
    {   /* 008e76ec CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e76f1u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008e76f1u);
    s3_instruction(c, 0x008e76f1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 008e76f1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008e76f4u, 1u, 0x50ull, 0x0ull);
    {   /* 008e76f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e76f5u, 1u, 0x53ull, 0x0ull);
    {   /* 008e76f5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e76f6u, 3u, 0xec478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xffffffecu);  /* 008e76f6 LEA EAX,dword ptr [EDI + -0x14] */
    s3_instruction(c, 0x008e76f9u, 1u, 0x50ull, 0x0ull);
    {   /* 008e76f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e76fau, 2u, 0xa6aull, 0x0ull);
    {   /* 008e76fa PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e76fcu, 5u, 0xce34e8ull, 0x0ull);
    {   /* 008e76fc CALL 0x8f4535 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e7701u);
        recomp_call(c, 0x8f4535u);
    }
    s3_verify_return(c, 0x008e7701u);
    s3_instruction(c, 0x008e7701u, 4u, 0x106748dull, 0x0ull);
    c->r[6] = (c->r[6] + c->r[0] + 0x1u);  /* 008e7701 LEA ESI,dword ptr [ESI + EAX*0x1 + 0x1] */
L_008e7705: ;
    s3_instruction(c, 0x008e7705u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 008e7705 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008e7708u, 2u, 0xff6aull, 0x0ull);
    {   /* 008e7708 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e770au, 1u, 0x56ull, 0x0ull);
    {   /* 008e770a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e770bu, 1u, 0x57ull, 0x0ull);
    {   /* 008e770b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e770cu, 2u, 0x36aull, 0x0ull);
    {   /* 008e770c PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e770eu, 5u, 0xfffff73fe8ull, 0x0ull);
    {   /* 008e770e CALL 0x8e6e52 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e7713u);
        recomp_call(c, 0x8e6e52u);
    }
    s3_verify_return(c, 0x008e7713u);
    s3_instruction(c, 0x008e7713u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 008e7713 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008e7716u, 5u, 0xa000004068ull, 0x0ull);
    {   /* 008e7716 PUSH 0xa0000040 */
        uint32_t v_ = 0xa0000040u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e771bu, 1u, 0x53ull, 0x0ull);
    {   /* 008e771b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e771cu, 1u, 0x53ull, 0x0ull);
    {   /* 008e771c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e771du, 2u, 0x16aull, 0x0ull);
    {   /* 008e771d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e771fu, 3u, 0xc75ffull, 0x0ull);
    {   /* 008e771f PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e7722u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 008e7722 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008e7725u, 3u, 0x875ffull, 0x0ull);
    {   /* 008e7725 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e7728u, 1u, 0x50ull, 0x0ull);
    {   /* 008e7728 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e7729u, 5u, 0xba13e8ull, 0x0ull);
    {   /* 008e7729 CALL 0x8f3141 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e772eu);
        recomp_call(c, 0x8f3141u);
    }
    s3_verify_return(c, 0x008e772eu);
    s3_instruction(c, 0x008e772eu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 008e772e MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008e7731u, 2u, 0xc33bull, 0x0ull);
    {   /* 008e7731 CMP EAX,EBX */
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
    s3_instruction(c, 0x008e7733u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008e773b; }  /* 008e7733 JE 0x8e773b */
    s3_instruction(c, 0x008e7735u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008e7735 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008e7737u, 1u, 0x50ull, 0x0ull);
    {   /* 008e7737 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e7738u, 3u, 0x851ffull, 0x0ull);
    {   /* 008e7738 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8e773bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008e773bu);
L_008e773b: ;
    s3_instruction(c, 0x008e773bu, 1u, 0x51ull, 0x0ull);
    {   /* 008e773b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e773cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 008e773c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008e773fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008e773f MOV EAX,ESP */
    s3_instruction(c, 0x008e7741u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 008e7741 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x008e7743u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008e7743 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008e7746u, 2u, 0xc33bull, 0x0ull);
    {   /* 008e7746 CMP EAX,EBX */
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
    s3_instruction(c, 0x008e7748u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008e7748 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x008e774bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008e7753; }  /* 008e774b JE 0x8e7753 */
    s3_instruction(c, 0x008e774du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008e774d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008e774fu, 1u, 0x50ull, 0x0ull);
    {   /* 008e774f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e7750u, 3u, 0x451ffull, 0x0ull);
    {   /* 008e7750 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x8e7753u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008e7753u);
L_008e7753: ;
    s3_instruction(c, 0x008e7753u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 008e7753 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x008e7756u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008e7756 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008e775au, 5u, 0xffb40ac7e8ull, 0x0ull);
    {   /* 008e775a CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e775fu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008e775fu);
    s3_instruction(c, 0x008e775fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 008e775f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008e7762u, 1u, 0x50ull, 0x0ull);
    {   /* 008e7762 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e7763u, 2u, 0xa6aull, 0x0ull);
    {   /* 008e7763 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e7765u, 5u, 0xcf03e8ull, 0x0ull);
    {   /* 008e7765 CALL 0x8f466d */
        c->r[4] -= 4; wr32(c->r[4], 0x8e776au);
        recomp_call(c, 0x8f466du);
    }
    s3_verify_return(c, 0x008e776au);
    s3_instruction(c, 0x008e776au, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 008e776a MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008e776du, 3u, 0x12708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x12u);  /* 008e776d LEA ESI,dword ptr [EAX + 0x12] */
    s3_instruction(c, 0x008e7770u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 008e7770 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x008e7773u, 2u, 0xc33bull, 0x0ull);
    {   /* 008e7773 CMP EAX,EBX */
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
    s3_instruction(c, 0x008e7775u, 2u, 0x3d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008e77b4; }  /* 008e7775 JE 0x8e77b4 */
    s3_instruction(c, 0x008e7777u, 2u, 0x1838ull, 0x0ull);
    {   /* 008e7777 CMP byte ptr [EAX],BL */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x008e7779u, 2u, 0x3974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008e77b4; }  /* 008e7779 JE 0x8e77b4 */
    s3_instruction(c, 0x008e777bu, 2u, 0x16aull, 0x0ull);
    {   /* 008e777b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e777du, 1u, 0x53ull, 0x0ull);
    {   /* 008e777d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e777eu, 2u, 0x16aull, 0x0ull);
    {   /* 008e777e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e7780u, 1u, 0x51ull, 0x0ull);
    {   /* 008e7780 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e7781u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 008e7781 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008e7784u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008e7784 MOV EAX,ESP */
    s3_instruction(c, 0x008e7786u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008e7786 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x008e7789u, 2u, 0x76aull, 0x0ull);
    {   /* 008e7789 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e778bu, 1u, 0x50ull, 0x0ull);
    {   /* 008e778b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e778cu, 5u, 0xbf10e8ull, 0x0ull);
    {   /* 008e778c CALL 0x8f36a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e7791u);
        recomp_call(c, 0x8f36a1u);
    }
    s3_verify_return(c, 0x008e7791u);
    s3_instruction(c, 0x008e7791u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 008e7791 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x008e7794u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008e7794 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008e7798u, 5u, 0xffb40a89e8ull, 0x0ull);
    {   /* 008e7798 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e779du);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008e779du);
    s3_instruction(c, 0x008e779du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 008e779d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008e77a0u, 1u, 0x50ull, 0x0ull);
    {   /* 008e77a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e77a1u, 1u, 0x56ull, 0x0ull);
    {   /* 008e77a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e77a2u, 3u, 0xeb478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xffffffebu);  /* 008e77a2 LEA EAX,dword ptr [EDI + -0x15] */
    s3_instruction(c, 0x008e77a5u, 1u, 0x50ull, 0x0ull);
    {   /* 008e77a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e77a6u, 2u, 0x96aull, 0x0ull);
    {   /* 008e77a6 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e77a8u, 5u, 0xcd88e8ull, 0x0ull);
    {   /* 008e77a8 CALL 0x8f4535 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e77adu);
        recomp_call(c, 0x8f4535u);
    }
    s3_verify_return(c, 0x008e77adu);
    s3_instruction(c, 0x008e77adu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 008e77ad MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008e77b0u, 4u, 0x106748dull, 0x0ull);
    c->r[6] = (c->r[6] + c->r[0] + 0x1u);  /* 008e77b0 LEA ESI,dword ptr [ESI + EAX*0x1 + 0x1] */
L_008e77b4: ;
    s3_instruction(c, 0x008e77b4u, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 008e77b4 MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x008e77b7u, 2u, 0xc33bull, 0x0ull);
    {   /* 008e77b7 CMP EAX,EBX */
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
    s3_instruction(c, 0x008e77b9u, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008e77f1; }  /* 008e77b9 JE 0x8e77f1 */
    s3_instruction(c, 0x008e77bbu, 2u, 0x1838ull, 0x0ull);
    {   /* 008e77bb CMP byte ptr [EAX],BL */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x008e77bdu, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_008e77f1; }  /* 008e77bd JE 0x8e77f1 */
    s3_instruction(c, 0x008e77bfu, 2u, 0x16aull, 0x0ull);
    {   /* 008e77bf PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e77c1u, 1u, 0x53ull, 0x0ull);
    {   /* 008e77c1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e77c2u, 2u, 0x16aull, 0x0ull);
    {   /* 008e77c2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e77c4u, 1u, 0x51ull, 0x0ull);
    {   /* 008e77c4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e77c5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 008e77c5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008e77c8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008e77c8 MOV EAX,ESP */
    s3_instruction(c, 0x008e77cau, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008e77ca MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x008e77cdu, 2u, 0xc6aull, 0x0ull);
    {   /* 008e77cd PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e77cfu, 1u, 0x50ull, 0x0ull);
    {   /* 008e77cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e77d0u, 5u, 0xbecce8ull, 0x0ull);
    {   /* 008e77d0 CALL 0x8f36a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e77d5u);
        recomp_call(c, 0x8f36a1u);
    }
    s3_verify_return(c, 0x008e77d5u);
    s3_instruction(c, 0x008e77d5u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 008e77d5 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x008e77d8u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008e77d8 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008e77dcu, 5u, 0xffb40a45e8ull, 0x0ull);
    {   /* 008e77dc CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e77e1u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008e77e1u);
    s3_instruction(c, 0x008e77e1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 008e77e1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008e77e4u, 1u, 0x50ull, 0x0ull);
    {   /* 008e77e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e77e5u, 1u, 0x56ull, 0x0ull);
    {   /* 008e77e5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e77e6u, 3u, 0xebc783ull, 0x0ull);
    {   /* 008e77e6 ADD EDI,-0x15 */
        uint32_t a_ = c->r[7], b_ = 0xffffffebu;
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
    s3_instruction(c, 0x008e77e9u, 1u, 0x57ull, 0x0ull);
    {   /* 008e77e9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e77eau, 2u, 0x96aull, 0x0ull);
    {   /* 008e77ea PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e77ecu, 5u, 0xcd44e8ull, 0x0ull);
    {   /* 008e77ec CALL 0x8f4535 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e77f1u);
        recomp_call(c, 0x8f4535u);
    }
    s3_verify_return(c, 0x008e77f1u);
L_008e77f1: ;
    s3_instruction(c, 0x008e77f1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008e77f1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008e77f4u, 2u, 0xc33bull, 0x0ull);
    {   /* 008e77f4 CMP EAX,EBX */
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
    s3_instruction(c, 0x008e77f6u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008e77f6 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008e77fau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008e7802; }  /* 008e77fa JE 0x8e7802 */
    s3_instruction(c, 0x008e77fcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008e77fc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008e77feu, 1u, 0x50ull, 0x0ull);
    {   /* 008e77fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e77ffu, 3u, 0x851ffull, 0x0ull);
    {   /* 008e77ff CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8e7802u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008e7802u);
L_008e7802: ;
    s3_instruction(c, 0x008e7802u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 008e7802 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x008e7805u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008e7805 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008e7809u, 5u, 0xffb1ead1e8ull, 0x0ull);
    {   /* 008e7809 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8e780eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008e780eu);
    s3_instruction(c, 0x008e780eu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 008e780e LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x008e7811u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008e7811 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008e7814u, 5u, 0xffb1eac6e8ull, 0x0ull);
    {   /* 008e7814 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8e7819u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008e7819u);
    s3_instruction(c, 0x008e7819u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008e7819 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008e781du, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 008e781d LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x008e7820u, 5u, 0xffb1eabae8ull, 0x0ull);
    {   /* 008e7820 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8e7825u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008e7825u);
L_008e7825: ;
    s3_instruction(c, 0x008e7825u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008e7825 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008e7828u, 1u, 0x5full, 0x0ull);
    {   /* 008e7828 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008e7829u, 1u, 0x5eull, 0x0ull);
    {   /* 008e7829 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008e782au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008e782a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008e7831u, 1u, 0x5bull, 0x0ull);
    {   /* 008e7831 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008e7832u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008e7832 LEAVE */
    s3_instruction(c, 0x008e7833u, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 008e7833 RET 0x14 */
}
