#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0052f9c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0052f9c6u, 5u, 0xa8b2f0b8ull, 0x0ull);
    c->r[0] = 0xa8b2f0u;  /* 0052f9c6 MOV EAX,0xa8b2f0 */
    s3_instruction(c, 0x0052f9cbu, 5u, 0x5311c8e8ull, 0x0ull);
    {   /* 0052f9cb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x52f9d0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0052f9d0u);
    s3_instruction(c, 0x0052f9d0u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 0052f9d0 SUB ESP,0x14 */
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
    s3_instruction(c, 0x0052f9d3u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 0052f9d3 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0052f9d8u, 6u, 0x20b8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x20b8u));  /* 0052f9d8 MOV EAX,dword ptr [EAX + 0x20b8] */
    s3_instruction(c, 0x0052f9deu, 1u, 0x53ull, 0x0ull);
    {   /* 0052f9de PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052f9dfu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0052f9df XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052f9e1u, 2u, 0xc33bull, 0x0ull);
    {   /* 0052f9e1 CMP EAX,EBX */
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
    TAIL_FN(0052f9e3); return;
}
void fn_0052f9e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0052f9e3u, 1u, 0x56ull, 0x0ull);
    {   /* 0052f9e3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052f9e4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0052f9e4 MOV ESI,ECX */
    s3_instruction(c, 0x0052f9e6u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0052f9ed; }  /* 0052f9e6 JE 0x52f9ed */
    s3_instruction(c, 0x0052f9e8u, 3u, 0x4c083ull, 0x0ull);
    {   /* 0052f9e8 ADD EAX,0x4 */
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
    s3_instruction(c, 0x0052f9ebu, 2u, 0x2ebull, 0x0ull);
    goto L_0052f9ef;  /* 0052f9eb JMP 0x52f9ef */
L_0052f9ed: ;
    s3_instruction(c, 0x0052f9edu, 2u, 0xc033ull, 0x0ull);
    {   /* 0052f9ed XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0052f9ef: ;
    s3_instruction(c, 0x0052f9efu, 2u, 0xff6aull, 0x0ull);
    {   /* 0052f9ef PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052f9f1u, 1u, 0x50ull, 0x0ull);
    {   /* 0052f9f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052f9f2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0052f9f2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0052f9f5u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0052f9f5 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0052f9f8u, 5u, 0xffee4c1ae8ull, 0x0ull);
    {   /* 0052f9f8 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x52f9fdu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0052f9fdu);
    s3_instruction(c, 0x0052f9fdu, 3u, 0x875ffull, 0x0ull);
    {   /* 0052f9fd PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052fa00u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0052fa00 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0052fa03u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0052fa03 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0052fa06u, 5u, 0xfff44929e8ull, 0x0ull);
    {   /* 0052fa06 CALL 0x474334 */
        c->r[4] -= 4; wr32(c->r[4], 0x52fa0bu);
        recomp_call(c, 0x474334u);
    }
    s3_verify_return(c, 0x0052fa0bu);
    s3_instruction(c, 0x0052fa0bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0052fa0b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052fa0du, 6u, 0xa5850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0052fab8; }  /* 0052fa0d JNE 0x52fab8 */
    s3_instruction(c, 0x0052fa13u, 6u, 0x2209e39ull, 0x0ull);
    {   /* 0052fa13 CMP dword ptr [ESI + 0x220],EBX */
        uint32_t ad_ = (c->r[6] + 0x220u);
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
    s3_instruction(c, 0x0052fa19u, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0052fa4b; }  /* 0052fa19 JE 0x52fa4b */
    s3_instruction(c, 0x0052fa1bu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0052fa1b LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0052fa1eu, 5u, 0x9368ull, 0x0ull);
    {   /* 0052fa1e PUSH 0x93 */
        uint32_t v_ = 0x93u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052fa23u, 1u, 0x50ull, 0x0ull);
    {   /* 0052fa23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052fa24u, 5u, 0x26eddce8ull, 0x0ull);
    {   /* 0052fa24 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x52fa29u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0052fa29u);
    s3_instruction(c, 0x0052fa29u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0052fa29 MOV ECX,EAX */
    s3_instruction(c, 0x0052fa2bu, 5u, 0xffed6a25e8ull, 0x0ull);
    {   /* 0052fa2b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x52fa30u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0052fa30u);
    s3_instruction(c, 0x0052fa30u, 2u, 0xc6aull, 0x0ull);
    {   /* 0052fa30 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052fa32u, 1u, 0x50ull, 0x0ull);
    {   /* 0052fa32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052fa33u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0052fa33 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0052fa37u, 5u, 0xfff60c79e8ull, 0x0ull);
    {   /* 0052fa37 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x52fa3cu);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x0052fa3cu);
    s3_instruction(c, 0x0052fa3cu, 1u, 0x59ull, 0x0ull);
    {   /* 0052fa3c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0052fa3du, 1u, 0x59ull, 0x0ull);
    {   /* 0052fa3d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0052fa3eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0052fa3e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0052fa41u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0052fa41 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0052fa44u, 5u, 0xffed6896e8ull, 0x0ull);
    {   /* 0052fa44 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x52fa49u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0052fa49u);
    s3_instruction(c, 0x0052fa49u, 2u, 0x6debull, 0x0ull);
    goto L_0052fab8;  /* 0052fa49 JMP 0x52fab8 */
L_0052fa4b: ;
    s3_instruction(c, 0x0052fa4bu, 2u, 0x786aull, 0x0ull);
    {   /* 0052fa4b PUSH 0x78 */
        uint32_t v_ = 0x78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052fa4du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0052fa4d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0052fa50u, 5u, 0x1bcf79e8ull, 0x0ull);
    {   /* 0052fa50 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x52fa55u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0052fa55u);
    s3_instruction(c, 0x0052fa55u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 0052fa55 CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x0052fa58u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0052fa58 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0052fa5bu, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0052fa5b SETE AL */
    s3_instruction(c, 0x0052fa5eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0052fa5e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0052fa62u, 1u, 0x48ull, 0x0ull);
    {   /* 0052fa62 DEC EAX */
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
    s3_instruction(c, 0x0052fa63u, 3u, 0x3fe083ull, 0x0ull);
    {   /* 0052fa63 AND EAX,0x3f */
        uint32_t r_ = (c->r[0] & 0x3fu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052fa66u, 1u, 0x40ull, 0x0ull);
    {   /* 0052fa66 INC EAX */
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
    s3_instruction(c, 0x0052fa67u, 3u, 0x4c883ull, 0x0ull);
    {   /* 0052fa67 OR EAX,0x4 */
        uint32_t r_ = (c->r[0] | 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052fa6au, 1u, 0x50ull, 0x0ull);
    {   /* 0052fa6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052fa6bu, 5u, 0xffed6ad9e8ull, 0x0ull);
    {   /* 0052fa6b CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x52fa70u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0052fa70u);
    s3_instruction(c, 0x0052fa70u, 1u, 0x51ull, 0x0ull);
    {   /* 0052fa70 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052fa71u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0052fa71 MOV ECX,ESP */
    s3_instruction(c, 0x0052fa73u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 0052fa73 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x0052fa76u, 3u, 0x875ffull, 0x0ull);
    {   /* 0052fa76 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052fa79u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 0052fa79 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x0052fa7bu, 5u, 0xffee8749e8ull, 0x0ull);
    {   /* 0052fa7b CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x52fa80u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0052fa80u);
    s3_instruction(c, 0x0052fa80u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0052fa80 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0052fa83u, 5u, 0xfff3f947e8ull, 0x0ull);
    {   /* 0052fa83 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x52fa88u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x0052fa88u);
    s3_instruction(c, 0x0052fa88u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0052fa88 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0052fa8eu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0052fa8e LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0052fa91u, 1u, 0x50ull, 0x0ull);
    {   /* 0052fa91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052fa92u, 5u, 0xfff668e4e8ull, 0x0ull);
    {   /* 0052fa92 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x52fa97u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0052fa97u);
    s3_instruction(c, 0x0052fa97u, 10u, 0x10000022086c7ull, 0x0ull);
    wr32((c->r[6] + 0x220u), (uint32_t)(0x1u));  /* 0052fa97 MOV dword ptr [ESI + 0x220],0x1 */
    s3_instruction(c, 0x0052faa1u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0052faa1 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x52faa7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0052faa7u);
    s3_instruction(c, 0x0052faa7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0052faa7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0052faaau, 6u, 0x2288689ull, 0x0ull);
    wr32((c->r[6] + 0x228u), (uint32_t)(c->r[0]));  /* 0052faaa MOV dword ptr [ESI + 0x228],EAX */
    s3_instruction(c, 0x0052fab0u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0052fab0 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0052fab3u, 5u, 0xffef9239e8ull, 0x0ull);
    {   /* 0052fab3 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x52fab8u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0052fab8u);
L_0052fab8: ;
    s3_instruction(c, 0x0052fab8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0052fab8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052fabcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0052fabc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0052fabfu, 5u, 0xffed681be8ull, 0x0ull);
    {   /* 0052fabf CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x52fac4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0052fac4u);
    s3_instruction(c, 0x0052fac4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0052fac4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0052fac7u, 1u, 0x5eull, 0x0ull);
    {   /* 0052fac7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0052fac8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0052fac8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0052facfu, 1u, 0x5bull, 0x0ull);
    {   /* 0052facf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0052fad0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0052fad0 LEAVE */
    s3_instruction(c, 0x0052fad1u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0052fad1 RET 0x8 */
}
