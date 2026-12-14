#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a58050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a58050u, 1u, 0x55ull, 0x0ull);
    {   /* 00a58050 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a58051u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a58051 MOV EBP,ESP */
    s3_instruction(c, 0x00a58053u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00a58053 SUB ESP,0xc */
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
    s3_instruction(c, 0x00a58056u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 00a58056 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x00a5805du, 4u, 0xc7d83ull, 0x0ull);
    {   /* 00a5805d CMP dword ptr [EBP + 0xc],0x0 */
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
    s3_instruction(c, 0x00a58061u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a5806c; }  /* 00a58061 JNE 0xa5806c */
    s3_instruction(c, 0x00a58063u, 7u, 0x80070057fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x80070057u));  /* 00a58063 MOV dword ptr [EBP + -0x4],0x80070057 */
    s3_instruction(c, 0x00a5806au, 2u, 0x61ebull, 0x0ull);
    goto L_00a580cd;  /* 00a5806a JMP 0xa580cd */
L_00a5806c: ;
    s3_instruction(c, 0x00a5806cu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00a5806c MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a5806fu, 3u, 0x1e883ull, 0x0ull);
    {   /* 00a5806f SUB EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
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
    s3_instruction(c, 0x00a58072u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 00a58072 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x00a58075u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00a58075 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a58078u, 1u, 0x51ull, 0x0ull);
    {   /* 00a58078 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a58079u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 00a58079 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a5807cu, 1u, 0x52ull, 0x0ull);
    {   /* 00a5807c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5807du, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 00a5807d MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a58080u, 1u, 0x50ull, 0x0ull);
    {   /* 00a58080 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a58081u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a58081 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a58084u, 1u, 0x51ull, 0x0ull);
    {   /* 00a58084 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a58085u, 5u, 0xa395e8ull, 0x0ull);
    {   /* 00a58085 CALL 0xa6241f */
        c->r[4] -= 4; wr32(c->r[4], 0xa5808au);
        recomp_call(c, 0xa6241fu);
    }
    s3_verify_return(c, 0x00a5808au);
    s3_instruction(c, 0x00a5808au, 3u, 0x10c483ull, 0x0ull);
    {   /* 00a5808a ADD ESP,0x10 */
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
    s3_instruction(c, 0x00a5808du, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00a5808d MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x00a58090u, 4u, 0xf87d83ull, 0x0ull);
    {   /* 00a58090 CMP dword ptr [EBP + -0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    s3_instruction(c, 0x00a58094u, 2u, 0x87cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a5809e; }  /* 00a58094 JL 0xa5809e */
    s3_instruction(c, 0x00a58096u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 00a58096 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00a58099u, 3u, 0xf4553bull, 0x0ull);
    {   /* 00a58099 CMP EDX,dword ptr [EBP + -0xc] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xfffffff4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5809cu, 2u, 0x1876ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00a580b6; }  /* 00a5809c JBE 0xa580b6 */
L_00a5809e: ;
    s3_instruction(c, 0x00a5809eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a5809e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a580a1u, 3u, 0xf44503ull, 0x0ull);
    {   /* 00a580a1 ADD EAX,dword ptr [EBP + -0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff4u));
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
    s3_instruction(c, 0x00a580a4u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00a580a4 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00a580a7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a580a7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a580aau, 3u, 0x1c6ull, 0x0ull);
    wr8(c->r[1], (uint8_t)(0x0u));  /* 00a580aa MOV byte ptr [ECX],0x0 */
    s3_instruction(c, 0x00a580adu, 7u, 0x8007007afc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8007007au));  /* 00a580ad MOV dword ptr [EBP + -0x4],0x8007007a */
    s3_instruction(c, 0x00a580b4u, 2u, 0x17ebull, 0x0ull);
    goto L_00a580cd;  /* 00a580b4 JMP 0xa580cd */
L_00a580b6: ;
    s3_instruction(c, 0x00a580b6u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 00a580b6 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00a580b9u, 3u, 0xf4553bull, 0x0ull);
    {   /* 00a580b9 CMP EDX,dword ptr [EBP + -0xc] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xfffffff4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a580bcu, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a580cd; }  /* 00a580bc JNE 0xa580cd */
    s3_instruction(c, 0x00a580beu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a580be MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a580c1u, 3u, 0xf44503ull, 0x0ull);
    {   /* 00a580c1 ADD EAX,dword ptr [EBP + -0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff4u));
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
    s3_instruction(c, 0x00a580c4u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00a580c4 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00a580c7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a580c7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a580cau, 3u, 0x1c6ull, 0x0ull);
    wr8(c->r[1], (uint8_t)(0x0u));  /* 00a580ca MOV byte ptr [ECX],0x0 */
L_00a580cd: ;
    s3_instruction(c, 0x00a580cdu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00a580cd MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a580d0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 00a580d0 MOV ESP,EBP */
    s3_instruction(c, 0x00a580d2u, 1u, 0x5dull, 0x0ull);
    {   /* 00a580d2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a580d3u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00a580d3 RET 0x10 */
}
void fn_00a58260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a58260u, 1u, 0x55ull, 0x0ull);
    {   /* 00a58260 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a58261u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a58261 MOV EBP,ESP */
    s3_instruction(c, 0x00a58263u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 00a58263 SUB ESP,0x8 */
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
    s3_instruction(c, 0x00a58266u, 7u, 0x7fffffff0c7d81ull, 0x0ull);
    {   /* 00a58266 CMP dword ptr [EBP + 0xc],0x7fffffff */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x7fffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5826du, 2u, 0x976ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00a58278; }  /* 00a5826d JBE 0xa58278 */
    s3_instruction(c, 0x00a5826fu, 7u, 0x80070057fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x80070057u));  /* 00a5826f MOV dword ptr [EBP + -0x4],0x80070057 */
    s3_instruction(c, 0x00a58276u, 2u, 0x25ebull, 0x0ull);
    goto L_00a5829d;  /* 00a58276 JMP 0xa5829d */
L_00a58278: ;
    s3_instruction(c, 0x00a58278u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 00a58278 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a5827bu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00a5827b MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x00a5827eu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 00a5827e MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00a58281u, 1u, 0x51ull, 0x0ull);
    {   /* 00a58281 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a58282u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 00a58282 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a58285u, 1u, 0x52ull, 0x0ull);
    {   /* 00a58285 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a58286u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00a58286 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a58289u, 1u, 0x50ull, 0x0ull);
    {   /* 00a58289 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5828au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a5828a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a5828du, 1u, 0x51ull, 0x0ull);
    {   /* 00a5828d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5828eu, 5u, 0xfffffdbde8ull, 0x0ull);
    {   /* 00a5828e CALL 0xa58050 */
        c->r[4] -= 4; wr32(c->r[4], 0xa58293u);
        CALL_FN(00a58050);
    }
    s3_verify_return(c, 0x00a58293u);
    s3_instruction(c, 0x00a58293u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00a58293 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00a58296u, 7u, 0xf845c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x0u));  /* 00a58296 MOV dword ptr [EBP + -0x8],0x0 */
L_00a5829d: ;
    s3_instruction(c, 0x00a5829du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00a5829d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a582a0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 00a582a0 MOV ESP,EBP */
    s3_instruction(c, 0x00a582a2u, 1u, 0x5dull, 0x0ull);
    {   /* 00a582a2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a582a3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a582a3 RET */
}
void fn_00a5e0f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5e0f6u, 1u, 0x55ull, 0x0ull);
    {   /* 00a5e0f6 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5e0f7u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a5e0f7 MOV EBP,ESP */
    s3_instruction(c, 0x00a5e0f9u, 3u, 0x28ec83ull, 0x0ull);
    {   /* 00a5e0f9 SUB ESP,0x28 */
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
    s3_instruction(c, 0x00a5e0fcu, 1u, 0x56ull, 0x0ull);
    {   /* 00a5e0fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5e0fdu, 4u, 0x87d83ull, 0x0ull);
    {   /* 00a5e0fd CMP dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00a5e101u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a5e10a; }  /* 00a5e101 JNE 0xa5e10a */
    s3_instruction(c, 0x00a5e103u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5e103 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5e105u, 5u, 0xc9e9ull, 0x0ull);
    goto L_00a5e1d3;  /* 00a5e105 JMP 0xa5e1d3 */
L_00a5e10a: ;
    s3_instruction(c, 0x00a5e10au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a5e10a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a5e10du, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00a5e10d MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00a5e110u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a5e110 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a5e113u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 00a5e113 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a5e116u, 3u, 0x3c5103ull, 0x0ull);
    {   /* 00a5e116 ADD EDX,dword ptr [ECX + 0x3c] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[1] + 0x3cu));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5e119u, 3u, 0xd85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[2]));  /* 00a5e119 MOV dword ptr [EBP + -0x28],EDX */
    s3_instruction(c, 0x00a5e11cu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00a5e11c MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a5e11fu, 6u, 0x45503881ull, 0x0ull);
    {   /* 00a5e11f CMP dword ptr [EAX],0x4550 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd32(ad_), b_ = 0x4550u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5e125u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5e12e; }  /* 00a5e125 JE 0xa5e12e */
    s3_instruction(c, 0x00a5e127u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5e127 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5e129u, 5u, 0xa5e9ull, 0x0ull);
    goto L_00a5e1d3;  /* 00a5e129 JMP 0xa5e1d3 */
L_00a5e12e: ;
    s3_instruction(c, 0x00a5e12eu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a5e12e MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a5e131u, 3u, 0x78518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x78u));  /* 00a5e131 MOV EDX,dword ptr [ECX + 0x78] */
    s3_instruction(c, 0x00a5e134u, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 00a5e134 MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x00a5e137u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 00a5e137 CMP dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00a5e13bu, 6u, 0x90840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a5e1d1; }  /* 00a5e13b JE 0xa5e1d1 */
    s3_instruction(c, 0x00a5e141u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a5e141 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a5e144u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00a5e144 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00a5e147u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a5e147 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a5e14au, 3u, 0xec4d03ull, 0x0ull);
    {   /* 00a5e14a ADD ECX,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xffffffecu));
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
    s3_instruction(c, 0x00a5e14du, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 00a5e14d MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x00a5e150u, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 00a5e150 MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a5e153u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00a5e153 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a5e156u, 3u, 0x1c4203ull, 0x0ull);
    {   /* 00a5e156 ADD EAX,dword ptr [EDX + 0x1c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[2] + 0x1cu));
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
    s3_instruction(c, 0x00a5e159u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00a5e159 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00a5e15cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a5e15c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a5e15fu, 3u, 0xdc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffdcu));  /* 00a5e15f MOV EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a5e162u, 3u, 0x245103ull, 0x0ull);
    {   /* 00a5e162 ADD EDX,dword ptr [ECX + 0x24] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[1] + 0x24u));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5e165u, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 00a5e165 MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x00a5e168u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 00a5e168 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a5e16bu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a5e16b MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a5e16eu, 3u, 0x204803ull, 0x0ull);
    {   /* 00a5e16e ADD ECX,dword ptr [EAX + 0x20] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x20u));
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
    s3_instruction(c, 0x00a5e171u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00a5e171 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00a5e174u, 7u, 0xf845c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x0u));  /* 00a5e174 MOV dword ptr [EBP + -0x8],0x0 */
    s3_instruction(c, 0x00a5e17bu, 2u, 0x9ebull, 0x0ull);
    goto L_00a5e186;  /* 00a5e17b JMP 0xa5e186 */
L_00a5e17d: ;
    s3_instruction(c, 0x00a5e17du, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 00a5e17d MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00a5e180u, 3u, 0x1c283ull, 0x0ull);
    {   /* 00a5e180 ADD EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5e183u, 3u, 0xf85589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[2]));  /* 00a5e183 MOV dword ptr [EBP + -0x8],EDX */
L_00a5e186: ;
    s3_instruction(c, 0x00a5e186u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 00a5e186 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a5e189u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 00a5e189 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00a5e18cu, 3u, 0x18483bull, 0x0ull);
    {   /* 00a5e18c CMP ECX,dword ptr [EAX + 0x18] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x18u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5e18fu, 2u, 0x4073ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a5e1d1; }  /* 00a5e18f JAE 0xa5e1d1 */
    s3_instruction(c, 0x00a5e191u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 00a5e191 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a5e194u, 6u, 0xffffe281ull, 0x0ull);
    {   /* 00a5e194 AND EDX,0xffff */
        uint32_t r_ = (c->r[2] & 0xffffu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5e19au, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 00a5e19a MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00a5e19du, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00a5e19d MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a5e1a0u, 2u, 0xf633ull, 0x0ull);
    {   /* 00a5e1a0 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5e1a2u, 4u, 0x41348b66ull, 0x0ull);
    c->r[6] = (c->r[6] & 0xffff0000u) | ((rd16((c->r[1] + c->r[0] * 2u))) & 0xffffu);  /* 00a5e1a2 MOV SI,word ptr [ECX + EAX*0x2] */
    s3_instruction(c, 0x00a5e1a6u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 00a5e1a6 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a5e1a9u, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 00a5e1a9 MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00a5e1acu, 2u, 0xce03ull, 0x0ull);
    {   /* 00a5e1ac ADD ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    s3_instruction(c, 0x00a5e1aeu, 2u, 0xd13bull, 0x0ull);
    {   /* 00a5e1ae CMP EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5e1b0u, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a5e1cf; }  /* 00a5e1b0 JNE 0xa5e1cf */
    s3_instruction(c, 0x00a5e1b2u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 00a5e1b2 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00a5e1b5u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00a5e1b5 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a5e1b8u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a5e1b8 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5e1bau, 4u, 0x500c8b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[0] + c->r[2] * 2u))) & 0xffffu);  /* 00a5e1ba MOV CX,word ptr [EAX + EDX*0x2] */
    s3_instruction(c, 0x00a5e1beu, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 00a5e1be MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a5e1c1u, 3u, 0x8a048bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + c->r[1] * 4u));  /* 00a5e1c1 MOV EAX,dword ptr [EDX + ECX*0x4] */
    s3_instruction(c, 0x00a5e1c4u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00a5e1c4 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00a5e1c7u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00a5e1c7 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a5e1cau, 3u, 0xe44503ull, 0x0ull);
    {   /* 00a5e1ca ADD EAX,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe4u));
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
    s3_instruction(c, 0x00a5e1cdu, 2u, 0x4ebull, 0x0ull);
    goto L_00a5e1d3;  /* 00a5e1cd JMP 0xa5e1d3 */
L_00a5e1cf: ;
    s3_instruction(c, 0x00a5e1cfu, 2u, 0xacebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a5e17d;  /* 00a5e1cf JMP 0xa5e17d */
L_00a5e1d1: ;
    s3_instruction(c, 0x00a5e1d1u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5e1d1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a5e1d3: ;
    s3_instruction(c, 0x00a5e1d3u, 1u, 0x5eull, 0x0ull);
    {   /* 00a5e1d3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a5e1d4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 00a5e1d4 MOV ESP,EBP */
    s3_instruction(c, 0x00a5e1d6u, 1u, 0x5dull, 0x0ull);
    {   /* 00a5e1d6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a5e1d7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5e1d7 RET */
}
void fn_00a5f6b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5f6b6u, 1u, 0x55ull, 0x0ull);
    {   /* 00a5f6b6 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5f6b7u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a5f6b7 MOV EBP,ESP */
    s3_instruction(c, 0x00a5f6b9u, 6u, 0x478ec81ull, 0x0ull);
    {   /* 00a5f6b9 SUB ESP,0x478 */
        uint32_t a_ = c->r[4], b_ = 0x478u;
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
    s3_instruction(c, 0x00a5f6bfu, 1u, 0x57ull, 0x0ull);
    {   /* 00a5f6bf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5f6c0u, 10u, 0xfffffb9485c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffb94u), (uint32_t)(0x0u));  /* 00a5f6c0 MOV dword ptr [EBP + -0x46c],0x0 */
    s3_instruction(c, 0x00a5f6cau, 10u, 0xfffffb9885c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffb98u), (uint32_t)(0x0u));  /* 00a5f6ca MOV dword ptr [EBP + -0x468],0x0 */
    s3_instruction(c, 0x00a5f6d4u, 5u, 0x10b9ull, 0x0ull);
    c->r[1] = 0x10u;  /* 00a5f6d4 MOV ECX,0x10 */
    s3_instruction(c, 0x00a5f6d9u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5f6d9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5f6dbu, 6u, 0xfffffb9cbd8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xfffffb9cu);  /* 00a5f6db LEA EDI,dword ptr [EBP + -0x464] */
    s3_instruction(c, 0x00a5f6e1u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 00a5f6e1 STOSD.REP */
    s3_instruction(c, 0x00a5f6e3u, 10u, 0xfffffde485c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffde4u), (uint32_t)(0x0u));  /* 00a5f6e3 MOV dword ptr [EBP + -0x21c],0x0 */
    s3_instruction(c, 0x00a5f6edu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5f6ed XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5f6efu, 6u, 0xfffffde88589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffde8u), (uint32_t)(c->r[0]));  /* 00a5f6ef MOV dword ptr [EBP + -0x218],EAX */
    s3_instruction(c, 0x00a5f6f5u, 6u, 0xfffffdec8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdecu), (uint32_t)(c->r[0]));  /* 00a5f6f5 MOV dword ptr [EBP + -0x214],EAX */
    s3_instruction(c, 0x00a5f6fbu, 6u, 0xfffffdf08589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdf0u), (uint32_t)(c->r[0]));  /* 00a5f6fb MOV dword ptr [EBP + -0x210],EAX */
    s3_instruction(c, 0x00a5f701u, 7u, 0xfffffce085c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffce0u), (uint8_t)(0x0u));  /* 00a5f701 MOV byte ptr [EBP + -0x320],0x0 */
    s3_instruction(c, 0x00a5f708u, 5u, 0x40b9ull, 0x0ull);
    c->r[1] = 0x40u;  /* 00a5f708 MOV ECX,0x40 */
    s3_instruction(c, 0x00a5f70du, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5f70d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5f70fu, 6u, 0xfffffce1bd8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xfffffce1u);  /* 00a5f70f LEA EDI,dword ptr [EBP + -0x31f] */
    s3_instruction(c, 0x00a5f715u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 00a5f715 STOSD.REP */
    s3_instruction(c, 0x00a5f717u, 2u, 0xab66ull, 0x0ull);
    stosw(c);  /* 00a5f717 STOSW */
    s3_instruction(c, 0x00a5f719u, 1u, 0xaaull, 0x0ull);
    stosb(c);  /* 00a5f719 STOSB */
    s3_instruction(c, 0x00a5f71au, 7u, 0xfffffbdc85c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffbdcu), (uint8_t)(0x0u));  /* 00a5f71a MOV byte ptr [EBP + -0x424],0x0 */
    s3_instruction(c, 0x00a5f721u, 5u, 0x40b9ull, 0x0ull);
    c->r[1] = 0x40u;  /* 00a5f721 MOV ECX,0x40 */
    s3_instruction(c, 0x00a5f726u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5f726 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5f728u, 6u, 0xfffffbddbd8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xfffffbddu);  /* 00a5f728 LEA EDI,dword ptr [EBP + -0x423] */
    s3_instruction(c, 0x00a5f72eu, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 00a5f72e STOSD.REP */
    s3_instruction(c, 0x00a5f730u, 2u, 0xab66ull, 0x0ull);
    stosw(c);  /* 00a5f730 STOSW */
    s3_instruction(c, 0x00a5f732u, 1u, 0xaaull, 0x0ull);
    stosb(c);  /* 00a5f732 STOSB */
    s3_instruction(c, 0x00a5f733u, 7u, 0xfffffdf485c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffdf4u), (uint8_t)(0x0u));  /* 00a5f733 MOV byte ptr [EBP + -0x20c],0x0 */
    s3_instruction(c, 0x00a5f73au, 5u, 0x82b9ull, 0x0ull);
    c->r[1] = 0x82u;  /* 00a5f73a MOV ECX,0x82 */
    s3_instruction(c, 0x00a5f73fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5f73f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5f741u, 6u, 0xfffffdf5bd8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xfffffdf5u);  /* 00a5f741 LEA EDI,dword ptr [EBP + -0x20b] */
    s3_instruction(c, 0x00a5f747u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 00a5f747 STOSD.REP */
    s3_instruction(c, 0x00a5f749u, 10u, 0x44fffffb9885c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffb98u), (uint32_t)(0x44u));  /* 00a5f749 MOV dword ptr [EBP + -0x468],0x44 */
    s3_instruction(c, 0x00a5f753u, 7u, 0xbf62983d83ull, 0x0ull);
    {   /* 00a5f753 CMP dword ptr [0xbf6298],0x0 */
        uint32_t ad_ = 0xbf6298u;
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
    s3_instruction(c, 0x00a5f75au, 2u, 0x2f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a5f78b; }  /* 00a5f75a JNE 0xa5f78b */
    s3_instruction(c, 0x00a5f75cu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a5f75c MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a5f75fu, 1u, 0x51ull, 0x0ull);
    {   /* 00a5f75f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5f760u, 5u, 0xbe3bd468ull, 0x0ull);
    {   /* 00a5f760 PUSH 0xbe3bd4 */
        uint32_t v_ = 0xbe3bd4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5f765u, 5u, 0x20968ull, 0x0ull);
    {   /* 00a5f765 PUSH 0x209 */
        uint32_t v_ = 0x209u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5f76au, 6u, 0xfffffdf4958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffffdf4u);  /* 00a5f76a LEA EDX,dword ptr [EBP + -0x20c] */
    s3_instruction(c, 0x00a5f770u, 1u, 0x52ull, 0x0ull);
    {   /* 00a5f770 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5f771u, 5u, 0xffff8aeae8ull, 0x0ull);
    {   /* 00a5f771 CALL 0xa58260 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5f776u);
        CALL_FN(00a58260);
    }
    s3_verify_return(c, 0x00a5f776u);
    s3_instruction(c, 0x00a5f776u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00a5f776 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00a5f779u, 6u, 0xfffffdf4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdf4u);  /* 00a5f779 LEA EAX,dword ptr [EBP + -0x20c] */
    s3_instruction(c, 0x00a5f77fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a5f77f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5f780u, 6u, 0xaf00c015ffull, 0x0ull);
    {   /* 00a5f780 CALL dword ptr [0xaf00c0] */
        uint32_t t_ = rd32(0xaf00c0u);
        c->r[4] -= 4; wr32(c->r[4], 0xa5f786u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a5f786u);
    s3_instruction(c, 0x00a5f786u, 5u, 0xbf6298a3ull, 0x0ull);
    wr32(0xbf6298u, (uint32_t)(c->r[0]));  /* 00a5f786 MOV dword ptr [0xbf6298],EAX */
L_00a5f78b: ;
    s3_instruction(c, 0x00a5f78bu, 7u, 0xbf62983d83ull, 0x0ull);
    {   /* 00a5f78b CMP dword ptr [0xbf6298],0x0 */
        uint32_t ad_ = 0xbf6298u;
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
    s3_instruction(c, 0x00a5f792u, 2u, 0x5074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5f7e4; }  /* 00a5f792 JE 0xa5f7e4 */
    s3_instruction(c, 0x00a5f794u, 2u, 0xa6aull, 0x0ull);
    {   /* 00a5f794 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5f796u, 6u, 0xbf62980d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6298u);  /* 00a5f796 MOV ECX,dword ptr [0xbf6298] */
    s3_instruction(c, 0x00a5f79cu, 1u, 0x51ull, 0x0ull);
    {   /* 00a5f79c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5f79du, 5u, 0xffffe954e8ull, 0x0ull);
    {   /* 00a5f79d CALL 0xa5e0f6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5f7a2u);
        CALL_FN(00a5e0f6);
    }
    s3_verify_return(c, 0x00a5f7a2u);
    s3_instruction(c, 0x00a5f7a2u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00a5f7a2 ADD ESP,0x8 */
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
    s3_instruction(c, 0x00a5f7a5u, 5u, 0xbf62aca3ull, 0x0ull);
    wr32(0xbf62acu, (uint32_t)(c->r[0]));  /* 00a5f7a5 MOV dword ptr [0xbf62ac],EAX */
    s3_instruction(c, 0x00a5f7aau, 7u, 0xbf62ac3d83ull, 0x0ull);
    {   /* 00a5f7aa CMP dword ptr [0xbf62ac],0x0 */
        uint32_t ad_ = 0xbf62acu;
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
    s3_instruction(c, 0x00a5f7b1u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5f7e4; }  /* 00a5f7b1 JE 0xa5f7e4 */
    s3_instruction(c, 0x00a5f7b3u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 00a5f7b3 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a5f7b6u, 6u, 0xfffffb889589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffb88u), (uint32_t)(c->r[2]));  /* 00a5f7b6 MOV dword ptr [EBP + -0x478],EDX */
    s3_instruction(c, 0x00a5f7bcu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00a5f7bc MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a5f7bfu, 6u, 0xfffffb8c8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffb8cu), (uint32_t)(c->r[0]));  /* 00a5f7bf MOV dword ptr [EBP + -0x474],EAX */
    s3_instruction(c, 0x00a5f7c5u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a5f7c5 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a5f7c8u, 6u, 0xfffffb908d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffb90u), (uint32_t)(c->r[1]));  /* 00a5f7c8 MOV dword ptr [EBP + -0x470],ECX */
    s3_instruction(c, 0x00a5f7ceu, 6u, 0xfffffb94958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffffb94u);  /* 00a5f7ce LEA EDX,dword ptr [EBP + -0x46c] */
    s3_instruction(c, 0x00a5f7d4u, 1u, 0x52ull, 0x0ull);
    {   /* 00a5f7d4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5f7d5u, 6u, 0xfffffb88858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffb88u);  /* 00a5f7d5 LEA EAX,dword ptr [EBP + -0x478] */
    s3_instruction(c, 0x00a5f7dbu, 1u, 0x50ull, 0x0ull);
    {   /* 00a5f7db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5f7dcu, 2u, 0x236aull, 0x0ull);
    {   /* 00a5f7dc PUSH 0x23 */
        uint32_t v_ = 0x23u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5f7deu, 6u, 0xbf62ac15ffull, 0x0ull);
    {   /* 00a5f7de CALL dword ptr [0xbf62ac] */
        uint32_t t_ = rd32(0xbf62acu);
        c->r[4] -= 4; wr32(c->r[4], 0xa5f7e4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a5f7e4u);
L_00a5f7e4: ;
    s3_instruction(c, 0x00a5f7e4u, 7u, 0xbf62983d83ull, 0x0ull);
    {   /* 00a5f7e4 CMP dword ptr [0xbf6298],0x0 */
        uint32_t ad_ = 0xbf6298u;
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
    s3_instruction(c, 0x00a5f7ebu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5f7fa; }  /* 00a5f7eb JE 0xa5f7fa */
    s3_instruction(c, 0x00a5f7edu, 7u, 0xbf62ac3d83ull, 0x0ull);
    {   /* 00a5f7ed CMP dword ptr [0xbf62ac],0x0 */
        uint32_t ad_ = 0xbf62acu;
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
    s3_instruction(c, 0x00a5f7f4u, 6u, 0x88850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a5f882; }  /* 00a5f7f4 JNE 0xa5f882 */
L_00a5f7fa: ;
    s3_instruction(c, 0x00a5f7fau, 5u, 0xbe3be468ull, 0x0ull);
    {   /* 00a5f7fa PUSH 0xbe3be4 */
        uint32_t v_ = 0xbe3be4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5f7ffu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a5f7ff MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a5f802u, 1u, 0x51ull, 0x0ull);
    {   /* 00a5f802 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5f803u, 5u, 0xbe3bf468ull, 0x0ull);
    {   /* 00a5f803 PUSH 0xbe3bf4 */
        uint32_t v_ = 0xbe3bf4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5f808u, 5u, 0x10468ull, 0x0ull);
    {   /* 00a5f808 PUSH 0x104 */
        uint32_t v_ = 0x104u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5f80du, 6u, 0xfffffbdc958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffffbdcu);  /* 00a5f80d LEA EDX,dword ptr [EBP + -0x424] */
    s3_instruction(c, 0x00a5f813u, 1u, 0x52ull, 0x0ull);
    {   /* 00a5f813 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5f814u, 5u, 0xffff8a47e8ull, 0x0ull);
    {   /* 00a5f814 CALL 0xa58260 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5f819u);
        CALL_FN(00a58260);
    }
    s3_verify_return(c, 0x00a5f819u);
    s3_instruction(c, 0x00a5f819u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00a5f819 ADD ESP,0x14 */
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
    s3_instruction(c, 0x00a5f81cu, 5u, 0xbf62a8a1ull, 0x0ull);
    c->r[0] = rd32(0xbf62a8u);  /* 00a5f81c MOV EAX,dword ptr [0xbf62a8] */
    s3_instruction(c, 0x00a5f821u, 1u, 0x50ull, 0x0ull);
    {   /* 00a5f821 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5f822u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a5f822 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a5f825u, 1u, 0x51ull, 0x0ull);
    {   /* 00a5f825 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5f826u, 6u, 0xbf62a4158bull, 0x0ull);
    c->r[2] = rd32(0xbf62a4u);  /* 00a5f826 MOV EDX,dword ptr [0xbf62a4] */
    s3_instruction(c, 0x00a5f82cu, 1u, 0x52ull, 0x0ull);
    {   /* 00a5f82c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5f82du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a5f82d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a5f830u, 1u, 0x50ull, 0x0ull);
    {   /* 00a5f830 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5f831u, 5u, 0xbe3bfc68ull, 0x0ull);
    {   /* 00a5f831 PUSH 0xbe3bfc */
        uint32_t v_ = 0xbe3bfcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5f836u, 5u, 0x10468ull, 0x0ull);
    {   /* 00a5f836 PUSH 0x104 */
        uint32_t v_ = 0x104u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5f83bu, 6u, 0xfffffce08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffce0u);  /* 00a5f83b LEA ECX,dword ptr [EBP + -0x320] */
    s3_instruction(c, 0x00a5f841u, 1u, 0x51ull, 0x0ull);
    {   /* 00a5f841 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5f842u, 5u, 0xffff8a19e8ull, 0x0ull);
    {   /* 00a5f842 CALL 0xa58260 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5f847u);
        CALL_FN(00a58260);
    }
    s3_verify_return(c, 0x00a5f847u);
    s3_instruction(c, 0x00a5f847u, 3u, 0x1cc483ull, 0x0ull);
    {   /* 00a5f847 ADD ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    s3_instruction(c, 0x00a5f84au, 10u, 0xbf62a805c7ull, 0x0ull);
    wr32(0xbf62a8u, (uint32_t)(0x0u));  /* 00a5f84a MOV dword ptr [0xbf62a8],0x0 */
    s3_instruction(c, 0x00a5f854u, 6u, 0xfffffde4958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffffde4u);  /* 00a5f854 LEA EDX,dword ptr [EBP + -0x21c] */
    s3_instruction(c, 0x00a5f85au, 1u, 0x52ull, 0x0ull);
    {   /* 00a5f85a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5f85bu, 6u, 0xfffffb98858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffb98u);  /* 00a5f85b LEA EAX,dword ptr [EBP + -0x468] */
    s3_instruction(c, 0x00a5f861u, 1u, 0x50ull, 0x0ull);
    {   /* 00a5f861 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5f862u, 2u, 0x6aull, 0x0ull);
    {   /* 00a5f862 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5f864u, 2u, 0x6aull, 0x0ull);
    {   /* 00a5f864 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5f866u, 2u, 0x206aull, 0x0ull);
    {   /* 00a5f866 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5f868u, 2u, 0x6aull, 0x0ull);
    {   /* 00a5f868 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5f86au, 2u, 0x6aull, 0x0ull);
    {   /* 00a5f86a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5f86cu, 2u, 0x6aull, 0x0ull);
    {   /* 00a5f86c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5f86eu, 6u, 0xfffffce08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffce0u);  /* 00a5f86e LEA ECX,dword ptr [EBP + -0x320] */
    s3_instruction(c, 0x00a5f874u, 1u, 0x51ull, 0x0ull);
    {   /* 00a5f874 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5f875u, 6u, 0xfffffbdc958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffffbdcu);  /* 00a5f875 LEA EDX,dword ptr [EBP + -0x424] */
    s3_instruction(c, 0x00a5f87bu, 1u, 0x52ull, 0x0ull);
    {   /* 00a5f87b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5f87cu, 6u, 0xaf005c15ffull, 0x0ull);
    {   /* 00a5f87c CALL dword ptr [0xaf005c] */
        uint32_t t_ = rd32(0xaf005cu);
        c->r[4] -= 4; wr32(c->r[4], 0xa5f882u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a5f882u);
L_00a5f882: ;
    s3_instruction(c, 0x00a5f882u, 1u, 0x5full, 0x0ull);
    {   /* 00a5f882 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a5f883u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 00a5f883 MOV ESP,EBP */
    s3_instruction(c, 0x00a5f885u, 1u, 0x5dull, 0x0ull);
    {   /* 00a5f885 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a5f886u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00a5f886 RET 0xc */
}
