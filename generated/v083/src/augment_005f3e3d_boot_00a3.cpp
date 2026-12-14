#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a3088a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a3088au, 5u, 0xaed694b8ull, 0x0ull);
    c->r[0] = 0xaed694u;  /* 00a3088a MOV EAX,0xaed694 */
    s3_instruction(c, 0x00a3088fu, 5u, 0x30304e8ull, 0x0ull);
    {   /* 00a3088f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa30894u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a30894u);
    s3_instruction(c, 0x00a30894u, 1u, 0x51ull, 0x0ull);
    {   /* 00a30894 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30895u, 1u, 0x51ull, 0x0ull);
    {   /* 00a30895 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30896u, 1u, 0x53ull, 0x0ull);
    {   /* 00a30896 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30897u, 1u, 0x56ull, 0x0ull);
    {   /* 00a30897 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30898u, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 00a30898 MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a3089bu, 1u, 0x57ull, 0x0ull);
    {   /* 00a3089b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3089cu, 3u, 0x107d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 00a3089c MOV EDI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a3089fu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00a3089f MOV EAX,EDI */
    s3_instruction(c, 0x00a308a1u, 2u, 0xc62bull, 0x0ull);
    {   /* 00a308a1 SUB EAX,ESI */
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
    s3_instruction(c, 0x00a308a3u, 3u, 0x10f883ull, 0x0ull);
    {   /* 00a308a3 CMP EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a308a6u, 6u, 0xa88e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a30954; }  /* 00a308a6 JLE 0xa30954 */
L_00a308ac: ;
    s3_instruction(c, 0x00a308acu, 4u, 0x147d83ull, 0x0ull);
    {   /* 00a308ac CMP dword ptr [EBP + 0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x00a308b0u, 6u, 0x8e840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a30944; }  /* 00a308b0 JE 0xa30944 */
    s3_instruction(c, 0x00a308b6u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00a308b6 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a308b9u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00a308b9 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00a308bbu, 3u, 0x1875ffull, 0x0ull);
    {   /* 00a308bb PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a308beu, 3u, 0x144dffull, 0x0ull);
    {   /* 00a308be DEC dword ptr [EBP + 0x14] */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x00a308c1u, 4u, 0xf8f9448dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[7] * 8u + 0xfffffff8u);  /* 00a308c1 LEA EAX,dword ptr [ECX + EDI*0x8 + -0x8] */
    s3_instruction(c, 0x00a308c5u, 1u, 0x50ull, 0x0ull);
    {   /* 00a308c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a308c6u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00a308c6 MOV EAX,EDI */
    s3_instruction(c, 0x00a308c8u, 2u, 0xc62bull, 0x0ull);
    {   /* 00a308c8 SUB EAX,ESI */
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
    s3_instruction(c, 0x00a308cau, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a308ca CDQ */
    s3_instruction(c, 0x00a308cbu, 2u, 0xc22bull, 0x0ull);
    {   /* 00a308cb SUB EAX,EDX */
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
    s3_instruction(c, 0x00a308cdu, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 00a308cd SAR EAX,0x1 */
    s3_instruction(c, 0x00a308cfu, 2u, 0xc603ull, 0x0ull);
    {   /* 00a308cf ADD EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x00a308d1u, 3u, 0xc1048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 8u);  /* 00a308d1 LEA EAX,dword ptr [ECX + EAX*0x8] */
    s3_instruction(c, 0x00a308d4u, 1u, 0x50ull, 0x0ull);
    {   /* 00a308d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a308d5u, 3u, 0xf1048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[6] * 8u);  /* 00a308d5 LEA EAX,dword ptr [ECX + ESI*0x8] */
    s3_instruction(c, 0x00a308d8u, 1u, 0x50ull, 0x0ull);
    {   /* 00a308d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a308d9u, 5u, 0x567e8ull, 0x0ull);
    {   /* 00a308d9 CALL 0xa30e45 */
        c->r[4] -= 4; wr32(c->r[4], 0xa308deu);
        CALL_FN(00a30e45);
    }
    s3_verify_return(c, 0x00a308deu);
    s3_instruction(c, 0x00a308deu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00a308de MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a308e1u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00a308e1 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00a308e4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a308e4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a308e6u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a308e6 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a308e9u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a308f5; }  /* 00a308e9 JE 0xa308f5 */
    s3_instruction(c, 0x00a308ebu, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a308eb ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a308eeu, 1u, 0x50ull, 0x0ull);
    {   /* 00a308ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a308efu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a308ef CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa308f5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a308f5u);
L_00a308f5: ;
    s3_instruction(c, 0x00a308f5u, 3u, 0x1875ffull, 0x0ull);
    {   /* 00a308f5 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a308f8u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a308f8 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a308fcu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a308fc LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a308ffu, 1u, 0x50ull, 0x0ull);
    {   /* 00a308ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30900u, 1u, 0x57ull, 0x0ull);
    {   /* 00a30900 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30901u, 1u, 0x56ull, 0x0ull);
    {   /* 00a30901 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30902u, 1u, 0x53ull, 0x0ull);
    {   /* 00a30902 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30903u, 5u, 0x65de8ull, 0x0ull);
    {   /* 00a30903 CALL 0xa30f65 */
        c->r[4] -= 4; wr32(c->r[4], 0xa30908u);
        CALL_FN(00a30f65);
    }
    s3_verify_return(c, 0x00a30908u);
    s3_instruction(c, 0x00a30908u, 3u, 0x1875ffull, 0x0ull);
    {   /* 00a30908 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3090bu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00a3090b MOV EBX,EAX */
    s3_instruction(c, 0x00a3090du, 3u, 0x1475ffull, 0x0ull);
    {   /* 00a3090d PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30910u, 1u, 0x57ull, 0x0ull);
    {   /* 00a30910 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30911u, 1u, 0x53ull, 0x0ull);
    {   /* 00a30911 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30912u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a30912 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30915u, 5u, 0xffffff70e8ull, 0x0ull);
    {   /* 00a30915 CALL 0xa3088a */
        c->r[4] -= 4; wr32(c->r[4], 0xa3091au);
        CALL_FN(00a3088a);
    }
    s3_verify_return(c, 0x00a3091au);
    s3_instruction(c, 0x00a3091au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a3091a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3091eu, 3u, 0x28c483ull, 0x0ull);
    {   /* 00a3091e ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x00a30921u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 00a30921 CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00a30925u, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 00a30925 MOV EDI,EBX */
    s3_instruction(c, 0x00a30927u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a30937; }  /* 00a30927 JE 0xa30937 */
    s3_instruction(c, 0x00a30929u, 2u, 0x6aull, 0x0ull);
    {   /* 00a30929 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3092bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a3092b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a3092eu, 5u, 0xffa4366be8ull, 0x0ull);
    {   /* 00a3092e CALL 0x473f9e */
        c->r[4] -= 4; wr32(c->r[4], 0xa30933u);
        recomp_call(c, 0x473f9eu);
    }
    s3_verify_return(c, 0x00a30933u);
    s3_instruction(c, 0x00a30933u, 4u, 0xf06583ull, 0x0ull);
    {   /* 00a30933 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a30937: ;
    s3_instruction(c, 0x00a30937u, 2u, 0xde2bull, 0x0ull);
    {   /* 00a30937 SUB EBX,ESI */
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
    s3_instruction(c, 0x00a30939u, 3u, 0x10fb83ull, 0x0ull);
    {   /* 00a30939 CMP EBX,0x10 */
        uint32_t a_ = c->r[3], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3093cu, 6u, 0xffffff6a8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00a308ac; }  /* 00a3093c JG 0xa308ac */
    s3_instruction(c, 0x00a30942u, 2u, 0x10ebull, 0x0ull);
    goto L_00a30954;  /* 00a30942 JMP 0xa30954 */
L_00a30944: ;
    s3_instruction(c, 0x00a30944u, 3u, 0x1875ffull, 0x0ull);
    {   /* 00a30944 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30947u, 1u, 0x57ull, 0x0ull);
    {   /* 00a30947 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30948u, 1u, 0x56ull, 0x0ull);
    {   /* 00a30948 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30949u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a30949 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3094cu, 5u, 0x485e8ull, 0x0ull);
    {   /* 00a3094c CALL 0xa30dd6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa30951u);
        CALL_FN(00a30dd6);
    }
    s3_verify_return(c, 0x00a30951u);
    s3_instruction(c, 0x00a30951u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00a30951 ADD ESP,0x10 */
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
L_00a30954: ;
    s3_instruction(c, 0x00a30954u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a30954 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a30957u, 1u, 0x5full, 0x0ull);
    {   /* 00a30957 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a30958u, 1u, 0x5eull, 0x0ull);
    {   /* 00a30958 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a30959u, 1u, 0x5bull, 0x0ull);
    {   /* 00a30959 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a3095au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a3095a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a30961u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a30961 LEAVE */
    s3_instruction(c, 0x00a30962u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a30962 RET */
}
void fn_00a30963(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a30963u, 5u, 0xaed6a8b8ull, 0x0ull);
    c->r[0] = 0xaed6a8u;  /* 00a30963 MOV EAX,0xaed6a8 */
    s3_instruction(c, 0x00a30968u, 5u, 0x3022be8ull, 0x0ull);
    {   /* 00a30968 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3096du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a3096du);
    s3_instruction(c, 0x00a3096du, 3u, 0xcec83ull, 0x0ull);
    {   /* 00a3096d SUB ESP,0xc */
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
    s3_instruction(c, 0x00a30970u, 4u, 0xec6583ull, 0x0ull);
    {   /* 00a30970 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30974u, 1u, 0x53ull, 0x0ull);
    {   /* 00a30974 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30975u, 1u, 0x56ull, 0x0ull);
    {   /* 00a30975 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30976u, 1u, 0x57ull, 0x0ull);
    {   /* 00a30976 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30977u, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 00a30977 MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a3097au, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a3097a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3097eu, 3u, 0x10753bull, 0x0ull);
    {   /* 00a3097e CMP ESI,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30981u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a30981 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a30984u, 6u, 0x888f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00a30a12; }  /* 00a30984 JG 0xa30a12 */
    s3_instruction(c, 0x00a3098au, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a3098a MOV EDI,dword ptr [EBP + 0x8] */
L_00a3098d: ;
    s3_instruction(c, 0x00a3098du, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00a3098d MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00a3098fu, 3u, 0xf0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] * 8u);  /* 00a3098f LEA EAX,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x00a30992u, 1u, 0x50ull, 0x0ull);
    {   /* 00a30992 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30993u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a30993 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a30996u, 5u, 0xffa42f49e8ull, 0x0ull);
    {   /* 00a30996 CALL 0x4738e4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3099bu);
        recomp_call(c, 0x4738e4u);
    }
    s3_verify_return(c, 0x00a3099bu);
L_00a3099b: ;
    s3_instruction(c, 0x00a3099bu, 3u, 0xc753bull, 0x0ull);
    {   /* 00a3099b CMP ESI,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3099eu, 2u, 0x547eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a309f4; }  /* 00a3099e JLE 0xa309f4 */
    s3_instruction(c, 0x00a309a0u, 3u, 0xff5e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0xffffffffu);  /* 00a309a0 LEA EBX,dword ptr [ESI + -0x1] */
    s3_instruction(c, 0x00a309a3u, 1u, 0x53ull, 0x0ull);
    {   /* 00a309a3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a309a4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a309a4 MOV ECX,EDI */
    s3_instruction(c, 0x00a309a6u, 5u, 0xffa46682e8ull, 0x0ull);
    {   /* 00a309a6 CALL 0x47702d */
        c->r[4] -= 4; wr32(c->r[4], 0xa309abu);
        CALL_FN(0047702d);
    }
    s3_verify_return(c, 0x00a309abu);
    s3_instruction(c, 0x00a309abu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00a309ab MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a309aeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a309ae TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a309b0u, 1u, 0x51ull, 0x0ull);
    {   /* 00a309b0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a309b1u, 1u, 0x51ull, 0x0ull);
    {   /* 00a309b1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a309b2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a309b2 MOV ECX,ESP */
    s3_instruction(c, 0x00a309b4u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a309b4 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a309b7u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00a309b7 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00a309bau, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a309c6; }  /* 00a309ba JE 0xa309c6 */
    s3_instruction(c, 0x00a309bcu, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a309bc ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a309bfu, 1u, 0x50ull, 0x0ull);
    {   /* 00a309bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a309c0u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a309c0 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa309c6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a309c6u);
L_00a309c6: ;
    s3_instruction(c, 0x00a309c6u, 1u, 0x51ull, 0x0ull);
    {   /* 00a309c6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a309c7u, 1u, 0x51ull, 0x0ull);
    {   /* 00a309c7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a309c8u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00a309c8 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a309cbu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a309cb MOV ECX,ESP */
    s3_instruction(c, 0x00a309cdu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a309cd MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a309d0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a309d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a309d1u, 5u, 0xffa42ee9e8ull, 0x0ull);
    {   /* 00a309d1 CALL 0x4738bf */
        c->r[4] -= 4; wr32(c->r[4], 0xa309d6u);
        recomp_call(c, 0x4738bfu);
    }
    s3_verify_return(c, 0x00a309d6u);
    s3_instruction(c, 0x00a309d6u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00a309d6 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a309d9u, 5u, 0x57e8ull, 0x0ull);
    {   /* 00a309d9 CALL 0xa30a35 */
        c->r[4] -= 4; wr32(c->r[4], 0xa309deu);
        CALL_FN(00a30a35);
    }
    s3_verify_return(c, 0x00a309deu);
    s3_instruction(c, 0x00a309deu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a309de TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a309e0u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a309f4; }  /* 00a309e0 JE 0xa309f4 */
    s3_instruction(c, 0x00a309e2u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00a309e2 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00a309e4u, 3u, 0xf00c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[6] * 8u);  /* 00a309e4 LEA ECX,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x00a309e7u, 3u, 0xf8418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xfffffff8u);  /* 00a309e7 LEA EAX,dword ptr [ECX + -0x8] */
    s3_instruction(c, 0x00a309eau, 1u, 0x50ull, 0x0ull);
    {   /* 00a309ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a309ebu, 5u, 0xffa42ef4e8ull, 0x0ull);
    {   /* 00a309eb CALL 0x4738e4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa309f0u);
        recomp_call(c, 0x4738e4u);
    }
    s3_verify_return(c, 0x00a309f0u);
    s3_instruction(c, 0x00a309f0u, 2u, 0xf38bull, 0x0ull);
    c->r[6] = c->r[3];  /* 00a309f0 MOV ESI,EBX */
    s3_instruction(c, 0x00a309f2u, 2u, 0xa7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a3099b;  /* 00a309f2 JMP 0xa3099b */
L_00a309f4: ;
    s3_instruction(c, 0x00a309f4u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00a309f4 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a309f7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a309f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a309f8u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00a309f8 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00a309fau, 3u, 0xf00c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[6] * 8u);  /* 00a309fa LEA ECX,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x00a309fdu, 5u, 0xffa42ee2e8ull, 0x0ull);
    {   /* 00a309fd CALL 0x4738e4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa30a02u);
        recomp_call(c, 0x4738e4u);
    }
    s3_verify_return(c, 0x00a30a02u);
    s3_instruction(c, 0x00a30a02u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 00a30a02 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a30a05u, 1u, 0x46ull, 0x0ull);
    {   /* 00a30a05 INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30a06u, 3u, 0x10753bull, 0x0ull);
    {   /* 00a30a06 CMP ESI,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30a09u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a30a09 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a30a0cu, 6u, 0xffffff7b8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00a3098d; }  /* 00a30a0c JLE 0xa3098d */
L_00a30a12: ;
    s3_instruction(c, 0x00a30a12u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a30a12 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30a16u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 00a30a16 CMP dword ptr [EBP + -0x14],0x0 */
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
    s3_instruction(c, 0x00a30a1au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a30a26; }  /* 00a30a1a JE 0xa30a26 */
    s3_instruction(c, 0x00a30a1cu, 2u, 0x6aull, 0x0ull);
    {   /* 00a30a1c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30a1eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a30a1e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a30a21u, 5u, 0xffa43578e8ull, 0x0ull);
    {   /* 00a30a21 CALL 0x473f9e */
        c->r[4] -= 4; wr32(c->r[4], 0xa30a26u);
        recomp_call(c, 0x473f9eu);
    }
    s3_verify_return(c, 0x00a30a26u);
L_00a30a26: ;
    s3_instruction(c, 0x00a30a26u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a30a26 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a30a29u, 1u, 0x5full, 0x0ull);
    {   /* 00a30a29 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a30a2au, 1u, 0x5eull, 0x0ull);
    {   /* 00a30a2a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a30a2bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a30a2b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a30a32u, 1u, 0x5bull, 0x0ull);
    {   /* 00a30a32 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a30a33u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a30a33 LEAVE */
    s3_instruction(c, 0x00a30a34u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a30a34 RET */
}
void fn_00a30a35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a30a35u, 5u, 0xaed6c4b8ull, 0x0ull);
    c->r[0] = 0xaed6c4u;  /* 00a30a35 MOV EAX,0xaed6c4 */
    s3_instruction(c, 0x00a30a3au, 5u, 0x30159e8ull, 0x0ull);
    {   /* 00a30a3a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa30a3fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a30a3fu);
    s3_instruction(c, 0x00a30a3fu, 1u, 0x53ull, 0x0ull);
    {   /* 00a30a3f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30a40u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a30a40 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30a42u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a30a42 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00a30a45u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a30a45 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a30a48u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00a30a48 CMP ECX,EBX */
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
    s3_instruction(c, 0x00a30a4au, 2u, 0x6e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a30aba; }  /* 00a30a4a JE 0xa30aba */
    s3_instruction(c, 0x00a30a4cu, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 00a30a4c MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a30a4fu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a30a4f CMP EAX,EBX */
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
    s3_instruction(c, 0x00a30a51u, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a30a87; }  /* 00a30a51 JE 0xa30a87 */
    s3_instruction(c, 0x00a30a53u, 3u, 0xc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xcu));  /* 00a30a53 MOV ECX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x00a30a56u, 2u, 0xd233ull, 0x0ull);
    {   /* 00a30a56 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30a58u, 3u, 0xc483bull, 0x0ull);
    {   /* 00a30a58 CMP ECX,dword ptr [EAX + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30a5bu, 1u, 0x56ull, 0x0ull);
    {   /* 00a30a5b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30a5cu, 3u, 0xc29c0full, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 00a30a5c SETL DL */
    s3_instruction(c, 0x00a30a5fu, 1u, 0x53ull, 0x0ull);
    {   /* 00a30a5f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30a60u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a30a60 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a30a63u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a30a63 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a30a66u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 00a30a66 MOV ESI,EDX */
    s3_instruction(c, 0x00a30a68u, 5u, 0xffa43531e8ull, 0x0ull);
    {   /* 00a30a68 CALL 0x473f9e */
        c->r[4] -= 4; wr32(c->r[4], 0xa30a6du);
        recomp_call(c, 0x473f9eu);
    }
    s3_verify_return(c, 0x00a30a6du);
    s3_instruction(c, 0x00a30a6du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a30a6d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30a71u, 3u, 0x145d39ull, 0x0ull);
    {   /* 00a30a71 CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x00a30a74u, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 00a30a74 MOV dword ptr [EBP + 0xc],EBX */
    s3_instruction(c, 0x00a30a77u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a30a82; }  /* 00a30a77 JE 0xa30a82 */
    s3_instruction(c, 0x00a30a79u, 1u, 0x53ull, 0x0ull);
    {   /* 00a30a79 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30a7au, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a30a7a LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a30a7du, 5u, 0xffa4351ce8ull, 0x0ull);
    {   /* 00a30a7d CALL 0x473f9e */
        c->r[4] -= 4; wr32(c->r[4], 0xa30a82u);
        recomp_call(c, 0x473f9eu);
    }
    s3_verify_return(c, 0x00a30a82u);
L_00a30a82: ;
    s3_instruction(c, 0x00a30a82u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a30a82 MOV EAX,ESI */
    s3_instruction(c, 0x00a30a84u, 1u, 0x5eull, 0x0ull);
    {   /* 00a30a84 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a30a85u, 2u, 0x24ebull, 0x0ull);
    goto L_00a30aab;  /* 00a30a85 JMP 0xa30aab */
L_00a30a87: ;
    s3_instruction(c, 0x00a30a87u, 1u, 0x53ull, 0x0ull);
    {   /* 00a30a87 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30a88u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a30a88 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a30a8bu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a30a8b MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a30a8eu, 5u, 0xffa4350be8ull, 0x0ull);
    {   /* 00a30a8e CALL 0x473f9e */
        c->r[4] -= 4; wr32(c->r[4], 0xa30a93u);
        recomp_call(c, 0x473f9eu);
    }
    s3_verify_return(c, 0x00a30a93u);
    s3_instruction(c, 0x00a30a93u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a30a93 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30a97u, 3u, 0x145d39ull, 0x0ull);
    {   /* 00a30a97 CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x00a30a9au, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 00a30a9a MOV dword ptr [EBP + 0xc],EBX */
    s3_instruction(c, 0x00a30a9du, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a30aa8; }  /* 00a30a9d JE 0xa30aa8 */
    s3_instruction(c, 0x00a30a9fu, 1u, 0x53ull, 0x0ull);
    {   /* 00a30a9f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30aa0u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a30aa0 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a30aa3u, 5u, 0xffa434f6e8ull, 0x0ull);
    {   /* 00a30aa3 CALL 0x473f9e */
        c->r[4] -= 4; wr32(c->r[4], 0xa30aa8u);
        recomp_call(c, 0x473f9eu);
    }
    s3_verify_return(c, 0x00a30aa8u);
L_00a30aa8: ;
    s3_instruction(c, 0x00a30aa8u, 2u, 0x16aull, 0x0ull);
    {   /* 00a30aa8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30aaau, 1u, 0x58ull, 0x0ull);
    {   /* 00a30aaa POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00a30aab: ;
    s3_instruction(c, 0x00a30aabu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a30aab MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a30aaeu, 1u, 0x5bull, 0x0ull);
    {   /* 00a30aae POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a30aafu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a30aaf MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a30ab6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a30ab6 LEAVE */
    s3_instruction(c, 0x00a30ab7u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00a30ab7 RET 0x10 */
L_00a30aba: ;
    s3_instruction(c, 0x00a30abau, 3u, 0x145d39ull, 0x0ull);
    {   /* 00a30aba CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x00a30abdu, 2u, 0xe974ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a30aa8; }  /* 00a30abd JE 0xa30aa8 */
    s3_instruction(c, 0x00a30abfu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a30abf OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30ac3u, 1u, 0x53ull, 0x0ull);
    {   /* 00a30ac3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30ac4u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a30ac4 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a30ac7u, 5u, 0xffa434d2e8ull, 0x0ull);
    {   /* 00a30ac7 CALL 0x473f9e */
        c->r[4] -= 4; wr32(c->r[4], 0xa30accu);
        recomp_call(c, 0x473f9eu);
    }
    s3_verify_return(c, 0x00a30accu);
    s3_instruction(c, 0x00a30accu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a30acc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30aceu, 2u, 0xdbebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a30aab;  /* 00a30ace JMP 0xa30aab */
}
void fn_00a30ad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a30ad0u, 5u, 0xaed6d8b8ull, 0x0ull);
    c->r[0] = 0xaed6d8u;  /* 00a30ad0 MOV EAX,0xaed6d8 */
    s3_instruction(c, 0x00a30ad5u, 5u, 0x300bee8ull, 0x0ull);
    {   /* 00a30ad5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa30adau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a30adau);
    s3_instruction(c, 0x00a30adau, 1u, 0x51ull, 0x0ull);
    {   /* 00a30ada PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30adbu, 1u, 0x51ull, 0x0ull);
    {   /* 00a30adb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30adcu, 1u, 0x53ull, 0x0ull);
    {   /* 00a30adc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30addu, 1u, 0x56ull, 0x0ull);
    {   /* 00a30add PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30adeu, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 00a30ade MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a30ae1u, 1u, 0x57ull, 0x0ull);
    {   /* 00a30ae1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30ae2u, 3u, 0x107d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 00a30ae2 MOV EDI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a30ae5u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00a30ae5 MOV EAX,EDI */
    s3_instruction(c, 0x00a30ae7u, 2u, 0xc62bull, 0x0ull);
    {   /* 00a30ae7 SUB EAX,ESI */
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
    s3_instruction(c, 0x00a30ae9u, 3u, 0x10f883ull, 0x0ull);
    {   /* 00a30ae9 CMP EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30aecu, 6u, 0xa88e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a30b9a; }  /* 00a30aec JLE 0xa30b9a */
L_00a30af2: ;
    s3_instruction(c, 0x00a30af2u, 4u, 0x147d83ull, 0x0ull);
    {   /* 00a30af2 CMP dword ptr [EBP + 0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x00a30af6u, 6u, 0x8e840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a30b8a; }  /* 00a30af6 JE 0xa30b8a */
    s3_instruction(c, 0x00a30afcu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00a30afc MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a30affu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00a30aff MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00a30b01u, 3u, 0x1875ffull, 0x0ull);
    {   /* 00a30b01 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30b04u, 3u, 0x144dffull, 0x0ull);
    {   /* 00a30b04 DEC dword ptr [EBP + 0x14] */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x00a30b07u, 4u, 0xf8f9448dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[7] * 8u + 0xfffffff8u);  /* 00a30b07 LEA EAX,dword ptr [ECX + EDI*0x8 + -0x8] */
    s3_instruction(c, 0x00a30b0bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a30b0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30b0cu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00a30b0c MOV EAX,EDI */
    s3_instruction(c, 0x00a30b0eu, 2u, 0xc62bull, 0x0ull);
    {   /* 00a30b0e SUB EAX,ESI */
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
    s3_instruction(c, 0x00a30b10u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a30b10 CDQ */
    s3_instruction(c, 0x00a30b11u, 2u, 0xc22bull, 0x0ull);
    {   /* 00a30b11 SUB EAX,EDX */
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
    s3_instruction(c, 0x00a30b13u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 00a30b13 SAR EAX,0x1 */
    s3_instruction(c, 0x00a30b15u, 2u, 0xc603ull, 0x0ull);
    {   /* 00a30b15 ADD EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x00a30b17u, 3u, 0xc1048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 8u);  /* 00a30b17 LEA EAX,dword ptr [ECX + EAX*0x8] */
    s3_instruction(c, 0x00a30b1au, 1u, 0x50ull, 0x0ull);
    {   /* 00a30b1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30b1bu, 3u, 0xf1048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[6] * 8u);  /* 00a30b1b LEA EAX,dword ptr [ECX + ESI*0x8] */
    s3_instruction(c, 0x00a30b1eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a30b1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30b1fu, 5u, 0x569e8ull, 0x0ull);
    {   /* 00a30b1f CALL 0xa3108d */
        c->r[4] -= 4; wr32(c->r[4], 0xa30b24u);
        CALL_FN(00a3108d);
    }
    s3_verify_return(c, 0x00a30b24u);
    s3_instruction(c, 0x00a30b24u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00a30b24 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a30b27u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00a30b27 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00a30b2au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a30b2a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30b2cu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a30b2c MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a30b2fu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a30b3b; }  /* 00a30b2f JE 0xa30b3b */
    s3_instruction(c, 0x00a30b31u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a30b31 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a30b34u, 1u, 0x50ull, 0x0ull);
    {   /* 00a30b34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30b35u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a30b35 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa30b3bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a30b3bu);
L_00a30b3b: ;
    s3_instruction(c, 0x00a30b3bu, 3u, 0x1875ffull, 0x0ull);
    {   /* 00a30b3b PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30b3eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a30b3e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30b42u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a30b42 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a30b45u, 1u, 0x50ull, 0x0ull);
    {   /* 00a30b45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30b46u, 1u, 0x57ull, 0x0ull);
    {   /* 00a30b46 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30b47u, 1u, 0x56ull, 0x0ull);
    {   /* 00a30b47 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30b48u, 1u, 0x53ull, 0x0ull);
    {   /* 00a30b48 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30b49u, 5u, 0x65fe8ull, 0x0ull);
    {   /* 00a30b49 CALL 0xa311ad */
        c->r[4] -= 4; wr32(c->r[4], 0xa30b4eu);
        CALL_FN(00a311ad);
    }
    s3_verify_return(c, 0x00a30b4eu);
    s3_instruction(c, 0x00a30b4eu, 3u, 0x1875ffull, 0x0ull);
    {   /* 00a30b4e PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30b51u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00a30b51 MOV EBX,EAX */
    s3_instruction(c, 0x00a30b53u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00a30b53 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30b56u, 1u, 0x57ull, 0x0ull);
    {   /* 00a30b56 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30b57u, 1u, 0x53ull, 0x0ull);
    {   /* 00a30b57 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30b58u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a30b58 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30b5bu, 5u, 0xffffff70e8ull, 0x0ull);
    {   /* 00a30b5b CALL 0xa30ad0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa30b60u);
        CALL_FN(00a30ad0);
    }
    s3_verify_return(c, 0x00a30b60u);
    s3_instruction(c, 0x00a30b60u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a30b60 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30b64u, 3u, 0x28c483ull, 0x0ull);
    {   /* 00a30b64 ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x00a30b67u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 00a30b67 CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00a30b6bu, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 00a30b6b MOV EDI,EBX */
    s3_instruction(c, 0x00a30b6du, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a30b7d; }  /* 00a30b6d JE 0xa30b7d */
    s3_instruction(c, 0x00a30b6fu, 2u, 0x6aull, 0x0ull);
    {   /* 00a30b6f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30b71u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a30b71 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a30b74u, 5u, 0xffa43425e8ull, 0x0ull);
    {   /* 00a30b74 CALL 0x473f9e */
        c->r[4] -= 4; wr32(c->r[4], 0xa30b79u);
        recomp_call(c, 0x473f9eu);
    }
    s3_verify_return(c, 0x00a30b79u);
    s3_instruction(c, 0x00a30b79u, 4u, 0xf06583ull, 0x0ull);
    {   /* 00a30b79 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a30b7d: ;
    s3_instruction(c, 0x00a30b7du, 2u, 0xde2bull, 0x0ull);
    {   /* 00a30b7d SUB EBX,ESI */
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
    s3_instruction(c, 0x00a30b7fu, 3u, 0x10fb83ull, 0x0ull);
    {   /* 00a30b7f CMP EBX,0x10 */
        uint32_t a_ = c->r[3], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30b82u, 6u, 0xffffff6a8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00a30af2; }  /* 00a30b82 JG 0xa30af2 */
    s3_instruction(c, 0x00a30b88u, 2u, 0x10ebull, 0x0ull);
    goto L_00a30b9a;  /* 00a30b88 JMP 0xa30b9a */
L_00a30b8a: ;
    s3_instruction(c, 0x00a30b8au, 3u, 0x1875ffull, 0x0ull);
    {   /* 00a30b8a PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30b8du, 1u, 0x57ull, 0x0ull);
    {   /* 00a30b8d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30b8eu, 1u, 0x56ull, 0x0ull);
    {   /* 00a30b8e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30b8fu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a30b8f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30b92u, 5u, 0x487e8ull, 0x0ull);
    {   /* 00a30b92 CALL 0xa3101e */
        c->r[4] -= 4; wr32(c->r[4], 0xa30b97u);
        CALL_FN(00a3101e);
    }
    s3_verify_return(c, 0x00a30b97u);
    s3_instruction(c, 0x00a30b97u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00a30b97 ADD ESP,0x10 */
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
L_00a30b9a: ;
    s3_instruction(c, 0x00a30b9au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a30b9a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a30b9du, 1u, 0x5full, 0x0ull);
    {   /* 00a30b9d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a30b9eu, 1u, 0x5eull, 0x0ull);
    {   /* 00a30b9e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a30b9fu, 1u, 0x5bull, 0x0ull);
    {   /* 00a30b9f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a30ba0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a30ba0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a30ba7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a30ba7 LEAVE */
    s3_instruction(c, 0x00a30ba8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a30ba8 RET */
}
void fn_00a30ba9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a30ba9u, 5u, 0xaed6ecb8ull, 0x0ull);
    c->r[0] = 0xaed6ecu;  /* 00a30ba9 MOV EAX,0xaed6ec */
    s3_instruction(c, 0x00a30baeu, 5u, 0x2ffe5e8ull, 0x0ull);
    {   /* 00a30bae CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa30bb3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a30bb3u);
    s3_instruction(c, 0x00a30bb3u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00a30bb3 SUB ESP,0xc */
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
    s3_instruction(c, 0x00a30bb6u, 4u, 0xec6583ull, 0x0ull);
    {   /* 00a30bb6 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30bbau, 1u, 0x53ull, 0x0ull);
    {   /* 00a30bba PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30bbbu, 1u, 0x56ull, 0x0ull);
    {   /* 00a30bbb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30bbcu, 1u, 0x57ull, 0x0ull);
    {   /* 00a30bbc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30bbdu, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 00a30bbd MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a30bc0u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a30bc0 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30bc4u, 3u, 0x10753bull, 0x0ull);
    {   /* 00a30bc4 CMP ESI,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30bc7u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a30bc7 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a30bcau, 6u, 0x888f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00a30c58; }  /* 00a30bca JG 0xa30c58 */
    s3_instruction(c, 0x00a30bd0u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a30bd0 MOV EDI,dword ptr [EBP + 0x8] */
L_00a30bd3: ;
    s3_instruction(c, 0x00a30bd3u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00a30bd3 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00a30bd5u, 3u, 0xf0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] * 8u);  /* 00a30bd5 LEA EAX,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x00a30bd8u, 1u, 0x50ull, 0x0ull);
    {   /* 00a30bd8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30bd9u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a30bd9 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a30bdcu, 5u, 0xffa42d03e8ull, 0x0ull);
    {   /* 00a30bdc CALL 0x4738e4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa30be1u);
        recomp_call(c, 0x4738e4u);
    }
    s3_verify_return(c, 0x00a30be1u);
L_00a30be1: ;
    s3_instruction(c, 0x00a30be1u, 3u, 0xc753bull, 0x0ull);
    {   /* 00a30be1 CMP ESI,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30be4u, 2u, 0x547eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a30c3a; }  /* 00a30be4 JLE 0xa30c3a */
    s3_instruction(c, 0x00a30be6u, 3u, 0xff5e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0xffffffffu);  /* 00a30be6 LEA EBX,dword ptr [ESI + -0x1] */
    s3_instruction(c, 0x00a30be9u, 1u, 0x53ull, 0x0ull);
    {   /* 00a30be9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30beau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a30bea MOV ECX,EDI */
    s3_instruction(c, 0x00a30becu, 5u, 0xffa4643ce8ull, 0x0ull);
    {   /* 00a30bec CALL 0x47702d */
        c->r[4] -= 4; wr32(c->r[4], 0xa30bf1u);
        CALL_FN(0047702d);
    }
    s3_verify_return(c, 0x00a30bf1u);
    s3_instruction(c, 0x00a30bf1u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00a30bf1 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a30bf4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a30bf4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30bf6u, 1u, 0x51ull, 0x0ull);
    {   /* 00a30bf6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30bf7u, 1u, 0x51ull, 0x0ull);
    {   /* 00a30bf7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30bf8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a30bf8 MOV ECX,ESP */
    s3_instruction(c, 0x00a30bfau, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a30bfa MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a30bfdu, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00a30bfd MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00a30c00u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a30c0c; }  /* 00a30c00 JE 0xa30c0c */
    s3_instruction(c, 0x00a30c02u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a30c02 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a30c05u, 1u, 0x50ull, 0x0ull);
    {   /* 00a30c05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30c06u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a30c06 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa30c0cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a30c0cu);
L_00a30c0c: ;
    s3_instruction(c, 0x00a30c0cu, 1u, 0x51ull, 0x0ull);
    {   /* 00a30c0c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30c0du, 1u, 0x51ull, 0x0ull);
    {   /* 00a30c0d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30c0eu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00a30c0e LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a30c11u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a30c11 MOV ECX,ESP */
    s3_instruction(c, 0x00a30c13u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a30c13 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a30c16u, 1u, 0x50ull, 0x0ull);
    {   /* 00a30c16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30c17u, 5u, 0xffa42ca3e8ull, 0x0ull);
    {   /* 00a30c17 CALL 0x4738bf */
        c->r[4] -= 4; wr32(c->r[4], 0xa30c1cu);
        recomp_call(c, 0x4738bfu);
    }
    s3_verify_return(c, 0x00a30c1cu);
    s3_instruction(c, 0x00a30c1cu, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00a30c1c MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a30c1fu, 5u, 0x57e8ull, 0x0ull);
    {   /* 00a30c1f CALL 0xa30c7b */
        c->r[4] -= 4; wr32(c->r[4], 0xa30c24u);
        CALL_FN(00a30c7b);
    }
    s3_verify_return(c, 0x00a30c24u);
    s3_instruction(c, 0x00a30c24u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a30c24 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30c26u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a30c3a; }  /* 00a30c26 JE 0xa30c3a */
    s3_instruction(c, 0x00a30c28u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00a30c28 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00a30c2au, 3u, 0xf00c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[6] * 8u);  /* 00a30c2a LEA ECX,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x00a30c2du, 3u, 0xf8418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xfffffff8u);  /* 00a30c2d LEA EAX,dword ptr [ECX + -0x8] */
    s3_instruction(c, 0x00a30c30u, 1u, 0x50ull, 0x0ull);
    {   /* 00a30c30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30c31u, 5u, 0xffa42caee8ull, 0x0ull);
    {   /* 00a30c31 CALL 0x4738e4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa30c36u);
        recomp_call(c, 0x4738e4u);
    }
    s3_verify_return(c, 0x00a30c36u);
    s3_instruction(c, 0x00a30c36u, 2u, 0xf38bull, 0x0ull);
    c->r[6] = c->r[3];  /* 00a30c36 MOV ESI,EBX */
    s3_instruction(c, 0x00a30c38u, 2u, 0xa7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a30be1;  /* 00a30c38 JMP 0xa30be1 */
L_00a30c3a: ;
    s3_instruction(c, 0x00a30c3au, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00a30c3a LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a30c3du, 1u, 0x50ull, 0x0ull);
    {   /* 00a30c3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30c3eu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00a30c3e MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00a30c40u, 3u, 0xf00c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[6] * 8u);  /* 00a30c40 LEA ECX,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x00a30c43u, 5u, 0xffa42c9ce8ull, 0x0ull);
    {   /* 00a30c43 CALL 0x4738e4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa30c48u);
        recomp_call(c, 0x4738e4u);
    }
    s3_verify_return(c, 0x00a30c48u);
    s3_instruction(c, 0x00a30c48u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 00a30c48 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a30c4bu, 1u, 0x46ull, 0x0ull);
    {   /* 00a30c4b INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30c4cu, 3u, 0x10753bull, 0x0ull);
    {   /* 00a30c4c CMP ESI,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30c4fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a30c4f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a30c52u, 6u, 0xffffff7b8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00a30bd3; }  /* 00a30c52 JLE 0xa30bd3 */
L_00a30c58: ;
    s3_instruction(c, 0x00a30c58u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a30c58 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30c5cu, 4u, 0xec7d83ull, 0x0ull);
    {   /* 00a30c5c CMP dword ptr [EBP + -0x14],0x0 */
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
    s3_instruction(c, 0x00a30c60u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a30c6c; }  /* 00a30c60 JE 0xa30c6c */
    s3_instruction(c, 0x00a30c62u, 2u, 0x6aull, 0x0ull);
    {   /* 00a30c62 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30c64u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a30c64 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a30c67u, 5u, 0xffa43332e8ull, 0x0ull);
    {   /* 00a30c67 CALL 0x473f9e */
        c->r[4] -= 4; wr32(c->r[4], 0xa30c6cu);
        recomp_call(c, 0x473f9eu);
    }
    s3_verify_return(c, 0x00a30c6cu);
L_00a30c6c: ;
    s3_instruction(c, 0x00a30c6cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a30c6c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a30c6fu, 1u, 0x5full, 0x0ull);
    {   /* 00a30c6f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a30c70u, 1u, 0x5eull, 0x0ull);
    {   /* 00a30c70 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a30c71u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a30c71 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a30c78u, 1u, 0x5bull, 0x0ull);
    {   /* 00a30c78 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a30c79u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a30c79 LEAVE */
    s3_instruction(c, 0x00a30c7au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a30c7a RET */
}
void fn_00a30c7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a30c7bu, 5u, 0xaed708b8ull, 0x0ull);
    c->r[0] = 0xaed708u;  /* 00a30c7b MOV EAX,0xaed708 */
    s3_instruction(c, 0x00a30c80u, 5u, 0x2ff13e8ull, 0x0ull);
    {   /* 00a30c80 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa30c85u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a30c85u);
    s3_instruction(c, 0x00a30c85u, 1u, 0x53ull, 0x0ull);
    {   /* 00a30c85 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30c86u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a30c86 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30c88u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a30c88 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00a30c8bu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a30c8b MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a30c8eu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00a30c8e CMP ECX,EBX */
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
    s3_instruction(c, 0x00a30c90u, 2u, 0x6e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a30d00; }  /* 00a30c90 JE 0xa30d00 */
    s3_instruction(c, 0x00a30c92u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 00a30c92 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a30c95u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a30c95 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a30c97u, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a30ccd; }  /* 00a30c97 JE 0xa30ccd */
    s3_instruction(c, 0x00a30c99u, 3u, 0x20498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x20u));  /* 00a30c99 MOV ECX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x00a30c9cu, 2u, 0xd233ull, 0x0ull);
    {   /* 00a30c9c XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30c9eu, 3u, 0x20483bull, 0x0ull);
    {   /* 00a30c9e CMP ECX,dword ptr [EAX + 0x20] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x20u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30ca1u, 1u, 0x56ull, 0x0ull);
    {   /* 00a30ca1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30ca2u, 3u, 0xc29f0full, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((((!c->eflags_zf && c->eflags_sf == c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 00a30ca2 SETG DL */
    s3_instruction(c, 0x00a30ca5u, 1u, 0x53ull, 0x0ull);
    {   /* 00a30ca5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30ca6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a30ca6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a30ca9u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a30ca9 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a30cacu, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 00a30cac MOV ESI,EDX */
    s3_instruction(c, 0x00a30caeu, 5u, 0xffa432ebe8ull, 0x0ull);
    {   /* 00a30cae CALL 0x473f9e */
        c->r[4] -= 4; wr32(c->r[4], 0xa30cb3u);
        recomp_call(c, 0x473f9eu);
    }
    s3_verify_return(c, 0x00a30cb3u);
    s3_instruction(c, 0x00a30cb3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a30cb3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30cb7u, 3u, 0x145d39ull, 0x0ull);
    {   /* 00a30cb7 CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x00a30cbau, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 00a30cba MOV dword ptr [EBP + 0xc],EBX */
    s3_instruction(c, 0x00a30cbdu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a30cc8; }  /* 00a30cbd JE 0xa30cc8 */
    s3_instruction(c, 0x00a30cbfu, 1u, 0x53ull, 0x0ull);
    {   /* 00a30cbf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30cc0u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a30cc0 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a30cc3u, 5u, 0xffa432d6e8ull, 0x0ull);
    {   /* 00a30cc3 CALL 0x473f9e */
        c->r[4] -= 4; wr32(c->r[4], 0xa30cc8u);
        recomp_call(c, 0x473f9eu);
    }
    s3_verify_return(c, 0x00a30cc8u);
L_00a30cc8: ;
    s3_instruction(c, 0x00a30cc8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a30cc8 MOV EAX,ESI */
    s3_instruction(c, 0x00a30ccau, 1u, 0x5eull, 0x0ull);
    {   /* 00a30cca POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a30ccbu, 2u, 0x24ebull, 0x0ull);
    goto L_00a30cf1;  /* 00a30ccb JMP 0xa30cf1 */
L_00a30ccd: ;
    s3_instruction(c, 0x00a30ccdu, 1u, 0x53ull, 0x0ull);
    {   /* 00a30ccd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30cceu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a30cce LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a30cd1u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a30cd1 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a30cd4u, 5u, 0xffa432c5e8ull, 0x0ull);
    {   /* 00a30cd4 CALL 0x473f9e */
        c->r[4] -= 4; wr32(c->r[4], 0xa30cd9u);
        recomp_call(c, 0x473f9eu);
    }
    s3_verify_return(c, 0x00a30cd9u);
    s3_instruction(c, 0x00a30cd9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a30cd9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30cddu, 3u, 0x145d39ull, 0x0ull);
    {   /* 00a30cdd CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x00a30ce0u, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 00a30ce0 MOV dword ptr [EBP + 0xc],EBX */
    s3_instruction(c, 0x00a30ce3u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a30cee; }  /* 00a30ce3 JE 0xa30cee */
    s3_instruction(c, 0x00a30ce5u, 1u, 0x53ull, 0x0ull);
    {   /* 00a30ce5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30ce6u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a30ce6 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a30ce9u, 5u, 0xffa432b0e8ull, 0x0ull);
    {   /* 00a30ce9 CALL 0x473f9e */
        c->r[4] -= 4; wr32(c->r[4], 0xa30ceeu);
        recomp_call(c, 0x473f9eu);
    }
    s3_verify_return(c, 0x00a30ceeu);
L_00a30cee: ;
    s3_instruction(c, 0x00a30ceeu, 2u, 0x16aull, 0x0ull);
    {   /* 00a30cee PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30cf0u, 1u, 0x58ull, 0x0ull);
    {   /* 00a30cf0 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00a30cf1: ;
    s3_instruction(c, 0x00a30cf1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a30cf1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a30cf4u, 1u, 0x5bull, 0x0ull);
    {   /* 00a30cf4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a30cf5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a30cf5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a30cfcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a30cfc LEAVE */
    s3_instruction(c, 0x00a30cfdu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00a30cfd RET 0x10 */
L_00a30d00: ;
    s3_instruction(c, 0x00a30d00u, 3u, 0x145d39ull, 0x0ull);
    {   /* 00a30d00 CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x00a30d03u, 2u, 0xe974ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a30cee; }  /* 00a30d03 JE 0xa30cee */
    s3_instruction(c, 0x00a30d05u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a30d05 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30d09u, 1u, 0x53ull, 0x0ull);
    {   /* 00a30d09 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30d0au, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a30d0a LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a30d0du, 5u, 0xffa4328ce8ull, 0x0ull);
    {   /* 00a30d0d CALL 0x473f9e */
        c->r[4] -= 4; wr32(c->r[4], 0xa30d12u);
        recomp_call(c, 0x473f9eu);
    }
    s3_verify_return(c, 0x00a30d12u);
    s3_instruction(c, 0x00a30d12u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a30d12 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30d14u, 2u, 0xdbebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a30cf1;  /* 00a30d14 JMP 0xa30cf1 */
}
void fn_00a30dd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a30dd6u, 1u, 0x55ull, 0x0ull);
    {   /* 00a30dd6 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30dd7u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a30dd7 MOV EBP,ESP */
    s3_instruction(c, 0x00a30dd9u, 1u, 0x53ull, 0x0ull);
    {   /* 00a30dd9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30ddau, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 00a30dda MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a30dddu, 1u, 0x56ull, 0x0ull);
    {   /* 00a30ddd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30ddeu, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 00a30dde MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a30de1u, 2u, 0xf32bull, 0x0ull);
    {   /* 00a30de1 SUB ESI,EBX */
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
    s3_instruction(c, 0x00a30de3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a30de3 MOV EAX,ESI */
    s3_instruction(c, 0x00a30de5u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a30de5 CDQ */
    s3_instruction(c, 0x00a30de6u, 2u, 0xc22bull, 0x0ull);
    {   /* 00a30de6 SUB EAX,EDX */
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
    s3_instruction(c, 0x00a30de8u, 1u, 0x57ull, 0x0ull);
    {   /* 00a30de8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30de9u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00a30de9 MOV EDI,EAX */
    s3_instruction(c, 0x00a30debu, 2u, 0xffd1ull, 0x0ull);
    c->r[7] = sar32_f(c, c->r[7], 0x1u);  /* 00a30deb SAR EDI,0x1 */
L_00a30ded: ;
    s3_instruction(c, 0x00a30dedu, 3u, 0x1ff83ull, 0x0ull);
    {   /* 00a30ded CMP EDI,0x1 */
        uint32_t a_ = c->r[7], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30df0u, 2u, 0x147cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a30e06; }  /* 00a30df0 JL 0xa30e06 */
    s3_instruction(c, 0x00a30df2u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00a30df2 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30df5u, 1u, 0x53ull, 0x0ull);
    {   /* 00a30df5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30df6u, 1u, 0x56ull, 0x0ull);
    {   /* 00a30df6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30df7u, 1u, 0x57ull, 0x0ull);
    {   /* 00a30df7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30df8u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a30df8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30dfbu, 5u, 0x4b7e8ull, 0x0ull);
    {   /* 00a30dfb CALL 0xa312b7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa30e00u);
        CALL_FN(00a312b7);
    }
    s3_verify_return(c, 0x00a30e00u);
    s3_instruction(c, 0x00a30e00u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00a30e00 ADD ESP,0x14 */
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
    s3_instruction(c, 0x00a30e03u, 1u, 0x4full, 0x0ull);
    {   /* 00a30e03 DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30e04u, 2u, 0xe7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a30ded;  /* 00a30e04 JMP 0xa30ded */
L_00a30e06: ;
    s3_instruction(c, 0x00a30e06u, 3u, 0x1fe83ull, 0x0ull);
    {   /* 00a30e06 CMP ESI,0x1 */
        uint32_t a_ = c->r[6], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30e09u, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 00a30e09 MOV EDI,ESI */
    s3_instruction(c, 0x00a30e0bu, 2u, 0x337eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a30e40; }  /* 00a30e0b JLE 0xa30e40 */
    s3_instruction(c, 0x00a30e0du, 2u, 0xf303ull, 0x0ull);
    {   /* 00a30e0d ADD ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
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
    s3_instruction(c, 0x00a30e0fu, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 00a30e0f SHL ESI,0x3 */
L_00a30e12: ;
    s3_instruction(c, 0x00a30e12u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a30e12 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a30e15u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a30e15 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a30e17u, 4u, 0xf8064c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[0] + 0xfffffff8u);  /* 00a30e17 LEA ECX,dword ptr [ESI + EAX*0x1 + -0x8] */
    s3_instruction(c, 0x00a30e1bu, 1u, 0x51ull, 0x0ull);
    {   /* 00a30e1b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30e1cu, 3u, 0xd8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[3] * 8u);  /* 00a30e1c LEA EAX,dword ptr [EAX + EBX*0x8] */
    s3_instruction(c, 0x00a30e1fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a30e1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30e20u, 5u, 0xffa47e28e8ull, 0x0ull);
    {   /* 00a30e20 CALL 0x478c4d */
        c->r[4] -= 4; wr32(c->r[4], 0xa30e25u);
        CALL_FN(00478c4d);
    }
    s3_verify_return(c, 0x00a30e25u);
    s3_instruction(c, 0x00a30e25u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00a30e25 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30e28u, 1u, 0x4full, 0x0ull);
    {   /* 00a30e28 DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30e29u, 1u, 0x53ull, 0x0ull);
    {   /* 00a30e29 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30e2au, 1u, 0x57ull, 0x0ull);
    {   /* 00a30e2a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30e2bu, 2u, 0x16aull, 0x0ull);
    {   /* 00a30e2b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30e2du, 3u, 0x875ffull, 0x0ull);
    {   /* 00a30e2d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30e30u, 5u, 0x482e8ull, 0x0ull);
    {   /* 00a30e30 CALL 0xa312b7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa30e35u);
        CALL_FN(00a312b7);
    }
    s3_verify_return(c, 0x00a30e35u);
    s3_instruction(c, 0x00a30e35u, 3u, 0x1cc483ull, 0x0ull);
    {   /* 00a30e35 ADD ESP,0x1c */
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
    s3_instruction(c, 0x00a30e38u, 3u, 0x8ee83ull, 0x0ull);
    {   /* 00a30e38 SUB ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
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
    s3_instruction(c, 0x00a30e3bu, 3u, 0x1ff83ull, 0x0ull);
    {   /* 00a30e3b CMP EDI,0x1 */
        uint32_t a_ = c->r[7], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30e3eu, 2u, 0xd27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00a30e12; }  /* 00a30e3e JG 0xa30e12 */
L_00a30e40: ;
    s3_instruction(c, 0x00a30e40u, 1u, 0x5full, 0x0ull);
    {   /* 00a30e40 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a30e41u, 1u, 0x5eull, 0x0ull);
    {   /* 00a30e41 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a30e42u, 1u, 0x5bull, 0x0ull);
    {   /* 00a30e42 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a30e43u, 1u, 0x5dull, 0x0ull);
    {   /* 00a30e43 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a30e44u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a30e44 RET */
}
void fn_00a30e45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a30e45u, 1u, 0x55ull, 0x0ull);
    {   /* 00a30e45 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30e46u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a30e46 MOV EBP,ESP */
    s3_instruction(c, 0x00a30e48u, 1u, 0x51ull, 0x0ull);
    {   /* 00a30e48 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30e49u, 1u, 0x53ull, 0x0ull);
    {   /* 00a30e49 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30e4au, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 00a30e4a MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a30e4du, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 00a30e4d MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00a30e50u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a30e50 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30e52u, 1u, 0x56ull, 0x0ull);
    {   /* 00a30e52 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30e53u, 1u, 0x57ull, 0x0ull);
    {   /* 00a30e53 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30e54u, 6u, 0xaf01fc3d8bull, 0x0ull);
    c->r[7] = rd32(0xaf01fcu);  /* 00a30e54 MOV EDI,dword ptr [0xaf01fc] */
    s3_instruction(c, 0x00a30e5au, 1u, 0x51ull, 0x0ull);
    {   /* 00a30e5a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30e5bu, 1u, 0x51ull, 0x0ull);
    {   /* 00a30e5b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30e5cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a30e5c MOV ECX,ESP */
    s3_instruction(c, 0x00a30e5eu, 3u, 0xfc6589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[4]));  /* 00a30e5e MOV dword ptr [EBP + -0x4],ESP */
    s3_instruction(c, 0x00a30e61u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00a30e61 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00a30e64u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a30e6c; }  /* 00a30e64 JE 0xa30e6c */
    s3_instruction(c, 0x00a30e66u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a30e66 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a30e69u, 1u, 0x50ull, 0x0ull);
    {   /* 00a30e69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30e6au, 2u, 0xd7ffull, 0x0ull);
    {   /* 00a30e6a CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0xa30e6cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a30e6cu);
L_00a30e6c: ;
    s3_instruction(c, 0x00a30e6cu, 1u, 0x51ull, 0x0ull);
    {   /* 00a30e6c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30e6du, 1u, 0x51ull, 0x0ull);
    {   /* 00a30e6d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30e6eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a30e6e MOV ECX,ESP */
    s3_instruction(c, 0x00a30e70u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00a30e70 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00a30e73u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a30e73 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30e76u, 5u, 0xffa42a44e8ull, 0x0ull);
    {   /* 00a30e76 CALL 0x4738bf */
        c->r[4] -= 4; wr32(c->r[4], 0xa30e7bu);
        recomp_call(c, 0x4738bfu);
    }
    s3_verify_return(c, 0x00a30e7bu);
    s3_instruction(c, 0x00a30e7bu, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00a30e7b MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a30e7eu, 5u, 0xfffffbb2e8ull, 0x0ull);
    {   /* 00a30e7e CALL 0xa30a35 */
        c->r[4] -= 4; wr32(c->r[4], 0xa30e83u);
        CALL_FN(00a30a35);
    }
    s3_verify_return(c, 0x00a30e83u);
    s3_instruction(c, 0x00a30e83u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a30e83 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30e85u, 1u, 0x51ull, 0x0ull);
    {   /* 00a30e85 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30e86u, 1u, 0x51ull, 0x0ull);
    {   /* 00a30e86 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30e87u, 2u, 0x7074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a30ef9; }  /* 00a30e87 JE 0xa30ef9 */
    s3_instruction(c, 0x00a30e89u, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 00a30e89 MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a30e8cu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a30e8c MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a30e8fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a30e8f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30e91u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a30e91 MOV ECX,ESP */
    s3_instruction(c, 0x00a30e93u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00a30e93 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00a30e96u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00a30e96 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00a30e99u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a30ea1; }  /* 00a30e99 JE 0xa30ea1 */
    s3_instruction(c, 0x00a30e9bu, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a30e9b ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a30e9eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a30e9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30e9fu, 2u, 0xd7ffull, 0x0ull);
    {   /* 00a30e9f CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0xa30ea1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a30ea1u);
L_00a30ea1: ;
    s3_instruction(c, 0x00a30ea1u, 1u, 0x51ull, 0x0ull);
    {   /* 00a30ea1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30ea2u, 1u, 0x51ull, 0x0ull);
    {   /* 00a30ea2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30ea3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a30ea3 MOV ECX,ESP */
    s3_instruction(c, 0x00a30ea5u, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 00a30ea5 MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x00a30ea8u, 1u, 0x53ull, 0x0ull);
    {   /* 00a30ea8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30ea9u, 5u, 0xffa42a11e8ull, 0x0ull);
    {   /* 00a30ea9 CALL 0x4738bf */
        c->r[4] -= 4; wr32(c->r[4], 0xa30eaeu);
        recomp_call(c, 0x4738bfu);
    }
    s3_verify_return(c, 0x00a30eaeu);
    s3_instruction(c, 0x00a30eaeu, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00a30eae MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a30eb1u, 5u, 0xfffffb7fe8ull, 0x0ull);
    {   /* 00a30eb1 CALL 0xa30a35 */
        c->r[4] -= 4; wr32(c->r[4], 0xa30eb6u);
        CALL_FN(00a30a35);
    }
    s3_verify_return(c, 0x00a30eb6u);
    s3_instruction(c, 0x00a30eb6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a30eb6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30eb8u, 6u, 0xa0850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a30f5e; }  /* 00a30eb8 JNE 0xa30f5e */
    s3_instruction(c, 0x00a30ebeu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a30ebe MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a30ec1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a30ec1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30ec3u, 1u, 0x51ull, 0x0ull);
    {   /* 00a30ec3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30ec4u, 1u, 0x51ull, 0x0ull);
    {   /* 00a30ec4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30ec5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a30ec5 MOV ECX,ESP */
    s3_instruction(c, 0x00a30ec7u, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 00a30ec7 MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x00a30ecau, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00a30eca MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00a30ecdu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a30ed5; }  /* 00a30ecd JE 0xa30ed5 */
    s3_instruction(c, 0x00a30ecfu, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a30ecf ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a30ed2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a30ed2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30ed3u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00a30ed3 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0xa30ed5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a30ed5u);
L_00a30ed5: ;
    s3_instruction(c, 0x00a30ed5u, 1u, 0x51ull, 0x0ull);
    {   /* 00a30ed5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30ed6u, 1u, 0x51ull, 0x0ull);
    {   /* 00a30ed6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30ed7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a30ed7 MOV ECX,ESP */
    s3_instruction(c, 0x00a30ed9u, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 00a30ed9 MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x00a30edcu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a30edc PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30edfu, 5u, 0xffa429dbe8ull, 0x0ull);
    {   /* 00a30edf CALL 0x4738bf */
        c->r[4] -= 4; wr32(c->r[4], 0xa30ee4u);
        recomp_call(c, 0x4738bfu);
    }
    s3_verify_return(c, 0x00a30ee4u);
    s3_instruction(c, 0x00a30ee4u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00a30ee4 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a30ee7u, 5u, 0xfffffb49e8ull, 0x0ull);
    {   /* 00a30ee7 CALL 0xa30a35 */
        c->r[4] -= 4; wr32(c->r[4], 0xa30eecu);
        CALL_FN(00a30a35);
    }
    s3_verify_return(c, 0x00a30eecu);
    s3_instruction(c, 0x00a30eecu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a30eec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30eeeu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a30ef4; }  /* 00a30eee JE 0xa30ef4 */
    s3_instruction(c, 0x00a30ef0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a30ef0 MOV EAX,ESI */
    s3_instruction(c, 0x00a30ef2u, 2u, 0x6cebull, 0x0ull);
    goto L_00a30f60;  /* 00a30ef2 JMP 0xa30f60 */
L_00a30ef4: ;
    s3_instruction(c, 0x00a30ef4u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a30ef4 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a30ef7u, 2u, 0x67ebull, 0x0ull);
    goto L_00a30f60;  /* 00a30ef7 JMP 0xa30f60 */
L_00a30ef9: ;
    s3_instruction(c, 0x00a30ef9u, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 00a30ef9 MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a30efcu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a30efc MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a30effu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a30eff TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30f01u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a30f01 MOV ECX,ESP */
    s3_instruction(c, 0x00a30f03u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00a30f03 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00a30f06u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00a30f06 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00a30f09u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a30f11; }  /* 00a30f09 JE 0xa30f11 */
    s3_instruction(c, 0x00a30f0bu, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a30f0b ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a30f0eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a30f0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30f0fu, 2u, 0xd7ffull, 0x0ull);
    {   /* 00a30f0f CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0xa30f11u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a30f11u);
L_00a30f11: ;
    s3_instruction(c, 0x00a30f11u, 1u, 0x51ull, 0x0ull);
    {   /* 00a30f11 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30f12u, 1u, 0x51ull, 0x0ull);
    {   /* 00a30f12 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30f13u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a30f13 MOV ECX,ESP */
    s3_instruction(c, 0x00a30f15u, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 00a30f15 MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x00a30f18u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a30f18 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30f1bu, 5u, 0xffa4299fe8ull, 0x0ull);
    {   /* 00a30f1b CALL 0x4738bf */
        c->r[4] -= 4; wr32(c->r[4], 0xa30f20u);
        recomp_call(c, 0x4738bfu);
    }
    s3_verify_return(c, 0x00a30f20u);
    s3_instruction(c, 0x00a30f20u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00a30f20 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a30f23u, 5u, 0xfffffb0de8ull, 0x0ull);
    {   /* 00a30f23 CALL 0xa30a35 */
        c->r[4] -= 4; wr32(c->r[4], 0xa30f28u);
        CALL_FN(00a30a35);
    }
    s3_verify_return(c, 0x00a30f28u);
    s3_instruction(c, 0x00a30f28u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a30f28 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30f2au, 2u, 0xc875ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a30ef4; }  /* 00a30f2a JNE 0xa30ef4 */
    s3_instruction(c, 0x00a30f2cu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a30f2c MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a30f2fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a30f2f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30f31u, 1u, 0x51ull, 0x0ull);
    {   /* 00a30f31 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30f32u, 1u, 0x51ull, 0x0ull);
    {   /* 00a30f32 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30f33u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a30f33 MOV ECX,ESP */
    s3_instruction(c, 0x00a30f35u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a30f35 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a30f38u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00a30f38 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00a30f3bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a30f43; }  /* 00a30f3b JE 0xa30f43 */
    s3_instruction(c, 0x00a30f3du, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a30f3d ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a30f40u, 1u, 0x50ull, 0x0ull);
    {   /* 00a30f40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30f41u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00a30f41 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0xa30f43u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a30f43u);
L_00a30f43: ;
    s3_instruction(c, 0x00a30f43u, 1u, 0x51ull, 0x0ull);
    {   /* 00a30f43 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30f44u, 1u, 0x51ull, 0x0ull);
    {   /* 00a30f44 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30f45u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a30f45 MOV ECX,ESP */
    s3_instruction(c, 0x00a30f47u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a30f47 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a30f4au, 1u, 0x53ull, 0x0ull);
    {   /* 00a30f4a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30f4bu, 5u, 0xffa4296fe8ull, 0x0ull);
    {   /* 00a30f4b CALL 0x4738bf */
        c->r[4] -= 4; wr32(c->r[4], 0xa30f50u);
        recomp_call(c, 0x4738bfu);
    }
    s3_verify_return(c, 0x00a30f50u);
    s3_instruction(c, 0x00a30f50u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00a30f50 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a30f53u, 5u, 0xfffffadde8ull, 0x0ull);
    {   /* 00a30f53 CALL 0xa30a35 */
        c->r[4] -= 4; wr32(c->r[4], 0xa30f58u);
        CALL_FN(00a30a35);
    }
    s3_verify_return(c, 0x00a30f58u);
    s3_instruction(c, 0x00a30f58u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a30f58 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30f5au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a30f5a MOV EAX,ESI */
    s3_instruction(c, 0x00a30f5cu, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a30f60; }  /* 00a30f5c JNE 0xa30f60 */
L_00a30f5e: ;
    s3_instruction(c, 0x00a30f5eu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00a30f5e MOV EAX,EBX */
L_00a30f60: ;
    s3_instruction(c, 0x00a30f60u, 1u, 0x5full, 0x0ull);
    {   /* 00a30f60 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a30f61u, 1u, 0x5eull, 0x0ull);
    {   /* 00a30f61 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a30f62u, 1u, 0x5bull, 0x0ull);
    {   /* 00a30f62 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a30f63u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a30f63 LEAVE */
    s3_instruction(c, 0x00a30f64u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a30f64 RET */
}
void fn_00a30f65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a30f65u, 1u, 0x55ull, 0x0ull);
    {   /* 00a30f65 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30f66u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a30f66 MOV EBP,ESP */
    s3_instruction(c, 0x00a30f68u, 1u, 0x53ull, 0x0ull);
    {   /* 00a30f68 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30f69u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00a30f69 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a30f6cu, 1u, 0x56ull, 0x0ull);
    {   /* 00a30f6c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30f6du, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 00a30f6d MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a30f70u, 1u, 0x57ull, 0x0ull);
    {   /* 00a30f70 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30f71u, 3u, 0x107d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 00a30f71 MOV EDI,dword ptr [EBP + 0x10] */
L_00a30f74: ;
    s3_instruction(c, 0x00a30f74u, 3u, 0x10753bull, 0x0ull);
    {   /* 00a30f74 CMP ESI,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30f77u, 2u, 0x3f7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a30fb8; }  /* 00a30f77 JGE 0xa30fb8 */
    s3_instruction(c, 0x00a30f79u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 00a30f79 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a30f7cu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00a30f7c MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a30f7fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a30f7f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30f81u, 1u, 0x51ull, 0x0ull);
    {   /* 00a30f81 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30f82u, 1u, 0x51ull, 0x0ull);
    {   /* 00a30f82 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30f83u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a30f83 MOV ECX,ESP */
    s3_instruction(c, 0x00a30f85u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a30f85 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a30f88u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00a30f88 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00a30f8bu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a30f97; }  /* 00a30f8b JE 0xa30f97 */
    s3_instruction(c, 0x00a30f8du, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a30f8d ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a30f90u, 1u, 0x50ull, 0x0ull);
    {   /* 00a30f90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30f91u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a30f91 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa30f97u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a30f97u);
L_00a30f97: ;
    s3_instruction(c, 0x00a30f97u, 1u, 0x56ull, 0x0ull);
    {   /* 00a30f97 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30f98u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00a30f98 MOV ECX,EBX */
    s3_instruction(c, 0x00a30f9au, 5u, 0xffa4608ee8ull, 0x0ull);
    {   /* 00a30f9a CALL 0x47702d */
        c->r[4] -= 4; wr32(c->r[4], 0xa30f9fu);
        CALL_FN(0047702d);
    }
    s3_verify_return(c, 0x00a30f9fu);
    s3_instruction(c, 0x00a30f9fu, 1u, 0x51ull, 0x0ull);
    {   /* 00a30f9f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30fa0u, 1u, 0x51ull, 0x0ull);
    {   /* 00a30fa0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30fa1u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a30fa1 MOV ECX,ESP */
    s3_instruction(c, 0x00a30fa3u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a30fa3 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a30fa6u, 1u, 0x50ull, 0x0ull);
    {   /* 00a30fa6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30fa7u, 5u, 0xffa42913e8ull, 0x0ull);
    {   /* 00a30fa7 CALL 0x4738bf */
        c->r[4] -= 4; wr32(c->r[4], 0xa30facu);
        recomp_call(c, 0x4738bfu);
    }
    s3_verify_return(c, 0x00a30facu);
    s3_instruction(c, 0x00a30facu, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00a30fac MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a30fafu, 5u, 0xfffffa81e8ull, 0x0ull);
    {   /* 00a30faf CALL 0xa30a35 */
        c->r[4] -= 4; wr32(c->r[4], 0xa30fb4u);
        CALL_FN(00a30a35);
    }
    s3_verify_return(c, 0x00a30fb4u);
    s3_instruction(c, 0x00a30fb4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a30fb4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30fb6u, 2u, 0x5975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a31011; }  /* 00a30fb6 JNE 0xa31011 */
L_00a30fb8: ;
    s3_instruction(c, 0x00a30fb8u, 1u, 0x4full, 0x0ull);
    {   /* 00a30fb8 DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30fb9u, 3u, 0xc7d39ull, 0x0ull);
    {   /* 00a30fb9 CMP dword ptr [EBP + 0xc],EDI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00a30fbcu, 2u, 0x3e7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a30ffc; }  /* 00a30fbc JGE 0xa30ffc */
    s3_instruction(c, 0x00a30fbeu, 1u, 0x57ull, 0x0ull);
    {   /* 00a30fbe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30fbfu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00a30fbf MOV ECX,EBX */
    s3_instruction(c, 0x00a30fc1u, 5u, 0xffa46067e8ull, 0x0ull);
    {   /* 00a30fc1 CALL 0x47702d */
        c->r[4] -= 4; wr32(c->r[4], 0xa30fc6u);
        CALL_FN(0047702d);
    }
    s3_verify_return(c, 0x00a30fc6u);
    s3_instruction(c, 0x00a30fc6u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00a30fc6 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a30fc9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a30fc9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30fcbu, 1u, 0x51ull, 0x0ull);
    {   /* 00a30fcb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30fccu, 1u, 0x51ull, 0x0ull);
    {   /* 00a30fcc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30fcdu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a30fcd MOV ECX,ESP */
    s3_instruction(c, 0x00a30fcfu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a30fcf MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a30fd2u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00a30fd2 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00a30fd5u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a30fe1; }  /* 00a30fd5 JE 0xa30fe1 */
    s3_instruction(c, 0x00a30fd7u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a30fd7 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a30fdau, 1u, 0x50ull, 0x0ull);
    {   /* 00a30fda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30fdbu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a30fdb CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa30fe1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a30fe1u);
L_00a30fe1: ;
    s3_instruction(c, 0x00a30fe1u, 1u, 0x51ull, 0x0ull);
    {   /* 00a30fe1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30fe2u, 1u, 0x51ull, 0x0ull);
    {   /* 00a30fe2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30fe3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a30fe3 MOV ECX,ESP */
    s3_instruction(c, 0x00a30fe5u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a30fe5 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a30fe8u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00a30fe8 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30febu, 5u, 0xffa428cfe8ull, 0x0ull);
    {   /* 00a30feb CALL 0x4738bf */
        c->r[4] -= 4; wr32(c->r[4], 0xa30ff0u);
        recomp_call(c, 0x4738bfu);
    }
    s3_verify_return(c, 0x00a30ff0u);
    s3_instruction(c, 0x00a30ff0u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00a30ff0 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a30ff3u, 5u, 0xfffffa3de8ull, 0x0ull);
    {   /* 00a30ff3 CALL 0xa30a35 */
        c->r[4] -= 4; wr32(c->r[4], 0xa30ff8u);
        CALL_FN(00a30a35);
    }
    s3_verify_return(c, 0x00a30ff8u);
    s3_instruction(c, 0x00a30ff8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a30ff8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30ffau, 2u, 0xbc75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a30fb8; }  /* 00a30ffa JNE 0xa30fb8 */
L_00a30ffc: ;
    s3_instruction(c, 0x00a30ffcu, 2u, 0xf73bull, 0x0ull);
    {   /* 00a30ffc CMP ESI,EDI */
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
    s3_instruction(c, 0x00a30ffeu, 2u, 0x177dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a31017; }  /* 00a30ffe JGE 0xa31017 */
    s3_instruction(c, 0x00a31000u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00a31000 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00a31002u, 3u, 0xf80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[7] * 8u);  /* 00a31002 LEA ECX,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x00a31005u, 1u, 0x51ull, 0x0ull);
    {   /* 00a31005 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31006u, 3u, 0xf0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] * 8u);  /* 00a31006 LEA EAX,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x00a31009u, 1u, 0x50ull, 0x0ull);
    {   /* 00a31009 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3100au, 5u, 0xffa47c3ee8ull, 0x0ull);
    {   /* 00a3100a CALL 0x478c4d */
        c->r[4] -= 4; wr32(c->r[4], 0xa3100fu);
        CALL_FN(00478c4d);
    }
    s3_verify_return(c, 0x00a3100fu);
    s3_instruction(c, 0x00a3100fu, 1u, 0x59ull, 0x0ull);
    {   /* 00a3100f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a31010u, 1u, 0x59ull, 0x0ull);
    {   /* 00a31010 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a31011: ;
    s3_instruction(c, 0x00a31011u, 1u, 0x46ull, 0x0ull);
    {   /* 00a31011 INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a31012u, 5u, 0xffffff5de9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a30f74;  /* 00a31012 JMP 0xa30f74 */
L_00a31017: ;
    s3_instruction(c, 0x00a31017u, 1u, 0x5full, 0x0ull);
    {   /* 00a31017 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a31018u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a31018 MOV EAX,ESI */
    s3_instruction(c, 0x00a3101au, 1u, 0x5eull, 0x0ull);
    {   /* 00a3101a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a3101bu, 1u, 0x5bull, 0x0ull);
    {   /* 00a3101b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a3101cu, 1u, 0x5dull, 0x0ull);
    {   /* 00a3101c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a3101du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a3101d RET */
}
void fn_00a3101e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a3101eu, 1u, 0x55ull, 0x0ull);
    {   /* 00a3101e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3101fu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a3101f MOV EBP,ESP */
    s3_instruction(c, 0x00a31021u, 1u, 0x53ull, 0x0ull);
    {   /* 00a31021 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31022u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 00a31022 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a31025u, 1u, 0x56ull, 0x0ull);
    {   /* 00a31025 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31026u, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 00a31026 MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a31029u, 2u, 0xf32bull, 0x0ull);
    {   /* 00a31029 SUB ESI,EBX */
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
    s3_instruction(c, 0x00a3102bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a3102b MOV EAX,ESI */
    s3_instruction(c, 0x00a3102du, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a3102d CDQ */
    s3_instruction(c, 0x00a3102eu, 2u, 0xc22bull, 0x0ull);
    {   /* 00a3102e SUB EAX,EDX */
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
    s3_instruction(c, 0x00a31030u, 1u, 0x57ull, 0x0ull);
    {   /* 00a31030 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31031u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00a31031 MOV EDI,EAX */
    s3_instruction(c, 0x00a31033u, 2u, 0xffd1ull, 0x0ull);
    c->r[7] = sar32_f(c, c->r[7], 0x1u);  /* 00a31033 SAR EDI,0x1 */
L_00a31035: ;
    s3_instruction(c, 0x00a31035u, 3u, 0x1ff83ull, 0x0ull);
    {   /* 00a31035 CMP EDI,0x1 */
        uint32_t a_ = c->r[7], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a31038u, 2u, 0x147cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a3104e; }  /* 00a31038 JL 0xa3104e */
    s3_instruction(c, 0x00a3103au, 3u, 0x1475ffull, 0x0ull);
    {   /* 00a3103a PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3103du, 1u, 0x53ull, 0x0ull);
    {   /* 00a3103d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3103eu, 1u, 0x56ull, 0x0ull);
    {   /* 00a3103e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3103fu, 1u, 0x57ull, 0x0ull);
    {   /* 00a3103f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31040u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a31040 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31043u, 5u, 0x3b1e8ull, 0x0ull);
    {   /* 00a31043 CALL 0xa313f9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa31048u);
        CALL_FN(00a313f9);
    }
    s3_verify_return(c, 0x00a31048u);
    s3_instruction(c, 0x00a31048u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00a31048 ADD ESP,0x14 */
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
    s3_instruction(c, 0x00a3104bu, 1u, 0x4full, 0x0ull);
    {   /* 00a3104b DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3104cu, 2u, 0xe7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a31035;  /* 00a3104c JMP 0xa31035 */
L_00a3104e: ;
    s3_instruction(c, 0x00a3104eu, 3u, 0x1fe83ull, 0x0ull);
    {   /* 00a3104e CMP ESI,0x1 */
        uint32_t a_ = c->r[6], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a31051u, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 00a31051 MOV EDI,ESI */
    s3_instruction(c, 0x00a31053u, 2u, 0x337eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a31088; }  /* 00a31053 JLE 0xa31088 */
    s3_instruction(c, 0x00a31055u, 2u, 0xf303ull, 0x0ull);
    {   /* 00a31055 ADD ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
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
    s3_instruction(c, 0x00a31057u, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 00a31057 SHL ESI,0x3 */
L_00a3105a: ;
    s3_instruction(c, 0x00a3105au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a3105a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a3105du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a3105d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a3105fu, 4u, 0xf8064c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[0] + 0xfffffff8u);  /* 00a3105f LEA ECX,dword ptr [ESI + EAX*0x1 + -0x8] */
    s3_instruction(c, 0x00a31063u, 1u, 0x51ull, 0x0ull);
    {   /* 00a31063 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31064u, 3u, 0xd8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[3] * 8u);  /* 00a31064 LEA EAX,dword ptr [EAX + EBX*0x8] */
    s3_instruction(c, 0x00a31067u, 1u, 0x50ull, 0x0ull);
    {   /* 00a31067 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31068u, 5u, 0xffa47be0e8ull, 0x0ull);
    {   /* 00a31068 CALL 0x478c4d */
        c->r[4] -= 4; wr32(c->r[4], 0xa3106du);
        CALL_FN(00478c4d);
    }
    s3_verify_return(c, 0x00a3106du);
    s3_instruction(c, 0x00a3106du, 3u, 0x1475ffull, 0x0ull);
    {   /* 00a3106d PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31070u, 1u, 0x4full, 0x0ull);
    {   /* 00a31070 DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a31071u, 1u, 0x53ull, 0x0ull);
    {   /* 00a31071 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31072u, 1u, 0x57ull, 0x0ull);
    {   /* 00a31072 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31073u, 2u, 0x16aull, 0x0ull);
    {   /* 00a31073 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31075u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a31075 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31078u, 5u, 0x37ce8ull, 0x0ull);
    {   /* 00a31078 CALL 0xa313f9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3107du);
        CALL_FN(00a313f9);
    }
    s3_verify_return(c, 0x00a3107du);
    s3_instruction(c, 0x00a3107du, 3u, 0x1cc483ull, 0x0ull);
    {   /* 00a3107d ADD ESP,0x1c */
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
    s3_instruction(c, 0x00a31080u, 3u, 0x8ee83ull, 0x0ull);
    {   /* 00a31080 SUB ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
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
    s3_instruction(c, 0x00a31083u, 3u, 0x1ff83ull, 0x0ull);
    {   /* 00a31083 CMP EDI,0x1 */
        uint32_t a_ = c->r[7], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a31086u, 2u, 0xd27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00a3105a; }  /* 00a31086 JG 0xa3105a */
L_00a31088: ;
    s3_instruction(c, 0x00a31088u, 1u, 0x5full, 0x0ull);
    {   /* 00a31088 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a31089u, 1u, 0x5eull, 0x0ull);
    {   /* 00a31089 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a3108au, 1u, 0x5bull, 0x0ull);
    {   /* 00a3108a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a3108bu, 1u, 0x5dull, 0x0ull);
    {   /* 00a3108b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a3108cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a3108c RET */
}
void fn_00a3108d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a3108du, 1u, 0x55ull, 0x0ull);
    {   /* 00a3108d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3108eu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a3108e MOV EBP,ESP */
    s3_instruction(c, 0x00a31090u, 1u, 0x51ull, 0x0ull);
    {   /* 00a31090 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31091u, 1u, 0x53ull, 0x0ull);
    {   /* 00a31091 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31092u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 00a31092 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a31095u, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 00a31095 MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00a31098u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a31098 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3109au, 1u, 0x56ull, 0x0ull);
    {   /* 00a3109a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3109bu, 1u, 0x57ull, 0x0ull);
    {   /* 00a3109b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3109cu, 6u, 0xaf01fc3d8bull, 0x0ull);
    c->r[7] = rd32(0xaf01fcu);  /* 00a3109c MOV EDI,dword ptr [0xaf01fc] */
    s3_instruction(c, 0x00a310a2u, 1u, 0x51ull, 0x0ull);
    {   /* 00a310a2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a310a3u, 1u, 0x51ull, 0x0ull);
    {   /* 00a310a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a310a4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a310a4 MOV ECX,ESP */
    s3_instruction(c, 0x00a310a6u, 3u, 0xfc6589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[4]));  /* 00a310a6 MOV dword ptr [EBP + -0x4],ESP */
    s3_instruction(c, 0x00a310a9u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00a310a9 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00a310acu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a310b4; }  /* 00a310ac JE 0xa310b4 */
    s3_instruction(c, 0x00a310aeu, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a310ae ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a310b1u, 1u, 0x50ull, 0x0ull);
    {   /* 00a310b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a310b2u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00a310b2 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0xa310b4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a310b4u);
L_00a310b4: ;
    s3_instruction(c, 0x00a310b4u, 1u, 0x51ull, 0x0ull);
    {   /* 00a310b4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a310b5u, 1u, 0x51ull, 0x0ull);
    {   /* 00a310b5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a310b6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a310b6 MOV ECX,ESP */
    s3_instruction(c, 0x00a310b8u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00a310b8 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00a310bbu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a310bb PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a310beu, 5u, 0xffa427fce8ull, 0x0ull);
    {   /* 00a310be CALL 0x4738bf */
        c->r[4] -= 4; wr32(c->r[4], 0xa310c3u);
        recomp_call(c, 0x4738bfu);
    }
    s3_verify_return(c, 0x00a310c3u);
    s3_instruction(c, 0x00a310c3u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00a310c3 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a310c6u, 5u, 0xfffffbb0e8ull, 0x0ull);
    {   /* 00a310c6 CALL 0xa30c7b */
        c->r[4] -= 4; wr32(c->r[4], 0xa310cbu);
        CALL_FN(00a30c7b);
    }
    s3_verify_return(c, 0x00a310cbu);
    s3_instruction(c, 0x00a310cbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a310cb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a310cdu, 1u, 0x51ull, 0x0ull);
    {   /* 00a310cd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a310ceu, 1u, 0x51ull, 0x0ull);
    {   /* 00a310ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a310cfu, 2u, 0x7074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a31141; }  /* 00a310cf JE 0xa31141 */
    s3_instruction(c, 0x00a310d1u, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 00a310d1 MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a310d4u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a310d4 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a310d7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a310d7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a310d9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a310d9 MOV ECX,ESP */
    s3_instruction(c, 0x00a310dbu, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00a310db MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00a310deu, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00a310de MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00a310e1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a310e9; }  /* 00a310e1 JE 0xa310e9 */
    s3_instruction(c, 0x00a310e3u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a310e3 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a310e6u, 1u, 0x50ull, 0x0ull);
    {   /* 00a310e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a310e7u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00a310e7 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0xa310e9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a310e9u);
L_00a310e9: ;
    s3_instruction(c, 0x00a310e9u, 1u, 0x51ull, 0x0ull);
    {   /* 00a310e9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a310eau, 1u, 0x51ull, 0x0ull);
    {   /* 00a310ea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a310ebu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a310eb MOV ECX,ESP */
    s3_instruction(c, 0x00a310edu, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 00a310ed MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x00a310f0u, 1u, 0x53ull, 0x0ull);
    {   /* 00a310f0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a310f1u, 5u, 0xffa427c9e8ull, 0x0ull);
    {   /* 00a310f1 CALL 0x4738bf */
        c->r[4] -= 4; wr32(c->r[4], 0xa310f6u);
        recomp_call(c, 0x4738bfu);
    }
    s3_verify_return(c, 0x00a310f6u);
    s3_instruction(c, 0x00a310f6u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00a310f6 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a310f9u, 5u, 0xfffffb7de8ull, 0x0ull);
    {   /* 00a310f9 CALL 0xa30c7b */
        c->r[4] -= 4; wr32(c->r[4], 0xa310feu);
        CALL_FN(00a30c7b);
    }
    s3_verify_return(c, 0x00a310feu);
    s3_instruction(c, 0x00a310feu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a310fe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a31100u, 6u, 0xa0850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a311a6; }  /* 00a31100 JNE 0xa311a6 */
    s3_instruction(c, 0x00a31106u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a31106 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a31109u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a31109 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3110bu, 1u, 0x51ull, 0x0ull);
    {   /* 00a3110b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3110cu, 1u, 0x51ull, 0x0ull);
    {   /* 00a3110c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3110du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a3110d MOV ECX,ESP */
    s3_instruction(c, 0x00a3110fu, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 00a3110f MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x00a31112u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00a31112 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00a31115u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3111d; }  /* 00a31115 JE 0xa3111d */
    s3_instruction(c, 0x00a31117u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a31117 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a3111au, 1u, 0x50ull, 0x0ull);
    {   /* 00a3111a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3111bu, 2u, 0xd7ffull, 0x0ull);
    {   /* 00a3111b CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0xa3111du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a3111du);
L_00a3111d: ;
    s3_instruction(c, 0x00a3111du, 1u, 0x51ull, 0x0ull);
    {   /* 00a3111d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3111eu, 1u, 0x51ull, 0x0ull);
    {   /* 00a3111e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3111fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a3111f MOV ECX,ESP */
    s3_instruction(c, 0x00a31121u, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 00a31121 MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x00a31124u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a31124 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31127u, 5u, 0xffa42793e8ull, 0x0ull);
    {   /* 00a31127 CALL 0x4738bf */
        c->r[4] -= 4; wr32(c->r[4], 0xa3112cu);
        recomp_call(c, 0x4738bfu);
    }
    s3_verify_return(c, 0x00a3112cu);
    s3_instruction(c, 0x00a3112cu, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00a3112c MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a3112fu, 5u, 0xfffffb47e8ull, 0x0ull);
    {   /* 00a3112f CALL 0xa30c7b */
        c->r[4] -= 4; wr32(c->r[4], 0xa31134u);
        CALL_FN(00a30c7b);
    }
    s3_verify_return(c, 0x00a31134u);
    s3_instruction(c, 0x00a31134u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a31134 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a31136u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3113c; }  /* 00a31136 JE 0xa3113c */
    s3_instruction(c, 0x00a31138u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a31138 MOV EAX,ESI */
    s3_instruction(c, 0x00a3113au, 2u, 0x6cebull, 0x0ull);
    goto L_00a311a8;  /* 00a3113a JMP 0xa311a8 */
L_00a3113c: ;
    s3_instruction(c, 0x00a3113cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a3113c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a3113fu, 2u, 0x67ebull, 0x0ull);
    goto L_00a311a8;  /* 00a3113f JMP 0xa311a8 */
L_00a31141: ;
    s3_instruction(c, 0x00a31141u, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 00a31141 MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a31144u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a31144 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a31147u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a31147 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a31149u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a31149 MOV ECX,ESP */
    s3_instruction(c, 0x00a3114bu, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00a3114b MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00a3114eu, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00a3114e MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00a31151u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a31159; }  /* 00a31151 JE 0xa31159 */
    s3_instruction(c, 0x00a31153u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a31153 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a31156u, 1u, 0x50ull, 0x0ull);
    {   /* 00a31156 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31157u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00a31157 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0xa31159u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a31159u);
L_00a31159: ;
    s3_instruction(c, 0x00a31159u, 1u, 0x51ull, 0x0ull);
    {   /* 00a31159 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3115au, 1u, 0x51ull, 0x0ull);
    {   /* 00a3115a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3115bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a3115b MOV ECX,ESP */
    s3_instruction(c, 0x00a3115du, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 00a3115d MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x00a31160u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a31160 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31163u, 5u, 0xffa42757e8ull, 0x0ull);
    {   /* 00a31163 CALL 0x4738bf */
        c->r[4] -= 4; wr32(c->r[4], 0xa31168u);
        recomp_call(c, 0x4738bfu);
    }
    s3_verify_return(c, 0x00a31168u);
    s3_instruction(c, 0x00a31168u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00a31168 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a3116bu, 5u, 0xfffffb0be8ull, 0x0ull);
    {   /* 00a3116b CALL 0xa30c7b */
        c->r[4] -= 4; wr32(c->r[4], 0xa31170u);
        CALL_FN(00a30c7b);
    }
    s3_verify_return(c, 0x00a31170u);
    s3_instruction(c, 0x00a31170u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a31170 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a31172u, 2u, 0xc875ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a3113c; }  /* 00a31172 JNE 0xa3113c */
    s3_instruction(c, 0x00a31174u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a31174 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a31177u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a31177 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a31179u, 1u, 0x51ull, 0x0ull);
    {   /* 00a31179 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3117au, 1u, 0x51ull, 0x0ull);
    {   /* 00a3117a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3117bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a3117b MOV ECX,ESP */
    s3_instruction(c, 0x00a3117du, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a3117d MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a31180u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00a31180 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00a31183u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3118b; }  /* 00a31183 JE 0xa3118b */
    s3_instruction(c, 0x00a31185u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a31185 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a31188u, 1u, 0x50ull, 0x0ull);
    {   /* 00a31188 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31189u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00a31189 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0xa3118bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a3118bu);
L_00a3118b: ;
    s3_instruction(c, 0x00a3118bu, 1u, 0x51ull, 0x0ull);
    {   /* 00a3118b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3118cu, 1u, 0x51ull, 0x0ull);
    {   /* 00a3118c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3118du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a3118d MOV ECX,ESP */
    s3_instruction(c, 0x00a3118fu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a3118f MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a31192u, 1u, 0x53ull, 0x0ull);
    {   /* 00a31192 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31193u, 5u, 0xffa42727e8ull, 0x0ull);
    {   /* 00a31193 CALL 0x4738bf */
        c->r[4] -= 4; wr32(c->r[4], 0xa31198u);
        recomp_call(c, 0x4738bfu);
    }
    s3_verify_return(c, 0x00a31198u);
    s3_instruction(c, 0x00a31198u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00a31198 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a3119bu, 5u, 0xfffffadbe8ull, 0x0ull);
    {   /* 00a3119b CALL 0xa30c7b */
        c->r[4] -= 4; wr32(c->r[4], 0xa311a0u);
        CALL_FN(00a30c7b);
    }
    s3_verify_return(c, 0x00a311a0u);
    s3_instruction(c, 0x00a311a0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a311a0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a311a2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a311a2 MOV EAX,ESI */
    s3_instruction(c, 0x00a311a4u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a311a8; }  /* 00a311a4 JNE 0xa311a8 */
L_00a311a6: ;
    s3_instruction(c, 0x00a311a6u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00a311a6 MOV EAX,EBX */
L_00a311a8: ;
    s3_instruction(c, 0x00a311a8u, 1u, 0x5full, 0x0ull);
    {   /* 00a311a8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a311a9u, 1u, 0x5eull, 0x0ull);
    {   /* 00a311a9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a311aau, 1u, 0x5bull, 0x0ull);
    {   /* 00a311aa POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a311abu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a311ab LEAVE */
    s3_instruction(c, 0x00a311acu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a311ac RET */
}
void fn_00a311ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a311adu, 1u, 0x55ull, 0x0ull);
    {   /* 00a311ad PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a311aeu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a311ae MOV EBP,ESP */
    s3_instruction(c, 0x00a311b0u, 1u, 0x53ull, 0x0ull);
    {   /* 00a311b0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a311b1u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00a311b1 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a311b4u, 1u, 0x56ull, 0x0ull);
    {   /* 00a311b4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a311b5u, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 00a311b5 MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a311b8u, 1u, 0x57ull, 0x0ull);
    {   /* 00a311b8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a311b9u, 3u, 0x107d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 00a311b9 MOV EDI,dword ptr [EBP + 0x10] */
L_00a311bc: ;
    s3_instruction(c, 0x00a311bcu, 3u, 0x10753bull, 0x0ull);
    {   /* 00a311bc CMP ESI,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a311bfu, 2u, 0x3f7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a31200; }  /* 00a311bf JGE 0xa31200 */
    s3_instruction(c, 0x00a311c1u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 00a311c1 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a311c4u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00a311c4 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a311c7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a311c7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a311c9u, 1u, 0x51ull, 0x0ull);
    {   /* 00a311c9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a311cau, 1u, 0x51ull, 0x0ull);
    {   /* 00a311ca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a311cbu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a311cb MOV ECX,ESP */
    s3_instruction(c, 0x00a311cdu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a311cd MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a311d0u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00a311d0 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00a311d3u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a311df; }  /* 00a311d3 JE 0xa311df */
    s3_instruction(c, 0x00a311d5u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a311d5 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a311d8u, 1u, 0x50ull, 0x0ull);
    {   /* 00a311d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a311d9u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a311d9 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa311dfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a311dfu);
L_00a311df: ;
    s3_instruction(c, 0x00a311dfu, 1u, 0x56ull, 0x0ull);
    {   /* 00a311df PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a311e0u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00a311e0 MOV ECX,EBX */
    s3_instruction(c, 0x00a311e2u, 5u, 0xffa45e46e8ull, 0x0ull);
    {   /* 00a311e2 CALL 0x47702d */
        c->r[4] -= 4; wr32(c->r[4], 0xa311e7u);
        CALL_FN(0047702d);
    }
    s3_verify_return(c, 0x00a311e7u);
    s3_instruction(c, 0x00a311e7u, 1u, 0x51ull, 0x0ull);
    {   /* 00a311e7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a311e8u, 1u, 0x51ull, 0x0ull);
    {   /* 00a311e8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a311e9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a311e9 MOV ECX,ESP */
    s3_instruction(c, 0x00a311ebu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a311eb MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a311eeu, 1u, 0x50ull, 0x0ull);
    {   /* 00a311ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a311efu, 5u, 0xffa426cbe8ull, 0x0ull);
    {   /* 00a311ef CALL 0x4738bf */
        c->r[4] -= 4; wr32(c->r[4], 0xa311f4u);
        recomp_call(c, 0x4738bfu);
    }
    s3_verify_return(c, 0x00a311f4u);
    s3_instruction(c, 0x00a311f4u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00a311f4 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a311f7u, 5u, 0xfffffa7fe8ull, 0x0ull);
    {   /* 00a311f7 CALL 0xa30c7b */
        c->r[4] -= 4; wr32(c->r[4], 0xa311fcu);
        CALL_FN(00a30c7b);
    }
    s3_verify_return(c, 0x00a311fcu);
    s3_instruction(c, 0x00a311fcu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a311fc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a311feu, 2u, 0x5975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a31259; }  /* 00a311fe JNE 0xa31259 */
L_00a31200: ;
    s3_instruction(c, 0x00a31200u, 1u, 0x4full, 0x0ull);
    {   /* 00a31200 DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a31201u, 3u, 0xc7d39ull, 0x0ull);
    {   /* 00a31201 CMP dword ptr [EBP + 0xc],EDI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00a31204u, 2u, 0x3e7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a31244; }  /* 00a31204 JGE 0xa31244 */
    s3_instruction(c, 0x00a31206u, 1u, 0x57ull, 0x0ull);
    {   /* 00a31206 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31207u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00a31207 MOV ECX,EBX */
    s3_instruction(c, 0x00a31209u, 5u, 0xffa45e1fe8ull, 0x0ull);
    {   /* 00a31209 CALL 0x47702d */
        c->r[4] -= 4; wr32(c->r[4], 0xa3120eu);
        CALL_FN(0047702d);
    }
    s3_verify_return(c, 0x00a3120eu);
    s3_instruction(c, 0x00a3120eu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00a3120e MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a31211u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a31211 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a31213u, 1u, 0x51ull, 0x0ull);
    {   /* 00a31213 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31214u, 1u, 0x51ull, 0x0ull);
    {   /* 00a31214 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31215u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a31215 MOV ECX,ESP */
    s3_instruction(c, 0x00a31217u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a31217 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a3121au, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00a3121a MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00a3121du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a31229; }  /* 00a3121d JE 0xa31229 */
    s3_instruction(c, 0x00a3121fu, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a3121f ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a31222u, 1u, 0x50ull, 0x0ull);
    {   /* 00a31222 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31223u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a31223 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa31229u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a31229u);
L_00a31229: ;
    s3_instruction(c, 0x00a31229u, 1u, 0x51ull, 0x0ull);
    {   /* 00a31229 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3122au, 1u, 0x51ull, 0x0ull);
    {   /* 00a3122a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3122bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a3122b MOV ECX,ESP */
    s3_instruction(c, 0x00a3122du, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a3122d MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a31230u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00a31230 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31233u, 5u, 0xffa42687e8ull, 0x0ull);
    {   /* 00a31233 CALL 0x4738bf */
        c->r[4] -= 4; wr32(c->r[4], 0xa31238u);
        recomp_call(c, 0x4738bfu);
    }
    s3_verify_return(c, 0x00a31238u);
    s3_instruction(c, 0x00a31238u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00a31238 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a3123bu, 5u, 0xfffffa3be8ull, 0x0ull);
    {   /* 00a3123b CALL 0xa30c7b */
        c->r[4] -= 4; wr32(c->r[4], 0xa31240u);
        CALL_FN(00a30c7b);
    }
    s3_verify_return(c, 0x00a31240u);
    s3_instruction(c, 0x00a31240u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a31240 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a31242u, 2u, 0xbc75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a31200; }  /* 00a31242 JNE 0xa31200 */
L_00a31244: ;
    s3_instruction(c, 0x00a31244u, 2u, 0xf73bull, 0x0ull);
    {   /* 00a31244 CMP ESI,EDI */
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
    s3_instruction(c, 0x00a31246u, 2u, 0x177dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a3125f; }  /* 00a31246 JGE 0xa3125f */
    s3_instruction(c, 0x00a31248u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00a31248 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00a3124au, 3u, 0xf80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[7] * 8u);  /* 00a3124a LEA ECX,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x00a3124du, 1u, 0x51ull, 0x0ull);
    {   /* 00a3124d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3124eu, 3u, 0xf0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] * 8u);  /* 00a3124e LEA EAX,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x00a31251u, 1u, 0x50ull, 0x0ull);
    {   /* 00a31251 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31252u, 5u, 0xffa479f6e8ull, 0x0ull);
    {   /* 00a31252 CALL 0x478c4d */
        c->r[4] -= 4; wr32(c->r[4], 0xa31257u);
        CALL_FN(00478c4d);
    }
    s3_verify_return(c, 0x00a31257u);
    s3_instruction(c, 0x00a31257u, 1u, 0x59ull, 0x0ull);
    {   /* 00a31257 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a31258u, 1u, 0x59ull, 0x0ull);
    {   /* 00a31258 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a31259: ;
    s3_instruction(c, 0x00a31259u, 1u, 0x46ull, 0x0ull);
    {   /* 00a31259 INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3125au, 5u, 0xffffff5de9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a311bc;  /* 00a3125a JMP 0xa311bc */
L_00a3125f: ;
    s3_instruction(c, 0x00a3125fu, 1u, 0x5full, 0x0ull);
    {   /* 00a3125f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a31260u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a31260 MOV EAX,ESI */
    s3_instruction(c, 0x00a31262u, 1u, 0x5eull, 0x0ull);
    {   /* 00a31262 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a31263u, 1u, 0x5bull, 0x0ull);
    {   /* 00a31263 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a31264u, 1u, 0x5dull, 0x0ull);
    {   /* 00a31264 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a31265u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a31265 RET */
}
void fn_00a312b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a312b7u, 5u, 0xaed758b8ull, 0x0ull);
    c->r[0] = 0xaed758u;  /* 00a312b7 MOV EAX,0xaed758 */
    s3_instruction(c, 0x00a312bcu, 5u, 0x2f8d7e8ull, 0x0ull);
    {   /* 00a312bc CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa312c1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a312c1u);
    s3_instruction(c, 0x00a312c1u, 1u, 0x51ull, 0x0ull);
    {   /* 00a312c1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a312c2u, 1u, 0x51ull, 0x0ull);
    {   /* 00a312c2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a312c3u, 1u, 0x53ull, 0x0ull);
    {   /* 00a312c3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a312c4u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00a312c4 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a312c7u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00a312c7 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00a312c9u, 1u, 0x56ull, 0x0ull);
    {   /* 00a312c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a312cau, 3u, 0x14758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x14u));  /* 00a312ca MOV ESI,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a312cdu, 1u, 0x57ull, 0x0ull);
    {   /* 00a312cd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a312ceu, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 00a312ce MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a312d1u, 3u, 0x37048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[6]);  /* 00a312d1 LEA EAX,dword ptr [EDI + ESI*0x1] */
    s3_instruction(c, 0x00a312d4u, 4u, 0xf8c1448dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 8u + 0xfffffff8u);  /* 00a312d4 LEA EAX,dword ptr [ECX + EAX*0x8 + -0x8] */
    s3_instruction(c, 0x00a312d8u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00a312d8 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a312dbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a312db TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a312ddu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a312dd MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a312e0u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a312ec; }  /* 00a312e0 JE 0xa312ec */
    s3_instruction(c, 0x00a312e2u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a312e2 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a312e5u, 1u, 0x50ull, 0x0ull);
    {   /* 00a312e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a312e6u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a312e6 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa312ecu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a312ecu);
L_00a312ec: ;
    s3_instruction(c, 0x00a312ecu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00a312ec MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a312efu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a312ef AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a312f3u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a312f3 CDQ */
    s3_instruction(c, 0x00a312f4u, 2u, 0xc22bull, 0x0ull);
    {   /* 00a312f4 SUB EAX,EDX */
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
    s3_instruction(c, 0x00a312f6u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 00a312f6 SAR EAX,0x1 */
    s3_instruction(c, 0x00a312f8u, 2u, 0xf83bull, 0x0ull);
    {   /* 00a312f8 CMP EDI,EAX */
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
    s3_instruction(c, 0x00a312fau, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 00a312fa MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x00a312fdu, 6u, 0xc28f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00a313c5; }  /* 00a312fd JG 0xa313c5 */
    s3_instruction(c, 0x00a31303u, 2u, 0x3ebull, 0x0ull);
    goto L_00a31308;  /* 00a31303 JMP 0xa31308 */
L_00a31305: ;
    s3_instruction(c, 0x00a31305u, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 00a31305 MOV EDI,dword ptr [EBP + 0xc] */
L_00a31308: ;
    s3_instruction(c, 0x00a31308u, 2u, 0xff03ull, 0x0ull);
    {   /* 00a31308 ADD EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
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
    s3_instruction(c, 0x00a3130au, 3u, 0x107d3bull, 0x0ull);
    {   /* 00a3130a CMP EDI,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3130du, 2u, 0x4c7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a3135b; }  /* 00a3130d JGE 0xa3135b */
    s3_instruction(c, 0x00a3130fu, 3u, 0x37048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[6]);  /* 00a3130f LEA EAX,dword ptr [EDI + ESI*0x1] */
    s3_instruction(c, 0x00a31312u, 1u, 0x50ull, 0x0ull);
    {   /* 00a31312 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31313u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00a31313 MOV ECX,EBX */
    s3_instruction(c, 0x00a31315u, 5u, 0xffa45d13e8ull, 0x0ull);
    {   /* 00a31315 CALL 0x47702d */
        c->r[4] -= 4; wr32(c->r[4], 0xa3131au);
        CALL_FN(0047702d);
    }
    s3_verify_return(c, 0x00a3131au);
    s3_instruction(c, 0x00a3131au, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00a3131a MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a3131du, 2u, 0xc085ull, 0x0ull);
    {   /* 00a3131d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3131fu, 1u, 0x51ull, 0x0ull);
    {   /* 00a3131f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31320u, 1u, 0x51ull, 0x0ull);
    {   /* 00a31320 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31321u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a31321 MOV ECX,ESP */
    s3_instruction(c, 0x00a31323u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a31323 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a31326u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00a31326 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00a31329u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a31335; }  /* 00a31329 JE 0xa31335 */
    s3_instruction(c, 0x00a3132bu, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a3132b ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a3132eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a3132e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3132fu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a3132f CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa31335u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a31335u);
L_00a31335: ;
    s3_instruction(c, 0x00a31335u, 4u, 0xff3e448dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[7] + 0xffffffffu);  /* 00a31335 LEA EAX,dword ptr [ESI + EDI*0x1 + -0x1] */
    s3_instruction(c, 0x00a31339u, 1u, 0x50ull, 0x0ull);
    {   /* 00a31339 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3133au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00a3133a MOV ECX,EBX */
    s3_instruction(c, 0x00a3133cu, 5u, 0xffa45cece8ull, 0x0ull);
    {   /* 00a3133c CALL 0x47702d */
        c->r[4] -= 4; wr32(c->r[4], 0xa31341u);
        CALL_FN(0047702d);
    }
    s3_verify_return(c, 0x00a31341u);
    s3_instruction(c, 0x00a31341u, 1u, 0x51ull, 0x0ull);
    {   /* 00a31341 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31342u, 1u, 0x51ull, 0x0ull);
    {   /* 00a31342 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31343u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a31343 MOV ECX,ESP */
    s3_instruction(c, 0x00a31345u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a31345 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a31348u, 1u, 0x50ull, 0x0ull);
    {   /* 00a31348 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31349u, 5u, 0xffa42571e8ull, 0x0ull);
    {   /* 00a31349 CALL 0x4738bf */
        c->r[4] -= 4; wr32(c->r[4], 0xa3134eu);
        recomp_call(c, 0x4738bfu);
    }
    s3_verify_return(c, 0x00a3134eu);
    s3_instruction(c, 0x00a3134eu, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00a3134e MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a31351u, 5u, 0xfffff6dfe8ull, 0x0ull);
    {   /* 00a31351 CALL 0xa30a35 */
        c->r[4] -= 4; wr32(c->r[4], 0xa31356u);
        CALL_FN(00a30a35);
    }
    s3_verify_return(c, 0x00a31356u);
    s3_instruction(c, 0x00a31356u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a31356 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a31358u, 2u, 0x174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3135b; }  /* 00a31358 JE 0xa3135b */
    s3_instruction(c, 0x00a3135au, 1u, 0x47ull, 0x0ull);
    {   /* 00a3135a INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a3135b: ;
    s3_instruction(c, 0x00a3135bu, 4u, 0xff3e448dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[7] + 0xffffffffu);  /* 00a3135b LEA EAX,dword ptr [ESI + EDI*0x1 + -0x1] */
    s3_instruction(c, 0x00a3135fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a3135f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31360u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00a31360 MOV ECX,EBX */
    s3_instruction(c, 0x00a31362u, 5u, 0xffa45cc6e8ull, 0x0ull);
    {   /* 00a31362 CALL 0x47702d */
        c->r[4] -= 4; wr32(c->r[4], 0xa31367u);
        CALL_FN(0047702d);
    }
    s3_verify_return(c, 0x00a31367u);
    s3_instruction(c, 0x00a31367u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00a31367 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a3136au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a3136a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3136cu, 1u, 0x51ull, 0x0ull);
    {   /* 00a3136c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3136du, 1u, 0x51ull, 0x0ull);
    {   /* 00a3136d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3136eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a3136e MOV ECX,ESP */
    s3_instruction(c, 0x00a31370u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a31370 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a31373u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00a31373 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00a31376u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a31382; }  /* 00a31376 JE 0xa31382 */
    s3_instruction(c, 0x00a31378u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a31378 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a3137bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a3137b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3137cu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a3137c CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa31382u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a31382u);
L_00a31382: ;
    s3_instruction(c, 0x00a31382u, 1u, 0x51ull, 0x0ull);
    {   /* 00a31382 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31383u, 1u, 0x51ull, 0x0ull);
    {   /* 00a31383 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31384u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a31384 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a31387u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a31387 MOV ECX,ESP */
    s3_instruction(c, 0x00a31389u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a31389 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a3138cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a3138c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3138du, 5u, 0xffa4252de8ull, 0x0ull);
    {   /* 00a3138d CALL 0x4738bf */
        c->r[4] -= 4; wr32(c->r[4], 0xa31392u);
        recomp_call(c, 0x4738bfu);
    }
    s3_verify_return(c, 0x00a31392u);
    s3_instruction(c, 0x00a31392u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00a31392 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a31395u, 5u, 0xfffff69be8ull, 0x0ull);
    {   /* 00a31395 CALL 0xa30a35 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3139au);
        CALL_FN(00a30a35);
    }
    s3_verify_return(c, 0x00a3139au);
    s3_instruction(c, 0x00a3139au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a3139a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3139cu, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a313c2; }  /* 00a3139c JE 0xa313c2 */
    s3_instruction(c, 0x00a3139eu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00a3139e MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00a313a0u, 3u, 0x370c8dull, 0x0ull);
    c->r[1] = (c->r[7] + c->r[6]);  /* 00a313a0 LEA ECX,dword ptr [EDI + ESI*0x1] */
    s3_instruction(c, 0x00a313a3u, 4u, 0xf8c84c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 8u + 0xfffffff8u);  /* 00a313a3 LEA ECX,dword ptr [EAX + ECX*0x8 + -0x8] */
    s3_instruction(c, 0x00a313a7u, 1u, 0x51ull, 0x0ull);
    {   /* 00a313a7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a313a8u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a313a8 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a313abu, 2u, 0xce03ull, 0x0ull);
    {   /* 00a313ab ADD ECX,ESI */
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
    s3_instruction(c, 0x00a313adu, 4u, 0xf8c84c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 8u + 0xfffffff8u);  /* 00a313ad LEA ECX,dword ptr [EAX + ECX*0x8 + -0x8] */
    s3_instruction(c, 0x00a313b1u, 5u, 0xffa4252ee8ull, 0x0ull);
    {   /* 00a313b1 CALL 0x4738e4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa313b6u);
        recomp_call(c, 0x4738e4u);
    }
    s3_verify_return(c, 0x00a313b6u);
    s3_instruction(c, 0x00a313b6u, 3u, 0x147d3bull, 0x0ull);
    {   /* 00a313b6 CMP EDI,dword ptr [EBP + 0x14] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a313b9u, 3u, 0xc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 00a313b9 MOV dword ptr [EBP + 0xc],EDI */
    s3_instruction(c, 0x00a313bcu, 6u, 0xffffff438e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00a31305; }  /* 00a313bc JLE 0xa31305 */
L_00a313c2: ;
    s3_instruction(c, 0x00a313c2u, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 00a313c2 MOV EDI,dword ptr [EBP + 0xc] */
L_00a313c5: ;
    s3_instruction(c, 0x00a313c5u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a313c5 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a313c8u, 1u, 0x50ull, 0x0ull);
    {   /* 00a313c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a313c9u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00a313c9 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00a313cbu, 2u, 0xfe03ull, 0x0ull);
    {   /* 00a313cb ADD EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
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
    s3_instruction(c, 0x00a313cdu, 4u, 0xf8f84c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[7] * 8u + 0xfffffff8u);  /* 00a313cd LEA ECX,dword ptr [EAX + EDI*0x8 + -0x8] */
    s3_instruction(c, 0x00a313d1u, 5u, 0xffa4250ee8ull, 0x0ull);
    {   /* 00a313d1 CALL 0x4738e4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa313d6u);
        recomp_call(c, 0x4738e4u);
    }
    s3_verify_return(c, 0x00a313d6u);
    s3_instruction(c, 0x00a313d6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a313d6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a313dau, 4u, 0xf07d83ull, 0x0ull);
    {   /* 00a313da CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00a313deu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a313ea; }  /* 00a313de JE 0xa313ea */
    s3_instruction(c, 0x00a313e0u, 2u, 0x6aull, 0x0ull);
    {   /* 00a313e0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a313e2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a313e2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a313e5u, 5u, 0xffa42bb4e8ull, 0x0ull);
    {   /* 00a313e5 CALL 0x473f9e */
        c->r[4] -= 4; wr32(c->r[4], 0xa313eau);
        recomp_call(c, 0x473f9eu);
    }
    s3_verify_return(c, 0x00a313eau);
L_00a313ea: ;
    s3_instruction(c, 0x00a313eau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a313ea MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a313edu, 1u, 0x5full, 0x0ull);
    {   /* 00a313ed POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a313eeu, 1u, 0x5eull, 0x0ull);
    {   /* 00a313ee POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a313efu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a313ef MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a313f6u, 1u, 0x5bull, 0x0ull);
    {   /* 00a313f6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a313f7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a313f7 LEAVE */
    s3_instruction(c, 0x00a313f8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a313f8 RET */
}
void fn_00a313f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a313f9u, 5u, 0xaed76cb8ull, 0x0ull);
    c->r[0] = 0xaed76cu;  /* 00a313f9 MOV EAX,0xaed76c */
    s3_instruction(c, 0x00a313feu, 5u, 0x2f795e8ull, 0x0ull);
    {   /* 00a313fe CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa31403u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a31403u);
    s3_instruction(c, 0x00a31403u, 1u, 0x51ull, 0x0ull);
    {   /* 00a31403 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31404u, 1u, 0x51ull, 0x0ull);
    {   /* 00a31404 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31405u, 1u, 0x53ull, 0x0ull);
    {   /* 00a31405 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31406u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00a31406 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a31409u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00a31409 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00a3140bu, 1u, 0x56ull, 0x0ull);
    {   /* 00a3140b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3140cu, 3u, 0x14758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x14u));  /* 00a3140c MOV ESI,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a3140fu, 1u, 0x57ull, 0x0ull);
    {   /* 00a3140f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31410u, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 00a31410 MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a31413u, 3u, 0x37048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[6]);  /* 00a31413 LEA EAX,dword ptr [EDI + ESI*0x1] */
    s3_instruction(c, 0x00a31416u, 4u, 0xf8c1448dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 8u + 0xfffffff8u);  /* 00a31416 LEA EAX,dword ptr [ECX + EAX*0x8 + -0x8] */
    s3_instruction(c, 0x00a3141au, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00a3141a MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a3141du, 2u, 0xc085ull, 0x0ull);
    {   /* 00a3141d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3141fu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a3141f MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a31422u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3142e; }  /* 00a31422 JE 0xa3142e */
    s3_instruction(c, 0x00a31424u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a31424 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a31427u, 1u, 0x50ull, 0x0ull);
    {   /* 00a31427 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31428u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a31428 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa3142eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a3142eu);
L_00a3142e: ;
    s3_instruction(c, 0x00a3142eu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00a3142e MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a31431u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a31431 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a31435u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a31435 CDQ */
    s3_instruction(c, 0x00a31436u, 2u, 0xc22bull, 0x0ull);
    {   /* 00a31436 SUB EAX,EDX */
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
    s3_instruction(c, 0x00a31438u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 00a31438 SAR EAX,0x1 */
    s3_instruction(c, 0x00a3143au, 2u, 0xf83bull, 0x0ull);
    {   /* 00a3143a CMP EDI,EAX */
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
    s3_instruction(c, 0x00a3143cu, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 00a3143c MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x00a3143fu, 6u, 0xc28f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00a31507; }  /* 00a3143f JG 0xa31507 */
    s3_instruction(c, 0x00a31445u, 2u, 0x3ebull, 0x0ull);
    goto L_00a3144a;  /* 00a31445 JMP 0xa3144a */
L_00a31447: ;
    s3_instruction(c, 0x00a31447u, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 00a31447 MOV EDI,dword ptr [EBP + 0xc] */
L_00a3144a: ;
    s3_instruction(c, 0x00a3144au, 2u, 0xff03ull, 0x0ull);
    {   /* 00a3144a ADD EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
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
    s3_instruction(c, 0x00a3144cu, 3u, 0x107d3bull, 0x0ull);
    {   /* 00a3144c CMP EDI,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3144fu, 2u, 0x4c7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a3149d; }  /* 00a3144f JGE 0xa3149d */
    s3_instruction(c, 0x00a31451u, 3u, 0x37048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[6]);  /* 00a31451 LEA EAX,dword ptr [EDI + ESI*0x1] */
    s3_instruction(c, 0x00a31454u, 1u, 0x50ull, 0x0ull);
    {   /* 00a31454 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31455u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00a31455 MOV ECX,EBX */
    s3_instruction(c, 0x00a31457u, 5u, 0xffa45bd1e8ull, 0x0ull);
    {   /* 00a31457 CALL 0x47702d */
        c->r[4] -= 4; wr32(c->r[4], 0xa3145cu);
        CALL_FN(0047702d);
    }
    s3_verify_return(c, 0x00a3145cu);
    s3_instruction(c, 0x00a3145cu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00a3145c MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a3145fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a3145f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a31461u, 1u, 0x51ull, 0x0ull);
    {   /* 00a31461 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31462u, 1u, 0x51ull, 0x0ull);
    {   /* 00a31462 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31463u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a31463 MOV ECX,ESP */
    s3_instruction(c, 0x00a31465u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a31465 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a31468u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00a31468 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00a3146bu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a31477; }  /* 00a3146b JE 0xa31477 */
    s3_instruction(c, 0x00a3146du, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a3146d ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a31470u, 1u, 0x50ull, 0x0ull);
    {   /* 00a31470 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31471u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a31471 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa31477u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a31477u);
L_00a31477: ;
    s3_instruction(c, 0x00a31477u, 4u, 0xff3e448dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[7] + 0xffffffffu);  /* 00a31477 LEA EAX,dword ptr [ESI + EDI*0x1 + -0x1] */
    s3_instruction(c, 0x00a3147bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a3147b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3147cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00a3147c MOV ECX,EBX */
    s3_instruction(c, 0x00a3147eu, 5u, 0xffa45baae8ull, 0x0ull);
    {   /* 00a3147e CALL 0x47702d */
        c->r[4] -= 4; wr32(c->r[4], 0xa31483u);
        CALL_FN(0047702d);
    }
    s3_verify_return(c, 0x00a31483u);
    s3_instruction(c, 0x00a31483u, 1u, 0x51ull, 0x0ull);
    {   /* 00a31483 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31484u, 1u, 0x51ull, 0x0ull);
    {   /* 00a31484 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31485u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a31485 MOV ECX,ESP */
    s3_instruction(c, 0x00a31487u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a31487 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a3148au, 1u, 0x50ull, 0x0ull);
    {   /* 00a3148a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3148bu, 5u, 0xffa4242fe8ull, 0x0ull);
    {   /* 00a3148b CALL 0x4738bf */
        c->r[4] -= 4; wr32(c->r[4], 0xa31490u);
        recomp_call(c, 0x4738bfu);
    }
    s3_verify_return(c, 0x00a31490u);
    s3_instruction(c, 0x00a31490u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00a31490 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a31493u, 5u, 0xfffff7e3e8ull, 0x0ull);
    {   /* 00a31493 CALL 0xa30c7b */
        c->r[4] -= 4; wr32(c->r[4], 0xa31498u);
        CALL_FN(00a30c7b);
    }
    s3_verify_return(c, 0x00a31498u);
    s3_instruction(c, 0x00a31498u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a31498 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3149au, 2u, 0x174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3149d; }  /* 00a3149a JE 0xa3149d */
    s3_instruction(c, 0x00a3149cu, 1u, 0x47ull, 0x0ull);
    {   /* 00a3149c INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a3149d: ;
    s3_instruction(c, 0x00a3149du, 4u, 0xff3e448dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[7] + 0xffffffffu);  /* 00a3149d LEA EAX,dword ptr [ESI + EDI*0x1 + -0x1] */
    s3_instruction(c, 0x00a314a1u, 1u, 0x50ull, 0x0ull);
    {   /* 00a314a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a314a2u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00a314a2 MOV ECX,EBX */
    s3_instruction(c, 0x00a314a4u, 5u, 0xffa45b84e8ull, 0x0ull);
    {   /* 00a314a4 CALL 0x47702d */
        c->r[4] -= 4; wr32(c->r[4], 0xa314a9u);
        CALL_FN(0047702d);
    }
    s3_verify_return(c, 0x00a314a9u);
    s3_instruction(c, 0x00a314a9u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00a314a9 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a314acu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a314ac TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a314aeu, 1u, 0x51ull, 0x0ull);
    {   /* 00a314ae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a314afu, 1u, 0x51ull, 0x0ull);
    {   /* 00a314af PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a314b0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a314b0 MOV ECX,ESP */
    s3_instruction(c, 0x00a314b2u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a314b2 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a314b5u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00a314b5 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00a314b8u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a314c4; }  /* 00a314b8 JE 0xa314c4 */
    s3_instruction(c, 0x00a314bau, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a314ba ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a314bdu, 1u, 0x50ull, 0x0ull);
    {   /* 00a314bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a314beu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a314be CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa314c4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a314c4u);
L_00a314c4: ;
    s3_instruction(c, 0x00a314c4u, 1u, 0x51ull, 0x0ull);
    {   /* 00a314c4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a314c5u, 1u, 0x51ull, 0x0ull);
    {   /* 00a314c5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a314c6u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a314c6 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a314c9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a314c9 MOV ECX,ESP */
    s3_instruction(c, 0x00a314cbu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a314cb MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a314ceu, 1u, 0x50ull, 0x0ull);
    {   /* 00a314ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a314cfu, 5u, 0xffa423ebe8ull, 0x0ull);
    {   /* 00a314cf CALL 0x4738bf */
        c->r[4] -= 4; wr32(c->r[4], 0xa314d4u);
        recomp_call(c, 0x4738bfu);
    }
    s3_verify_return(c, 0x00a314d4u);
    s3_instruction(c, 0x00a314d4u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00a314d4 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a314d7u, 5u, 0xfffff79fe8ull, 0x0ull);
    {   /* 00a314d7 CALL 0xa30c7b */
        c->r[4] -= 4; wr32(c->r[4], 0xa314dcu);
        CALL_FN(00a30c7b);
    }
    s3_verify_return(c, 0x00a314dcu);
    s3_instruction(c, 0x00a314dcu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a314dc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a314deu, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a31504; }  /* 00a314de JE 0xa31504 */
    s3_instruction(c, 0x00a314e0u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00a314e0 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00a314e2u, 3u, 0x370c8dull, 0x0ull);
    c->r[1] = (c->r[7] + c->r[6]);  /* 00a314e2 LEA ECX,dword ptr [EDI + ESI*0x1] */
    s3_instruction(c, 0x00a314e5u, 4u, 0xf8c84c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 8u + 0xfffffff8u);  /* 00a314e5 LEA ECX,dword ptr [EAX + ECX*0x8 + -0x8] */
    s3_instruction(c, 0x00a314e9u, 1u, 0x51ull, 0x0ull);
    {   /* 00a314e9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a314eau, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a314ea MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a314edu, 2u, 0xce03ull, 0x0ull);
    {   /* 00a314ed ADD ECX,ESI */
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
    s3_instruction(c, 0x00a314efu, 4u, 0xf8c84c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 8u + 0xfffffff8u);  /* 00a314ef LEA ECX,dword ptr [EAX + ECX*0x8 + -0x8] */
    s3_instruction(c, 0x00a314f3u, 5u, 0xffa423ece8ull, 0x0ull);
    {   /* 00a314f3 CALL 0x4738e4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa314f8u);
        recomp_call(c, 0x4738e4u);
    }
    s3_verify_return(c, 0x00a314f8u);
    s3_instruction(c, 0x00a314f8u, 3u, 0x147d3bull, 0x0ull);
    {   /* 00a314f8 CMP EDI,dword ptr [EBP + 0x14] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a314fbu, 3u, 0xc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 00a314fb MOV dword ptr [EBP + 0xc],EDI */
    s3_instruction(c, 0x00a314feu, 6u, 0xffffff438e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00a31447; }  /* 00a314fe JLE 0xa31447 */
L_00a31504: ;
    s3_instruction(c, 0x00a31504u, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 00a31504 MOV EDI,dword ptr [EBP + 0xc] */
L_00a31507: ;
    s3_instruction(c, 0x00a31507u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a31507 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a3150au, 1u, 0x50ull, 0x0ull);
    {   /* 00a3150a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3150bu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00a3150b MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00a3150du, 2u, 0xfe03ull, 0x0ull);
    {   /* 00a3150d ADD EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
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
    s3_instruction(c, 0x00a3150fu, 4u, 0xf8f84c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[7] * 8u + 0xfffffff8u);  /* 00a3150f LEA ECX,dword ptr [EAX + EDI*0x8 + -0x8] */
    s3_instruction(c, 0x00a31513u, 5u, 0xffa423cce8ull, 0x0ull);
    {   /* 00a31513 CALL 0x4738e4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa31518u);
        recomp_call(c, 0x4738e4u);
    }
    s3_verify_return(c, 0x00a31518u);
    s3_instruction(c, 0x00a31518u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a31518 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3151cu, 4u, 0xf07d83ull, 0x0ull);
    {   /* 00a3151c CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00a31520u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3152c; }  /* 00a31520 JE 0xa3152c */
    s3_instruction(c, 0x00a31522u, 2u, 0x6aull, 0x0ull);
    {   /* 00a31522 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a31524u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a31524 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a31527u, 5u, 0xffa42a72e8ull, 0x0ull);
    {   /* 00a31527 CALL 0x473f9e */
        c->r[4] -= 4; wr32(c->r[4], 0xa3152cu);
        recomp_call(c, 0x473f9eu);
    }
    s3_verify_return(c, 0x00a3152cu);
L_00a3152c: ;
    s3_instruction(c, 0x00a3152cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a3152c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a3152fu, 1u, 0x5full, 0x0ull);
    {   /* 00a3152f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a31530u, 1u, 0x5eull, 0x0ull);
    {   /* 00a31530 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a31531u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a31531 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a31538u, 1u, 0x5bull, 0x0ull);
    {   /* 00a31538 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a31539u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a31539 LEAVE */
    s3_instruction(c, 0x00a3153au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a3153a RET */
}
