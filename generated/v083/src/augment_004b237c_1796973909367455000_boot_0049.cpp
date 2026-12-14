#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00490065(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00490065u, 6u, 0x488908488900ull, 0x0ull);
    {   /* 00490065 ADD byte ptr [ECX + 0x48890848],CL */
        uint32_t ad_ = (c->r[1] + 0x48890848u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049006bu, 2u, 0x890cull, 0x0ull);
    {   /* 0049006b OR AL,0x89 */
        uint32_t r_ = ((uint8_t)c->r[0] | 0x89u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049006du, 1u, 0x48ull, 0x0ull);
    {   /* 0049006d DEC EAX */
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
    s3_instruction(c, 0x0049006eu, 2u, 0xc714ull, 0x0ull);
    {   /* 0049006e ADC AL,0xc7 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xc7u;
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490070u, 3u, 0x54000ull, 0x0ull);
    {   /* 00490070 ADD byte ptr [EAX + 0x5],AL */
        uint32_t ad_ = (c->r[0] + 0x5u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490073u, 1u, 0xafull, 0x0ull);
    scasd(c);  /* 00490073 SCASD */
    s3_instruction(c, 0x00490074u, 2u, 0xeb00ull, 0x0ull);
    {   /* 00490074 ADD BL,CH */
        uint32_t a_ = (uint8_t)c->r[3], b_ = (uint8_t)(c->r[1] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00490076); return;
    s3_instruction(c, 0x00490079u, 5u, 0xbf6b88a3ull, 0x0ull);
    wr32(0xbf6b88u, (uint32_t)(c->r[0]));  /* 00490079 MOV dword ptr [0xbf6b88],EAX */
    s3_instruction(c, 0x0049007eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0049007e RET */
}
void fn_0049006b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049006bu, 2u, 0x890cull, 0x0ull);
    {   /* 0049006b OR AL,0x89 */
        uint32_t r_ = ((uint8_t)c->r[0] | 0x89u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049006du, 1u, 0x48ull, 0x0ull);
    {   /* 0049006d DEC EAX */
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
    s3_instruction(c, 0x0049006eu, 2u, 0xc714ull, 0x0ull);
    {   /* 0049006e ADC AL,0xc7 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xc7u;
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490070u, 3u, 0x54000ull, 0x0ull);
    {   /* 00490070 ADD byte ptr [EAX + 0x5],AL */
        uint32_t ad_ = (c->r[0] + 0x5u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490073u, 1u, 0xafull, 0x0ull);
    scasd(c);  /* 00490073 SCASD */
    s3_instruction(c, 0x00490074u, 2u, 0xeb00ull, 0x0ull);
    {   /* 00490074 ADD BL,CH */
        uint32_t a_ = (uint8_t)c->r[3], b_ = (uint8_t)(c->r[1] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00490076); return;
    s3_instruction(c, 0x00490079u, 5u, 0xbf6b88a3ull, 0x0ull);
    wr32(0xbf6b88u, (uint32_t)(c->r[0]));  /* 00490079 MOV dword ptr [0xbf6b88],EAX */
    s3_instruction(c, 0x0049007eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0049007e RET */
}
void fn_00490074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00490074u, 2u, 0xeb00ull, 0x0ull);
    {   /* 00490074 ADD BL,CH */
        uint32_t a_ = (uint8_t)c->r[3], b_ = (uint8_t)(c->r[1] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00490076); return;
    s3_instruction(c, 0x00490079u, 5u, 0xbf6b88a3ull, 0x0ull);
    wr32(0xbf6b88u, (uint32_t)(c->r[0]));  /* 00490079 MOV dword ptr [0xbf6b88],EAX */
    s3_instruction(c, 0x0049007eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0049007e RET */
}
void fn_00490076(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00490076u, 2u, 0x3302ull, 0x0ull);
    {   /* 00490076 ADD DH,byte ptr [EBX] */
        uint32_t a_ = (uint8_t)(c->r[2] >> 8), b_ = rd8(c->r[3]);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[2] = (c->r[2] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490078u, 7u, 0xc300bf6b88a3c0ull, 0x0ull);
    {   /* 00490078 SHL byte ptr [EBX + 0xbf6b88],0xc3 */
        uint32_t ad_ = (c->r[3] + 0xbf6b88u);
        wr8(ad_, (uint8_t)(shl8_f(c, rd8(ad_), 0xc3u)));
    }
    c->eip = 0x490078u; recomp_jump(c, 0x49007fu); return;
}
void fn_0049033c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049033cu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0049033c TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490341u, 1u, 0x56ull, 0x0ull);
    {   /* 00490341 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490342u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00490342 MOV ESI,ECX */
    s3_instruction(c, 0x00490344u, 6u, 0xaf249806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf2498u));  /* 00490344 MOV dword ptr [ESI],0xaf2498 */
    s3_instruction(c, 0x0049034au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00490358; }  /* 0049034a JE 0x490358 */
    s3_instruction(c, 0x0049034cu, 6u, 0xbf68c40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68c4u);  /* 0049034c MOV ECX,dword ptr [0xbf68c4] */
    s3_instruction(c, 0x00490352u, 1u, 0x56ull, 0x0ull);
    {   /* 00490352 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490353u, 5u, 0xffffff8be8ull, 0x0ull);
    {   /* 00490353 CALL 0x4902e3 */
        c->r[4] -= 4; wr32(c->r[4], 0x490358u);
        recomp_call(c, 0x4902e3u);
    }
    s3_verify_return(c, 0x00490358u);
L_00490358: ;
    s3_instruction(c, 0x00490358u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00490358 MOV EAX,ESI */
    s3_instruction(c, 0x0049035au, 1u, 0x5eull, 0x0ull);
    {   /* 0049035a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0049035bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0049035b RET 0x4 */
}
void fn_004903fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004903fcu, 3u, 0xce983ull, 0x0ull);
    {   /* 004903fc SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x004903ffu, 5u, 0xffffff5ae9ull, 0x0ull);
    c->eip = 0x4903ffu; recomp_jump(c, 0x49035eu); return;  /* 004903ff JMP 0x49035e */
}
void fn_00494548(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00494548u, 5u, 0x404246c83ull, 0x0ull);
    {   /* 00494548 SUB dword ptr [ESP + 0x4],0x4 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049454du, 5u, 0x541531e9ull, 0x0ull);
    c->eip = 0x49454du; recomp_jump(c, 0x9d5a83u); return;  /* 0049454d JMP 0x9d5a83 */
}
void fn_00494552(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00494552u, 5u, 0x404246c83ull, 0x0ull);
    {   /* 00494552 SUB dword ptr [ESP + 0x4],0x4 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00494557u, 5u, 0x54161be9ull, 0x0ull);
    c->eip = 0x494557u; recomp_jump(c, 0x9d5b77u); return;  /* 00494557 JMP 0x9d5b77 */
}
void fn_0049455c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049455cu, 5u, 0x404246c83ull, 0x0ull);
    {   /* 0049455c SUB dword ptr [ESP + 0x4],0x4 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00494561u, 5u, 0x541617e9ull, 0x0ull);
    c->eip = 0x494561u; recomp_jump(c, 0x9d5b7du); return;  /* 00494561 JMP 0x9d5b7d */
}
void fn_00494566(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00494566u, 5u, 0x804246c83ull, 0x0ull);
    {   /* 00494566 SUB dword ptr [ESP + 0x4],0x8 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049456bu, 5u, 0x541513e9ull, 0x0ull);
    c->eip = 0x49456bu; recomp_jump(c, 0x9d5a83u); return;  /* 0049456b JMP 0x9d5a83 */
}
void fn_00494570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00494570u, 5u, 0x804246c83ull, 0x0ull);
    {   /* 00494570 SUB dword ptr [ESP + 0x4],0x8 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00494575u, 5u, 0x5415fde9ull, 0x0ull);
    c->eip = 0x494575u; recomp_jump(c, 0x9d5b77u); return;  /* 00494575 JMP 0x9d5b77 */
}
void fn_0049457a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049457au, 5u, 0x804246c83ull, 0x0ull);
    {   /* 0049457a SUB dword ptr [ESP + 0x4],0x8 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049457fu, 5u, 0x5415f9e9ull, 0x0ull);
    c->eip = 0x49457fu; recomp_jump(c, 0x9d5b7du); return;  /* 0049457f JMP 0x9d5b7d */
}
void fn_00494584(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00494584u, 5u, 0xc04246c83ull, 0x0ull);
    {   /* 00494584 SUB dword ptr [ESP + 0x4],0xc */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00494589u, 5u, 0x5414f5e9ull, 0x0ull);
    c->eip = 0x494589u; recomp_jump(c, 0x9d5a83u); return;  /* 00494589 JMP 0x9d5a83 */
}
void fn_0049458e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049458eu, 5u, 0xc04246c83ull, 0x0ull);
    {   /* 0049458e SUB dword ptr [ESP + 0x4],0xc */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00494593u, 5u, 0x5415dfe9ull, 0x0ull);
    c->eip = 0x494593u; recomp_jump(c, 0x9d5b77u); return;  /* 00494593 JMP 0x9d5b77 */
}
void fn_00494598(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00494598u, 5u, 0xc04246c83ull, 0x0ull);
    {   /* 00494598 SUB dword ptr [ESP + 0x4],0xc */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049459du, 5u, 0x5415dbe9ull, 0x0ull);
    c->eip = 0x49459du; recomp_jump(c, 0x9d5b7du); return;  /* 0049459d JMP 0x9d5b7d */
}
void fn_004945ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004945acu, 5u, 0x1004246c83ull, 0x0ull);
    {   /* 004945ac SUB dword ptr [ESP + 0x4],0x10 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004945b1u, 5u, 0x5415c1e9ull, 0x0ull);
    c->eip = 0x4945b1u; recomp_jump(c, 0x9d5b77u); return;  /* 004945b1 JMP 0x9d5b77 */
}
void fn_004945b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004945b6u, 5u, 0x1004246c83ull, 0x0ull);
    {   /* 004945b6 SUB dword ptr [ESP + 0x4],0x10 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004945bbu, 5u, 0x5415bde9ull, 0x0ull);
    c->eip = 0x4945bbu; recomp_jump(c, 0x9d5b7du); return;  /* 004945bb JMP 0x9d5b7d */
}
void fn_004945c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004945c0u, 6u, 0x5bce981ull, 0x0ull);
    {   /* 004945c0 SUB ECX,0x5bc */
        uint32_t a_ = c->r[1], b_ = 0x5bcu;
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
    s3_instruction(c, 0x004945c6u, 5u, 0xffffe0b7e9ull, 0x0ull);
    c->eip = 0x4945c6u; recomp_jump(c, 0x492682u); return;  /* 004945c6 JMP 0x492682 */
}
void fn_004957ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004957bau, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 004957ba MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x004957beu, 1u, 0x56ull, 0x0ull);
    {   /* 004957be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004957bfu, 4u, 0xc2474ffull, 0x0ull);
    {   /* 004957bf PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004957c3u, 2u, 0x318bull, 0x0ull);
    c->r[6] = rd32(c->r[1]);  /* 004957c3 MOV ESI,dword ptr [ECX] */
    s3_instruction(c, 0x004957c5u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004957c5 CDQ */
    s3_instruction(c, 0x004957c6u, 1u, 0x52ull, 0x0ull);
    {   /* 004957c6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004957c7u, 1u, 0x50ull, 0x0ull);
    {   /* 004957c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004957c8u, 3u, 0x3856ffull, 0x0ull);
    {   /* 004957c8 CALL dword ptr [ESI + 0x38] */
        uint32_t t_ = rd32((c->r[6] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], 0x4957cbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004957cbu);
    s3_instruction(c, 0x004957cbu, 1u, 0x5eull, 0x0ull);
    {   /* 004957cb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004957ccu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004957cc RET 0x8 */
}
void fn_0049f47b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049f47bu, 5u, 0x7fffffff68ull, 0x0ull);
    {   /* 0049f47b PUSH 0x7fffffff */
        uint32_t v_ = 0x7fffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f480u, 5u, 0x8000000068ull, 0x0ull);
    {   /* 0049f480 PUSH 0x80000000 */
        uint32_t v_ = 0x80000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f485u, 2u, 0xff6aull, 0x0ull);
    {   /* 0049f485 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f487u, 5u, 0xaf276068ull, 0x0ull);
    {   /* 0049f487 PUSH 0xaf2760 */
        uint32_t v_ = 0xaf2760u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f48cu, 2u, 0x6aull, 0x0ull);
    {   /* 0049f48c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f48eu, 5u, 0xfffffad2e8ull, 0x0ull);
    {   /* 0049f48e CALL 0x49ef65 */
        c->r[4] -= 4; wr32(c->r[4], 0x49f493u);
        recomp_call(c, 0x49ef65u);
    }
    s3_verify_return(c, 0x0049f493u);
    s3_instruction(c, 0x0049f493u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0049f493 RET */
}
void fn_0049fa18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049fa18u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0049fa18 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049fa1du, 1u, 0x56ull, 0x0ull);
    {   /* 0049fa1d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049fa1eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0049fa1e MOV ESI,ECX */
    s3_instruction(c, 0x0049fa20u, 6u, 0xaf277006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf2770u));  /* 0049fa20 MOV dword ptr [ESI],0xaf2770 */
    s3_instruction(c, 0x0049fa26u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049fa34; }  /* 0049fa26 JE 0x49fa34 */
    s3_instruction(c, 0x0049fa28u, 6u, 0xbf69e40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69e4u);  /* 0049fa28 MOV ECX,dword ptr [0xbf69e4] */
    s3_instruction(c, 0x0049fa2eu, 1u, 0x56ull, 0x0ull);
    {   /* 0049fa2e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049fa2fu, 5u, 0x146e8ull, 0x0ull);
    {   /* 0049fa2f CALL 0x49fb7a */
        c->r[4] -= 4; wr32(c->r[4], 0x49fa34u);
        recomp_call(c, 0x49fb7au);
    }
    s3_verify_return(c, 0x0049fa34u);
L_0049fa34: ;
    s3_instruction(c, 0x0049fa34u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0049fa34 MOV EAX,ESI */
    s3_instruction(c, 0x0049fa36u, 1u, 0x5eull, 0x0ull);
    {   /* 0049fa36 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0049fa37u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0049fa37 RET 0x4 */
}
