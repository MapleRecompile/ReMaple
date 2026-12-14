#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004631e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004631e6u, 1u, 0x56ull, 0x0ull);
    {   /* 004631e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004631e7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004631e7 MOV ESI,ECX */
    s3_instruction(c, 0x004631e9u, 5u, 0x18e8ull, 0x0ull);
    {   /* 004631e9 CALL 0x463206 */
        c->r[4] -= 4; wr32(c->r[4], 0x4631eeu);
        CALL_FN(00463206);
    }
    s3_verify_return(c, 0x004631eeu);
    s3_instruction(c, 0x004631eeu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004631ee TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004631f3u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00463200; }  /* 004631f3 JE 0x463200 */
    s3_instruction(c, 0x004631f5u, 1u, 0x56ull, 0x0ull);
    {   /* 004631f5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004631f6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004631f6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004631fbu, 5u, 0xfff9ffede8ull, 0x0ull);
    {   /* 004631fb CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x463200u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00463200u);
L_00463200: ;
    s3_instruction(c, 0x00463200u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00463200 MOV EAX,ESI */
    s3_instruction(c, 0x00463202u, 1u, 0x5eull, 0x0ull);
    {   /* 00463202 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00463203u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00463203 RET 0x4 */
}
void fn_00463206(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00463206u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 00463206 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x0046320cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0046320c RET */
}
void fn_00465e22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00465e22u, 1u, 0x53ull, 0x0ull);
    {   /* 00465e22 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465e23u, 1u, 0x55ull, 0x0ull);
    {   /* 00465e23 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465e24u, 1u, 0x56ull, 0x0ull);
    {   /* 00465e24 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465e25u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00465e25 MOV ESI,ECX */
    s3_instruction(c, 0x00465e27u, 4u, 0x2c7e83ull, 0x0ull);
    {   /* 00465e27 CMP dword ptr [ESI + 0x2c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x2cu);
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
    s3_instruction(c, 0x00465e2bu, 1u, 0x57ull, 0x0ull);
    {   /* 00465e2b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465e2cu, 6u, 0x116840full, 0x0ull);
    if (c->eflags_zf) { goto L_00465f48; }  /* 00465e2c JE 0x465f48 */
    s3_instruction(c, 0x00465e32u, 7u, 0x200000134be80ull, 0x0ull);
    {   /* 00465e32 CMP byte ptr [ESI + 0x134],0x2 */
        uint32_t ad_ = (c->r[6] + 0x134u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465e39u, 4u, 0x14247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x14u));  /* 00465e39 MOV EDI,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x00465e3du, 5u, 0x100bdull, 0x0ull);
    c->r[5] = 0x100u;  /* 00465e3d MOV EBP,0x100 */
    s3_instruction(c, 0x00465e42u, 5u, 0x101bbull, 0x0ull);
    c->r[3] = 0x101u;  /* 00465e42 MOV EBX,0x101 */
    s3_instruction(c, 0x00465e47u, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00465e7f; }  /* 00465e47 JE 0x465e7f */
    s3_instruction(c, 0x00465e49u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00465e49 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00465e4cu, 2u, 0xc53bull, 0x0ull);
    {   /* 00465e4c CMP EAX,EBP */
        uint32_t a_ = c->r[0], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465e4eu, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00465e62; }  /* 00465e4e JE 0x465e62 */
    s3_instruction(c, 0x00465e50u, 2u, 0xc33bull, 0x0ull);
    {   /* 00465e50 CMP EAX,EBX */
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
    s3_instruction(c, 0x00465e52u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00465e62; }  /* 00465e52 JE 0x465e62 */
    s3_instruction(c, 0x00465e54u, 5u, 0x1043dull, 0x0ull);
    {   /* 00465e54 CMP EAX,0x104 */
        uint32_t a_ = c->r[0], b_ = 0x104u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465e59u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00465e62; }  /* 00465e59 JE 0x465e62 */
    s3_instruction(c, 0x00465e5bu, 5u, 0x1053dull, 0x0ull);
    {   /* 00465e5b CMP EAX,0x105 */
        uint32_t a_ = c->r[0], b_ = 0x105u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465e60u, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00465e7f; }  /* 00465e60 JNE 0x465e7f */
L_00465e62: ;
    s3_instruction(c, 0x00465e62u, 3u, 0xc77ffull, 0x0ull);
    {   /* 00465e62 PUSH dword ptr [EDI + 0xc] */
        uint32_t v_ = rd32((c->r[7] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465e65u, 3u, 0x877ffull, 0x0ull);
    {   /* 00465e65 PUSH dword ptr [EDI + 0x8] */
        uint32_t v_ = rd32((c->r[7] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465e68u, 1u, 0x50ull, 0x0ull);
    {   /* 00465e68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465e69u, 3u, 0x1876ffull, 0x0ull);
    {   /* 00465e69 PUSH dword ptr [ESI + 0x18] */
        uint32_t v_ = rd32((c->r[6] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465e6cu, 6u, 0xbf047015ffull, 0x0ull);
    {   /* 00465e6c CALL dword ptr [0xbf0470] */
        uint32_t t_ = rd32(0xbf0470u);
        c->r[4] -= 4; wr32(c->r[4], 0x465e72u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00465e72u);
    s3_instruction(c, 0x00465e72u, 7u, 0x134be80ull, 0x0ull);
    {   /* 00465e72 CMP byte ptr [ESI + 0x134],0x0 */
        uint32_t ad_ = (c->r[6] + 0x134u);
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465e79u, 6u, 0xc9840full, 0x0ull);
    if (c->eflags_zf) { goto L_00465f48; }  /* 00465e79 JE 0x465f48 */
L_00465e7f: ;
    s3_instruction(c, 0x00465e7fu, 7u, 0x200000135be80ull, 0x0ull);
    {   /* 00465e7f CMP byte ptr [ESI + 0x135],0x2 */
        uint32_t ad_ = (c->r[6] + 0x135u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465e86u, 2u, 0x5474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00465edc; }  /* 00465e86 JE 0x465edc */
    s3_instruction(c, 0x00465e88u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00465e88 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00465e8bu, 5u, 0x2003dull, 0x0ull);
    {   /* 00465e8b CMP EAX,0x200 */
        uint32_t a_ = c->r[0], b_ = 0x200u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465e90u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00465ec3; }  /* 00465e90 JE 0x465ec3 */
    s3_instruction(c, 0x00465e92u, 5u, 0x2013dull, 0x0ull);
    {   /* 00465e92 CMP EAX,0x201 */
        uint32_t a_ = c->r[0], b_ = 0x201u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465e97u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00465ec3; }  /* 00465e97 JE 0x465ec3 */
    s3_instruction(c, 0x00465e99u, 5u, 0x2033dull, 0x0ull);
    {   /* 00465e99 CMP EAX,0x203 */
        uint32_t a_ = c->r[0], b_ = 0x203u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465e9eu, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00465ec3; }  /* 00465e9e JE 0x465ec3 */
    s3_instruction(c, 0x00465ea0u, 5u, 0x2023dull, 0x0ull);
    {   /* 00465ea0 CMP EAX,0x202 */
        uint32_t a_ = c->r[0], b_ = 0x202u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465ea5u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00465ec3; }  /* 00465ea5 JE 0x465ec3 */
    s3_instruction(c, 0x00465ea7u, 5u, 0x2043dull, 0x0ull);
    {   /* 00465ea7 CMP EAX,0x204 */
        uint32_t a_ = c->r[0], b_ = 0x204u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465eacu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00465ec3; }  /* 00465eac JE 0x465ec3 */
    s3_instruction(c, 0x00465eaeu, 5u, 0x2063dull, 0x0ull);
    {   /* 00465eae CMP EAX,0x206 */
        uint32_t a_ = c->r[0], b_ = 0x206u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465eb3u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00465ec3; }  /* 00465eb3 JE 0x465ec3 */
    s3_instruction(c, 0x00465eb5u, 5u, 0x2053dull, 0x0ull);
    {   /* 00465eb5 CMP EAX,0x205 */
        uint32_t a_ = c->r[0], b_ = 0x205u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465ebau, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00465ec3; }  /* 00465eba JE 0x465ec3 */
    s3_instruction(c, 0x00465ebcu, 5u, 0x20a3dull, 0x0ull);
    {   /* 00465ebc CMP EAX,0x20a */
        uint32_t a_ = c->r[0], b_ = 0x20au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465ec1u, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00465edc; }  /* 00465ec1 JNE 0x465edc */
L_00465ec3: ;
    s3_instruction(c, 0x00465ec3u, 3u, 0xc77ffull, 0x0ull);
    {   /* 00465ec3 PUSH dword ptr [EDI + 0xc] */
        uint32_t v_ = rd32((c->r[7] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465ec6u, 3u, 0x877ffull, 0x0ull);
    {   /* 00465ec6 PUSH dword ptr [EDI + 0x8] */
        uint32_t v_ = rd32((c->r[7] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465ec9u, 1u, 0x50ull, 0x0ull);
    {   /* 00465ec9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465ecau, 3u, 0x1876ffull, 0x0ull);
    {   /* 00465eca PUSH dword ptr [ESI + 0x18] */
        uint32_t v_ = rd32((c->r[6] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465ecdu, 6u, 0xbf047015ffull, 0x0ull);
    {   /* 00465ecd CALL dword ptr [0xbf0470] */
        uint32_t t_ = rd32(0xbf0470u);
        c->r[4] -= 4; wr32(c->r[4], 0x465ed3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00465ed3u);
    s3_instruction(c, 0x00465ed3u, 7u, 0x135be80ull, 0x0ull);
    {   /* 00465ed3 CMP byte ptr [ESI + 0x135],0x0 */
        uint32_t ad_ = (c->r[6] + 0x135u);
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465edau, 2u, 0x6c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00465f48; }  /* 00465eda JE 0x465f48 */
L_00465edc: ;
    s3_instruction(c, 0x00465edcu, 3u, 0x84f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x8u));  /* 00465edc MOV ECX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00465edfu, 3u, 0x9f983ull, 0x0ull);
    {   /* 00465edf CMP ECX,0x9 */
        uint32_t a_ = c->r[1], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465ee2u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00465eee; }  /* 00465ee2 JE 0x465eee */
    s3_instruction(c, 0x00465ee4u, 3u, 0x1bf983ull, 0x0ull);
    {   /* 00465ee4 CMP ECX,0x1b */
        uint32_t a_ = c->r[1], b_ = 0x1bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465ee7u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00465eee; }  /* 00465ee7 JE 0x465eee */
    s3_instruction(c, 0x00465ee9u, 3u, 0x2ef983ull, 0x0ull);
    {   /* 00465ee9 CMP ECX,0x2e */
        uint32_t a_ = c->r[1], b_ = 0x2eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465eecu, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00465f07; }  /* 00465eec JNE 0x465f07 */
L_00465eee: ;
    s3_instruction(c, 0x00465eeeu, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00465eee MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00465ef1u, 2u, 0xc53bull, 0x0ull);
    {   /* 00465ef1 CMP EAX,EBP */
        uint32_t a_ = c->r[0], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465ef3u, 2u, 0x4574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00465f3a; }  /* 00465ef3 JE 0x465f3a */
    s3_instruction(c, 0x00465ef5u, 2u, 0xc33bull, 0x0ull);
    {   /* 00465ef5 CMP EAX,EBX */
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
    s3_instruction(c, 0x00465ef7u, 2u, 0x4174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00465f3a; }  /* 00465ef7 JE 0x465f3a */
    s3_instruction(c, 0x00465ef9u, 5u, 0x1043dull, 0x0ull);
    {   /* 00465ef9 CMP EAX,0x104 */
        uint32_t a_ = c->r[0], b_ = 0x104u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465efeu, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00465f3a; }  /* 00465efe JE 0x465f3a */
    s3_instruction(c, 0x00465f00u, 5u, 0x1053dull, 0x0ull);
    {   /* 00465f00 CMP EAX,0x105 */
        uint32_t a_ = c->r[0], b_ = 0x105u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465f05u, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00465f3a; }  /* 00465f05 JE 0x465f3a */
L_00465f07: ;
    s3_instruction(c, 0x00465f07u, 3u, 0x46f39ull, 0x0ull);
    {   /* 00465f07 CMP dword ptr [EDI + 0x4],EBP */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465f0au, 2u, 0x3c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00465f48; }  /* 00465f0a JNE 0x465f48 */
    s3_instruction(c, 0x00465f0cu, 4u, 0x1c7e83ull, 0x0ull);
    {   /* 00465f0c CMP dword ptr [ESI + 0x1c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x1cu);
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
    s3_instruction(c, 0x00465f10u, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00465f48; }  /* 00465f10 JE 0x465f48 */
    s3_instruction(c, 0x00465f12u, 3u, 0x56f983ull, 0x0ull);
    {   /* 00465f12 CMP ECX,0x56 */
        uint32_t a_ = c->r[1], b_ = 0x56u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465f15u, 2u, 0x3175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00465f48; }  /* 00465f15 JNE 0x465f48 */
    s3_instruction(c, 0x00465f17u, 2u, 0x116aull, 0x0ull);
    {   /* 00465f17 PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465f19u, 6u, 0xbf046c15ffull, 0x0ull);
    {   /* 00465f19 CALL dword ptr [0xbf046c] */
        uint32_t t_ = rd32(0xbf046cu);
        c->r[4] -= 4; wr32(c->r[4], 0x465f1fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00465f1fu);
    s3_instruction(c, 0x00465f1fu, 3u, 0xc08566ull, 0x0ull);
    {   /* 00465f1f TEST AX,AX */
        uint32_t r_ = ((uint16_t)c->r[0] & (uint16_t)c->r[0]) & 0xffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465f22u, 2u, 0x247dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00465f48; }  /* 00465f22 JGE 0x465f48 */
    s3_instruction(c, 0x00465f24u, 3u, 0x1c768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x1cu));  /* 00465f24 MOV ESI,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x00465f27u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00465f27 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00465f29u, 2u, 0x6aull, 0x0ull);
    {   /* 00465f29 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465f2bu, 2u, 0x6aull, 0x0ull);
    {   /* 00465f2b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465f2du, 2u, 0x26aull, 0x0ull);
    {   /* 00465f2d PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465f2fu, 2u, 0xd6aull, 0x0ull);
    {   /* 00465f2f PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465f31u, 1u, 0x56ull, 0x0ull);
    {   /* 00465f31 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465f32u, 6u, 0xd890ffull, 0x0ull);
    {   /* 00465f32 CALL dword ptr [EAX + 0xd8] */
        uint32_t t_ = rd32((c->r[0] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x465f38u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00465f38u);
    s3_instruction(c, 0x00465f38u, 2u, 0xeebull, 0x0ull);
    goto L_00465f48;  /* 00465f38 JMP 0x465f48 */
L_00465f3a: ;
    s3_instruction(c, 0x00465f3au, 3u, 0xc77ffull, 0x0ull);
    {   /* 00465f3a PUSH dword ptr [EDI + 0xc] */
        uint32_t v_ = rd32((c->r[7] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465f3du, 1u, 0x51ull, 0x0ull);
    {   /* 00465f3d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465f3eu, 1u, 0x50ull, 0x0ull);
    {   /* 00465f3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465f3fu, 3u, 0x1476ffull, 0x0ull);
    {   /* 00465f3f PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465f42u, 6u, 0xbf047015ffull, 0x0ull);
    {   /* 00465f42 CALL dword ptr [0xbf0470] */
        uint32_t t_ = rd32(0xbf0470u);
        c->r[4] -= 4; wr32(c->r[4], 0x465f48u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00465f48u);
L_00465f48: ;
    s3_instruction(c, 0x00465f48u, 1u, 0x5full, 0x0ull);
    {   /* 00465f48 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00465f49u, 1u, 0x5eull, 0x0ull);
    {   /* 00465f49 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00465f4au, 1u, 0x5dull, 0x0ull);
    {   /* 00465f4a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00465f4bu, 1u, 0x5bull, 0x0ull);
    {   /* 00465f4b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00465f4cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00465f4c RET 0x4 */
}
void fn_00468f3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00468f3eu, 5u, 0xa7db50b8ull, 0x0ull);
    c->r[0] = 0xa7db50u;  /* 00468f3e MOV EAX,0xa7db50 */
    s3_instruction(c, 0x00468f43u, 5u, 0x5f7c50e8ull, 0x0ull);
    {   /* 00468f43 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x468f48u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00468f48u);
    s3_instruction(c, 0x00468f48u, 3u, 0x40ec83ull, 0x0ull);
    {   /* 00468f48 SUB ESP,0x40 */
        uint32_t a_ = c->r[4], b_ = 0x40u;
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
    s3_instruction(c, 0x00468f4bu, 1u, 0x53ull, 0x0ull);
    {   /* 00468f4b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00468f4cu, 1u, 0x56ull, 0x0ull);
    {   /* 00468f4c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00468f4du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00468f4d MOV ESI,ECX */
    s3_instruction(c, 0x00468f4fu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00468f4f MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00468f55u, 1u, 0x57ull, 0x0ull);
    {   /* 00468f55 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00468f56u, 5u, 0x59b9c5e8ull, 0x0ull);
    {   /* 00468f56 CALL 0xa04920 */
        c->r[4] -= 4; wr32(c->r[4], 0x468f5bu);
        recomp_call(c, 0xa04920u);
    }
    s3_verify_return(c, 0x00468f5bu);
    s3_instruction(c, 0x00468f5bu, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00468f5b MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00468f60u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00468f60 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00468f62u, 3u, 0x1c568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x1cu);  /* 00468f62 LEA EDX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x00468f65u, 2u, 0xc933ull, 0x0ull);
    {   /* 00468f65 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00468f67u, 6u, 0x30c89889ull, 0x0ull);
    wr32((c->r[0] + 0x30c8u), (uint32_t)(c->r[3]));  /* 00468f67 MOV dword ptr [EAX + 0x30c8],EBX */
    s3_instruction(c, 0x00468f6du, 5u, 0xfffad63fe8ull, 0x0ull);
    {   /* 00468f6d CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x468f72u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00468f72u);
    s3_instruction(c, 0x00468f72u, 3u, 0x28568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x28u);  /* 00468f72 LEA EDX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x00468f75u, 2u, 0xc933ull, 0x0ull);
    {   /* 00468f75 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00468f77u, 3u, 0x244689ull, 0x0ull);
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[0]));  /* 00468f77 MOV dword ptr [ESI + 0x24],EAX */
    s3_instruction(c, 0x00468f7au, 5u, 0xfffad632e8ull, 0x0ull);
    {   /* 00468f7a CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x468f7fu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00468f7fu);
    s3_instruction(c, 0x00468f7fu, 3u, 0x34568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x34u);  /* 00468f7f LEA EDX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x00468f82u, 2u, 0xc933ull, 0x0ull);
    {   /* 00468f82 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00468f84u, 3u, 0x304689ull, 0x0ull);
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[0]));  /* 00468f84 MOV dword ptr [ESI + 0x30],EAX */
    s3_instruction(c, 0x00468f87u, 5u, 0xfffad625e8ull, 0x0ull);
    {   /* 00468f87 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x468f8cu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00468f8cu);
    s3_instruction(c, 0x00468f8cu, 2u, 0x16aull, 0x0ull);
    {   /* 00468f8c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00468f8eu, 1u, 0x5full, 0x0ull);
    {   /* 00468f8e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00468f8fu, 2u, 0x286aull, 0x0ull);
    {   /* 00468f8f PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00468f91u, 3u, 0x3c4689ull, 0x0ull);
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[0]));  /* 00468f91 MOV dword ptr [ESI + 0x3c],EAX */
    s3_instruction(c, 0x00468f94u, 6u, 0x49c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x49cu);  /* 00468f94 LEA EAX,dword ptr [ESI + 0x49c] */
    s3_instruction(c, 0x00468f9au, 1u, 0x53ull, 0x0ull);
    {   /* 00468f9a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00468f9bu, 1u, 0x50ull, 0x0ull);
    {   /* 00468f9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00468f9cu, 6u, 0x52cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x52cu), (uint32_t)(c->r[7]));  /* 00468f9c MOV dword ptr [ESI + 0x52c],EDI */
    s3_instruction(c, 0x00468fa2u, 6u, 0x5309e89ull, 0x0ull);
    wr32((c->r[6] + 0x530u), (uint32_t)(c->r[3]));  /* 00468fa2 MOV dword ptr [ESI + 0x530],EBX */
    s3_instruction(c, 0x00468fa8u, 6u, 0x5349e89ull, 0x0ull);
    wr32((c->r[6] + 0x534u), (uint32_t)(c->r[3]));  /* 00468fa8 MOV dword ptr [ESI + 0x534],EBX */
    s3_instruction(c, 0x00468faeu, 6u, 0x538be89ull, 0x0ull);
    wr32((c->r[6] + 0x538u), (uint32_t)(c->r[7]));  /* 00468fae MOV dword ptr [ESI + 0x538],EDI */
    s3_instruction(c, 0x00468fb4u, 5u, 0x5f8087e8ull, 0x0ull);
    {   /* 00468fb4 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x468fb9u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00468fb9u);
    s3_instruction(c, 0x00468fb9u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00468fb9 ADD ESP,0xc */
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
    s3_instruction(c, 0x00468fbcu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00468fbc MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00468fbfu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00468fbf MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00468fc5u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00468fc5 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00468fc8u, 1u, 0x50ull, 0x0ull);
    {   /* 00468fc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00468fc9u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00468fc9 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00468fccu, 5u, 0xfffbcd3ae8ull, 0x0ull);
    {   /* 00468fcc CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x468fd1u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00468fd1u);
    s3_instruction(c, 0x00468fd1u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00468fd1 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00468fd4u, 3u, 0x3d70ffull, 0x0ull);
    {   /* 00468fd4 PUSH dword ptr [EAX + 0x3d] */
        uint32_t v_ = rd32((c->r[0] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00468fd7u, 3u, 0x39c083ull, 0x0ull);
    {   /* 00468fd7 ADD EAX,0x39 */
        uint32_t a_ = c->r[0], b_ = 0x39u;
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
    s3_instruction(c, 0x00468fdau, 1u, 0x50ull, 0x0ull);
    {   /* 00468fda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00468fdbu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00468fdb MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00468fdfu, 5u, 0xb6f9e8ull, 0x0ull);
    {   /* 00468fdf CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x468fe4u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00468fe4u);
    s3_instruction(c, 0x00468fe4u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00468fe4 MOVSX EAX,AX */
    s3_instruction(c, 0x00468fe7u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00468fe7 CDQ */
    s3_instruction(c, 0x00468fe8u, 1u, 0x59ull, 0x0ull);
    {   /* 00468fe8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00468fe9u, 1u, 0x59ull, 0x0ull);
    {   /* 00468fe9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00468feau, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 00468fea MOV ECX,0x3e8 */
    s3_instruction(c, 0x00468fefu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x468fefu);  /* 00468fef IDIV ECX */
    s3_instruction(c, 0x00468ff1u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00468ff1 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00468ff4u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00468ff4 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00468ff7u, 1u, 0x48ull, 0x0ull);
    {   /* 00468ff7 DEC EAX */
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
    s3_instruction(c, 0x00468ff8u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00468ff8 NEG EAX */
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
    s3_instruction(c, 0x00468ffau, 2u, 0xc01bull, 0x0ull);
    {   /* 00468ffa SBB EAX,EAX */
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
    s3_instruction(c, 0x00468ffcu, 1u, 0x40ull, 0x0ull);
    {   /* 00468ffc INC EAX */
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
    s3_instruction(c, 0x00468ffdu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00468ffd MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00469000u, 5u, 0xfffbf9b2e8ull, 0x0ull);
    {   /* 00469000 CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x469005u);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x00469005u);
    s3_instruction(c, 0x00469005u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 00469005 CMP dword ptr [EBP + -0x14],EBX */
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
    s3_instruction(c, 0x00469008u, 6u, 0xc5840full, 0x0ull);
    if (c->eflags_zf) { goto L_004690d3; }  /* 00469008 JE 0x4690d3 */
    s3_instruction(c, 0x0046900eu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0046900e PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469013u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00469013 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00469016u, 5u, 0xfff99f6ae8ull, 0x0ull);
    {   /* 00469016 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x46901bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0046901bu);
    s3_instruction(c, 0x0046901bu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0046901b PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469020u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00469020 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00469023u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00469023 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00469027u, 5u, 0xfff99f59e8ull, 0x0ull);
    {   /* 00469027 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x46902cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0046902cu);
    s3_instruction(c, 0x0046902cu, 1u, 0x53ull, 0x0ull);
    {   /* 0046902c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046902du, 1u, 0x53ull, 0x0ull);
    {   /* 0046902d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046902eu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0046902e LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00469031u, 1u, 0x50ull, 0x0ull);
    {   /* 00469031 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469032u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00469032 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00469035u, 1u, 0x50ull, 0x0ull);
    {   /* 00469035 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469036u, 1u, 0x51ull, 0x0ull);
    {   /* 00469036 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469037u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00469037 MOV EAX,ESP */
    s3_instruction(c, 0x00469039u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00469039 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0046903cu, 5u, 0x51668ull, 0x0ull);
    {   /* 0046903c PUSH 0x516 */
        uint32_t v_ = 0x516u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469041u, 1u, 0x50ull, 0x0ull);
    {   /* 00469041 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469042u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00469042 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00469046u, 5u, 0x3357bae8ull, 0x0ull);
    {   /* 00469046 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x46904bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0046904bu);
    s3_instruction(c, 0x0046904bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046904b MOV ECX,EAX */
    s3_instruction(c, 0x0046904du, 5u, 0xfff9d240e8ull, 0x0ull);
    {   /* 0046904d CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x469052u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00469052u);
    s3_instruction(c, 0x00469052u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00469052 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00469055u, 1u, 0x50ull, 0x0ull);
    {   /* 00469055 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469056u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00469056 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0046905au, 5u, 0xfff9d413e8ull, 0x0ull);
    {   /* 0046905a CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x46905fu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0046905fu);
    s3_instruction(c, 0x0046905fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046905f MOV ECX,EAX */
    s3_instruction(c, 0x00469061u, 5u, 0xfff9961ae8ull, 0x0ull);
    {   /* 00469061 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x469066u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00469066u);
    s3_instruction(c, 0x00469066u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00469066 MOV ECX,EAX */
    s3_instruction(c, 0x00469068u, 5u, 0xfff9aa26e8ull, 0x0ull);
    {   /* 00469068 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x46906du);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0046906du);
    s3_instruction(c, 0x0046906du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046906d MOV ECX,EAX */
    s3_instruction(c, 0x0046906fu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0046906f MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00469073u, 5u, 0xfff9a23ae8ull, 0x0ull);
    {   /* 00469073 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x469078u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00469078u);
    s3_instruction(c, 0x00469078u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00469078 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0046907bu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0046907b LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0046907eu, 1u, 0x50ull, 0x0ull);
    {   /* 0046907e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046907fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0046907f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00469082u, 5u, 0xfffb54a0e8ull, 0x0ull);
    {   /* 00469082 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x469087u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00469087u);
    s3_instruction(c, 0x00469087u, 2u, 0xc33bull, 0x0ull);
    {   /* 00469087 CMP EAX,EBX */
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
    s3_instruction(c, 0x00469089u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00469098; }  /* 00469089 JGE 0x469098 */
    s3_instruction(c, 0x0046908bu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0046908b CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00469090u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00469098; }  /* 00469090 JE 0x469098 */
    s3_instruction(c, 0x00469092u, 1u, 0x50ull, 0x0ull);
    {   /* 00469092 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469093u, 5u, 0x5f6d4ce8ull, 0x0ull);
    {   /* 00469093 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x469098u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00469098u);
L_00469098: ;
    s3_instruction(c, 0x00469098u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00469098 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0046909bu, 1u, 0x50ull, 0x0ull);
    {   /* 0046909b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046909cu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0046909c MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004690a0u, 5u, 0xfff99878e8ull, 0x0ull);
    {   /* 004690a0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4690a5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004690a5u);
    s3_instruction(c, 0x004690a5u, 2u, 0xc33bull, 0x0ull);
    {   /* 004690a5 CMP EAX,EBX */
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
    s3_instruction(c, 0x004690a7u, 1u, 0x59ull, 0x0ull);
    {   /* 004690a7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004690a8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004690b0; }  /* 004690a8 JGE 0x4690b0 */
    s3_instruction(c, 0x004690aau, 1u, 0x50ull, 0x0ull);
    {   /* 004690aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004690abu, 5u, 0x5f6d34e8ull, 0x0ull);
    {   /* 004690ab CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4690b0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004690b0u);
L_004690b0: ;
    s3_instruction(c, 0x004690b0u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004690b0 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004690b3u, 1u, 0x50ull, 0x0ull);
    {   /* 004690b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004690b4u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004690b4 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004690b8u, 5u, 0xfff99860e8ull, 0x0ull);
    {   /* 004690b8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4690bdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004690bdu);
    s3_instruction(c, 0x004690bdu, 2u, 0xc33bull, 0x0ull);
    {   /* 004690bd CMP EAX,EBX */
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
    s3_instruction(c, 0x004690bfu, 1u, 0x59ull, 0x0ull);
    {   /* 004690bf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004690c0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004690c8; }  /* 004690c0 JGE 0x4690c8 */
    s3_instruction(c, 0x004690c2u, 1u, 0x50ull, 0x0ull);
    {   /* 004690c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004690c3u, 5u, 0x5f6d1ce8ull, 0x0ull);
    {   /* 004690c3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4690c8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004690c8u);
L_004690c8: ;
    s3_instruction(c, 0x004690c8u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004690c8 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004690cbu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004690cb LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004690ceu, 5u, 0x211e9ull, 0x0ull);
    goto L_004692e4;  /* 004690ce JMP 0x4692e4 */
L_004690d3: ;
    s3_instruction(c, 0x004690d3u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 004690d3 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x004690d9u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004690d9 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004690dcu, 1u, 0x50ull, 0x0ull);
    {   /* 004690dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004690ddu, 5u, 0xfffbcc29e8ull, 0x0ull);
    {   /* 004690dd CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x4690e2u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x004690e2u);
    s3_instruction(c, 0x004690e2u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004690e2 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004690e5u, 3u, 0x3d70ffull, 0x0ull);
    {   /* 004690e5 PUSH dword ptr [EAX + 0x3d] */
        uint32_t v_ = rd32((c->r[0] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004690e8u, 3u, 0x39c083ull, 0x0ull);
    {   /* 004690e8 ADD EAX,0x39 */
        uint32_t a_ = c->r[0], b_ = 0x39u;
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
    s3_instruction(c, 0x004690ebu, 1u, 0x50ull, 0x0ull);
    {   /* 004690eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004690ecu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 004690ec MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004690f0u, 5u, 0xb5e8e8ull, 0x0ull);
    {   /* 004690f0 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4690f5u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004690f5u);
    s3_instruction(c, 0x004690f5u, 1u, 0x59ull, 0x0ull);
    {   /* 004690f5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004690f6u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 004690f6 MOVSX EAX,AX */
    s3_instruction(c, 0x004690f9u, 1u, 0x59ull, 0x0ull);
    {   /* 004690f9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004690fau, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004690fa MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004690fdu, 2u, 0x646aull, 0x0ull);
    {   /* 004690fd PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004690ffu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004690ff CDQ */
    s3_instruction(c, 0x00469100u, 1u, 0x59ull, 0x0ull);
    {   /* 00469100 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00469101u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x469101u);  /* 00469101 IDIV ECX */
    s3_instruction(c, 0x00469103u, 3u, 0x15f883ull, 0x0ull);
    {   /* 00469103 CMP EAX,0x15 */
        uint32_t a_ = c->r[0], b_ = 0x15u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00469106u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00469114; }  /* 00469106 JE 0x469114 */
    s3_instruction(c, 0x00469108u, 7u, 0x7d0ec7d81ull, 0x0ull);
    {   /* 00469108 CMP dword ptr [EBP + -0x14],0x7d0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x7d0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046910fu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0046910f MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00469112u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00469117; }  /* 00469112 JNE 0x469117 */
L_00469114: ;
    s3_instruction(c, 0x00469114u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00469114 MOV dword ptr [EBP + -0x14],EDI */
L_00469117: ;
    s3_instruction(c, 0x00469117u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 00469117 CMP dword ptr [EBP + -0x18],EBX */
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
    s3_instruction(c, 0x0046911au, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0046911a MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0046911du, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00469128; }  /* 0046911d JE 0x469128 */
    s3_instruction(c, 0x0046911fu, 1u, 0x53ull, 0x0ull);
    {   /* 0046911f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469120u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469120 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00469123u, 5u, 0xfffbfb1ce8ull, 0x0ull);
    {   /* 00469123 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x469128u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00469128u);
L_00469128: ;
    s3_instruction(c, 0x00469128u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 00469128 CMP dword ptr [EBP + -0x14],EBX */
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
    s3_instruction(c, 0x0046912bu, 6u, 0xc5840full, 0x0ull);
    if (c->eflags_zf) { goto L_004691f6; }  /* 0046912b JE 0x4691f6 */
    s3_instruction(c, 0x00469131u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00469131 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469136u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00469136 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00469139u, 5u, 0xfff99e47e8ull, 0x0ull);
    {   /* 00469139 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x46913eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0046913eu);
    s3_instruction(c, 0x0046913eu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0046913e PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469143u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00469143 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00469146u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00469146 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0046914au, 5u, 0xfff99e36e8ull, 0x0ull);
    {   /* 0046914a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x46914fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0046914fu);
    s3_instruction(c, 0x0046914fu, 1u, 0x53ull, 0x0ull);
    {   /* 0046914f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469150u, 1u, 0x53ull, 0x0ull);
    {   /* 00469150 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469151u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00469151 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00469154u, 1u, 0x50ull, 0x0ull);
    {   /* 00469154 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469155u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00469155 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00469158u, 1u, 0x50ull, 0x0ull);
    {   /* 00469158 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469159u, 1u, 0x51ull, 0x0ull);
    {   /* 00469159 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046915au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0046915a MOV EAX,ESP */
    s3_instruction(c, 0x0046915cu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0046915c MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0046915fu, 5u, 0x14f168ull, 0x0ull);
    {   /* 0046915f PUSH 0x14f1 */
        uint32_t v_ = 0x14f1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469164u, 1u, 0x50ull, 0x0ull);
    {   /* 00469164 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469165u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00469165 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00469169u, 5u, 0x335697e8ull, 0x0ull);
    {   /* 00469169 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x46916eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0046916eu);
    s3_instruction(c, 0x0046916eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046916e MOV ECX,EAX */
    s3_instruction(c, 0x00469170u, 5u, 0xfff9d11de8ull, 0x0ull);
    {   /* 00469170 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x469175u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00469175u);
    s3_instruction(c, 0x00469175u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00469175 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00469178u, 1u, 0x50ull, 0x0ull);
    {   /* 00469178 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469179u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00469179 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0046917du, 5u, 0xfff9d2f0e8ull, 0x0ull);
    {   /* 0046917d CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x469182u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00469182u);
    s3_instruction(c, 0x00469182u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00469182 MOV ECX,EAX */
    s3_instruction(c, 0x00469184u, 5u, 0xfff994f7e8ull, 0x0ull);
    {   /* 00469184 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x469189u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00469189u);
    s3_instruction(c, 0x00469189u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00469189 MOV ECX,EAX */
    s3_instruction(c, 0x0046918bu, 5u, 0xfff9a903e8ull, 0x0ull);
    {   /* 0046918b CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x469190u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00469190u);
    s3_instruction(c, 0x00469190u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00469190 MOV ECX,EAX */
    s3_instruction(c, 0x00469192u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00469192 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00469196u, 5u, 0xfff9a117e8ull, 0x0ull);
    {   /* 00469196 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x46919bu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0046919bu);
    s3_instruction(c, 0x0046919bu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0046919b MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0046919eu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0046919e LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004691a1u, 1u, 0x50ull, 0x0ull);
    {   /* 004691a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004691a2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004691a2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004691a5u, 5u, 0xfffb537de8ull, 0x0ull);
    {   /* 004691a5 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x4691aau);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x004691aau);
    s3_instruction(c, 0x004691aau, 2u, 0xc33bull, 0x0ull);
    {   /* 004691aa CMP EAX,EBX */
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
    s3_instruction(c, 0x004691acu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004691bb; }  /* 004691ac JGE 0x4691bb */
    s3_instruction(c, 0x004691aeu, 5u, 0x800040023dull, 0x0ull);
    {   /* 004691ae CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004691b3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004691bb; }  /* 004691b3 JE 0x4691bb */
    s3_instruction(c, 0x004691b5u, 1u, 0x50ull, 0x0ull);
    {   /* 004691b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004691b6u, 5u, 0x5f6c29e8ull, 0x0ull);
    {   /* 004691b6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4691bbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004691bbu);
L_004691bb: ;
    s3_instruction(c, 0x004691bbu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 004691bb LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x004691beu, 1u, 0x50ull, 0x0ull);
    {   /* 004691be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004691bfu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 004691bf MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x004691c3u, 5u, 0xfff99755e8ull, 0x0ull);
    {   /* 004691c3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4691c8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004691c8u);
    s3_instruction(c, 0x004691c8u, 2u, 0xc33bull, 0x0ull);
    {   /* 004691c8 CMP EAX,EBX */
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
    s3_instruction(c, 0x004691cau, 1u, 0x59ull, 0x0ull);
    {   /* 004691ca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004691cbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004691d3; }  /* 004691cb JGE 0x4691d3 */
    s3_instruction(c, 0x004691cdu, 1u, 0x50ull, 0x0ull);
    {   /* 004691cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004691ceu, 5u, 0x5f6c11e8ull, 0x0ull);
    {   /* 004691ce CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4691d3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004691d3u);
L_004691d3: ;
    s3_instruction(c, 0x004691d3u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004691d3 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004691d6u, 1u, 0x50ull, 0x0ull);
    {   /* 004691d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004691d7u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004691d7 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004691dbu, 5u, 0xfff9973de8ull, 0x0ull);
    {   /* 004691db CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4691e0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004691e0u);
    s3_instruction(c, 0x004691e0u, 2u, 0xc33bull, 0x0ull);
    {   /* 004691e0 CMP EAX,EBX */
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
    s3_instruction(c, 0x004691e2u, 1u, 0x59ull, 0x0ull);
    {   /* 004691e2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004691e3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004691eb; }  /* 004691e3 JGE 0x4691eb */
    s3_instruction(c, 0x004691e5u, 1u, 0x50ull, 0x0ull);
    {   /* 004691e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004691e6u, 5u, 0x5f6bf9e8ull, 0x0ull);
    {   /* 004691e6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4691ebu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004691ebu);
L_004691eb: ;
    s3_instruction(c, 0x004691ebu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004691eb MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004691eeu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004691ee LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004691f1u, 5u, 0xeee9ull, 0x0ull);
    goto L_004692e4;  /* 004691f1 JMP 0x4692e4 */
L_004691f6: ;
    s3_instruction(c, 0x004691f6u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004691f6 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004691f9u, 1u, 0x50ull, 0x0ull);
    {   /* 004691f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004691fau, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004691fa CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x469200u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00469200u);
    s3_instruction(c, 0x00469200u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00469200 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00469203u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00469203 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469208u, 1u, 0x50ull, 0x0ull);
    {   /* 00469208 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469209u, 5u, 0xfff9997ee8ull, 0x0ull);
    {   /* 00469209 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x46920eu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0046920eu);
    s3_instruction(c, 0x0046920eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0046920e CMP EAX,EBX */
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
    s3_instruction(c, 0x00469210u, 1u, 0x59ull, 0x0ull);
    {   /* 00469210 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00469211u, 1u, 0x59ull, 0x0ull);
    {   /* 00469211 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00469212u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046921a; }  /* 00469212 JGE 0x46921a */
    s3_instruction(c, 0x00469214u, 1u, 0x50ull, 0x0ull);
    {   /* 00469214 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469215u, 5u, 0x5f6bcae8ull, 0x0ull);
    {   /* 00469215 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46921au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046921au);
L_0046921a: ;
    s3_instruction(c, 0x0046921au, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0046921a LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0046921du, 1u, 0x50ull, 0x0ull);
    {   /* 0046921d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046921eu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0046921e MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00469222u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00469222 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x469228u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00469228u);
    s3_instruction(c, 0x00469228u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00469228 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0046922bu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0046922b PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469230u, 1u, 0x50ull, 0x0ull);
    {   /* 00469230 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469231u, 5u, 0xfff99956e8ull, 0x0ull);
    {   /* 00469231 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x469236u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00469236u);
    s3_instruction(c, 0x00469236u, 2u, 0xc33bull, 0x0ull);
    {   /* 00469236 CMP EAX,EBX */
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
    s3_instruction(c, 0x00469238u, 1u, 0x59ull, 0x0ull);
    {   /* 00469238 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00469239u, 1u, 0x59ull, 0x0ull);
    {   /* 00469239 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046923au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00469242; }  /* 0046923a JGE 0x469242 */
    s3_instruction(c, 0x0046923cu, 1u, 0x50ull, 0x0ull);
    {   /* 0046923c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046923du, 5u, 0x5f6ba2e8ull, 0x0ull);
    {   /* 0046923d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x469242u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00469242u);
L_00469242: ;
    s3_instruction(c, 0x00469242u, 1u, 0x53ull, 0x0ull);
    {   /* 00469242 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469243u, 1u, 0x53ull, 0x0ull);
    {   /* 00469243 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469244u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00469244 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00469247u, 1u, 0x50ull, 0x0ull);
    {   /* 00469247 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469248u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00469248 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0046924bu, 1u, 0x50ull, 0x0ull);
    {   /* 0046924b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046924cu, 1u, 0x51ull, 0x0ull);
    {   /* 0046924c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046924du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0046924d MOV EAX,ESP */
    s3_instruction(c, 0x0046924fu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0046924f MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00469252u, 5u, 0x51568ull, 0x0ull);
    {   /* 00469252 PUSH 0x515 */
        uint32_t v_ = 0x515u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469257u, 1u, 0x50ull, 0x0ull);
    {   /* 00469257 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469258u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00469258 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0046925cu, 5u, 0x3355a4e8ull, 0x0ull);
    {   /* 0046925c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x469261u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00469261u);
    s3_instruction(c, 0x00469261u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00469261 MOV ECX,EAX */
    s3_instruction(c, 0x00469263u, 5u, 0xfff9d02ae8ull, 0x0ull);
    {   /* 00469263 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x469268u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00469268u);
    s3_instruction(c, 0x00469268u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00469268 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0046926bu, 1u, 0x50ull, 0x0ull);
    {   /* 0046926b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046926cu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0046926c MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00469270u, 5u, 0xfff9d1fde8ull, 0x0ull);
    {   /* 00469270 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x469275u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00469275u);
    s3_instruction(c, 0x00469275u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00469275 MOV ECX,EAX */
    s3_instruction(c, 0x00469277u, 5u, 0xfff99404e8ull, 0x0ull);
    {   /* 00469277 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x46927cu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0046927cu);
    s3_instruction(c, 0x0046927cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046927c MOV ECX,EAX */
    s3_instruction(c, 0x0046927eu, 5u, 0xfff9a810e8ull, 0x0ull);
    {   /* 0046927e CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x469283u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00469283u);
    s3_instruction(c, 0x00469283u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00469283 MOV ECX,EAX */
    s3_instruction(c, 0x00469285u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00469285 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00469289u, 5u, 0xfff9a024e8ull, 0x0ull);
    {   /* 00469289 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x46928eu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0046928eu);
    s3_instruction(c, 0x0046928eu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0046928e MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00469291u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00469291 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00469294u, 1u, 0x50ull, 0x0ull);
    {   /* 00469294 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469295u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00469295 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00469298u, 5u, 0xfffb528ae8ull, 0x0ull);
    {   /* 00469298 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x46929du);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0046929du);
    s3_instruction(c, 0x0046929du, 2u, 0xc33bull, 0x0ull);
    {   /* 0046929d CMP EAX,EBX */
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
    s3_instruction(c, 0x0046929fu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004692ae; }  /* 0046929f JGE 0x4692ae */
    s3_instruction(c, 0x004692a1u, 5u, 0x800040023dull, 0x0ull);
    {   /* 004692a1 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004692a6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004692ae; }  /* 004692a6 JE 0x4692ae */
    s3_instruction(c, 0x004692a8u, 1u, 0x50ull, 0x0ull);
    {   /* 004692a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004692a9u, 5u, 0x5f6b36e8ull, 0x0ull);
    {   /* 004692a9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4692aeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004692aeu);
L_004692ae: ;
    s3_instruction(c, 0x004692aeu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 004692ae LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x004692b1u, 1u, 0x50ull, 0x0ull);
    {   /* 004692b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004692b2u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 004692b2 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x004692b6u, 5u, 0xfff99662e8ull, 0x0ull);
    {   /* 004692b6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4692bbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004692bbu);
    s3_instruction(c, 0x004692bbu, 2u, 0xc33bull, 0x0ull);
    {   /* 004692bb CMP EAX,EBX */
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
    s3_instruction(c, 0x004692bdu, 1u, 0x59ull, 0x0ull);
    {   /* 004692bd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004692beu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004692c6; }  /* 004692be JGE 0x4692c6 */
    s3_instruction(c, 0x004692c0u, 1u, 0x50ull, 0x0ull);
    {   /* 004692c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004692c1u, 5u, 0x5f6b1ee8ull, 0x0ull);
    {   /* 004692c1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4692c6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004692c6u);
L_004692c6: ;
    s3_instruction(c, 0x004692c6u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004692c6 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004692c9u, 1u, 0x50ull, 0x0ull);
    {   /* 004692c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004692cau, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 004692ca MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x004692ceu, 5u, 0xfff9964ae8ull, 0x0ull);
    {   /* 004692ce CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4692d3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004692d3u);
    s3_instruction(c, 0x004692d3u, 2u, 0xc33bull, 0x0ull);
    {   /* 004692d3 CMP EAX,EBX */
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
    s3_instruction(c, 0x004692d5u, 1u, 0x59ull, 0x0ull);
    {   /* 004692d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004692d6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004692de; }  /* 004692d6 JGE 0x4692de */
    s3_instruction(c, 0x004692d8u, 1u, 0x50ull, 0x0ull);
    {   /* 004692d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004692d9u, 5u, 0x5f6b06e8ull, 0x0ull);
    {   /* 004692d9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4692deu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004692deu);
L_004692de: ;
    s3_instruction(c, 0x004692deu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004692de MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004692e1u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004692e1 LEA EAX,dword ptr [EBP + -0x3c] */
L_004692e4: ;
    s3_instruction(c, 0x004692e4u, 1u, 0x50ull, 0x0ull);
    {   /* 004692e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004692e5u, 5u, 0xfff99633e8ull, 0x0ull);
    {   /* 004692e5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4692eau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004692eau);
    s3_instruction(c, 0x004692eau, 2u, 0xc33bull, 0x0ull);
    {   /* 004692ea CMP EAX,EBX */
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
    s3_instruction(c, 0x004692ecu, 1u, 0x59ull, 0x0ull);
    {   /* 004692ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004692edu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004692f5; }  /* 004692ed JGE 0x4692f5 */
    s3_instruction(c, 0x004692efu, 1u, 0x50ull, 0x0ull);
    {   /* 004692ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004692f0u, 5u, 0x5f6aefe8ull, 0x0ull);
    {   /* 004692f0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4692f5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004692f5u);
L_004692f5: ;
    s3_instruction(c, 0x004692f5u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004692f5 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004692f8u, 1u, 0x50ull, 0x0ull);
    {   /* 004692f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004692f9u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004692f9 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4692ffu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004692ffu);
    s3_instruction(c, 0x004692ffu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004692ff LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00469302u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00469302 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469307u, 1u, 0x50ull, 0x0ull);
    {   /* 00469307 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469308u, 5u, 0xfff9987fe8ull, 0x0ull);
    {   /* 00469308 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x46930du);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0046930du);
    s3_instruction(c, 0x0046930du, 2u, 0xc33bull, 0x0ull);
    {   /* 0046930d CMP EAX,EBX */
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
    s3_instruction(c, 0x0046930fu, 1u, 0x59ull, 0x0ull);
    {   /* 0046930f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00469310u, 1u, 0x59ull, 0x0ull);
    {   /* 00469310 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00469311u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00469319; }  /* 00469311 JGE 0x469319 */
    s3_instruction(c, 0x00469313u, 1u, 0x50ull, 0x0ull);
    {   /* 00469313 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469314u, 5u, 0x5f6acbe8ull, 0x0ull);
    {   /* 00469314 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x469319u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00469319u);
L_00469319: ;
    s3_instruction(c, 0x00469319u, 1u, 0x57ull, 0x0ull);
    {   /* 00469319 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046931au, 3u, 0xf075ffull, 0x0ull);
    {   /* 0046931a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046931du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0046931d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00469320u, 5u, 0xfffa7cbae8ull, 0x0ull);
    {   /* 00469320 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x469325u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x00469325u);
    s3_instruction(c, 0x00469325u, 6u, 0xbf14ec1d39ull, 0x0ull);
    {   /* 00469325 CMP dword ptr [0xbf14ec],EBX */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x0046932bu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0046932b MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0046932fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046933b; }  /* 0046932f JNE 0x46933b */
    s3_instruction(c, 0x00469331u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00469331 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469336u, 5u, 0x5f6aa9e8ull, 0x0ull);
    {   /* 00469336 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46933bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046933bu);
L_0046933b: ;
    s3_instruction(c, 0x0046933bu, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 0046933b MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x00469341u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00469341 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00469344u, 1u, 0x50ull, 0x0ull);
    {   /* 00469344 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469345u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00469345 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00469348u, 1u, 0x50ull, 0x0ull);
    {   /* 00469348 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469349u, 1u, 0x53ull, 0x0ull);
    {   /* 00469349 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046934au, 1u, 0x53ull, 0x0ull);
    {   /* 0046934a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046934bu, 1u, 0x53ull, 0x0ull);
    {   /* 0046934b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046934cu, 1u, 0x53ull, 0x0ull);
    {   /* 0046934c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046934du, 1u, 0x53ull, 0x0ull);
    {   /* 0046934d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046934eu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0046934e LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00469351u, 1u, 0x50ull, 0x0ull);
    {   /* 00469351 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469352u, 5u, 0xfffbd927e8ull, 0x0ull);
    {   /* 00469352 CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x469357u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x00469357u);
    s3_instruction(c, 0x00469357u, 2u, 0x30ffull, 0x0ull);
    {   /* 00469357 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469359u, 6u, 0x53c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x53cu);  /* 00469359 LEA ECX,dword ptr [ESI + 0x53c] */
    s3_instruction(c, 0x0046935fu, 5u, 0xfffbf3aee8ull, 0x0ull);
    {   /* 0046935f CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x469364u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x00469364u);
    s3_instruction(c, 0x00469364u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00469364 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00469367u, 2u, 0xc33bull, 0x0ull);
    {   /* 00469367 CMP EAX,EBX */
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
    s3_instruction(c, 0x00469369u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00469371; }  /* 00469369 JE 0x469371 */
    s3_instruction(c, 0x0046936bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0046936b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0046936du, 1u, 0x50ull, 0x0ull);
    {   /* 0046936d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046936eu, 3u, 0x851ffull, 0x0ull);
    {   /* 0046936e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x469371u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00469371u);
L_00469371: ;
    s3_instruction(c, 0x00469371u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00469371 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00469374u, 1u, 0x50ull, 0x0ull);
    {   /* 00469374 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469375u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00469375 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00469379u, 5u, 0xfff9959fe8ull, 0x0ull);
    {   /* 00469379 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x46937eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0046937eu);
    s3_instruction(c, 0x0046937eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0046937e CMP EAX,EBX */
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
    s3_instruction(c, 0x00469380u, 1u, 0x59ull, 0x0ull);
    {   /* 00469380 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00469381u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00469389; }  /* 00469381 JGE 0x469389 */
    s3_instruction(c, 0x00469383u, 1u, 0x50ull, 0x0ull);
    {   /* 00469383 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469384u, 5u, 0x5f6a5be8ull, 0x0ull);
    {   /* 00469384 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x469389u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00469389u);
L_00469389: ;
    s3_instruction(c, 0x00469389u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00469389 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0046938cu, 1u, 0x50ull, 0x0ull);
    {   /* 0046938c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046938du, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0046938d MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00469390u, 5u, 0xfff99588e8ull, 0x0ull);
    {   /* 00469390 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x469395u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00469395u);
    s3_instruction(c, 0x00469395u, 2u, 0xc33bull, 0x0ull);
    {   /* 00469395 CMP EAX,EBX */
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
    s3_instruction(c, 0x00469397u, 1u, 0x59ull, 0x0ull);
    {   /* 00469397 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00469398u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004693a0; }  /* 00469398 JGE 0x4693a0 */
    s3_instruction(c, 0x0046939au, 1u, 0x50ull, 0x0ull);
    {   /* 0046939a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046939bu, 5u, 0x5f6a44e8ull, 0x0ull);
    {   /* 0046939b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4693a0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004693a0u);
L_004693a0: ;
    s3_instruction(c, 0x004693a0u, 6u, 0x53c9e39ull, 0x0ull);
    {   /* 004693a0 CMP dword ptr [ESI + 0x53c],EBX */
        uint32_t ad_ = (c->r[6] + 0x53cu);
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
    s3_instruction(c, 0x004693a6u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004693b2; }  /* 004693a6 JNE 0x4693b2 */
    s3_instruction(c, 0x004693a8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004693a8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004693adu, 5u, 0x5f6a32e8ull, 0x0ull);
    {   /* 004693ad CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4693b2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004693b2u);
L_004693b2: ;
    s3_instruction(c, 0x004693b2u, 6u, 0x53c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x53cu));  /* 004693b2 MOV EAX,dword ptr [ESI + 0x53c] */
    s3_instruction(c, 0x004693b8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004693b8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004693bau, 2u, 0xff6aull, 0x0ull);
    {   /* 004693ba PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004693bcu, 1u, 0x50ull, 0x0ull);
    {   /* 004693bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004693bdu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004693bd MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004693c0u, 6u, 0xb491ffull, 0x0ull);
    {   /* 004693c0 CALL dword ptr [ECX + 0xb4] */
        uint32_t t_ = rd32((c->r[1] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], 0x4693c6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004693c6u);
    s3_instruction(c, 0x004693c6u, 2u, 0xc33bull, 0x0ull);
    {   /* 004693c6 CMP EAX,EBX */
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
    s3_instruction(c, 0x004693c8u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004693d8; }  /* 004693c8 JGE 0x4693d8 */
    s3_instruction(c, 0x004693cau, 5u, 0xbd835868ull, 0x0ull);
    {   /* 004693ca PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004693cfu, 3u, 0xec75ffull, 0x0ull);
    {   /* 004693cf PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004693d2u, 1u, 0x50ull, 0x0ull);
    {   /* 004693d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004693d3u, 5u, 0x5f6a1ae8ull, 0x0ull);
    {   /* 004693d3 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4693d8u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004693d8u);
L_004693d8: ;
    s3_instruction(c, 0x004693d8u, 6u, 0x53c9e39ull, 0x0ull);
    {   /* 004693d8 CMP dword ptr [ESI + 0x53c],EBX */
        uint32_t ad_ = (c->r[6] + 0x53cu);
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
    s3_instruction(c, 0x004693deu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004693ea; }  /* 004693de JNE 0x4693ea */
    s3_instruction(c, 0x004693e0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004693e0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004693e5u, 5u, 0x5f69fae8ull, 0x0ull);
    {   /* 004693e5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4693eau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004693eau);
L_004693ea: ;
    s3_instruction(c, 0x004693eau, 6u, 0x53c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x53cu));  /* 004693ea MOV EAX,dword ptr [ESI + 0x53c] */
    s3_instruction(c, 0x004693f0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004693f0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004693f2u, 2u, 0xff6aull, 0x0ull);
    {   /* 004693f2 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004693f4u, 1u, 0x50ull, 0x0ull);
    {   /* 004693f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004693f5u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004693f5 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004693f8u, 6u, 0xe091ffull, 0x0ull);
    {   /* 004693f8 CALL dword ptr [ECX + 0xe0] */
        uint32_t t_ = rd32((c->r[1] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x4693feu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004693feu);
    s3_instruction(c, 0x004693feu, 2u, 0xc33bull, 0x0ull);
    {   /* 004693fe CMP EAX,EBX */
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
    s3_instruction(c, 0x00469400u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00469410; }  /* 00469400 JGE 0x469410 */
    s3_instruction(c, 0x00469402u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00469402 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469407u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00469407 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046940au, 1u, 0x50ull, 0x0ull);
    {   /* 0046940a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046940bu, 5u, 0x5f69e2e8ull, 0x0ull);
    {   /* 0046940b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x469410u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00469410u);
L_00469410: ;
    s3_instruction(c, 0x00469410u, 1u, 0x57ull, 0x0ull);
    {   /* 00469410 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469411u, 1u, 0x56ull, 0x0ull);
    {   /* 00469411 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469412u, 1u, 0x57ull, 0x0ull);
    {   /* 00469412 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469413u, 1u, 0x53ull, 0x0ull);
    {   /* 00469413 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469414u, 5u, 0x13c68ull, 0x0ull);
    {   /* 00469414 PUSH 0x13c */
        uint32_t v_ = 0x13cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469419u, 5u, 0x10068ull, 0x0ull);
    {   /* 00469419 PUSH 0x100 */
        uint32_t v_ = 0x100u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046941eu, 1u, 0x53ull, 0x0ull);
    {   /* 0046941e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046941fu, 1u, 0x53ull, 0x0ull);
    {   /* 0046941f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469420u, 6u, 0x5548e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x554u);  /* 00469420 LEA ECX,dword ptr [ESI + 0x554] */
    s3_instruction(c, 0x00469426u, 5u, 0x5750a7e8ull, 0x0ull);
    {   /* 00469426 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x46942bu);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x0046942bu);
    s3_instruction(c, 0x0046942bu, 1u, 0x57ull, 0x0ull);
    {   /* 0046942b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046942cu, 1u, 0x56ull, 0x0ull);
    {   /* 0046942c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046942du, 1u, 0x57ull, 0x0ull);
    {   /* 0046942d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046942eu, 1u, 0x53ull, 0x0ull);
    {   /* 0046942e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046942fu, 2u, 0x686aull, 0x0ull);
    {   /* 0046942f PUSH 0x68 */
        uint32_t v_ = 0x68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469431u, 5u, 0x10068ull, 0x0ull);
    {   /* 00469431 PUSH 0x100 */
        uint32_t v_ = 0x100u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469436u, 5u, 0x13e68ull, 0x0ull);
    {   /* 00469436 PUSH 0x13e */
        uint32_t v_ = 0x13eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046943bu, 2u, 0xff6aull, 0x0ull);
    {   /* 0046943b PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046943du, 6u, 0x9a48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x9a4u);  /* 0046943d LEA ECX,dword ptr [ESI + 0x9a4] */
    s3_instruction(c, 0x00469443u, 5u, 0x57508ae8ull, 0x0ull);
    {   /* 00469443 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x469448u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x00469448u);
    s3_instruction(c, 0x00469448u, 1u, 0x57ull, 0x0ull);
    {   /* 00469448 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469449u, 1u, 0x56ull, 0x0ull);
    {   /* 00469449 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046944au, 1u, 0x57ull, 0x0ull);
    {   /* 0046944a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046944bu, 1u, 0x53ull, 0x0ull);
    {   /* 0046944b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046944cu, 5u, 0xa368ull, 0x0ull);
    {   /* 0046944c PUSH 0xa3 */
        uint32_t v_ = 0xa3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469451u, 5u, 0xf668ull, 0x0ull);
    {   /* 00469451 PUSH 0xf6 */
        uint32_t v_ = 0xf6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469456u, 5u, 0x1aa68ull, 0x0ull);
    {   /* 00469456 PUSH 0x1aa */
        uint32_t v_ = 0x1aau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046945bu, 1u, 0x53ull, 0x0ull);
    {   /* 0046945b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046945cu, 6u, 0xf408e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf40u);  /* 0046945c LEA ECX,dword ptr [ESI + 0xf40] */
    s3_instruction(c, 0x00469462u, 5u, 0x57506be8ull, 0x0ull);
    {   /* 00469462 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x469467u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x00469467u);
    s3_instruction(c, 0x00469467u, 1u, 0x57ull, 0x0ull);
    {   /* 00469467 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469468u, 1u, 0x56ull, 0x0ull);
    {   /* 00469468 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469469u, 1u, 0x57ull, 0x0ull);
    {   /* 00469469 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046946au, 1u, 0x53ull, 0x0ull);
    {   /* 0046946a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046946bu, 2u, 0x4e6aull, 0x0ull);
    {   /* 0046946b PUSH 0x4e */
        uint32_t v_ = 0x4eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046946du, 5u, 0x1fc68ull, 0x0ull);
    {   /* 0046946d PUSH 0x1fc */
        uint32_t v_ = 0x1fcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469472u, 2u, 0x116aull, 0x0ull);
    {   /* 00469472 PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469474u, 5u, 0x11068ull, 0x0ull);
    {   /* 00469474 PUSH 0x110 */
        uint32_t v_ = 0x110u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469479u, 6u, 0x150c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x150cu);  /* 00469479 LEA ECX,dword ptr [ESI + 0x150c] */
    s3_instruction(c, 0x0046947fu, 5u, 0x57504ee8ull, 0x0ull);
    {   /* 0046947f CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x469484u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x00469484u);
    s3_instruction(c, 0x00469484u, 1u, 0x57ull, 0x0ull);
    {   /* 00469484 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469485u, 1u, 0x56ull, 0x0ull);
    {   /* 00469485 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469486u, 1u, 0x57ull, 0x0ull);
    {   /* 00469486 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469487u, 1u, 0x53ull, 0x0ull);
    {   /* 00469487 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469488u, 5u, 0x1ae68ull, 0x0ull);
    {   /* 00469488 PUSH 0x1ae */
        uint32_t v_ = 0x1aeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046948du, 5u, 0x19c68ull, 0x0ull);
    {   /* 0046948d PUSH 0x19c */
        uint32_t v_ = 0x19cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469492u, 2u, 0x5f6aull, 0x0ull);
    {   /* 00469492 PUSH 0x5f */
        uint32_t v_ = 0x5fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469494u, 5u, 0x11368ull, 0x0ull);
    {   /* 00469494 PUSH 0x113 */
        uint32_t v_ = 0x113u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469499u, 6u, 0x15bc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x15bcu);  /* 00469499 LEA ECX,dword ptr [ESI + 0x15bc] */
    s3_instruction(c, 0x0046949fu, 5u, 0x57502ee8ull, 0x0ull);
    {   /* 0046949f CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4694a4u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x004694a4u);
    s3_instruction(c, 0x004694a4u, 1u, 0x57ull, 0x0ull);
    {   /* 004694a4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004694a5u, 1u, 0x56ull, 0x0ull);
    {   /* 004694a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004694a6u, 1u, 0x57ull, 0x0ull);
    {   /* 004694a6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004694a7u, 1u, 0x53ull, 0x0ull);
    {   /* 004694a7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004694a8u, 5u, 0x16668ull, 0x0ull);
    {   /* 004694a8 PUSH 0x166 */
        uint32_t v_ = 0x166u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004694adu, 2u, 0x5a6aull, 0x0ull);
    {   /* 004694ad PUSH 0x5a */
        uint32_t v_ = 0x5au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004694afu, 5u, 0x9d68ull, 0x0ull);
    {   /* 004694af PUSH 0x9d */
        uint32_t v_ = 0x9du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004694b4u, 6u, 0x1d5c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1d5cu);  /* 004694b4 LEA ECX,dword ptr [ESI + 0x1d5c] */
    s3_instruction(c, 0x004694bau, 5u, 0x2b268ull, 0x0ull);
    {   /* 004694ba PUSH 0x2b2 */
        uint32_t v_ = 0x2b2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004694bfu, 5u, 0x57500ee8ull, 0x0ull);
    {   /* 004694bf CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4694c4u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x004694c4u);
    s3_instruction(c, 0x004694c4u, 1u, 0x57ull, 0x0ull);
    {   /* 004694c4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004694c5u, 1u, 0x56ull, 0x0ull);
    {   /* 004694c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004694c6u, 1u, 0x57ull, 0x0ull);
    {   /* 004694c6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004694c7u, 1u, 0x53ull, 0x0ull);
    {   /* 004694c7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004694c8u, 2u, 0x386aull, 0x0ull);
    {   /* 004694c8 PUSH 0x38 */
        uint32_t v_ = 0x38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004694cau, 5u, 0x22168ull, 0x0ull);
    {   /* 004694ca PUSH 0x221 */
        uint32_t v_ = 0x221u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004694cfu, 5u, 0x21268ull, 0x0ull);
    {   /* 004694cf PUSH 0x212 */
        uint32_t v_ = 0x212u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004694d4u, 5u, 0xfe68ull, 0x0ull);
    {   /* 004694d4 PUSH 0xfe */
        uint32_t v_ = 0xfeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004694d9u, 6u, 0x1de08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1de0u);  /* 004694d9 LEA ECX,dword ptr [ESI + 0x1de0] */
    s3_instruction(c, 0x004694dfu, 5u, 0x574feee8ull, 0x0ull);
    {   /* 004694df CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4694e4u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x004694e4u);
    s3_instruction(c, 0x004694e4u, 1u, 0x57ull, 0x0ull);
    {   /* 004694e4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004694e5u, 1u, 0x56ull, 0x0ull);
    {   /* 004694e5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004694e6u, 1u, 0x57ull, 0x0ull);
    {   /* 004694e6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004694e7u, 1u, 0x53ull, 0x0ull);
    {   /* 004694e7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004694e8u, 2u, 0x166aull, 0x0ull);
    {   /* 004694e8 PUSH 0x16 */
        uint32_t v_ = 0x16u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004694eau, 2u, 0x596aull, 0x0ull);
    {   /* 004694ea PUSH 0x59 */
        uint32_t v_ = 0x59u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004694ecu, 2u, 0x616aull, 0x0ull);
    {   /* 004694ec PUSH 0x61 */
        uint32_t v_ = 0x61u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004694eeu, 5u, 0x2b268ull, 0x0ull);
    {   /* 004694ee PUSH 0x2b2 */
        uint32_t v_ = 0x2b2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004694f3u, 6u, 0x1e708e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1e70u);  /* 004694f3 LEA ECX,dword ptr [ESI + 0x1e70] */
    s3_instruction(c, 0x004694f9u, 5u, 0x574fd4e8ull, 0x0ull);
    {   /* 004694f9 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4694feu);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x004694feu);
    s3_instruction(c, 0x004694feu, 1u, 0x57ull, 0x0ull);
    {   /* 004694fe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004694ffu, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 004694ff MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x00469505u, 5u, 0x130e2ee8ull, 0x0ull);
    {   /* 00469505 CALL 0x59a338 */
        c->r[4] -= 4; wr32(c->r[4], 0x46950au);
        recomp_call(c, 0x59a338u);
    }
    s3_verify_return(c, 0x0046950au);
    s3_instruction(c, 0x0046950au, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0046950a LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0046950du, 5u, 0x4e168ull, 0x0ull);
    {   /* 0046950d PUSH 0x4e1 */
        uint32_t v_ = 0x4e1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469512u, 1u, 0x50ull, 0x0ull);
    {   /* 00469512 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469513u, 5u, 0x3352ede8ull, 0x0ull);
    {   /* 00469513 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x469518u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00469518u);
    s3_instruction(c, 0x00469518u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00469518 MOV ECX,EAX */
    s3_instruction(c, 0x0046951au, 5u, 0xfff9cd57e8ull, 0x0ull);
    {   /* 0046951a CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x46951fu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0046951fu);
    s3_instruction(c, 0x0046951fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0046951f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00469521u, 6u, 0xbebf940d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf94u);  /* 00469521 MOV ECX,dword ptr [0xbebf94] */
    s3_instruction(c, 0x00469527u, 1u, 0x53ull, 0x0ull);
    {   /* 00469527 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469528u, 1u, 0x53ull, 0x0ull);
    {   /* 00469528 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469529u, 1u, 0x53ull, 0x0ull);
    {   /* 00469529 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046952au, 1u, 0x57ull, 0x0ull);
    {   /* 0046952a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046952bu, 1u, 0x50ull, 0x0ull);
    {   /* 0046952b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046952cu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0046952c MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00469530u, 5u, 0xfffd5dcce8ull, 0x0ull);
    {   /* 00469530 CALL 0x43f301 */
        c->r[4] -= 4; wr32(c->r[4], 0x469535u);
        recomp_call(c, 0x43f301u);
    }
    s3_verify_return(c, 0x00469535u);
    s3_instruction(c, 0x00469535u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00469535 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00469538u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00469538 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0046953bu, 5u, 0xfff9911ee8ull, 0x0ull);
    {   /* 0046953b CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x469540u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00469540u);
    s3_instruction(c, 0x00469540u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00469540 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00469543u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00469543 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00469545u, 6u, 0x4e08689ull, 0x0ull);
    wr32((c->r[6] + 0x4e0u), (uint32_t)(c->r[0]));  /* 00469545 MOV dword ptr [ESI + 0x4e0],EAX */
    s3_instruction(c, 0x0046954bu, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 0046954b MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00469550u, 6u, 0x37fc808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x37fcu));  /* 00469550 MOV EAX,dword ptr [EAX + 0x37fc] */
    s3_instruction(c, 0x00469556u, 2u, 0xc33bull, 0x0ull);
    {   /* 00469556 CMP EAX,EBX */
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
    s3_instruction(c, 0x00469558u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00469566; }  /* 00469558 JE 0x469566 */
    s3_instruction(c, 0x0046955au, 1u, 0x50ull, 0x0ull);
    {   /* 0046955a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046955bu, 6u, 0x1d5c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1d5cu);  /* 0046955b LEA ECX,dword ptr [ESI + 0x1d5c] */
    s3_instruction(c, 0x00469561u, 5u, 0x52dbee8ull, 0x0ull);
    {   /* 00469561 CALL 0x4bc324 */
        c->r[4] -= 4; wr32(c->r[4], 0x469566u);
        CALL_FN(004bc324);
    }
    s3_verify_return(c, 0x00469566u);
L_00469566: ;
    s3_instruction(c, 0x00469566u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00469566 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0046956bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0046956b MOV ECX,ESI */
    s3_instruction(c, 0x0046956du, 6u, 0x37fc9889ull, 0x0ull);
    wr32((c->r[0] + 0x37fcu), (uint32_t)(c->r[3]));  /* 0046956d MOV dword ptr [EAX + 0x37fc],EBX */
    s3_instruction(c, 0x00469573u, 5u, 0x30d5ece8ull, 0x0ull);
    {   /* 00469573 CALL 0x776b64 */
        c->r[4] -= 4; wr32(c->r[4], 0x469578u);
        recomp_call(c, 0x776b64u);
    }
    s3_verify_return(c, 0x00469578u);
    s3_instruction(c, 0x00469578u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00469578 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0046957bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0046957b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046957fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0046957f CMP EAX,EBX */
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
    s3_instruction(c, 0x00469581u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00469589; }  /* 00469581 JE 0x469589 */
    s3_instruction(c, 0x00469583u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00469583 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00469585u, 1u, 0x50ull, 0x0ull);
    {   /* 00469585 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469586u, 3u, 0x851ffull, 0x0ull);
    {   /* 00469586 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x469589u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00469589u);
L_00469589: ;
    s3_instruction(c, 0x00469589u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00469589 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0046958cu, 1u, 0x5full, 0x0ull);
    {   /* 0046958c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0046958du, 1u, 0x5eull, 0x0ull);
    {   /* 0046958d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0046958eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0046958e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00469595u, 1u, 0x5bull, 0x0ull);
    {   /* 00469595 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00469596u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00469596 LEAVE */
    s3_instruction(c, 0x00469597u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00469597 RET 0x4 */
}
