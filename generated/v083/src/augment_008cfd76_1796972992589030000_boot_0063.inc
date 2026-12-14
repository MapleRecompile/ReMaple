#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00631919(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00631919u, 5u, 0xa9cc88b8ull, 0x0ull);
    c->r[0] = 0xa9cc88u;  /* 00631919 MOV EAX,0xa9cc88 */
    s3_instruction(c, 0x0063191eu, 5u, 0x42f275e8ull, 0x0ull);
    {   /* 0063191e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x631923u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00631923u);
    s3_instruction(c, 0x00631923u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00631923 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00631926u, 1u, 0x56ull, 0x0ull);
    {   /* 00631926 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631927u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00631927 MOV ESI,ECX */
    s3_instruction(c, 0x00631929u, 2u, 0x6e6aull, 0x0ull);
    {   /* 00631929 PUSH 0x6e */
        uint32_t v_ = 0x6eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063192bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0063192b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0063192eu, 5u, 0xbb09be8ull, 0x0ull);
    {   /* 0063192e CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x631933u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00631933u);
    s3_instruction(c, 0x00631933u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00631933 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631937u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00631937 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0063193au, 1u, 0x50ull, 0x0ull);
    {   /* 0063193a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063193bu, 3u, 0x204e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x20u);  /* 0063193b LEA ECX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x0063193eu, 5u, 0xffeb5e28e8ull, 0x0ull);
    {   /* 0063193e CALL 0x4e776b */
        c->r[4] -= 4; wr32(c->r[4], 0x631943u);
        CALL_FN(004e776b);
    }
    s3_verify_return(c, 0x00631943u);
    s3_instruction(c, 0x00631943u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00631943 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00631949u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00631949 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0063194cu, 1u, 0x50ull, 0x0ull);
    {   /* 0063194c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063194du, 5u, 0xffe64a29e8ull, 0x0ull);
    {   /* 0063194d CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x631952u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00631952u);
    s3_instruction(c, 0x00631952u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00631952 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631956u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00631956 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00631959u, 5u, 0xffdf7393e8ull, 0x0ull);
    {   /* 00631959 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x63195eu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0063195eu);
    s3_instruction(c, 0x0063195eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0063195e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00631961u, 1u, 0x5eull, 0x0ull);
    {   /* 00631961 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00631962u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00631962 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00631969u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00631969 LEAVE */
    s3_instruction(c, 0x0063196au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0063196a RET */
}
void fn_00631aca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00631acau, 1u, 0x55ull, 0x0ull);
    {   /* 00631aca PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631acbu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00631acb MOV EBP,ESP */
    s3_instruction(c, 0x00631acdu, 1u, 0x51ull, 0x0ull);
    {   /* 00631acd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631aceu, 3u, 0x2c418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x2cu));  /* 00631ace MOV EAX,dword ptr [ECX + 0x2c] */
    s3_instruction(c, 0x00631ad1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00631ad1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631ad3u, 1u, 0x53ull, 0x0ull);
    {   /* 00631ad3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631ad4u, 3u, 0x2c598dull, 0x0ull);
    c->r[3] = (c->r[1] + 0x2cu);  /* 00631ad4 LEA EBX,dword ptr [ECX + 0x2c] */
    s3_instruction(c, 0x00631ad7u, 1u, 0x56ull, 0x0ull);
    {   /* 00631ad7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631ad8u, 1u, 0x57ull, 0x0ull);
    {   /* 00631ad8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631ad9u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00631ae0; }  /* 00631ad9 JNE 0x631ae0 */
    s3_instruction(c, 0x00631adbu, 3u, 0xfc4521ull, 0x0ull);
    {   /* 00631adb AND dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631adeu, 2u, 0x6ebull, 0x0ull);
    goto L_00631ae6;  /* 00631ade JMP 0x631ae6 */
L_00631ae0: ;
    s3_instruction(c, 0x00631ae0u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00631ae0 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00631ae3u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00631ae3 MOV dword ptr [EBP + -0x4],EAX */
L_00631ae6: ;
    s3_instruction(c, 0x00631ae6u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00631ae6 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00631ae9u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 00631ae9 MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00631aecu, 2u, 0xf73bull, 0x0ull);
    {   /* 00631aec CMP ESI,EDI */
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
    s3_instruction(c, 0x00631aeeu, 2u, 0x2f7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00631b1f; }  /* 00631aee JLE 0x631b1f */
    s3_instruction(c, 0x00631af0u, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 00631af0 LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x00631af3u, 1u, 0x50ull, 0x0ull);
    {   /* 00631af3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631af4u, 2u, 0x6aull, 0x0ull);
    {   /* 00631af4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631af6u, 1u, 0x56ull, 0x0ull);
    {   /* 00631af6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631af7u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00631af7 MOV ECX,EBX */
    s3_instruction(c, 0x00631af9u, 5u, 0xffeb7893e8ull, 0x0ull);
    {   /* 00631af9 CALL 0x4e9391 */
        c->r[4] -= 4; wr32(c->r[4], 0x631afeu);
        recomp_call(c, 0x4e9391u);
    }
    s3_verify_return(c, 0x00631afeu);
    s3_instruction(c, 0x00631afeu, 2u, 0xfe3bull, 0x0ull);
    {   /* 00631afe CMP EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631b00u, 2u, 0x1d7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00631b1f; }  /* 00631b00 JGE 0x631b1f */
    s3_instruction(c, 0x00631b02u, 3u, 0x1dff6bull, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[7], 0x1du);  /* 00631b02 IMUL EDI,EDI,0x1d */
    s3_instruction(c, 0x00631b05u, 3u, 0xfc752bull, 0x0ull);
    {   /* 00631b05 SUB ESI,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xfffffffcu));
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
L_00631b08: ;
    s3_instruction(c, 0x00631b08u, 2u, 0x1d6aull, 0x0ull);
    {   /* 00631b08 PUSH 0x1d */
        uint32_t v_ = 0x1du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631b0au, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00631b0a MOV EAX,EDI */
    s3_instruction(c, 0x00631b0cu, 2u, 0x303ull, 0x0ull);
    {   /* 00631b0c ADD EAX,dword ptr [EBX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[3]);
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
    s3_instruction(c, 0x00631b0eu, 2u, 0x6aull, 0x0ull);
    {   /* 00631b0e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631b10u, 1u, 0x50ull, 0x0ull);
    {   /* 00631b10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631b11u, 5u, 0x42f52ae8ull, 0x0ull);
    {   /* 00631b11 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x631b16u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00631b16u);
    s3_instruction(c, 0x00631b16u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00631b16 ADD ESP,0xc */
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
    s3_instruction(c, 0x00631b19u, 3u, 0x1dc783ull, 0x0ull);
    {   /* 00631b19 ADD EDI,0x1d */
        uint32_t a_ = c->r[7], b_ = 0x1du;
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
    s3_instruction(c, 0x00631b1cu, 1u, 0x4eull, 0x0ull);
    {   /* 00631b1c DEC ESI */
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
    s3_instruction(c, 0x00631b1du, 2u, 0xe975ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00631b08; }  /* 00631b1d JNE 0x631b08 */
L_00631b1f: ;
    s3_instruction(c, 0x00631b1fu, 1u, 0x5full, 0x0ull);
    {   /* 00631b1f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00631b20u, 1u, 0x5eull, 0x0ull);
    {   /* 00631b20 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00631b21u, 1u, 0x5bull, 0x0ull);
    {   /* 00631b21 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00631b22u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00631b22 LEAVE */
    s3_instruction(c, 0x00631b23u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00631b23 RET 0x4 */
}
void fn_00631d19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00631d19u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00631d19 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00631d1du, 2u, 0xc085ull, 0x0ull);
    {   /* 00631d1d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631d1fu, 2u, 0x1e7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00631d3f; }  /* 00631d1f JL 0x631d3f */
    s3_instruction(c, 0x00631d21u, 3u, 0x2c518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x2cu));  /* 00631d21 MOV EDX,dword ptr [ECX + 0x2c] */
    s3_instruction(c, 0x00631d24u, 2u, 0xd285ull, 0x0ull);
    {   /* 00631d24 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631d26u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00631d3f; }  /* 00631d26 JE 0x631d3f */
    s3_instruction(c, 0x00631d28u, 3u, 0xfc423bull, 0x0ull);
    {   /* 00631d28 CMP EAX,dword ptr [EDX + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[2] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631d2bu, 2u, 0x1273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00631d3f; }  /* 00631d2b JAE 0x631d3f */
    s3_instruction(c, 0x00631d2du, 3u, 0x1dc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1du);  /* 00631d2d IMUL EAX,EAX,0x1d */
    s3_instruction(c, 0x00631d30u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 00631d30 MOV ECX,EDX */
    s3_instruction(c, 0x00631d32u, 2u, 0xd233ull, 0x0ull);
    {   /* 00631d32 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631d34u, 4u, 0x19085439ull, 0x0ull);
    {   /* 00631d34 CMP dword ptr [EAX + ECX*0x1 + 0x19],EDX */
        uint32_t ad_ = (c->r[0] + c->r[1] + 0x19u);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631d38u, 3u, 0xc2940full, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00631d38 SETE DL */
    s3_instruction(c, 0x00631d3bu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00631d3b MOV EAX,EDX */
    s3_instruction(c, 0x00631d3du, 2u, 0x3ebull, 0x0ull);
    goto L_00631d42;  /* 00631d3d JMP 0x631d42 */
L_00631d3f: ;
    s3_instruction(c, 0x00631d3fu, 2u, 0x16aull, 0x0ull);
    {   /* 00631d3f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631d41u, 1u, 0x58ull, 0x0ull);
    {   /* 00631d41 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00631d42: ;
    s3_instruction(c, 0x00631d42u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00631d42 RET 0x4 */
}
void fn_00631d45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00631d45u, 5u, 0xa9ccdcb8ull, 0x0ull);
    c->r[0] = 0xa9ccdcu;  /* 00631d45 MOV EAX,0xa9ccdc */
    s3_instruction(c, 0x00631d4au, 5u, 0x42ee49e8ull, 0x0ull);
    {   /* 00631d4a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x631d4fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00631d4fu);
    s3_instruction(c, 0x00631d4fu, 1u, 0x56ull, 0x0ull);
    {   /* 00631d4f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631d50u, 1u, 0x57ull, 0x0ull);
    {   /* 00631d50 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631d51u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00631d51 MOV EDI,ECX */
    s3_instruction(c, 0x00631d53u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00631d53 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00631d56u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00631d56 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631d5au, 3u, 0x5fe83ull, 0x0ull);
    {   /* 00631d5a CMP ESI,0x5 */
        uint32_t a_ = c->r[6], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631d5du, 2u, 0x6e7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00631dcd; }  /* 00631d5d JG 0x631dcd */
    s3_instruction(c, 0x00631d5fu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00631d5f MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00631d62u, 2u, 0xc085ull, 0x0ull);
    {   /* 00631d62 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631d64u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00631d6b; }  /* 00631d64 JE 0x631d6b */
    s3_instruction(c, 0x00631d66u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00631d66 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00631d69u, 2u, 0x2ebull, 0x0ull);
    goto L_00631d6d;  /* 00631d69 JMP 0x631d6d */
L_00631d6b: ;
    s3_instruction(c, 0x00631d6bu, 2u, 0xc033ull, 0x0ull);
    {   /* 00631d6b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00631d6d: ;
    s3_instruction(c, 0x00631d6du, 3u, 0xcf883ull, 0x0ull);
    {   /* 00631d6d CMP EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631d70u, 2u, 0x5b7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00631dcd; }  /* 00631d70 JG 0x631dcd */
    s3_instruction(c, 0x00631d72u, 3u, 0x1468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1u);  /* 00631d72 LEA EAX,dword ptr [ESI + 0x1] */
    s3_instruction(c, 0x00631d75u, 1u, 0x50ull, 0x0ull);
    {   /* 00631d75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631d76u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00631d76 MOV ECX,EDI */
    s3_instruction(c, 0x00631d78u, 5u, 0xfffffd4de8ull, 0x0ull);
    {   /* 00631d78 CALL 0x631aca */
        c->r[4] -= 4; wr32(c->r[4], 0x631d7du);
        CALL_FN(00631aca);
    }
    s3_verify_return(c, 0x00631d7du);
    s3_instruction(c, 0x00631d7du, 3u, 0x1df66bull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x1du);  /* 00631d7d IMUL ESI,ESI,0x1d */
    s3_instruction(c, 0x00631d80u, 3u, 0x2c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x2cu));  /* 00631d80 MOV EAX,dword ptr [EDI + 0x2c] */
    s3_instruction(c, 0x00631d83u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00631d83 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631d86u, 4u, 0xc06448dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] + 0xcu);  /* 00631d86 LEA EAX,dword ptr [ESI + EAX*0x1 + 0xc] */
    s3_instruction(c, 0x00631d8au, 1u, 0x50ull, 0x0ull);
    {   /* 00631d8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631d8bu, 6u, 0xaf007c15ffull, 0x0ull);
    {   /* 00631d8b CALL dword ptr [0xaf007c] */
        uint32_t t_ = rd32(0xaf007cu);
        c->r[4] -= 4; wr32(c->r[4], 0x631d91u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00631d91u);
    s3_instruction(c, 0x00631d91u, 2u, 0xc085ull, 0x0ull);
    {   /* 00631d91 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631d93u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00631da6; }  /* 00631d93 JNE 0x631da6 */
    s3_instruction(c, 0x00631d95u, 3u, 0x2c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x2cu));  /* 00631d95 MOV EAX,dword ptr [EDI + 0x2c] */
    s3_instruction(c, 0x00631d98u, 2u, 0xc933ull, 0x0ull);
    {   /* 00631d98 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631d9au, 3u, 0x104d39ull, 0x0ull);
    {   /* 00631d9a CMP dword ptr [EBP + 0x10],ECX */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631d9du, 3u, 0xc1940full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00631d9d SETE CL */
    s3_instruction(c, 0x00631da0u, 4u, 0x19064c39ull, 0x0ull);
    {   /* 00631da0 CMP dword ptr [ESI + EAX*0x1 + 0x19],ECX */
        uint32_t ad_ = (c->r[6] + c->r[0] + 0x19u);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631da4u, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00631dcd; }  /* 00631da4 JE 0x631dcd */
L_00631da6: ;
    s3_instruction(c, 0x00631da6u, 3u, 0x2c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x2cu));  /* 00631da6 MOV EAX,dword ptr [EDI + 0x2c] */
    s3_instruction(c, 0x00631da9u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00631da9 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631dacu, 4u, 0xc06448dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] + 0xcu);  /* 00631dac LEA EAX,dword ptr [ESI + EAX*0x1 + 0xc] */
    s3_instruction(c, 0x00631db0u, 1u, 0x50ull, 0x0ull);
    {   /* 00631db0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631db1u, 6u, 0xaf008015ffull, 0x0ull);
    {   /* 00631db1 CALL dword ptr [0xaf0080] */
        uint32_t t_ = rd32(0xaf0080u);
        c->r[4] -= 4; wr32(c->r[4], 0x631db7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00631db7u);
    s3_instruction(c, 0x00631db7u, 3u, 0x2c4f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x2cu));  /* 00631db7 MOV ECX,dword ptr [EDI + 0x2c] */
    s3_instruction(c, 0x00631dbau, 2u, 0xc033ull, 0x0ull);
    {   /* 00631dba XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631dbcu, 3u, 0x104539ull, 0x0ull);
    {   /* 00631dbc CMP dword ptr [EBP + 0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x00631dbfu, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00631dbf SETE AL */
    s3_instruction(c, 0x00631dc2u, 4u, 0x190e4489ull, 0x0ull);
    wr32((c->r[6] + c->r[1] + 0x19u), (uint32_t)(c->r[0]));  /* 00631dc2 MOV dword ptr [ESI + ECX*0x1 + 0x19],EAX */
    s3_instruction(c, 0x00631dc6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00631dc6 MOV ECX,EDI */
    s3_instruction(c, 0x00631dc8u, 5u, 0xfffffb4ce8ull, 0x0ull);
    {   /* 00631dc8 CALL 0x631919 */
        c->r[4] -= 4; wr32(c->r[4], 0x631dcdu);
        CALL_FN(00631919);
    }
    s3_verify_return(c, 0x00631dcdu);
L_00631dcd: ;
    s3_instruction(c, 0x00631dcdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00631dcd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631dd1u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00631dd1 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00631dd4u, 5u, 0xffdd4506e8ull, 0x0ull);
    {   /* 00631dd4 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x631dd9u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00631dd9u);
    s3_instruction(c, 0x00631dd9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00631dd9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00631ddcu, 1u, 0x5full, 0x0ull);
    {   /* 00631ddc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00631dddu, 1u, 0x5eull, 0x0ull);
    {   /* 00631ddd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00631ddeu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00631dde MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00631de5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00631de5 LEAVE */
    s3_instruction(c, 0x00631de6u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00631de6 RET 0xc */
}
