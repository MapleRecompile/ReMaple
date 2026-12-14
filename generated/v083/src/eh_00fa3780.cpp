#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00fa3780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fa3780u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 00fa3780 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00fa3784u, 2u, 0xc985ull, 0x0ull);
    {   /* 00fa3784 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa3786u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00fa37ac; }  /* 00fa3786 JE 0xfa37ac */
    s3_instruction(c, 0x00fa3788u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00fa3788 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00fa378cu, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 00fa378c SHL EAX,0x2 */
    s3_instruction(c, 0x00fa378fu, 5u, 0x803dull, 0x0ull);
    {   /* 00fa378f CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa3794u, 2u, 0xc76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00fa37a2; }  /* 00fa3794 JBE 0xfa37a2 */
    s3_instruction(c, 0x00fa3796u, 1u, 0x51ull, 0x0ull);
    {   /* 00fa3796 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa3797u, 5u, 0x24a12e8ull, 0x0ull);
    {   /* 00fa3797 CALL 0xfc81ae */
        c->r[4] -= 4; wr32(c->r[4], 0xfa379cu);
        recomp_call(c, 0xfc81aeu);
    }
    s3_verify_return(c, 0x00fa379cu);
    s3_instruction(c, 0x00fa379cu, 3u, 0x4c483ull, 0x0ull);
    {   /* 00fa379c ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x00fa379fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00fa379f RET 0x8 */
L_00fa37a2: ;
    s3_instruction(c, 0x00fa37a2u, 1u, 0x50ull, 0x0ull);
    {   /* 00fa37a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa37a3u, 1u, 0x51ull, 0x0ull);
    {   /* 00fa37a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa37a4u, 5u, 0x23737e8ull, 0x0ull);
    {   /* 00fa37a4 CALL 0xfc6ee0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa37a9u);
        recomp_call(c, 0xfc6ee0u);
    }
    s3_verify_return(c, 0x00fa37a9u);
    s3_instruction(c, 0x00fa37a9u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fa37a9 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
L_00fa37ac: ;
    s3_instruction(c, 0x00fa37acu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00fa37ac RET 0x8 */
}
void fn_00fa3c80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fa3c80u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 00fa3c80 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x00fa3c82u, 2u, 0xd285ull, 0x0ull);
    {   /* 00fa3c82 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa3c84u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00fa3cac; }  /* 00fa3c84 JE 0xfa3cac */
    s3_instruction(c, 0x00fa3c86u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 00fa3c86 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x00fa3c89u, 2u, 0xc22bull, 0x0ull);
    {   /* 00fa3c89 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x00fa3c8bu, 3u, 0x2f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 00fa3c8b SAR EAX,0x2 */
    s3_instruction(c, 0x00fa3c8eu, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 00fa3c8e SHL EAX,0x2 */
    s3_instruction(c, 0x00fa3c91u, 5u, 0x803dull, 0x0ull);
    {   /* 00fa3c91 CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa3c96u, 2u, 0xa76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00fa3ca2; }  /* 00fa3c96 JBE 0xfa3ca2 */
    s3_instruction(c, 0x00fa3c98u, 1u, 0x52ull, 0x0ull);
    {   /* 00fa3c98 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa3c99u, 5u, 0x24510e8ull, 0x0ull);
    {   /* 00fa3c99 CALL 0xfc81ae */
        c->r[4] -= 4; wr32(c->r[4], 0xfa3c9eu);
        recomp_call(c, 0xfc81aeu);
    }
    s3_verify_return(c, 0x00fa3c9eu);
    s3_instruction(c, 0x00fa3c9eu, 3u, 0x4c483ull, 0x0ull);
    {   /* 00fa3c9e ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x00fa3ca1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fa3ca1 RET */
L_00fa3ca2: ;
    s3_instruction(c, 0x00fa3ca2u, 1u, 0x50ull, 0x0ull);
    {   /* 00fa3ca2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa3ca3u, 1u, 0x52ull, 0x0ull);
    {   /* 00fa3ca3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa3ca4u, 5u, 0x23237e8ull, 0x0ull);
    {   /* 00fa3ca4 CALL 0xfc6ee0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa3ca9u);
        recomp_call(c, 0xfc6ee0u);
    }
    s3_verify_return(c, 0x00fa3ca9u);
    s3_instruction(c, 0x00fa3ca9u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fa3ca9 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
L_00fa3cac: ;
    s3_instruction(c, 0x00fa3cacu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fa3cac RET */
}
void fn_00fa4410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fa4410u, 1u, 0x56ull, 0x0ull);
    {   /* 00fa4410 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa4411u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00fa4411 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00fa4415u, 1u, 0x57ull, 0x0ull);
    {   /* 00fa4415 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa4416u, 4u, 0x10247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x10u));  /* 00fa4416 MOV EDI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00fa441au, 2u, 0xf73bull, 0x0ull);
    {   /* 00fa441a CMP ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa441cu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00fa442e; }  /* 00fa441c JE 0xfa442e */
    s3_instruction(c, 0x00fa441eu, 2u, 0xff8bull, 0x0ull);
    c->r[7] = c->r[7];  /* 00fa441e MOV EDI,EDI */
L_00fa4420: ;
    s3_instruction(c, 0x00fa4420u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00fa4420 MOV ECX,ESI */
    s3_instruction(c, 0x00fa4422u, 5u, 0xffffd199e8ull, 0x0ull);
    {   /* 00fa4422 CALL 0xfa15c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa4427u);
        recomp_call(c, 0xfa15c0u);
    }
    s3_verify_return(c, 0x00fa4427u);
    s3_instruction(c, 0x00fa4427u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00fa4427 ADD ESI,0x4 */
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
    s3_instruction(c, 0x00fa442au, 2u, 0xf73bull, 0x0ull);
    {   /* 00fa442a CMP ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa442cu, 2u, 0xf275ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00fa4420; }  /* 00fa442c JNE 0xfa4420 */
L_00fa442e: ;
    s3_instruction(c, 0x00fa442eu, 1u, 0x5full, 0x0ull);
    {   /* 00fa442e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00fa442fu, 1u, 0x5eull, 0x0ull);
    {   /* 00fa442f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00fa4430u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fa4430 RET */
}
static void body_00fa4440(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xfa44bbu: goto L_00fa44bb;
    default: break;
    }
    s3_instruction(c, 0x00fa4440u, 1u, 0x55ull, 0x0ull);
    {   /* 00fa4440 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa4441u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00fa4441 MOV EBP,ESP */
    s3_instruction(c, 0x00fa4443u, 2u, 0xff6aull, 0x0ull);
    {   /* 00fa4443 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa4445u, 5u, 0xfd562168ull, 0x0ull);
    {   /* 00fa4445 PUSH 0xfd5621 */
        uint32_t v_ = 0xfd5621u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa444au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 00fa444a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x00fa4450u, 1u, 0x50ull, 0x0ull);
    {   /* 00fa4450 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa4451u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 00fa4451 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x00fa4458u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 00fa4458 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fa445bu, 1u, 0x53ull, 0x0ull);
    {   /* 00fa445b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa445cu, 1u, 0x56ull, 0x0ull);
    {   /* 00fa445c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa445du, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 00fa445d MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00fa4460u, 1u, 0x57ull, 0x0ull);
    {   /* 00fa4460 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa4461u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00fa4461 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00fa4464u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00fa4464 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa4466u, 2u, 0xf72bull, 0x0ull);
    {   /* 00fa4466 SUB ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa4468u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00fa4468 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00fa446bu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00fa446b MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00fa446eu, 3u, 0x2fec1ull, 0x0ull);
    c->r[6] = sar32_f(c, c->r[6], 0x2u);  /* 00fa446e SAR ESI,0x2 */
L_00fa4471: ;
    s3_instruction(c, 0x00fa4471u, 2u, 0xf33bull, 0x0ull);
    {   /* 00fa4471 CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa4473u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00fa4473 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x00fa4476u, 2u, 0x437eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00fa44bb; }  /* 00fa4476 JLE 0xfa44bb */
    s3_instruction(c, 0x00fa4478u, 3u, 0xc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 00fa4478 MOV dword ptr [EBP + 0xc],EDI */
    s3_instruction(c, 0x00fa447bu, 2u, 0xfb3bull, 0x0ull);
    {   /* 00fa447b CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa447du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00fa447d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00fa4481u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00fa4499; }  /* 00fa4481 JE 0xfa4499 */
    s3_instruction(c, 0x00fa4483u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00fa4483 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00fa4486u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00fa4486 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00fa4488u, 3u, 0x10e883ull, 0x0ull);
    {   /* 00fa4488 SUB EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x00fa448bu, 1u, 0x50ull, 0x0ull);
    {   /* 00fa448b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa448cu, 5u, 0xffffd23fe8ull, 0x0ull);
    {   /* 00fa448c CALL 0xfa16d0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa4491u);
        recomp_call(c, 0xfa16d0u);
    }
    s3_verify_return(c, 0x00fa4491u);
    s3_instruction(c, 0x00fa4491u, 3u, 0x4c483ull, 0x0ull);
    {   /* 00fa4491 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x00fa4494u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00fa4494 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00fa4497u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00fa4497 MOV dword ptr [EDI],EAX */
L_00fa4499: ;
    s3_instruction(c, 0x00fa4499u, 1u, 0x4eull, 0x0ull);
    {   /* 00fa4499 DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa449au, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00fa449a MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00fa449du, 3u, 0x4c783ull, 0x0ull);
    {   /* 00fa449d ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x00fa44a0u, 2u, 0xcfebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00fa4471;  /* 00fa44a0 JMP 0xfa4471 */
L_00fa44bb: ;
    s3_instruction(c, 0x00fa44bbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00fa44bb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00fa44beu, 1u, 0x5full, 0x0ull);
    {   /* 00fa44be POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00fa44bfu, 1u, 0x5eull, 0x0ull);
    {   /* 00fa44bf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00fa44c0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00fa44c0 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x00fa44c7u, 1u, 0x5bull, 0x0ull);
    {   /* 00fa44c7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00fa44c8u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 00fa44c8 MOV ESP,EBP */
    s3_instruction(c, 0x00fa44cau, 1u, 0x5dull, 0x0ull);
    {   /* 00fa44ca POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00fa44cbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fa44cb RET */
}
void fn_00fa44bb(X86 *RECOMP_CTX c) { body_00fa4440(c, 0xfa44bbu); }
static void body_00fa44d0(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xfa4551u: goto L_00fa4551;
    default: break;
    }
    s3_instruction(c, 0x00fa44d0u, 1u, 0x55ull, 0x0ull);
    {   /* 00fa44d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa44d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00fa44d1 MOV EBP,ESP */
    s3_instruction(c, 0x00fa44d3u, 2u, 0xff6aull, 0x0ull);
    {   /* 00fa44d3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa44d5u, 5u, 0xfd564168ull, 0x0ull);
    {   /* 00fa44d5 PUSH 0xfd5641 */
        uint32_t v_ = 0xfd5641u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa44dau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 00fa44da MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x00fa44e0u, 1u, 0x50ull, 0x0ull);
    {   /* 00fa44e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa44e1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 00fa44e1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x00fa44e8u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 00fa44e8 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fa44ebu, 1u, 0x53ull, 0x0ull);
    {   /* 00fa44eb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa44ecu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00fa44ec MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00fa44efu, 1u, 0x56ull, 0x0ull);
    {   /* 00fa44ef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa44f0u, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 00fa44f0 MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00fa44f3u, 1u, 0x57ull, 0x0ull);
    {   /* 00fa44f3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa44f4u, 3u, 0x107d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 00fa44f4 MOV EDI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00fa44f7u, 2u, 0xf32bull, 0x0ull);
    {   /* 00fa44f7 SUB ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa44f9u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00fa44f9 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00fa44fcu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 00fa44fc MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x00fa4503u, 3u, 0x2fec1ull, 0x0ull);
    c->r[6] = sar32_f(c, c->r[6], 0x2u);  /* 00fa4503 SAR ESI,0x2 */
L_00fa4506: ;
    s3_instruction(c, 0x00fa4506u, 2u, 0xf685ull, 0x0ull);
    {   /* 00fa4506 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa4508u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00fa4508 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x00fa450bu, 2u, 0x447eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00fa4551; }  /* 00fa450b JLE 0xfa4551 */
    s3_instruction(c, 0x00fa450du, 3u, 0xc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 00fa450d MOV dword ptr [EBP + 0xc],EDI */
    s3_instruction(c, 0x00fa4510u, 2u, 0xff85ull, 0x0ull);
    {   /* 00fa4510 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa4512u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00fa4512 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00fa4516u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00fa452b; }  /* 00fa4516 JE 0xfa452b */
    s3_instruction(c, 0x00fa4518u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00fa4518 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00fa451au, 3u, 0x10e883ull, 0x0ull);
    {   /* 00fa451a SUB EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x00fa451du, 1u, 0x50ull, 0x0ull);
    {   /* 00fa451d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa451eu, 5u, 0xffffd1ade8ull, 0x0ull);
    {   /* 00fa451e CALL 0xfa16d0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa4523u);
        recomp_call(c, 0xfa16d0u);
    }
    s3_verify_return(c, 0x00fa4523u);
    s3_instruction(c, 0x00fa4523u, 3u, 0x4c483ull, 0x0ull);
    {   /* 00fa4523 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x00fa4526u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00fa4526 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00fa4529u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00fa4529 MOV dword ptr [EDI],EAX */
L_00fa452b: ;
    s3_instruction(c, 0x00fa452bu, 3u, 0x4c383ull, 0x0ull);
    {   /* 00fa452b ADD EBX,0x4 */
        uint32_t a_ = c->r[3], b_ = 0x4u;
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
    s3_instruction(c, 0x00fa452eu, 3u, 0x4c783ull, 0x0ull);
    {   /* 00fa452e ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x00fa4531u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 00fa4531 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x00fa4535u, 1u, 0x4eull, 0x0ull);
    {   /* 00fa4535 DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa4536u, 2u, 0xceebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00fa4506;  /* 00fa4536 JMP 0xfa4506 */
L_00fa4551: ;
    s3_instruction(c, 0x00fa4551u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00fa4551 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00fa4554u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00fa4554 MOV EAX,EDI */
    s3_instruction(c, 0x00fa4556u, 1u, 0x5full, 0x0ull);
    {   /* 00fa4556 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00fa4557u, 1u, 0x5eull, 0x0ull);
    {   /* 00fa4557 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00fa4558u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00fa4558 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x00fa455fu, 1u, 0x5bull, 0x0ull);
    {   /* 00fa455f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00fa4560u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 00fa4560 MOV ESP,EBP */
    s3_instruction(c, 0x00fa4562u, 1u, 0x5dull, 0x0ull);
    {   /* 00fa4562 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00fa4563u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fa4563 RET */
}
void fn_00fa4551(X86 *RECOMP_CTX c) { body_00fa44d0(c, 0xfa4551u); }
void fn_00fa5cc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fa5cc3u, 1u, 0xccull, 0x0ull);
    recomp_int(c, 3u);  /* 00fa5cc3 INT3 */
}
void fn_00fa6520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fa6520u, 6u, 0xfd972001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xfd9720u));  /* 00fa6520 MOV dword ptr [ECX],0xfd9720 */
    s3_instruction(c, 0x00fa6526u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fa6526 RET */
}
void fn_00fa6690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fa6690u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 00fa6690 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00fa6694u, 2u, 0xc985ull, 0x0ull);
    {   /* 00fa6694 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa6696u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00fa66bc; }  /* 00fa6696 JE 0xfa66bc */
    s3_instruction(c, 0x00fa6698u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00fa6698 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00fa669cu, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 00fa669c SHL EAX,0x4 */
    s3_instruction(c, 0x00fa669fu, 5u, 0x803dull, 0x0ull);
    {   /* 00fa669f CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa66a4u, 2u, 0xc76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00fa66b2; }  /* 00fa66a4 JBE 0xfa66b2 */
    s3_instruction(c, 0x00fa66a6u, 1u, 0x51ull, 0x0ull);
    {   /* 00fa66a6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa66a7u, 5u, 0x21b02e8ull, 0x0ull);
    {   /* 00fa66a7 CALL 0xfc81ae */
        c->r[4] -= 4; wr32(c->r[4], 0xfa66acu);
        recomp_call(c, 0xfc81aeu);
    }
    s3_verify_return(c, 0x00fa66acu);
    s3_instruction(c, 0x00fa66acu, 3u, 0x4c483ull, 0x0ull);
    {   /* 00fa66ac ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x00fa66afu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00fa66af RET 0x8 */
L_00fa66b2: ;
    s3_instruction(c, 0x00fa66b2u, 1u, 0x50ull, 0x0ull);
    {   /* 00fa66b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa66b3u, 1u, 0x51ull, 0x0ull);
    {   /* 00fa66b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa66b4u, 5u, 0x20827e8ull, 0x0ull);
    {   /* 00fa66b4 CALL 0xfc6ee0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa66b9u);
        recomp_call(c, 0xfc6ee0u);
    }
    s3_verify_return(c, 0x00fa66b9u);
    s3_instruction(c, 0x00fa66b9u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fa66b9 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
L_00fa66bc: ;
    s3_instruction(c, 0x00fa66bcu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00fa66bc RET 0x8 */
}
void fn_00fa66c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fa66c0u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 00fa66c0 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00fa66c4u, 2u, 0xc985ull, 0x0ull);
    {   /* 00fa66c4 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa66c6u, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00fa66ef; }  /* 00fa66c6 JE 0xfa66ef */
    s3_instruction(c, 0x00fa66c8u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00fa66c8 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00fa66ccu, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 00fa66cc LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x00fa66cfu, 3u, 0x3e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x3u);  /* 00fa66cf SHL EAX,0x3 */
    s3_instruction(c, 0x00fa66d2u, 5u, 0x803dull, 0x0ull);
    {   /* 00fa66d2 CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa66d7u, 2u, 0xc76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00fa66e5; }  /* 00fa66d7 JBE 0xfa66e5 */
    s3_instruction(c, 0x00fa66d9u, 1u, 0x51ull, 0x0ull);
    {   /* 00fa66d9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa66dau, 5u, 0x21acfe8ull, 0x0ull);
    {   /* 00fa66da CALL 0xfc81ae */
        c->r[4] -= 4; wr32(c->r[4], 0xfa66dfu);
        recomp_call(c, 0xfc81aeu);
    }
    s3_verify_return(c, 0x00fa66dfu);
    s3_instruction(c, 0x00fa66dfu, 3u, 0x4c483ull, 0x0ull);
    {   /* 00fa66df ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x00fa66e2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00fa66e2 RET 0x8 */
L_00fa66e5: ;
    s3_instruction(c, 0x00fa66e5u, 1u, 0x50ull, 0x0ull);
    {   /* 00fa66e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa66e6u, 1u, 0x51ull, 0x0ull);
    {   /* 00fa66e6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa66e7u, 5u, 0x207f4e8ull, 0x0ull);
    {   /* 00fa66e7 CALL 0xfc6ee0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa66ecu);
        recomp_call(c, 0xfc6ee0u);
    }
    s3_verify_return(c, 0x00fa66ecu);
    s3_instruction(c, 0x00fa66ecu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fa66ec ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
L_00fa66ef: ;
    s3_instruction(c, 0x00fa66efu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00fa66ef RET 0x8 */
}
void fn_00fa6810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fa6810u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00fa6810 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00fa6813u, 5u, 0xffffada8e9ull, 0x0ull);
    c->eip = 0xfa6813u; recomp_jump(c, 0xfa15c0u); return;  /* 00fa6813 JMP 0xfa15c0 */
}
void fn_00fa6c60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fa6c60u, 2u, 0xff6aull, 0x0ull);
    {   /* 00fa6c60 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa6c62u, 5u, 0xfd590168ull, 0x0ull);
    {   /* 00fa6c62 PUSH 0xfd5901 */
        uint32_t v_ = 0xfd5901u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa6c67u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 00fa6c67 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x00fa6c6du, 1u, 0x50ull, 0x0ull);
    {   /* 00fa6c6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa6c6eu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 00fa6c6e MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x00fa6c75u, 1u, 0x51ull, 0x0ull);
    {   /* 00fa6c75 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa6c76u, 1u, 0x56ull, 0x0ull);
    {   /* 00fa6c76 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa6c77u, 1u, 0x57ull, 0x0ull);
    {   /* 00fa6c77 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa6c78u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00fa6c78 MOV EDI,ECX */
    s3_instruction(c, 0x00fa6c7au, 4u, 0x8247c89ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[7]));  /* 00fa6c7a MOV dword ptr [ESP + 0x8],EDI */
    s3_instruction(c, 0x00fa6c7eu, 6u, 0xfd972407c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xfd9724u));  /* 00fa6c7e MOV dword ptr [EDI],0xfd9724 */
    s3_instruction(c, 0x00fa6c84u, 3u, 0x28478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x28u));  /* 00fa6c84 MOV EAX,dword ptr [EDI + 0x28] */
    s3_instruction(c, 0x00fa6c87u, 2u, 0xc085ull, 0x0ull);
    {   /* 00fa6c87 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa6c89u, 3u, 0x18778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x18u);  /* 00fa6c89 LEA ESI,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x00fa6c8cu, 8u, 0x2142444c7ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(0x2u));  /* 00fa6c8c MOV dword ptr [ESP + 0x14],0x2 */
    s3_instruction(c, 0x00fa6c94u, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00fa6cb5; }  /* 00fa6c94 JE 0xfa6cb5 */
    s3_instruction(c, 0x00fa6c96u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00fa6c96 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00fa6c99u, 1u, 0x50ull, 0x0ull);
    {   /* 00fa6c99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa6c9au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00fa6c9a MOV ECX,ESI */
    s3_instruction(c, 0x00fa6c9cu, 5u, 0xfffffaefe8ull, 0x0ull);
    {   /* 00fa6c9c CALL 0xfa6790 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa6ca1u);
        recomp_call(c, 0xfa6790u);
    }
    s3_verify_return(c, 0x00fa6ca1u);
    s3_instruction(c, 0x00fa6ca1u, 3u, 0x87689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[6]));  /* 00fa6ca1 MOV dword ptr [ESI + 0x8],ESI */
    s3_instruction(c, 0x00fa6ca4u, 7u, 0x446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0x0u));  /* 00fa6ca4 MOV dword ptr [ESI + 0x4],0x0 */
    s3_instruction(c, 0x00fa6cabu, 3u, 0xc7689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[6]));  /* 00fa6cab MOV dword ptr [ESI + 0xc],ESI */
    s3_instruction(c, 0x00fa6caeu, 7u, 0x1046c7ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(0x0u));  /* 00fa6cae MOV dword ptr [ESI + 0x10],0x0 */
L_00fa6cb5: ;
    s3_instruction(c, 0x00fa6cb5u, 3u, 0x14478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x14u));  /* 00fa6cb5 MOV EAX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00fa6cb8u, 3u, 0x10e883ull, 0x0ull);
    {   /* 00fa6cb8 SUB EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x00fa6cbbu, 5u, 0x1142444c6ull, 0x0ull);
    wr8((c->r[4] + 0x14u), (uint8_t)(0x1u));  /* 00fa6cbb MOV byte ptr [ESP + 0x14],0x1 */
    s3_instruction(c, 0x00fa6cc0u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 00fa6cc0 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00fa6cc3u, 3u, 0xffca83ull, 0x0ull);
    {   /* 00fa6cc3 OR EDX,0xffffffff */
        uint32_t r_ = (c->r[2] | 0xffffffffu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa6cc6u, 4u, 0x11c10ff0ull, 0x0ull);
    {   /* 00fa6cc6 XADD.LOCK dword ptr [ECX],EDX */
        uint32_t ad_ = c->r[1];
        uint32_t b_ = c->r[2];
        uint32_t a_ = recomp_lock_xadd32(ad_, (uint32_t)b_);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = a_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa6ccau, 1u, 0x4aull, 0x0ull);
    {   /* 00fa6cca DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa6ccbu, 2u, 0xd285ull, 0x0ull);
    {   /* 00fa6ccb TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa6ccdu, 2u, 0x87full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00fa6cd7; }  /* 00fa6ccd JG 0xfa6cd7 */
    s3_instruction(c, 0x00fa6ccfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00fa6ccf MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00fa6cd1u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 00fa6cd1 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x00fa6cd3u, 1u, 0x50ull, 0x0ull);
    {   /* 00fa6cd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa6cd4u, 3u, 0x452ffull, 0x0ull);
    {   /* 00fa6cd4 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0xfa6cd7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00fa6cd7u);
L_00fa6cd7: ;
    s3_instruction(c, 0x00fa6cd7u, 3u, 0x10478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x10u));  /* 00fa6cd7 MOV EAX,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x00fa6cdau, 3u, 0x10e883ull, 0x0ull);
    {   /* 00fa6cda SUB EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x00fa6cddu, 5u, 0x142444c6ull, 0x0ull);
    wr8((c->r[4] + 0x14u), (uint8_t)(0x0u));  /* 00fa6cdd MOV byte ptr [ESP + 0x14],0x0 */
    s3_instruction(c, 0x00fa6ce2u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 00fa6ce2 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00fa6ce5u, 3u, 0xffca83ull, 0x0ull);
    {   /* 00fa6ce5 OR EDX,0xffffffff */
        uint32_t r_ = (c->r[2] | 0xffffffffu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa6ce8u, 4u, 0x11c10ff0ull, 0x0ull);
    {   /* 00fa6ce8 XADD.LOCK dword ptr [ECX],EDX */
        uint32_t ad_ = c->r[1];
        uint32_t b_ = c->r[2];
        uint32_t a_ = recomp_lock_xadd32(ad_, (uint32_t)b_);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = a_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa6cecu, 1u, 0x4aull, 0x0ull);
    {   /* 00fa6cec DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa6cedu, 2u, 0xd285ull, 0x0ull);
    {   /* 00fa6ced TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa6cefu, 2u, 0x87full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00fa6cf9; }  /* 00fa6cef JG 0xfa6cf9 */
    s3_instruction(c, 0x00fa6cf1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00fa6cf1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00fa6cf3u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 00fa6cf3 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x00fa6cf5u, 1u, 0x50ull, 0x0ull);
    {   /* 00fa6cf5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa6cf6u, 3u, 0x452ffull, 0x0ull);
    {   /* 00fa6cf6 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0xfa6cf9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00fa6cf9u);
L_00fa6cf9: ;
    s3_instruction(c, 0x00fa6cf9u, 3u, 0xc478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xcu));  /* 00fa6cf9 MOV EAX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00fa6cfcu, 3u, 0x10e883ull, 0x0ull);
    {   /* 00fa6cfc SUB EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x00fa6cffu, 8u, 0xffffffff142444c7ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(0xffffffffu));  /* 00fa6cff MOV dword ptr [ESP + 0x14],0xffffffff */
    s3_instruction(c, 0x00fa6d07u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 00fa6d07 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00fa6d0au, 3u, 0xffca83ull, 0x0ull);
    {   /* 00fa6d0a OR EDX,0xffffffff */
        uint32_t r_ = (c->r[2] | 0xffffffffu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa6d0du, 4u, 0x11c10ff0ull, 0x0ull);
    {   /* 00fa6d0d XADD.LOCK dword ptr [ECX],EDX */
        uint32_t ad_ = c->r[1];
        uint32_t b_ = c->r[2];
        uint32_t a_ = recomp_lock_xadd32(ad_, (uint32_t)b_);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = a_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa6d11u, 1u, 0x4aull, 0x0ull);
    {   /* 00fa6d11 DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa6d12u, 2u, 0xd285ull, 0x0ull);
    {   /* 00fa6d12 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa6d14u, 1u, 0x5full, 0x0ull);
    {   /* 00fa6d14 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00fa6d15u, 1u, 0x5eull, 0x0ull);
    {   /* 00fa6d15 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00fa6d16u, 2u, 0x87full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00fa6d20; }  /* 00fa6d16 JG 0xfa6d20 */
    s3_instruction(c, 0x00fa6d18u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00fa6d18 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00fa6d1au, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 00fa6d1a MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x00fa6d1cu, 1u, 0x50ull, 0x0ull);
    {   /* 00fa6d1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa6d1du, 3u, 0x452ffull, 0x0ull);
    {   /* 00fa6d1d CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0xfa6d20u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00fa6d20u);
L_00fa6d20: ;
    s3_instruction(c, 0x00fa6d20u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 00fa6d20 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00fa6d24u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00fa6d24 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x00fa6d2bu, 3u, 0x10c483ull, 0x0ull);
    {   /* 00fa6d2b ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00fa6d2eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fa6d2e RET */
}
void fn_00fa6d50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fa6d50u, 1u, 0x56ull, 0x0ull);
    {   /* 00fa6d50 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa6d51u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00fa6d51 MOV ESI,ECX */
    s3_instruction(c, 0x00fa6d53u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 00fa6d53 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00fa6d56u, 2u, 0xc085ull, 0x0ull);
    {   /* 00fa6d56 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa6d58u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00fa6d77; }  /* 00fa6d58 JE 0xfa6d77 */
    s3_instruction(c, 0x00fa6d5au, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00fa6d5a MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00fa6d5du, 1u, 0x50ull, 0x0ull);
    {   /* 00fa6d5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa6d5eu, 5u, 0xfffffa6de8ull, 0x0ull);
    {   /* 00fa6d5e CALL 0xfa67d0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa6d63u);
        recomp_call(c, 0xfa67d0u);
    }
    s3_verify_return(c, 0x00fa6d63u);
    s3_instruction(c, 0x00fa6d63u, 3u, 0x87689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[6]));  /* 00fa6d63 MOV dword ptr [ESI + 0x8],ESI */
    s3_instruction(c, 0x00fa6d66u, 7u, 0x446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0x0u));  /* 00fa6d66 MOV dword ptr [ESI + 0x4],0x0 */
    s3_instruction(c, 0x00fa6d6du, 3u, 0xc7689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[6]));  /* 00fa6d6d MOV dword ptr [ESI + 0xc],ESI */
    s3_instruction(c, 0x00fa6d70u, 7u, 0x1046c7ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(0x0u));  /* 00fa6d70 MOV dword ptr [ESI + 0x10],0x0 */
L_00fa6d77: ;
    s3_instruction(c, 0x00fa6d77u, 1u, 0x5eull, 0x0ull);
    {   /* 00fa6d77 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00fa6d78u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fa6d78 RET */
}
void fn_00fa7110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fa7110u, 1u, 0xccull, 0x0ull);
    recomp_int(c, 3u);  /* 00fa7110 INT3 */
}
void fn_00fa76f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fa76f0u, 1u, 0x56ull, 0x0ull);
    {   /* 00fa76f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa76f1u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00fa76f1 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00fa76f5u, 1u, 0x57ull, 0x0ull);
    {   /* 00fa76f5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa76f6u, 4u, 0x10247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x10u));  /* 00fa76f6 MOV EDI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00fa76fau, 2u, 0xf73bull, 0x0ull);
    {   /* 00fa76fa CMP ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa76fcu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00fa770e; }  /* 00fa76fc JE 0xfa770e */
    s3_instruction(c, 0x00fa76feu, 2u, 0xff8bull, 0x0ull);
    c->r[7] = c->r[7];  /* 00fa76fe MOV EDI,EDI */
L_00fa7700: ;
    s3_instruction(c, 0x00fa7700u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00fa7700 MOV ECX,ESI */
    s3_instruction(c, 0x00fa7702u, 5u, 0xfffff1b9e8ull, 0x0ull);
    {   /* 00fa7702 CALL 0xfa68c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa7707u);
        recomp_call(c, 0xfa68c0u);
    }
    s3_verify_return(c, 0x00fa7707u);
    s3_instruction(c, 0x00fa7707u, 3u, 0x10c683ull, 0x0ull);
    {   /* 00fa7707 ADD ESI,0x10 */
        uint32_t a_ = c->r[6], b_ = 0x10u;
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
    s3_instruction(c, 0x00fa770au, 2u, 0xf73bull, 0x0ull);
    {   /* 00fa770a CMP ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa770cu, 2u, 0xf275ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00fa7700; }  /* 00fa770c JNE 0xfa7700 */
L_00fa770e: ;
    s3_instruction(c, 0x00fa770eu, 1u, 0x5full, 0x0ull);
    {   /* 00fa770e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00fa770fu, 1u, 0x5eull, 0x0ull);
    {   /* 00fa770f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00fa7710u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fa7710 RET */
}
static void body_00fa7720(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xfa77ccu: goto L_00fa77cc;
    default: break;
    }
    s3_instruction(c, 0x00fa7720u, 1u, 0x55ull, 0x0ull);
    {   /* 00fa7720 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa7721u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00fa7721 MOV EBP,ESP */
    s3_instruction(c, 0x00fa7723u, 2u, 0xff6aull, 0x0ull);
    {   /* 00fa7723 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa7725u, 5u, 0xfd598168ull, 0x0ull);
    {   /* 00fa7725 PUSH 0xfd5981 */
        uint32_t v_ = 0xfd5981u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa772au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 00fa772a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x00fa7730u, 1u, 0x50ull, 0x0ull);
    {   /* 00fa7730 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa7731u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 00fa7731 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x00fa7738u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00fa7738 SUB ESP,0xc */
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
    s3_instruction(c, 0x00fa773bu, 1u, 0x53ull, 0x0ull);
    {   /* 00fa773b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa773cu, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 00fa773c MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00fa773fu, 1u, 0x56ull, 0x0ull);
    {   /* 00fa773f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa7740u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00fa7740 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00fa7743u, 1u, 0x57ull, 0x0ull);
    {   /* 00fa7743 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa7744u, 2u, 0xde2bull, 0x0ull);
    {   /* 00fa7744 SUB EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa7746u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00fa7746 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00fa7749u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 00fa7749 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x00fa7750u, 3u, 0x4fbc1ull, 0x0ull);
    c->r[3] = sar32_f(c, c->r[3], 0x4u);  /* 00fa7750 SAR EBX,0x4 */
L_00fa7753: ;
    s3_instruction(c, 0x00fa7753u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00fa7753 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa7755u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00fa7755 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00fa7758u, 2u, 0x727eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00fa77cc; }  /* 00fa7758 JLE 0xfa77cc */
    s3_instruction(c, 0x00fa775au, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 00fa775a MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x00fa775du, 2u, 0xf685ull, 0x0ull);
    {   /* 00fa775d TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa775fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00fa775f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00fa7763u, 2u, 0x4474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00fa77a9; }  /* 00fa7763 JE 0xfa77a9 */
    s3_instruction(c, 0x00fa7765u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00fa7765 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00fa7768u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00fa7768 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00fa776au, 2u, 0xe89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[1]));  /* 00fa776a MOV dword ptr [ESI],ECX */
    s3_instruction(c, 0x00fa776cu, 3u, 0x4508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 00fa776c MOV EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00fa776fu, 3u, 0x45689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[2]));  /* 00fa776f MOV dword ptr [ESI + 0x4],EDX */
    s3_instruction(c, 0x00fa7772u, 3u, 0x87e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x8u);  /* 00fa7772 LEA EDI,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00fa7775u, 6u, 0xfe622807c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xfe6228u));  /* 00fa7775 MOV dword ptr [EDI],0xfe6228 */
    s3_instruction(c, 0x00fa777bu, 3u, 0x8488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 00fa777b MOV ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00fa777eu, 2u, 0xc985ull, 0x0ull);
    {   /* 00fa777e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa7780u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00fa7780 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00fa7783u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00fa77a1; }  /* 00fa7783 JE 0xfa77a1 */
    s3_instruction(c, 0x00fa7785u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00fa7785 MOV ECX,EDI */
    s3_instruction(c, 0x00fa7787u, 5u, 0xffffee64e8ull, 0x0ull);
    {   /* 00fa7787 CALL 0xfa65f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa778cu);
        recomp_call(c, 0xfa65f0u);
    }
    s3_verify_return(c, 0x00fa778cu);
    s3_instruction(c, 0x00fa778cu, 2u, 0xc084ull, 0x0ull);
    {   /* 00fa778c TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa778eu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00fa779e; }  /* 00fa778e JE 0xfa779e */
    s3_instruction(c, 0x00fa7790u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00fa7790 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00fa7793u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00fa7793 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00fa7795u, 1u, 0x51ull, 0x0ull);
    {   /* 00fa7795 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa7796u, 2u, 0x206aull, 0x0ull);
    {   /* 00fa7796 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa7798u, 1u, 0x50ull, 0x0ull);
    {   /* 00fa7798 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa7799u, 5u, 0xffffedf2e8ull, 0x0ull);
    {   /* 00fa7799 CALL 0xfa6590 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa779eu);
        recomp_call(c, 0xfa6590u);
    }
    s3_verify_return(c, 0x00fa779eu);
L_00fa779e: ;
    s3_instruction(c, 0x00fa779eu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00fa779e MOV EAX,dword ptr [EBP + 0x10] */
L_00fa77a1: ;
    s3_instruction(c, 0x00fa77a1u, 4u, 0xc488b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[0] + 0xcu))) & 0xffffu);  /* 00fa77a1 MOV CX,word ptr [EAX + 0xc] */
    s3_instruction(c, 0x00fa77a5u, 4u, 0x44f8966ull, 0x0ull);
    wr16((c->r[7] + 0x4u), (uint16_t)((uint16_t)c->r[1]));  /* 00fa77a5 MOV word ptr [EDI + 0x4],CX */
L_00fa77a9: ;
    s3_instruction(c, 0x00fa77a9u, 1u, 0x4bull, 0x0ull);
    {   /* 00fa77a9 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa77aau, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 00fa77aa MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x00fa77aeu, 3u, 0x10c683ull, 0x0ull);
    {   /* 00fa77ae ADD ESI,0x10 */
        uint32_t a_ = c->r[6], b_ = 0x10u;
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
    s3_instruction(c, 0x00fa77b1u, 2u, 0xa0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00fa7753;  /* 00fa77b1 JMP 0xfa7753 */
L_00fa77cc: ;
    s3_instruction(c, 0x00fa77ccu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00fa77cc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00fa77cfu, 1u, 0x5full, 0x0ull);
    {   /* 00fa77cf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00fa77d0u, 1u, 0x5eull, 0x0ull);
    {   /* 00fa77d0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00fa77d1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00fa77d1 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x00fa77d8u, 1u, 0x5bull, 0x0ull);
    {   /* 00fa77d8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00fa77d9u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 00fa77d9 MOV ESP,EBP */
    s3_instruction(c, 0x00fa77dbu, 1u, 0x5dull, 0x0ull);
    {   /* 00fa77db POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00fa77dcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fa77dc RET */
}
void fn_00fa77cc(X86 *RECOMP_CTX c) { body_00fa7720(c, 0xfa77ccu); }
static void body_00fa77e0(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xfa7892u: goto L_00fa7892;
    default: break;
    }
    s3_instruction(c, 0x00fa77e0u, 1u, 0x55ull, 0x0ull);
    {   /* 00fa77e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa77e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00fa77e1 MOV EBP,ESP */
    s3_instruction(c, 0x00fa77e3u, 2u, 0xff6aull, 0x0ull);
    {   /* 00fa77e3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa77e5u, 5u, 0xfd59a168ull, 0x0ull);
    {   /* 00fa77e5 PUSH 0xfd59a1 */
        uint32_t v_ = 0xfd59a1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa77eau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 00fa77ea MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x00fa77f0u, 1u, 0x50ull, 0x0ull);
    {   /* 00fa77f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa77f1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 00fa77f1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x00fa77f8u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00fa77f8 SUB ESP,0xc */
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
    s3_instruction(c, 0x00fa77fbu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00fa77fb MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00fa77feu, 1u, 0x53ull, 0x0ull);
    {   /* 00fa77fe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa77ffu, 1u, 0x56ull, 0x0ull);
    {   /* 00fa77ff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa7800u, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 00fa7800 MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00fa7803u, 1u, 0x57ull, 0x0ull);
    {   /* 00fa7803 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa7804u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00fa7804 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00fa7807u, 2u, 0xcf2bull, 0x0ull);
    {   /* 00fa7807 SUB ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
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
    s3_instruction(c, 0x00fa7809u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00fa7809 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00fa780cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 00fa780c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x00fa7813u, 3u, 0x4f9c1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0x4u);  /* 00fa7813 SAR ECX,0x4 */
L_00fa7816: ;
    s3_instruction(c, 0x00fa7816u, 2u, 0xc985ull, 0x0ull);
    {   /* 00fa7816 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa7818u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00fa7818 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00fa781bu, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00fa781b MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00fa781eu, 2u, 0x727eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00fa7892; }  /* 00fa781e JLE 0xfa7892 */
    s3_instruction(c, 0x00fa7820u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 00fa7820 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x00fa7823u, 2u, 0xf685ull, 0x0ull);
    {   /* 00fa7823 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa7825u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00fa7825 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00fa7829u, 2u, 0x4174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00fa786c; }  /* 00fa7829 JE 0xfa786c */
    s3_instruction(c, 0x00fa782bu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00fa782b MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00fa782du, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00fa782d MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00fa782fu, 3u, 0x4578bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + 0x4u));  /* 00fa782f MOV EDX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00fa7832u, 3u, 0x45689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[2]));  /* 00fa7832 MOV dword ptr [ESI + 0x4],EDX */
    s3_instruction(c, 0x00fa7835u, 3u, 0x85e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x8u);  /* 00fa7835 LEA EBX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00fa7838u, 6u, 0xfe622803c7ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(0xfe6228u));  /* 00fa7838 MOV dword ptr [EBX],0xfe6228 */
    s3_instruction(c, 0x00fa783eu, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 00fa783e MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00fa7841u, 2u, 0xc085ull, 0x0ull);
    {   /* 00fa7841 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa7843u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00fa7843 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00fa7846u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00fa7864; }  /* 00fa7846 JE 0xfa7864 */
    s3_instruction(c, 0x00fa7848u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00fa7848 MOV ECX,EBX */
    s3_instruction(c, 0x00fa784au, 5u, 0xffffeda1e8ull, 0x0ull);
    {   /* 00fa784a CALL 0xfa65f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa784fu);
        recomp_call(c, 0xfa65f0u);
    }
    s3_verify_return(c, 0x00fa784fu);
    s3_instruction(c, 0x00fa784fu, 2u, 0xc084ull, 0x0ull);
    {   /* 00fa784f TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa7851u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00fa7861; }  /* 00fa7851 JE 0xfa7861 */
    s3_instruction(c, 0x00fa7853u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00fa7853 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00fa7856u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00fa7856 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00fa7858u, 1u, 0x51ull, 0x0ull);
    {   /* 00fa7858 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa7859u, 2u, 0x206aull, 0x0ull);
    {   /* 00fa7859 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa785bu, 1u, 0x50ull, 0x0ull);
    {   /* 00fa785b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa785cu, 5u, 0xffffed2fe8ull, 0x0ull);
    {   /* 00fa785c CALL 0xfa6590 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa7861u);
        recomp_call(c, 0xfa6590u);
    }
    s3_verify_return(c, 0x00fa7861u);
L_00fa7861: ;
    s3_instruction(c, 0x00fa7861u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00fa7861 MOV ECX,dword ptr [EBP + 0xc] */
L_00fa7864: ;
    s3_instruction(c, 0x00fa7864u, 4u, 0xc578b66ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[7] + 0xcu))) & 0xffffu);  /* 00fa7864 MOV DX,word ptr [EDI + 0xc] */
    s3_instruction(c, 0x00fa7868u, 4u, 0x4538966ull, 0x0ull);
    wr16((c->r[3] + 0x4u), (uint16_t)((uint16_t)c->r[2]));  /* 00fa7868 MOV word ptr [EBX + 0x4],DX */
L_00fa786c: ;
    s3_instruction(c, 0x00fa786cu, 3u, 0x10c783ull, 0x0ull);
    {   /* 00fa786c ADD EDI,0x10 */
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
    s3_instruction(c, 0x00fa786fu, 3u, 0x10c683ull, 0x0ull);
    {   /* 00fa786f ADD ESI,0x10 */
        uint32_t a_ = c->r[6], b_ = 0x10u;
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
    s3_instruction(c, 0x00fa7872u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 00fa7872 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x00fa7876u, 1u, 0x49ull, 0x0ull);
    {   /* 00fa7876 DEC ECX */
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
    s3_instruction(c, 0x00fa7877u, 2u, 0x9debull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00fa7816;  /* 00fa7877 JMP 0xfa7816 */
L_00fa7892: ;
    s3_instruction(c, 0x00fa7892u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00fa7892 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00fa7895u, 1u, 0x5full, 0x0ull);
    {   /* 00fa7895 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00fa7896u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00fa7896 MOV EAX,ESI */
    s3_instruction(c, 0x00fa7898u, 1u, 0x5eull, 0x0ull);
    {   /* 00fa7898 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00fa7899u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00fa7899 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x00fa78a0u, 1u, 0x5bull, 0x0ull);
    {   /* 00fa78a0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00fa78a1u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 00fa78a1 MOV ESP,EBP */
    s3_instruction(c, 0x00fa78a3u, 1u, 0x5dull, 0x0ull);
    {   /* 00fa78a3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00fa78a4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fa78a4 RET */
}
void fn_00fa7892(X86 *RECOMP_CTX c) { body_00fa77e0(c, 0xfa7892u); }
void fn_00fa78b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fa78b0u, 1u, 0x56ull, 0x0ull);
    {   /* 00fa78b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa78b1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00fa78b1 MOV ESI,ECX */
    s3_instruction(c, 0x00fa78b3u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 00fa78b3 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00fa78b6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00fa78b6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa78b8u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00fa78d7; }  /* 00fa78b8 JE 0xfa78d7 */
    s3_instruction(c, 0x00fa78bau, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00fa78ba MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00fa78bdu, 1u, 0x50ull, 0x0ull);
    {   /* 00fa78bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa78beu, 5u, 0xfffff58de8ull, 0x0ull);
    {   /* 00fa78be CALL 0xfa6e50 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa78c3u);
        recomp_call(c, 0xfa6e50u);
    }
    s3_verify_return(c, 0x00fa78c3u);
    s3_instruction(c, 0x00fa78c3u, 3u, 0x87689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[6]));  /* 00fa78c3 MOV dword ptr [ESI + 0x8],ESI */
    s3_instruction(c, 0x00fa78c6u, 7u, 0x446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0x0u));  /* 00fa78c6 MOV dword ptr [ESI + 0x4],0x0 */
    s3_instruction(c, 0x00fa78cdu, 3u, 0xc7689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[6]));  /* 00fa78cd MOV dword ptr [ESI + 0xc],ESI */
    s3_instruction(c, 0x00fa78d0u, 7u, 0x1046c7ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(0x0u));  /* 00fa78d0 MOV dword ptr [ESI + 0x10],0x0 */
L_00fa78d7: ;
    s3_instruction(c, 0x00fa78d7u, 1u, 0x5eull, 0x0ull);
    {   /* 00fa78d7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00fa78d8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fa78d8 RET */
}
void fn_00fa7930(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fa7930u, 1u, 0x53ull, 0x0ull);
    {   /* 00fa7930 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa7931u, 1u, 0x56ull, 0x0ull);
    {   /* 00fa7931 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa7932u, 1u, 0x57ull, 0x0ull);
    {   /* 00fa7932 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa7933u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00fa7933 MOV EDI,ECX */
    s3_instruction(c, 0x00fa7935u, 2u, 0x1f8bull, 0x0ull);
    c->r[3] = rd32(c->r[7]);  /* 00fa7935 MOV EBX,dword ptr [EDI] */
    s3_instruction(c, 0x00fa7937u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00fa7937 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00fa793au, 2u, 0xc33bull, 0x0ull);
    {   /* 00fa793a CMP EAX,EBX */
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
    s3_instruction(c, 0x00fa793cu, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00fa7967; }  /* 00fa793c JE 0xfa7967 */
    s3_instruction(c, 0x00fa793eu, 3u, 0xf8708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xfffffff8u);  /* 00fa793e LEA ESI,dword ptr [EAX + -0x8] */
L_00fa7941: ;
    s3_instruction(c, 0x00fa7941u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00fa7941 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00fa7943u, 2u, 0xc085ull, 0x0ull);
    {   /* 00fa7943 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa7945u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00fa795d; }  /* 00fa7945 JE 0xfa795d */
    s3_instruction(c, 0x00fa7947u, 5u, 0xfe62283dull, 0x0ull);
    {   /* 00fa7947 CMP EAX,0xfe6228 */
        uint32_t a_ = c->r[0], b_ = 0xfe6228u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa794cu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00fa795d; }  /* 00fa794c JE 0xfa795d */
    s3_instruction(c, 0x00fa794eu, 1u, 0x50ull, 0x0ull);
    {   /* 00fa794e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa794fu, 5u, 0x2085ae8ull, 0x0ull);
    {   /* 00fa794f CALL 0xfc81ae */
        c->r[4] -= 4; wr32(c->r[4], 0xfa7954u);
        recomp_call(c, 0xfc81aeu);
    }
    s3_verify_return(c, 0x00fa7954u);
    s3_instruction(c, 0x00fa7954u, 3u, 0x4c483ull, 0x0ull);
    {   /* 00fa7954 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x00fa7957u, 6u, 0xfe622806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xfe6228u));  /* 00fa7957 MOV dword ptr [ESI],0xfe6228 */
L_00fa795d: ;
    s3_instruction(c, 0x00fa795du, 3u, 0x10ee83ull, 0x0ull);
    {   /* 00fa795d SUB ESI,0x10 */
        uint32_t a_ = c->r[6], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa7960u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00fa7960 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00fa7963u, 2u, 0xc33bull, 0x0ull);
    {   /* 00fa7963 CMP EAX,EBX */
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
    s3_instruction(c, 0x00fa7965u, 2u, 0xda75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00fa7941; }  /* 00fa7965 JNE 0xfa7941 */
L_00fa7967: ;
    s3_instruction(c, 0x00fa7967u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00fa7967 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00fa7969u, 2u, 0xc985ull, 0x0ull);
    {   /* 00fa7969 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa796bu, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00fa7996; }  /* 00fa796b JE 0xfa7996 */
    s3_instruction(c, 0x00fa796du, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 00fa796d MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00fa7970u, 2u, 0xc12bull, 0x0ull);
    {   /* 00fa7970 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x00fa7972u, 3u, 0x4f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x4u);  /* 00fa7972 SAR EAX,0x4 */
    s3_instruction(c, 0x00fa7975u, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 00fa7975 SHL EAX,0x4 */
    s3_instruction(c, 0x00fa7978u, 5u, 0x803dull, 0x0ull);
    {   /* 00fa7978 CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa797du, 2u, 0xd76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00fa798c; }  /* 00fa797d JBE 0xfa798c */
    s3_instruction(c, 0x00fa797fu, 1u, 0x51ull, 0x0ull);
    {   /* 00fa797f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa7980u, 5u, 0x20829e8ull, 0x0ull);
    {   /* 00fa7980 CALL 0xfc81ae */
        c->r[4] -= 4; wr32(c->r[4], 0xfa7985u);
        recomp_call(c, 0xfc81aeu);
    }
    s3_verify_return(c, 0x00fa7985u);
    s3_instruction(c, 0x00fa7985u, 3u, 0x4c483ull, 0x0ull);
    {   /* 00fa7985 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x00fa7988u, 1u, 0x5full, 0x0ull);
    {   /* 00fa7988 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00fa7989u, 1u, 0x5eull, 0x0ull);
    {   /* 00fa7989 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00fa798au, 1u, 0x5bull, 0x0ull);
    {   /* 00fa798a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00fa798bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fa798b RET */
L_00fa798c: ;
    s3_instruction(c, 0x00fa798cu, 1u, 0x50ull, 0x0ull);
    {   /* 00fa798c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa798du, 1u, 0x51ull, 0x0ull);
    {   /* 00fa798d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa798eu, 5u, 0x1f54de8ull, 0x0ull);
    {   /* 00fa798e CALL 0xfc6ee0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa7993u);
        recomp_call(c, 0xfc6ee0u);
    }
    s3_verify_return(c, 0x00fa7993u);
    s3_instruction(c, 0x00fa7993u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fa7993 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
L_00fa7996: ;
    s3_instruction(c, 0x00fa7996u, 1u, 0x5full, 0x0ull);
    {   /* 00fa7996 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00fa7997u, 1u, 0x5eull, 0x0ull);
    {   /* 00fa7997 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00fa7998u, 1u, 0x5bull, 0x0ull);
    {   /* 00fa7998 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00fa7999u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fa7999 RET */
}
void fn_00fa7f03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fa7f03u, 1u, 0xccull, 0x0ull);
    recomp_int(c, 3u);  /* 00fa7f03 INT3 */
}
void fn_00fb2550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fb2550u, 1u, 0x55ull, 0x0ull);
    {   /* 00fb2550 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fb2551u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00fb2551 MOV EBP,ESP */
    s3_instruction(c, 0x00fb2553u, 1u, 0x51ull, 0x0ull);
    {   /* 00fb2553 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fb2554u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00fb2554 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00fb2557u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00fb2557 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00fb255au, 6u, 0xfdb8c000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xfdb8c0u));  /* 00fb255a MOV dword ptr [EAX],0xfdb8c0 */
    s3_instruction(c, 0x00fb2560u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 00fb2560 MOV ESP,EBP */
    s3_instruction(c, 0x00fb2562u, 1u, 0x5dull, 0x0ull);
    {   /* 00fb2562 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00fb2563u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fb2563 RET */
}
void fn_00fbbe90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fbbe90u, 1u, 0x55ull, 0x0ull);
    {   /* 00fbbe90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbbe91u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00fbbe91 MOV EBP,ESP */
    s3_instruction(c, 0x00fbbe93u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00fbbe93 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00fbbe96u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00fbbe96 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00fbbe99u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00fbbe99 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00fbbe9cu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00fbbe9c MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x00fbbe9fu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 00fbbe9f MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00fbbea2u, 5u, 0xffffd649e8ull, 0x0ull);
    {   /* 00fbbea2 CALL 0xfb94f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfbbea7u);
        recomp_call(c, 0xfb94f0u);
    }
    s3_verify_return(c, 0x00fbbea7u);
    s3_instruction(c, 0x00fbbea7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00fbbea7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fbbeaau, 2u, 0xd233ull, 0x0ull);
    {   /* 00fbbeaa XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fbbeacu, 3u, 0x871f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[1] + 0x8u))), 0xfbbeacu);  /* 00fbbeac DIV dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x00fbbeafu, 3u, 0xf45589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[2]));  /* 00fbbeaf MOV dword ptr [EBP + -0xc],EDX */
    s3_instruction(c, 0x00fbbeb2u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 00fbbeb2 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fbbeb5u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 00fbbeb5 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x00fbbeb7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00fbbeb7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00fbbebau, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 00fbbeba MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00fbbebdu, 3u, 0x88143bull, 0x0ull);
    {   /* 00fbbebd CMP EDX,dword ptr [EAX + ECX*0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[0] + c->r[1] * 4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fbbec0u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00fbbecb; }  /* 00fbbec0 JNE 0xfbbecb */
    s3_instruction(c, 0x00fbbec2u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 00fbbec2 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x00fbbec9u, 2u, 0x24ebull, 0x0ull);
    goto L_00fbbeef;  /* 00fbbec9 JMP 0xfbbeef */
L_00fbbecb: ;
    s3_instruction(c, 0x00fbbecbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00fbbecb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fbbeceu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00fbbece MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00fbbed0u, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 00fbbed0 MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00fbbed3u, 3u, 0x91048bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[2] * 4u));  /* 00fbbed3 MOV EAX,dword ptr [ECX + EDX*0x4] */
    s3_instruction(c, 0x00fbbed6u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00fbbed6 MOV dword ptr [EBP + -0x4],EAX */
L_00fbbed9: ;
    s3_instruction(c, 0x00fbbed9u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00fbbed9 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00fbbedcu, 3u, 0x8518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x8u));  /* 00fbbedc MOV EDX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x00fbbedfu, 3u, 0xf8553bull, 0x0ull);
    {   /* 00fbbedf CMP EDX,dword ptr [EBP + -0x8] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xfffffff8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fbbee2u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00fbbeef; }  /* 00fbbee2 JE 0xfbbeef */
    s3_instruction(c, 0x00fbbee4u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00fbbee4 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00fbbee7u, 3u, 0x8488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 00fbbee7 MOV ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00fbbeeau, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00fbbeea MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00fbbeedu, 2u, 0xeaebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00fbbed9;  /* 00fbbeed JMP 0xfbbed9 */
L_00fbbeef: ;
    s3_instruction(c, 0x00fbbeefu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 00fbbeef MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00fbbef2u, 1u, 0x52ull, 0x0ull);
    {   /* 00fbbef2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbbef3u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 00fbbef3 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00fbbef6u, 1u, 0x50ull, 0x0ull);
    {   /* 00fbbef6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbbef7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00fbbef7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fbbefau, 5u, 0x291e8ull, 0x0ull);
    {   /* 00fbbefa CALL 0xfbc190 */
        c->r[4] -= 4; wr32(c->r[4], 0xfbbeffu);
        recomp_call(c, 0xfbc190u);
    }
    s3_verify_return(c, 0x00fbbeffu);
    s3_instruction(c, 0x00fbbeffu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 00fbbeff MOV ESP,EBP */
    s3_instruction(c, 0x00fbbf01u, 1u, 0x5dull, 0x0ull);
    {   /* 00fbbf01 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00fbbf02u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00fbbf02 RET 0x4 */
}
void fn_00fbcc90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fbcc90u, 1u, 0x55ull, 0x0ull);
    {   /* 00fbcc90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbcc91u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00fbcc91 MOV EBP,ESP */
    s3_instruction(c, 0x00fbcc93u, 2u, 0xff6aull, 0x0ull);
    {   /* 00fbcc93 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbcc95u, 5u, 0xfd70f868ull, 0x0ull);
    {   /* 00fbcc95 PUSH 0xfd70f8 */
        uint32_t v_ = 0xfd70f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbcc9au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 00fbcc9a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x00fbcca0u, 1u, 0x50ull, 0x0ull);
    {   /* 00fbcca0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbcca1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 00fbcca1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x00fbcca8u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00fbcca8 SUB ESP,0xc */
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
    s3_instruction(c, 0x00fbccabu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 00fbccab MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x00fbccaeu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 00fbccae MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x00fbccb5u, 1u, 0x51ull, 0x0ull);
    {   /* 00fbccb5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbccb6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00fbccb6 MOV EAX,ESP */
    s3_instruction(c, 0x00fbccb8u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00fbccb8 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00fbccbbu, 1u, 0x50ull, 0x0ull);
    {   /* 00fbccbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbccbcu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00fbccbc MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00fbccbfu, 5u, 0x26ce8ull, 0x0ull);
    {   /* 00fbccbf CALL 0xfbcf30 */
        c->r[4] -= 4; wr32(c->r[4], 0xfbccc4u);
        recomp_call(c, 0xfbcf30u);
    }
    s3_verify_return(c, 0x00fbccc4u);
    s3_instruction(c, 0x00fbccc4u, 1u, 0x51ull, 0x0ull);
    {   /* 00fbccc4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbccc5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00fbccc5 MOV ECX,ESP */
    s3_instruction(c, 0x00fbccc7u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00fbccc7 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00fbcccau, 1u, 0x51ull, 0x0ull);
    {   /* 00fbccca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbcccbu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00fbcccb MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00fbccceu, 5u, 0x22de8ull, 0x0ull);
    {   /* 00fbccce CALL 0xfbcf00 */
        c->r[4] -= 4; wr32(c->r[4], 0xfbccd3u);
        recomp_call(c, 0xfbcf00u);
    }
    s3_verify_return(c, 0x00fbccd3u);
    s3_instruction(c, 0x00fbccd3u, 5u, 0x37d8e8ull, 0x0ull);
    {   /* 00fbccd3 CALL 0xfc04b0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfbccd8u);
        recomp_call(c, 0xfc04b0u);
    }
    s3_verify_return(c, 0x00fbccd8u);
    s3_instruction(c, 0x00fbccd8u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fbccd8 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fbccdbu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 00fbccdb MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x00fbcce2u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00fbcce2 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00fbcce5u, 5u, 0x276e8ull, 0x0ull);
    {   /* 00fbcce5 CALL 0xfbcf60 */
        c->r[4] -= 4; wr32(c->r[4], 0xfbcceau);
        recomp_call(c, 0xfbcf60u);
    }
    s3_verify_return(c, 0x00fbcceau);
    s3_instruction(c, 0x00fbcceau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00fbccea MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00fbccedu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00fbcced MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x00fbccf4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 00fbccf4 MOV ESP,EBP */
    s3_instruction(c, 0x00fbccf6u, 1u, 0x5dull, 0x0ull);
    {   /* 00fbccf6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00fbccf7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fbccf7 RET */
}
void fn_00fbcdf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fbcdf0u, 1u, 0x55ull, 0x0ull);
    {   /* 00fbcdf0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbcdf1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00fbcdf1 MOV EBP,ESP */
    s3_instruction(c, 0x00fbcdf3u, 2u, 0xff6aull, 0x0ull);
    {   /* 00fbcdf3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbcdf5u, 5u, 0xfd70f868ull, 0x0ull);
    {   /* 00fbcdf5 PUSH 0xfd70f8 */
        uint32_t v_ = 0xfd70f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbcdfau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 00fbcdfa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x00fbce00u, 1u, 0x50ull, 0x0ull);
    {   /* 00fbce00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbce01u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 00fbce01 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x00fbce08u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00fbce08 SUB ESP,0xc */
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
    s3_instruction(c, 0x00fbce0bu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 00fbce0b MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x00fbce0eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 00fbce0e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x00fbce15u, 1u, 0x51ull, 0x0ull);
    {   /* 00fbce15 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbce16u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00fbce16 MOV EAX,ESP */
    s3_instruction(c, 0x00fbce18u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00fbce18 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00fbce1bu, 1u, 0x50ull, 0x0ull);
    {   /* 00fbce1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbce1cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00fbce1c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00fbce1fu, 5u, 0x1dce8ull, 0x0ull);
    {   /* 00fbce1f CALL 0xfbd000 */
        c->r[4] -= 4; wr32(c->r[4], 0xfbce24u);
        recomp_call(c, 0xfbd000u);
    }
    s3_verify_return(c, 0x00fbce24u);
    s3_instruction(c, 0x00fbce24u, 1u, 0x51ull, 0x0ull);
    {   /* 00fbce24 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbce25u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00fbce25 MOV ECX,ESP */
    s3_instruction(c, 0x00fbce27u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00fbce27 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00fbce2au, 1u, 0x51ull, 0x0ull);
    {   /* 00fbce2a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbce2bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00fbce2b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00fbce2eu, 5u, 0x19de8ull, 0x0ull);
    {   /* 00fbce2e CALL 0xfbcfd0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfbce33u);
        recomp_call(c, 0xfbcfd0u);
    }
    s3_verify_return(c, 0x00fbce33u);
    s3_instruction(c, 0x00fbce33u, 5u, 0x3678e8ull, 0x0ull);
    {   /* 00fbce33 CALL 0xfc04b0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfbce38u);
        recomp_call(c, 0xfc04b0u);
    }
    s3_verify_return(c, 0x00fbce38u);
    s3_instruction(c, 0x00fbce38u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fbce38 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00fbce3bu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 00fbce3b MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x00fbce42u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00fbce42 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00fbce45u, 5u, 0x116e8ull, 0x0ull);
    {   /* 00fbce45 CALL 0xfbcf60 */
        c->r[4] -= 4; wr32(c->r[4], 0xfbce4au);
        recomp_call(c, 0xfbcf60u);
    }
    s3_verify_return(c, 0x00fbce4au);
    s3_instruction(c, 0x00fbce4au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00fbce4a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00fbce4du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00fbce4d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x00fbce54u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 00fbce54 MOV ESP,EBP */
    s3_instruction(c, 0x00fbce56u, 1u, 0x5dull, 0x0ull);
    {   /* 00fbce56 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00fbce57u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fbce57 RET */
}
void fn_00fbcf60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fbcf60u, 1u, 0x55ull, 0x0ull);
    {   /* 00fbcf60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbcf61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00fbcf61 MOV EBP,ESP */
    s3_instruction(c, 0x00fbcf63u, 2u, 0xff6aull, 0x0ull);
    {   /* 00fbcf63 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbcf65u, 5u, 0xfd711b68ull, 0x0ull);
    {   /* 00fbcf65 PUSH 0xfd711b */
        uint32_t v_ = 0xfd711bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbcf6au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 00fbcf6a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x00fbcf70u, 1u, 0x50ull, 0x0ull);
    {   /* 00fbcf70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbcf71u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 00fbcf71 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x00fbcf78u, 1u, 0x51ull, 0x0ull);
    {   /* 00fbcf78 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbcf79u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00fbcf79 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00fbcf7cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 00fbcf7c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x00fbcf83u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00fbcf83 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fbcf86u, 3u, 0x3883ull, 0x0ull);
    {   /* 00fbcf86 CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00fbcf89u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00fbcfab; }  /* 00fbcf89 JE 0xfbcfab */
    s3_instruction(c, 0x00fbcf8bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00fbcf8b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fbcf8eu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 00fbcf8e MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fbcf91u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 00fbcf91 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x00fbcf94u, 2u, 0x22bull, 0x0ull);
    {   /* 00fbcf94 SUB EAX,dword ptr [EDX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[2]);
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
    s3_instruction(c, 0x00fbcf96u, 3u, 0x2f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 00fbcf96 SAR EAX,0x2 */
    s3_instruction(c, 0x00fbcf99u, 1u, 0x50ull, 0x0ull);
    {   /* 00fbcf99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbcf9au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00fbcf9a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fbcf9du, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 00fbcf9d MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x00fbcf9fu, 1u, 0x52ull, 0x0ull);
    {   /* 00fbcf9f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbcfa0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00fbcfa0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fbcfa3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00fbcfa3 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00fbcfa6u, 5u, 0x125e8ull, 0x0ull);
    {   /* 00fbcfa6 CALL 0xfbd0d0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfbcfabu);
        recomp_call(c, 0xfbd0d0u);
    }
    s3_verify_return(c, 0x00fbcfabu);
L_00fbcfab: ;
    s3_instruction(c, 0x00fbcfabu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 00fbcfab MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x00fbcfb2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00fbcfb2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00fbcfb5u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00fbcfb5 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00fbcfb8u, 5u, 0x33a3e8ull, 0x0ull);
    {   /* 00fbcfb8 CALL 0xfc0360 */
        c->r[4] -= 4; wr32(c->r[4], 0xfbcfbdu);
        recomp_call(c, 0xfc0360u);
    }
    s3_verify_return(c, 0x00fbcfbdu);
    s3_instruction(c, 0x00fbcfbdu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00fbcfbd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00fbcfc0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00fbcfc0 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x00fbcfc7u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 00fbcfc7 MOV ESP,EBP */
    s3_instruction(c, 0x00fbcfc9u, 1u, 0x5dull, 0x0ull);
    {   /* 00fbcfc9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00fbcfcau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fbcfca RET */
}
void fn_00fbe470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fbe470u, 1u, 0x55ull, 0x0ull);
    {   /* 00fbe470 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbe471u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00fbe471 MOV EBP,ESP */
    s3_instruction(c, 0x00fbe473u, 1u, 0x51ull, 0x0ull);
    {   /* 00fbe473 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbe474u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00fbe474 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00fbe477u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00fbe477 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00fbe47au, 6u, 0xfdc2d800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xfdc2d8u));  /* 00fbe47a MOV dword ptr [EAX],0xfdc2d8 */
    s3_instruction(c, 0x00fbe480u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 00fbe480 MOV ESP,EBP */
    s3_instruction(c, 0x00fbe482u, 1u, 0x5dull, 0x0ull);
    {   /* 00fbe482 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00fbe483u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fbe483 RET */
}
void fn_00fbe4b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fbe4b0u, 1u, 0x55ull, 0x0ull);
    {   /* 00fbe4b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbe4b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00fbe4b1 MOV EBP,ESP */
    s3_instruction(c, 0x00fbe4b3u, 1u, 0x51ull, 0x0ull);
    {   /* 00fbe4b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbe4b4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00fbe4b4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00fbe4b7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00fbe4b7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00fbe4bau, 6u, 0xfdc2dc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xfdc2dcu));  /* 00fbe4ba MOV dword ptr [EAX],0xfdc2dc */
    s3_instruction(c, 0x00fbe4c0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 00fbe4c0 MOV ESP,EBP */
    s3_instruction(c, 0x00fbe4c2u, 1u, 0x5dull, 0x0ull);
    {   /* 00fbe4c2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00fbe4c3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fbe4c3 RET */
}
