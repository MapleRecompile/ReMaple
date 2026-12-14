#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00f30890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f30890u, 8u, 0x3c008247c81ull, 0x0ull);
    {   /* 00f30890 CMP dword ptr [ESP + 0x8],0x3c0 */
        uint32_t ad_ = (c->r[4] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x3c0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f30898u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f308a5; }  /* 00f30898 JNE 0xf308a5 */
    s3_instruction(c, 0x00f3089au, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 00f3089a MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00f3089eu, 7u, 0x7fffffff0c6081ull, 0x0ull);
    {   /* 00f3089e AND dword ptr [EAX + 0xc],0x7fffffff */
        uint32_t ad_ = (c->r[0] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x7fffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00f308a5: ;
    s3_instruction(c, 0x00f308a5u, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 00f308a5 RET 0x14 */
}
void fn_00f308b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f308b0u, 1u, 0x56ull, 0x0ull);
    {   /* 00f308b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f308b1u, 1u, 0x57ull, 0x0ull);
    {   /* 00f308b1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f308b2u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00f308b2 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00f308b6u, 2u, 0xf633ull, 0x0ull);
    {   /* 00f308b6 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f308b8u, 3u, 0x65478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x65u);  /* 00f308b8 LEA EAX,dword ptr [EDI + 0x65] */
    s3_instruction(c, 0x00f308bbu, 2u, 0x3ebull, 0x0ull);
    goto L_00f308c0;  /* 00f308bb JMP 0xf308c0 */
L_00f308c0: ;
    s3_instruction(c, 0x00f308c0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00f308c0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00f308c2u, 3u, 0x1c1f6ull, 0x0ull);
    {   /* 00f308c2 TEST CL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[1] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f308c5u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f308d2; }  /* 00f308c5 JNE 0xf308d2 */
    s3_instruction(c, 0x00f308c7u, 3u, 0x1c683ull, 0x0ull);
    {   /* 00f308c7 ADD ESI,0x1 */
        uint32_t a_ = c->r[6], b_ = 0x1u;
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
    s3_instruction(c, 0x00f308cau, 3u, 0x20c083ull, 0x0ull);
    {   /* 00f308ca ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x00f308cdu, 3u, 0x8fe83ull, 0x0ull);
    {   /* 00f308cd CMP ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f308d0u, 2u, 0xee7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00f308c0; }  /* 00f308d0 JL 0xf308c0 */
L_00f308d2: ;
    s3_instruction(c, 0x00f308d2u, 3u, 0x8fe83ull, 0x0ull);
    {   /* 00f308d2 CMP ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f308d5u, 2u, 0x7674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3094d; }  /* 00f308d5 JE 0xf3094d */
    s3_instruction(c, 0x00f308d7u, 4u, 0x207f83ull, 0x0ull);
    {   /* 00f308d7 CMP dword ptr [EDI + 0x20],0x0 */
        uint32_t ad_ = (c->r[7] + 0x20u);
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
    s3_instruction(c, 0x00f308dbu, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f308f4; }  /* 00f308db JE 0xf308f4 */
    s3_instruction(c, 0x00f308ddu, 3u, 0x24578bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + 0x24u));  /* 00f308dd MOV EDX,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x00f308e0u, 3u, 0x18478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x18u));  /* 00f308e0 MOV EAX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x00f308e3u, 1u, 0x52ull, 0x0ull);
    {   /* 00f308e3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f308e4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00f308e4 MOV ECX,ESI */
    s3_instruction(c, 0x00f308e6u, 3u, 0x5e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 00f308e6 SHL ECX,0x5 */
    s3_instruction(c, 0x00f308e9u, 4u, 0x5539548bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + c->r[7] + 0x55u));  /* 00f308e9 MOV EDX,dword ptr [ECX + EDI*0x1 + 0x55] */
    s3_instruction(c, 0x00f308edu, 1u, 0x50ull, 0x0ull);
    {   /* 00f308ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f308eeu, 3u, 0x14478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x14u));  /* 00f308ee MOV EAX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00f308f1u, 1u, 0x52ull, 0x0ull);
    {   /* 00f308f1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f308f2u, 2u, 0xd0ffull, 0x0ull);
    {   /* 00f308f2 CALL EAX */
        uint32_t t_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], 0xf308f4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f308f4u);
L_00f308f4: ;
    s3_instruction(c, 0x00f308f4u, 3u, 0x284f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x28u));  /* 00f308f4 MOV ECX,dword ptr [EDI + 0x28] */
    s3_instruction(c, 0x00f308f7u, 4u, 0x4c57b60full, 0x0ull);
    c->r[2] = (uint32_t)(rd8((c->r[7] + 0x4cu)));  /* 00f308f7 MOVZX EDX,byte ptr [EDI + 0x4c] */
    s3_instruction(c, 0x00f308fbu, 1u, 0x53ull, 0x0ull);
    {   /* 00f308fb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f308fcu, 3u, 0x5e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x5u);  /* 00f308fc SHL ESI,0x5 */
    s3_instruction(c, 0x00f308ffu, 3u, 0x3e1c8dull, 0x0ull);
    c->r[3] = (c->r[6] + c->r[7]);  /* 00f308ff LEA EBX,dword ptr [ESI + EDI*0x1] */
    s3_instruction(c, 0x00f30902u, 3u, 0x55438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x55u));  /* 00f30902 MOV EAX,dword ptr [EBX + 0x55] */
    s3_instruction(c, 0x00f30905u, 1u, 0x51ull, 0x0ull);
    {   /* 00f30905 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30906u, 3u, 0x55738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x55u);  /* 00f30906 LEA ESI,dword ptr [EBX + 0x55] */
    s3_instruction(c, 0x00f30909u, 1u, 0x52ull, 0x0ull);
    {   /* 00f30909 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3090au, 1u, 0x50ull, 0x0ull);
    {   /* 00f3090a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3090bu, 5u, 0x8040e8ull, 0x0ull);
    {   /* 00f3090b CALL 0xf38950 */
        c->r[4] -= 4; wr32(c->r[4], 0xf30910u);
        recomp_call(c, 0xf38950u);
    }
    s3_verify_return(c, 0x00f30910u);
    s3_instruction(c, 0x00f30910u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00f30910 ADD ESP,0xc */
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
    s3_instruction(c, 0x00f30913u, 7u, 0x5d43c7ull, 0x0ull);
    wr32((c->r[3] + 0x5du), (uint32_t)(0x0u));  /* 00f30913 MOV dword ptr [EBX + 0x5d],0x0 */
    s3_instruction(c, 0x00f3091au, 4u, 0x4d7f83ull, 0x0ull);
    {   /* 00f3091a CMP dword ptr [EDI + 0x4d],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4du);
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
    s3_instruction(c, 0x00f3091eu, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3094c; }  /* 00f3091e JE 0xf3094c */
    s3_instruction(c, 0x00f30920u, 3u, 0x514f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x51u));  /* 00f30920 MOV ECX,dword ptr [EDI + 0x51] */
    s3_instruction(c, 0x00f30923u, 2u, 0x206aull, 0x0ull);
    {   /* 00f30923 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30925u, 1u, 0x56ull, 0x0ull);
    {   /* 00f30925 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30926u, 1u, 0x51ull, 0x0ull);
    {   /* 00f30926 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30927u, 6u, 0xf5020015ffull, 0x0ull);
    {   /* 00f30927 CALL dword ptr [0xf50200] */
        uint32_t t_ = rd32(0xf50200u);
        c->r[4] -= 4; wr32(c->r[4], 0xf3092du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f3092du);
    s3_instruction(c, 0x00f3092du, 2u, 0xc085ull, 0x0ull);
    {   /* 00f3092d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3092fu, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f30945; }  /* 00f3092f JE 0xf30945 */
    s3_instruction(c, 0x00f30931u, 1u, 0x50ull, 0x0ull);
    {   /* 00f30931 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30932u, 5u, 0xf5b67868ull, 0x0ull);
    {   /* 00f30932 PUSH 0xf5b678 */
        uint32_t v_ = 0xf5b678u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30937u, 5u, 0xf69b3068ull, 0x0ull);
    {   /* 00f30937 PUSH 0xf69b30 */
        uint32_t v_ = 0xf69b30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3093cu, 6u, 0xf501b415ffull, 0x0ull);
    {   /* 00f3093c CALL dword ptr [0xf501b4] */
        uint32_t t_ = rd32(0xf501b4u);
        c->r[4] -= 4; wr32(c->r[4], 0xf30942u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f30942u);
    s3_instruction(c, 0x00f30942u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00f30942 ADD ESP,0xc */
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
L_00f30945: ;
    s3_instruction(c, 0x00f30945u, 7u, 0x80000000614b81ull, 0x0ull);
    {   /* 00f30945 OR dword ptr [EBX + 0x61],0x80000000 */
        uint32_t ad_ = (c->r[3] + 0x61u);
        uint32_t r_ = (rd32(ad_) | 0x80000000u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00f3094c: ;
    s3_instruction(c, 0x00f3094cu, 1u, 0x5bull, 0x0ull);
    {   /* 00f3094c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00f3094d: ;
    s3_instruction(c, 0x00f3094du, 1u, 0x5full, 0x0ull);
    {   /* 00f3094d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f3094eu, 1u, 0x5eull, 0x0ull);
    {   /* 00f3094e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f3094fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00f3094f RET 0x4 */
}
void fn_00f30960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f30960u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00f30960 SUB ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00f30963u, 1u, 0x53ull, 0x0ull);
    {   /* 00f30963 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30964u, 1u, 0x56ull, 0x0ull);
    {   /* 00f30964 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30965u, 1u, 0x57ull, 0x0ull);
    {   /* 00f30965 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30966u, 5u, 0x15568ull, 0x0ull);
    {   /* 00f30966 PUSH 0x155 */
        uint32_t v_ = 0x155u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3096bu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00f3096b MOV ESI,EAX */
    s3_instruction(c, 0x00f3096du, 5u, 0xfffe223ee8ull, 0x0ull);
    {   /* 00f3096d CALL 0xf12bb0 */
        c->r[4] -= 4; wr32(c->r[4], 0xf30972u);
        recomp_call(c, 0xf12bb0u);
    }
    s3_verify_return(c, 0x00f30972u);
    s3_instruction(c, 0x00f30972u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00f30972 MOV EDI,EAX */
    s3_instruction(c, 0x00f30974u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00f30974 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f30976u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00f30976 CMP EDI,EBX */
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
    s3_instruction(c, 0x00f30978u, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f3098d; }  /* 00f30978 JNE 0xf3098d */
    s3_instruction(c, 0x00f3097au, 5u, 0xf5b6a068ull, 0x0ull);
    {   /* 00f3097a PUSH 0xf5b6a0 */
        uint32_t v_ = 0xf5b6a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3097fu, 5u, 0xfffe24ace8ull, 0x0ull);
    {   /* 00f3097f CALL 0xf12e30 */
        c->r[4] -= 4; wr32(c->r[4], 0xf30984u);
        recomp_call(c, 0xf12e30u);
    }
    s3_verify_return(c, 0x00f30984u);
    s3_instruction(c, 0x00f30984u, 1u, 0x5full, 0x0ull);
    {   /* 00f30984 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f30985u, 1u, 0x5eull, 0x0ull);
    {   /* 00f30985 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f30986u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f30986 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f30988u, 1u, 0x5bull, 0x0ull);
    {   /* 00f30988 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f30989u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00f30989 ADD ESP,0x18 */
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
    s3_instruction(c, 0x00f3098cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3098c RET */
L_00f3098d: ;
    s3_instruction(c, 0x00f3098du, 5u, 0x15568ull, 0x0ull);
    {   /* 00f3098d PUSH 0x155 */
        uint32_t v_ = 0x155u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30992u, 1u, 0x53ull, 0x0ull);
    {   /* 00f30992 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30993u, 1u, 0x57ull, 0x0ull);
    {   /* 00f30993 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30994u, 5u, 0x7fb7e8ull, 0x0ull);
    {   /* 00f30994 CALL 0xf38950 */
        c->r[4] -= 4; wr32(c->r[4], 0xf30999u);
        recomp_call(c, 0xf38950u);
    }
    s3_verify_return(c, 0x00f30999u);
    s3_instruction(c, 0x00f30999u, 6u, 0x4e49444807c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0x4e494448u));  /* 00f30999 MOV dword ptr [EDI],0x4e494448 */
    s3_instruction(c, 0x00f3099fu, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 00f3099f MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00f309a2u, 3u, 0x244789ull, 0x0ull);
    wr32((c->r[7] + 0x24u), (uint32_t)(c->r[0]));  /* 00f309a2 MOV dword ptr [EDI + 0x24],EAX */
    s3_instruction(c, 0x00f309a5u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00f309a5 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00f309a7u, 3u, 0x84f89ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[1]));  /* 00f309a7 MOV dword ptr [EDI + 0x8],ECX */
    s3_instruction(c, 0x00f309aau, 3u, 0x4568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 00f309aa MOV EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00f309adu, 3u, 0xc5789ull, 0x0ull);
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[2]));  /* 00f309ad MOV dword ptr [EDI + 0xc],EDX */
    s3_instruction(c, 0x00f309b0u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00f309b0 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00f309b3u, 3u, 0x104789ull, 0x0ull);
    wr32((c->r[7] + 0x10u), (uint32_t)(c->r[0]));  /* 00f309b3 MOV dword ptr [EDI + 0x10],EAX */
    s3_instruction(c, 0x00f309b6u, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 00f309b6 MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00f309b9u, 3u, 0x144f89ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[1]));  /* 00f309b9 MOV dword ptr [EDI + 0x14],ECX */
    s3_instruction(c, 0x00f309bcu, 3u, 0x10568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x10u));  /* 00f309bc MOV EDX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00f309bfu, 3u, 0x185789ull, 0x0ull);
    wr32((c->r[7] + 0x18u), (uint32_t)(c->r[2]));  /* 00f309bf MOV dword ptr [EDI + 0x18],EDX */
    s3_instruction(c, 0x00f309c2u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 00f309c2 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00f309c5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00f309c5 ADD ESP,0xc */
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
    s3_instruction(c, 0x00f309c8u, 5u, 0xf308b068ull, 0x0ull);
    {   /* 00f309c8 PUSH 0xf308b0 */
        uint32_t v_ = 0xf308b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f309cdu, 3u, 0x1c4789ull, 0x0ull);
    wr32((c->r[7] + 0x1cu), (uint32_t)(c->r[0]));  /* 00f309cd MOV dword ptr [EDI + 0x1c],EAX */
    s3_instruction(c, 0x00f309d0u, 5u, 0xfffe25abe8ull, 0x0ull);
    {   /* 00f309d0 CALL 0xf12f80 */
        c->r[4] -= 4; wr32(c->r[4], 0xf309d5u);
        recomp_call(c, 0xf12f80u);
    }
    s3_verify_return(c, 0x00f309d5u);
    s3_instruction(c, 0x00f309d5u, 3u, 0xfff883ull, 0x0ull);
    {   /* 00f309d5 CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f309d8u, 3u, 0x44789ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00f309d8 MOV dword ptr [EDI + 0x4],EAX */
    s3_instruction(c, 0x00f309dbu, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f309f6; }  /* 00f309db JNE 0xf309f6 */
    s3_instruction(c, 0x00f309ddu, 5u, 0xf5b6d868ull, 0x0ull);
    {   /* 00f309dd PUSH 0xf5b6d8 */
        uint32_t v_ = 0xf5b6d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f309e2u, 5u, 0xfffe2449e8ull, 0x0ull);
    {   /* 00f309e2 CALL 0xf12e30 */
        c->r[4] -= 4; wr32(c->r[4], 0xf309e7u);
        recomp_call(c, 0xf12e30u);
    }
    s3_verify_return(c, 0x00f309e7u);
    s3_instruction(c, 0x00f309e7u, 1u, 0x57ull, 0x0ull);
    {   /* 00f309e7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f309e8u, 5u, 0xfffe3a23e8ull, 0x0ull);
    {   /* 00f309e8 CALL 0xf14410 */
        c->r[4] -= 4; wr32(c->r[4], 0xf309edu);
        CALL_FN(00f14410);
    }
    s3_verify_return(c, 0x00f309edu);
    s3_instruction(c, 0x00f309edu, 1u, 0x5full, 0x0ull);
    {   /* 00f309ed POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f309eeu, 1u, 0x5eull, 0x0ull);
    {   /* 00f309ee POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f309efu, 2u, 0xc033ull, 0x0ull);
    {   /* 00f309ef XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f309f1u, 1u, 0x5bull, 0x0ull);
    {   /* 00f309f1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f309f2u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00f309f2 ADD ESP,0x18 */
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
    s3_instruction(c, 0x00f309f5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f309f5 RET */
L_00f309f6: ;
    s3_instruction(c, 0x00f309f6u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00f309f6 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00f309f9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00f309f9 MOV ECX,EAX */
    s3_instruction(c, 0x00f309fbu, 3u, 0x2e180ull, 0x0ull);
    {   /* 00f309fb AND CL,0x2 */
        uint32_t r_ = ((uint8_t)c->r[1] & 0x2u) & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f309feu, 2u, 0xd9f6ull, 0x0ull);
    {   /* 00f309fe NEG CL */
        uint32_t b_ = (uint8_t)c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f30a00u, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 00f30a00 MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00f30a03u, 7u, 0x1102444c766ull, 0x0ull);
    wr16((c->r[4] + 0x10u), (uint16_t)(0x1u));  /* 00f30a03 MOV word ptr [ESP + 0x10],0x1 */
    s3_instruction(c, 0x00f30a0au, 4u, 0x14245489ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(c->r[2]));  /* 00f30a0a MOV dword ptr [ESP + 0x14],EDX */
    s3_instruction(c, 0x00f30a0eu, 5u, 0x20245c8966ull, 0x0ull);
    wr16((c->r[4] + 0x20u), (uint16_t)((uint16_t)c->r[3]));  /* 00f30a0e MOV word ptr [ESP + 0x20],BX */
    s3_instruction(c, 0x00f30a13u, 2u, 0xc91bull, 0x0ull);
    {   /* 00f30a13 SBB ECX,ECX */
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
    s3_instruction(c, 0x00f30a15u, 2u, 0x124ull, 0x0ull);
    {   /* 00f30a15 AND AL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x1u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f30a17u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00f30a17 NEG ECX */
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
    s3_instruction(c, 0x00f30a19u, 3u, 0x1c183ull, 0x0ull);
    {   /* 00f30a19 ADD ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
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
    s3_instruction(c, 0x00f30a1cu, 2u, 0xd8f6ull, 0x0ull);
    {   /* 00f30a1c NEG AL */
        uint32_t b_ = (uint8_t)c->r[0], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f30a1eu, 5u, 0x12244c8966ull, 0x0ull);
    wr16((c->r[4] + 0x12u), (uint16_t)((uint16_t)c->r[1]));  /* 00f30a1e MOV word ptr [ESP + 0x12],CX */
    s3_instruction(c, 0x00f30a23u, 2u, 0xc01bull, 0x0ull);
    {   /* 00f30a23 SBB EAX,EAX */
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
    s3_instruction(c, 0x00f30a25u, 3u, 0x8e083ull, 0x0ull);
    {   /* 00f30a25 AND EAX,0x8 */
        uint32_t r_ = (c->r[0] & 0x8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f30a28u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00f30a28 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x00f30a2bu, 5u, 0x1e24448966ull, 0x0ull);
    wr16((c->r[4] + 0x1eu), (uint16_t)((uint16_t)c->r[0]));  /* 00f30a2b MOV word ptr [ESP + 0x1e],AX */
    s3_instruction(c, 0x00f30a30u, 4u, 0x3e8c166ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((shr16_f(c, (uint16_t)c->r[0], 0x3u)) & 0xffffu);  /* 00f30a30 SHR AX,0x3 */
    s3_instruction(c, 0x00f30a34u, 4u, 0xc1af0f66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((imul2_16_f(c, (uint16_t)c->r[0], (uint16_t)c->r[1])) & 0xffffu);  /* 00f30a34 IMUL AX,CX */
    s3_instruction(c, 0x00f30a38u, 5u, 0x1c24448966ull, 0x0ull);
    wr16((c->r[4] + 0x1cu), (uint16_t)((uint16_t)c->r[0]));  /* 00f30a38 MOV word ptr [ESP + 0x1c],AX */
    s3_instruction(c, 0x00f30a3du, 3u, 0xc0b70full, 0x0ull);
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 00f30a3d MOVZX EAX,AX */
    s3_instruction(c, 0x00f30a40u, 3u, 0xc2af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[2]);  /* 00f30a40 IMUL EAX,EDX */
    s3_instruction(c, 0x00f30a43u, 6u, 0xf69b081d39ull, 0x0ull);
    {   /* 00f30a43 CMP dword ptr [0xf69b08],EBX */
        uint32_t ad_ = 0xf69b08u;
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
    s3_instruction(c, 0x00f30a49u, 4u, 0x18244489ull, 0x0ull);
    wr32((c->r[4] + 0x18u), (uint32_t)(c->r[0]));  /* 00f30a49 MOV dword ptr [ESP + 0x18],EAX */
    s3_instruction(c, 0x00f30a4du, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f30a5c; }  /* 00f30a4d JE 0xf30a5c */
    s3_instruction(c, 0x00f30a4fu, 6u, 0xf8e6040d8bull, 0x0ull);
    c->r[1] = rd32(0xf8e604u);  /* 00f30a4f MOV ECX,dword ptr [0xf8e604] */
    s3_instruction(c, 0x00f30a55u, 1u, 0x51ull, 0x0ull);
    {   /* 00f30a55 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30a56u, 6u, 0xf5003415ffull, 0x0ull);
    {   /* 00f30a56 CALL dword ptr [0xf50034] */
        uint32_t t_ = rd32(0xf50034u);
        c->r[4] -= 4; wr32(c->r[4], 0xf30a5cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f30a5cu);
L_00f30a5c: ;
    s3_instruction(c, 0x00f30a5cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00f30a5c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00f30a5eu, 1u, 0x55ull, 0x0ull);
    {   /* 00f30a5e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30a5fu, 5u, 0x3000068ull, 0x0ull);
    {   /* 00f30a5f PUSH 0x30000 */
        uint32_t v_ = 0x30000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30a64u, 1u, 0x53ull, 0x0ull);
    {   /* 00f30a64 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30a65u, 5u, 0xf3089068ull, 0x0ull);
    {   /* 00f30a65 PUSH 0xf30890 */
        uint32_t v_ = 0xf30890u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30a6au, 4u, 0x2024548dull, 0x0ull);
    c->r[2] = (c->r[4] + 0x20u);  /* 00f30a6a LEA EDX,dword ptr [ESP + 0x20] */
    s3_instruction(c, 0x00f30a6eu, 1u, 0x52ull, 0x0ull);
    {   /* 00f30a6e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30a6fu, 1u, 0x50ull, 0x0ull);
    {   /* 00f30a6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30a70u, 3u, 0x516f8dull, 0x0ull);
    c->r[5] = (c->r[7] + 0x51u);  /* 00f30a70 LEA EBP,dword ptr [EDI + 0x51] */
    s3_instruction(c, 0x00f30a73u, 1u, 0x55ull, 0x0ull);
    {   /* 00f30a73 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30a74u, 6u, 0xf5026415ffull, 0x0ull);
    {   /* 00f30a74 CALL dword ptr [0xf50264] */
        uint32_t t_ = rd32(0xf50264u);
        c->r[4] -= 4; wr32(c->r[4], 0xf30a7au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f30a7au);
    s3_instruction(c, 0x00f30a7au, 4u, 0x10244489ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[0]));  /* 00f30a7a MOV dword ptr [ESP + 0x10],EAX */
    s3_instruction(c, 0x00f30a7eu, 5u, 0xfffd060de8ull, 0x0ull);
    {   /* 00f30a7e CALL 0xf01090 */
        c->r[4] -= 4; wr32(c->r[4], 0xf30a83u);
        recomp_call(c, 0xf01090u);
    }
    s3_verify_return(c, 0x00f30a83u);
    s3_instruction(c, 0x00f30a83u, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 00f30a83 MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00f30a87u, 2u, 0xc33bull, 0x0ull);
    {   /* 00f30a87 CMP EAX,EBX */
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
    s3_instruction(c, 0x00f30a89u, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f30ab2; }  /* 00f30a89 JE 0xf30ab2 */
    s3_instruction(c, 0x00f30a8bu, 1u, 0x50ull, 0x0ull);
    {   /* 00f30a8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30a8cu, 5u, 0xf5b6f068ull, 0x0ull);
    {   /* 00f30a8c PUSH 0xf5b6f0 */
        uint32_t v_ = 0xf5b6f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30a91u, 5u, 0xf69b3068ull, 0x0ull);
    {   /* 00f30a91 PUSH 0xf69b30 */
        uint32_t v_ = 0xf69b30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30a96u, 6u, 0xf501b415ffull, 0x0ull);
    {   /* 00f30a96 CALL dword ptr [0xf501b4] */
        uint32_t t_ = rd32(0xf501b4u);
        c->r[4] -= 4; wr32(c->r[4], 0xf30a9cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f30a9cu);
    s3_instruction(c, 0x00f30a9cu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00f30a9c ADD ESP,0xc */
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
    s3_instruction(c, 0x00f30a9fu, 1u, 0x57ull, 0x0ull);
    {   /* 00f30a9f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30aa0u, 3u, 0x5d89ull, 0x0ull);
    wr32(c->r[5], (uint32_t)(c->r[3]));  /* 00f30aa0 MOV dword ptr [EBP],EBX */
    s3_instruction(c, 0x00f30aa3u, 5u, 0xfffe3968e8ull, 0x0ull);
    {   /* 00f30aa3 CALL 0xf14410 */
        c->r[4] -= 4; wr32(c->r[4], 0xf30aa8u);
        CALL_FN(00f14410);
    }
    s3_verify_return(c, 0x00f30aa8u);
    s3_instruction(c, 0x00f30aa8u, 1u, 0x5dull, 0x0ull);
    {   /* 00f30aa8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f30aa9u, 1u, 0x5full, 0x0ull);
    {   /* 00f30aa9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f30aaau, 1u, 0x5eull, 0x0ull);
    {   /* 00f30aaa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f30aabu, 2u, 0xc033ull, 0x0ull);
    {   /* 00f30aab XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f30aadu, 1u, 0x5bull, 0x0ull);
    {   /* 00f30aad POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f30aaeu, 3u, 0x18c483ull, 0x0ull);
    {   /* 00f30aae ADD ESP,0x18 */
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
    s3_instruction(c, 0x00f30ab1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f30ab1 RET */
L_00f30ab2: ;
    s3_instruction(c, 0x00f30ab2u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00f30ab2 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00f30ab5u, 3u, 0x284f89ull, 0x0ull);
    wr32((c->r[7] + 0x28u), (uint32_t)(c->r[1]));  /* 00f30ab5 MOV dword ptr [EDI + 0x28],ECX */
    s3_instruction(c, 0x00f30ab8u, 4u, 0x10245c89ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[3]));  /* 00f30ab8 MOV dword ptr [ESP + 0x10],EBX */
    s3_instruction(c, 0x00f30abcu, 3u, 0x2c6f8dull, 0x0ull);
    c->r[5] = (c->r[7] + 0x2cu);  /* 00f30abc LEA EBP,dword ptr [EDI + 0x2c] */
    s3_instruction(c, 0x00f30abfu, 1u, 0x90ull, 0x0ull);
    ;  /* 00f30abf NOP */
L_00f30ac0: ;
    s3_instruction(c, 0x00f30ac0u, 3u, 0x10568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x10u));  /* 00f30ac0 MOV EDX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00f30ac3u, 1u, 0x52ull, 0x0ull);
    {   /* 00f30ac3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30ac4u, 5u, 0xfffe20e7e8ull, 0x0ull);
    {   /* 00f30ac4 CALL 0xf12bb0 */
        c->r[4] -= 4; wr32(c->r[4], 0xf30ac9u);
        recomp_call(c, 0xf12bb0u);
    }
    s3_verify_return(c, 0x00f30ac9u);
    s3_instruction(c, 0x00f30ac9u, 2u, 0xc33bull, 0x0ull);
    {   /* 00f30ac9 CMP EAX,EBX */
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
    s3_instruction(c, 0x00f30acbu, 3u, 0x4589ull, 0x0ull);
    wr32(c->r[5], (uint32_t)(c->r[0]));  /* 00f30acb MOV dword ptr [EBP],EAX */
    s3_instruction(c, 0x00f30aceu, 2u, 0x7474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f30b44; }  /* 00f30ace JE 0xf30b44 */
    s3_instruction(c, 0x00f30ad0u, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 00f30ad0 MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00f30ad4u, 3u, 0x1c083ull, 0x0ull);
    {   /* 00f30ad4 ADD EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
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
    s3_instruction(c, 0x00f30ad7u, 3u, 0x4c583ull, 0x0ull);
    {   /* 00f30ad7 ADD EBP,0x4 */
        uint32_t a_ = c->r[5], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f30adau, 3u, 0x8f883ull, 0x0ull);
    {   /* 00f30ada CMP EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f30addu, 4u, 0x10244489ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[0]));  /* 00f30add MOV dword ptr [ESP + 0x10],EAX */
    s3_instruction(c, 0x00f30ae1u, 2u, 0xdd7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00f30ac0; }  /* 00f30ae1 JL 0xf30ac0 */
    s3_instruction(c, 0x00f30ae3u, 4u, 0x10245c89ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[3]));  /* 00f30ae3 MOV dword ptr [ESP + 0x10],EBX */
    s3_instruction(c, 0x00f30ae7u, 3u, 0x5d778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x5du);  /* 00f30ae7 LEA ESI,dword ptr [EDI + 0x5d] */
    s3_instruction(c, 0x00f30aeau, 3u, 0x2c6f8dull, 0x0ull);
    c->r[5] = (c->r[7] + 0x2cu);  /* 00f30aea LEA EBP,dword ptr [EDI + 0x2c] */
    s3_instruction(c, 0x00f30aedu, 3u, 0x498dull, 0x0ull);
    c->r[1] = c->r[1];  /* 00f30aed LEA ECX,dword ptr [ECX] */
L_00f30af0: ;
    s3_instruction(c, 0x00f30af0u, 3u, 0x4d8bull, 0x0ull);
    c->r[1] = rd32(c->r[5]);  /* 00f30af0 MOV ECX,dword ptr [EBP] */
    s3_instruction(c, 0x00f30af3u, 3u, 0xf84e89ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 00f30af3 MOV dword ptr [ESI + -0x8],ECX */
    s3_instruction(c, 0x00f30af6u, 3u, 0x28578bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + 0x28u));  /* 00f30af6 MOV EDX,dword ptr [EDI + 0x28] */
    s3_instruction(c, 0x00f30af9u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00f30af9 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00f30afcu, 3u, 0xfc5689ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 00f30afc MOV dword ptr [ESI + -0x4],EDX */
    s3_instruction(c, 0x00f30affu, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 00f30aff MOV dword ptr [ESI],EBX */
    s3_instruction(c, 0x00f30b01u, 3u, 0x45e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 00f30b01 MOV dword ptr [ESI + 0x4],EBX */
    s3_instruction(c, 0x00f30b04u, 3u, 0x85e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 00f30b04 MOV dword ptr [ESI + 0x8],EBX */
    s3_instruction(c, 0x00f30b07u, 3u, 0xc5e89ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[3]));  /* 00f30b07 MOV dword ptr [ESI + 0xc],EBX */
    s3_instruction(c, 0x00f30b0au, 2u, 0x206aull, 0x0ull);
    {   /* 00f30b0a PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30b0cu, 3u, 0x105e89ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[3]));  /* 00f30b0c MOV dword ptr [ESI + 0x10],EBX */
    s3_instruction(c, 0x00f30b0fu, 1u, 0x50ull, 0x0ull);
    {   /* 00f30b0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30b10u, 3u, 0x145e89ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[3]));  /* 00f30b10 MOV dword ptr [ESI + 0x14],EBX */
    s3_instruction(c, 0x00f30b13u, 3u, 0x51478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x51u));  /* 00f30b13 MOV EAX,dword ptr [EDI + 0x51] */
    s3_instruction(c, 0x00f30b16u, 1u, 0x50ull, 0x0ull);
    {   /* 00f30b16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30b17u, 6u, 0xf501fc15ffull, 0x0ull);
    {   /* 00f30b17 CALL dword ptr [0xf501fc] */
        uint32_t t_ = rd32(0xf501fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xf30b1du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f30b1du);
    s3_instruction(c, 0x00f30b1du, 2u, 0xc33bull, 0x0ull);
    {   /* 00f30b1d CMP EAX,EBX */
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
    s3_instruction(c, 0x00f30b1fu, 2u, 0x3d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f30b5e; }  /* 00f30b1f JNE 0xf30b5e */
    s3_instruction(c, 0x00f30b21u, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 00f30b21 MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00f30b25u, 3u, 0x1c083ull, 0x0ull);
    {   /* 00f30b25 ADD EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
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
    s3_instruction(c, 0x00f30b28u, 3u, 0x4c583ull, 0x0ull);
    {   /* 00f30b28 ADD EBP,0x4 */
        uint32_t a_ = c->r[5], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f30b2bu, 3u, 0x20c683ull, 0x0ull);
    {   /* 00f30b2b ADD ESI,0x20 */
        uint32_t a_ = c->r[6], b_ = 0x20u;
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
    s3_instruction(c, 0x00f30b2eu, 3u, 0x8f883ull, 0x0ull);
    {   /* 00f30b2e CMP EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f30b31u, 4u, 0x10244489ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[0]));  /* 00f30b31 MOV dword ptr [ESP + 0x10],EAX */
    s3_instruction(c, 0x00f30b35u, 2u, 0xb97cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00f30af0; }  /* 00f30b35 JL 0xf30af0 */
    s3_instruction(c, 0x00f30b37u, 6u, 0x1022247c8366ull, 0x0ull);
    {   /* 00f30b37 CMP word ptr [ESP + 0x22],0x10 */
        uint32_t ad_ = (c->r[4] + 0x22u);
        uint32_t a_ = rd16(ad_), b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f30b3du, 2u, 0x4375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f30b82; }  /* 00f30b3d JNE 0xf30b82 */
    s3_instruction(c, 0x00f30b3fu, 3u, 0x4c5f88ull, 0x0ull);
    wr8((c->r[7] + 0x4cu), (uint8_t)((uint8_t)c->r[3]));  /* 00f30b3f MOV byte ptr [EDI + 0x4c],BL */
    s3_instruction(c, 0x00f30b42u, 2u, 0x42ebull, 0x0ull);
    goto L_00f30b86;  /* 00f30b42 JMP 0xf30b86 */
L_00f30b44: ;
    s3_instruction(c, 0x00f30b44u, 5u, 0xf5b71468ull, 0x0ull);
    {   /* 00f30b44 PUSH 0xf5b714 */
        uint32_t v_ = 0xf5b714u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30b49u, 5u, 0xfffe22e2e8ull, 0x0ull);
    {   /* 00f30b49 CALL 0xf12e30 */
        c->r[4] -= 4; wr32(c->r[4], 0xf30b4eu);
        recomp_call(c, 0xf12e30u);
    }
    s3_verify_return(c, 0x00f30b4eu);
    s3_instruction(c, 0x00f30b4eu, 1u, 0x57ull, 0x0ull);
    {   /* 00f30b4e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30b4fu, 5u, 0xfffe38bce8ull, 0x0ull);
    {   /* 00f30b4f CALL 0xf14410 */
        c->r[4] -= 4; wr32(c->r[4], 0xf30b54u);
        CALL_FN(00f14410);
    }
    s3_verify_return(c, 0x00f30b54u);
    s3_instruction(c, 0x00f30b54u, 1u, 0x5dull, 0x0ull);
    {   /* 00f30b54 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f30b55u, 1u, 0x5full, 0x0ull);
    {   /* 00f30b55 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f30b56u, 1u, 0x5eull, 0x0ull);
    {   /* 00f30b56 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f30b57u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f30b57 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f30b59u, 1u, 0x5bull, 0x0ull);
    {   /* 00f30b59 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f30b5au, 3u, 0x18c483ull, 0x0ull);
    {   /* 00f30b5a ADD ESP,0x18 */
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
    s3_instruction(c, 0x00f30b5du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f30b5d RET */
L_00f30b5e: ;
    s3_instruction(c, 0x00f30b5eu, 1u, 0x50ull, 0x0ull);
    {   /* 00f30b5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30b5fu, 5u, 0xf5b73c68ull, 0x0ull);
    {   /* 00f30b5f PUSH 0xf5b73c */
        uint32_t v_ = 0xf5b73cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30b64u, 5u, 0xf69b3068ull, 0x0ull);
    {   /* 00f30b64 PUSH 0xf69b30 */
        uint32_t v_ = 0xf69b30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30b69u, 6u, 0xf501b415ffull, 0x0ull);
    {   /* 00f30b69 CALL dword ptr [0xf501b4] */
        uint32_t t_ = rd32(0xf501b4u);
        c->r[4] -= 4; wr32(c->r[4], 0xf30b6fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f30b6fu);
    s3_instruction(c, 0x00f30b6fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00f30b6f ADD ESP,0xc */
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
    s3_instruction(c, 0x00f30b72u, 1u, 0x57ull, 0x0ull);
    {   /* 00f30b72 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30b73u, 5u, 0xfffe3898e8ull, 0x0ull);
    {   /* 00f30b73 CALL 0xf14410 */
        c->r[4] -= 4; wr32(c->r[4], 0xf30b78u);
        CALL_FN(00f14410);
    }
    s3_verify_return(c, 0x00f30b78u);
    s3_instruction(c, 0x00f30b78u, 1u, 0x5dull, 0x0ull);
    {   /* 00f30b78 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f30b79u, 1u, 0x5full, 0x0ull);
    {   /* 00f30b79 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f30b7au, 1u, 0x5eull, 0x0ull);
    {   /* 00f30b7a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f30b7bu, 2u, 0xc033ull, 0x0ull);
    {   /* 00f30b7b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f30b7du, 1u, 0x5bull, 0x0ull);
    {   /* 00f30b7d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f30b7eu, 3u, 0x18c483ull, 0x0ull);
    {   /* 00f30b7e ADD ESP,0x18 */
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
    s3_instruction(c, 0x00f30b81u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f30b81 RET */
L_00f30b82: ;
    s3_instruction(c, 0x00f30b82u, 4u, 0x804c47c6ull, 0x0ull);
    wr8((c->r[7] + 0x4cu), (uint8_t)(0x80u));  /* 00f30b82 MOV byte ptr [EDI + 0x4c],0x80 */
L_00f30b86: ;
    s3_instruction(c, 0x00f30b86u, 3u, 0x55778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x55u);  /* 00f30b86 LEA ESI,dword ptr [EDI + 0x55] */
    s3_instruction(c, 0x00f30b89u, 5u, 0x8bbull, 0x0ull);
    c->r[3] = 0x8u;  /* 00f30b89 MOV EBX,0x8 */
    s3_instruction(c, 0x00f30b8eu, 2u, 0xff8bull, 0x0ull);
    c->r[7] = c->r[7];  /* 00f30b8e MOV EDI,EDI */
L_00f30b90: ;
    s3_instruction(c, 0x00f30b90u, 3u, 0x284f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x28u));  /* 00f30b90 MOV ECX,dword ptr [EDI + 0x28] */
    s3_instruction(c, 0x00f30b93u, 4u, 0x4c57b60full, 0x0ull);
    c->r[2] = (uint32_t)(rd8((c->r[7] + 0x4cu)));  /* 00f30b93 MOVZX EDX,byte ptr [EDI + 0x4c] */
    s3_instruction(c, 0x00f30b97u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00f30b97 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00f30b99u, 1u, 0x51ull, 0x0ull);
    {   /* 00f30b99 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30b9au, 1u, 0x52ull, 0x0ull);
    {   /* 00f30b9a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30b9bu, 1u, 0x50ull, 0x0ull);
    {   /* 00f30b9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30b9cu, 5u, 0x7dafe8ull, 0x0ull);
    {   /* 00f30b9c CALL 0xf38950 */
        c->r[4] -= 4; wr32(c->r[4], 0xf30ba1u);
        recomp_call(c, 0xf38950u);
    }
    s3_verify_return(c, 0x00f30ba1u);
    s3_instruction(c, 0x00f30ba1u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00f30ba1 ADD ESP,0xc */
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
    s3_instruction(c, 0x00f30ba4u, 3u, 0x20c683ull, 0x0ull);
    {   /* 00f30ba4 ADD ESI,0x20 */
        uint32_t a_ = c->r[6], b_ = 0x20u;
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
    s3_instruction(c, 0x00f30ba7u, 3u, 0x1eb83ull, 0x0ull);
    {   /* 00f30ba7 SUB EBX,0x1 */
        uint32_t a_ = c->r[3], b_ = 0x1u;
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
    s3_instruction(c, 0x00f30baau, 2u, 0xe475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00f30b90; }  /* 00f30baa JNE 0xf30b90 */
    s3_instruction(c, 0x00f30bacu, 3u, 0x44f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 00f30bac MOV ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00f30bafu, 5u, 0xc868ull, 0x0ull);
    {   /* 00f30baf PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30bb4u, 1u, 0x51ull, 0x0ull);
    {   /* 00f30bb4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30bb5u, 5u, 0xfffe2606e8ull, 0x0ull);
    {   /* 00f30bb5 CALL 0xf131c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xf30bbau);
        recomp_call(c, 0xf131c0u);
    }
    s3_verify_return(c, 0x00f30bbau);
    s3_instruction(c, 0x00f30bbau, 3u, 0x4578bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + 0x4u));  /* 00f30bba MOV EDX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00f30bbdu, 1u, 0x57ull, 0x0ull);
    {   /* 00f30bbd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30bbeu, 1u, 0x52ull, 0x0ull);
    {   /* 00f30bbe PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30bbfu, 5u, 0xfffe245ce8ull, 0x0ull);
    {   /* 00f30bbf CALL 0xf13020 */
        c->r[4] -= 4; wr32(c->r[4], 0xf30bc4u);
        recomp_call(c, 0xf13020u);
    }
    s3_verify_return(c, 0x00f30bc4u);
    s3_instruction(c, 0x00f30bc4u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00f30bc4 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00f30bc7u, 1u, 0x50ull, 0x0ull);
    {   /* 00f30bc7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30bc8u, 5u, 0xfffe2753e8ull, 0x0ull);
    {   /* 00f30bc8 CALL 0xf13320 */
        c->r[4] -= 4; wr32(c->r[4], 0xf30bcdu);
        recomp_call(c, 0xf13320u);
    }
    s3_verify_return(c, 0x00f30bcdu);
    s3_instruction(c, 0x00f30bcdu, 1u, 0x5dull, 0x0ull);
    {   /* 00f30bcd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f30bceu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00f30bce MOV EAX,EDI */
    s3_instruction(c, 0x00f30bd0u, 1u, 0x5full, 0x0ull);
    {   /* 00f30bd0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f30bd1u, 1u, 0x5eull, 0x0ull);
    {   /* 00f30bd1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f30bd2u, 1u, 0x5bull, 0x0ull);
    {   /* 00f30bd2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f30bd3u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00f30bd3 ADD ESP,0x18 */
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
    s3_instruction(c, 0x00f30bd6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f30bd6 RET */
}
void fn_00f30be0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f30be0u, 2u, 0xf685ull, 0x0ull);
    {   /* 00f30be0 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f30be2u, 6u, 0xe4840full, 0x0ull);
    if (c->eflags_zf) { goto L_00f30ccc; }  /* 00f30be2 JE 0xf30ccc */
    s3_instruction(c, 0x00f30be8u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00f30be8 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00f30bebu, 3u, 0xfff883ull, 0x0ull);
    {   /* 00f30beb CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f30beeu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f30c06; }  /* 00f30bee JE 0xf30c06 */
    s3_instruction(c, 0x00f30bf0u, 1u, 0x50ull, 0x0ull);
    {   /* 00f30bf0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30bf1u, 5u, 0xfffe286ae8ull, 0x0ull);
    {   /* 00f30bf1 CALL 0xf13460 */
        c->r[4] -= 4; wr32(c->r[4], 0xf30bf6u);
        CALL_FN(00f13460);
    }
    s3_verify_return(c, 0x00f30bf6u);
    s3_instruction(c, 0x00f30bf6u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00f30bf6 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00f30bf9u, 1u, 0x50ull, 0x0ull);
    {   /* 00f30bf9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30bfau, 5u, 0xfffe29a1e8ull, 0x0ull);
    {   /* 00f30bfa CALL 0xf135a0 */
        c->r[4] -= 4; wr32(c->r[4], 0xf30bffu);
        recomp_call(c, 0xf135a0u);
    }
    s3_verify_return(c, 0x00f30bffu);
    s3_instruction(c, 0x00f30bffu, 7u, 0xffffffff0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xffffffffu));  /* 00f30bff MOV dword ptr [ESI + 0x4],0xffffffff */
L_00f30c06: ;
    s3_instruction(c, 0x00f30c06u, 4u, 0x517e83ull, 0x0ull);
    {   /* 00f30c06 CMP dword ptr [ESI + 0x51],0x0 */
        uint32_t ad_ = (c->r[6] + 0x51u);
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
    s3_instruction(c, 0x00f30c0au, 1u, 0x53ull, 0x0ull);
    {   /* 00f30c0a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30c0bu, 1u, 0x57ull, 0x0ull);
    {   /* 00f30c0b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30c0cu, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f30c44; }  /* 00f30c0c JE 0xf30c44 */
    s3_instruction(c, 0x00f30c0eu, 1u, 0x55ull, 0x0ull);
    {   /* 00f30c0e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30c0fu, 2u, 0x6aull, 0x0ull);
    {   /* 00f30c0f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30c11u, 1u, 0x56ull, 0x0ull);
    {   /* 00f30c11 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30c12u, 5u, 0xfffe3939e8ull, 0x0ull);
    {   /* 00f30c12 CALL 0xf14550 */
        c->r[4] -= 4; wr32(c->r[4], 0xf30c17u);
        CALL_FN(00f14550);
    }
    s3_verify_return(c, 0x00f30c17u);
    s3_instruction(c, 0x00f30c17u, 6u, 0xf502082d8bull, 0x0ull);
    c->r[5] = rd32(0xf50208u);  /* 00f30c17 MOV EBP,dword ptr [0xf50208] */
    s3_instruction(c, 0x00f30c1du, 3u, 0x557e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x55u);  /* 00f30c1d LEA EDI,dword ptr [ESI + 0x55] */
    s3_instruction(c, 0x00f30c20u, 5u, 0x8bbull, 0x0ull);
    c->r[3] = 0x8u;  /* 00f30c20 MOV EBX,0x8 */
L_00f30c25: ;
    s3_instruction(c, 0x00f30c25u, 3u, 0x514e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x51u));  /* 00f30c25 MOV ECX,dword ptr [ESI + 0x51] */
    s3_instruction(c, 0x00f30c28u, 2u, 0x206aull, 0x0ull);
    {   /* 00f30c28 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30c2au, 1u, 0x57ull, 0x0ull);
    {   /* 00f30c2a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30c2bu, 1u, 0x51ull, 0x0ull);
    {   /* 00f30c2b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30c2cu, 2u, 0xd5ffull, 0x0ull);
    {   /* 00f30c2c CALL EBP */
        uint32_t t_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], 0xf30c2eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f30c2eu);
    s3_instruction(c, 0x00f30c2eu, 3u, 0x20c783ull, 0x0ull);
    {   /* 00f30c2e ADD EDI,0x20 */
        uint32_t a_ = c->r[7], b_ = 0x20u;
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
    s3_instruction(c, 0x00f30c31u, 3u, 0x1eb83ull, 0x0ull);
    {   /* 00f30c31 SUB EBX,0x1 */
        uint32_t a_ = c->r[3], b_ = 0x1u;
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
    s3_instruction(c, 0x00f30c34u, 2u, 0xef75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00f30c25; }  /* 00f30c34 JNE 0xf30c25 */
    s3_instruction(c, 0x00f30c36u, 3u, 0x51568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x51u));  /* 00f30c36 MOV EDX,dword ptr [ESI + 0x51] */
    s3_instruction(c, 0x00f30c39u, 1u, 0x52ull, 0x0ull);
    {   /* 00f30c39 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30c3au, 6u, 0xf5021015ffull, 0x0ull);
    {   /* 00f30c3a CALL dword ptr [0xf50210] */
        uint32_t t_ = rd32(0xf50210u);
        c->r[4] -= 4; wr32(c->r[4], 0xf30c40u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f30c40u);
    s3_instruction(c, 0x00f30c40u, 3u, 0x515e89ull, 0x0ull);
    wr32((c->r[6] + 0x51u), (uint32_t)(c->r[3]));  /* 00f30c40 MOV dword ptr [ESI + 0x51],EBX */
    s3_instruction(c, 0x00f30c43u, 1u, 0x5dull, 0x0ull);
    {   /* 00f30c43 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_00f30c44: ;
    s3_instruction(c, 0x00f30c44u, 3u, 0x2c7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x2cu);  /* 00f30c44 LEA EDI,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x00f30c47u, 5u, 0x8bbull, 0x0ull);
    c->r[3] = 0x8u;  /* 00f30c47 MOV EBX,0x8 */
    s3_instruction(c, 0x00f30c4cu, 4u, 0x24648dull, 0x0ull);
    c->r[4] = c->r[4];  /* 00f30c4c LEA ESP,dword ptr [ESP] */
L_00f30c50: ;
    s3_instruction(c, 0x00f30c50u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00f30c50 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00f30c52u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f30c52 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f30c54u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f30c62; }  /* 00f30c54 JE 0xf30c62 */
    s3_instruction(c, 0x00f30c56u, 1u, 0x50ull, 0x0ull);
    {   /* 00f30c56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30c57u, 5u, 0xfffe1ff4e8ull, 0x0ull);
    {   /* 00f30c57 CALL 0xf12c50 */
        c->r[4] -= 4; wr32(c->r[4], 0xf30c5cu);
        recomp_call(c, 0xf12c50u);
    }
    s3_verify_return(c, 0x00f30c5cu);
    s3_instruction(c, 0x00f30c5cu, 6u, 0x7c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0x0u));  /* 00f30c5c MOV dword ptr [EDI],0x0 */
L_00f30c62: ;
    s3_instruction(c, 0x00f30c62u, 3u, 0x4c783ull, 0x0ull);
    {   /* 00f30c62 ADD EDI,0x4 */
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
    s3_instruction(c, 0x00f30c65u, 3u, 0x1eb83ull, 0x0ull);
    {   /* 00f30c65 SUB EBX,0x1 */
        uint32_t a_ = c->r[3], b_ = 0x1u;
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
    s3_instruction(c, 0x00f30c68u, 2u, 0xe675ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00f30c50; }  /* 00f30c68 JNE 0xf30c50 */
    s3_instruction(c, 0x00f30c6au, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 00f30c6a MOV EAX,0x1 */
    s3_instruction(c, 0x00f30c6fu, 7u, 0xf8e670050166ull, 0x0ull);
    {   /* 00f30c6f ADD word ptr [0xf8e670],AX */
        uint32_t ad_ = 0xf8e670u;
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        wr16(ad_, (uint16_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f30c76u, 8u, 0xf8e6683d8366ull, 0x0ull);
    {   /* 00f30c76 CMP word ptr [0xf8e668],0x0 */
        uint32_t ad_ = 0xf8e668u;
        uint32_t a_ = rd16(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f30c7eu, 1u, 0x5full, 0x0ull);
    {   /* 00f30c7e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f30c7fu, 1u, 0x5bull, 0x0ull);
    {   /* 00f30c7f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f30c80u, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f30cbc; }  /* 00f30c80 JE 0xf30cbc */
    s3_instruction(c, 0x00f30c82u, 7u, 0xf8e670053966ull, 0x0ull);
    {   /* 00f30c82 CMP word ptr [0xf8e670],AX */
        uint32_t ad_ = 0xf8e670u;
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f30c89u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f30c95; }  /* 00f30c89 JE 0xf30c95 */
    s3_instruction(c, 0x00f30c8bu, 8u, 0xf8e66c3d8366ull, 0x0ull);
    {   /* 00f30c8b CMP word ptr [0xf8e66c],0x0 */
        uint32_t ad_ = 0xf8e66cu;
        uint32_t a_ = rd16(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f30c93u, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f30cbc; }  /* 00f30c93 JE 0xf30cbc */
L_00f30c95: ;
    s3_instruction(c, 0x00f30c95u, 5u, 0xf8e5f0a1ull, 0x0ull);
    c->r[0] = rd32(0xf8e5f0u);  /* 00f30c95 MOV EAX,dword ptr [0xf8e5f0] */
    s3_instruction(c, 0x00f30c9au, 2u, 0xc085ull, 0x0ull);
    {   /* 00f30c9a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f30c9cu, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f30cbc; }  /* 00f30c9c JNE 0xf30cbc */
    s3_instruction(c, 0x00f30c9eu, 5u, 0xfffe19ade8ull, 0x0ull);
    {   /* 00f30c9e CALL 0xf12650 */
        c->r[4] -= 4; wr32(c->r[4], 0xf30ca3u);
        recomp_call(c, 0xf12650u);
    }
    s3_verify_return(c, 0x00f30ca3u);
    s3_instruction(c, 0x00f30ca3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f30ca3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f30ca5u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f30cbc; }  /* 00f30ca5 JE 0xf30cbc */
    s3_instruction(c, 0x00f30ca7u, 6u, 0xf902d80d8bull, 0x0ull);
    c->r[1] = rd32(0xf902d8u);  /* 00f30ca7 MOV ECX,dword ptr [0xf902d8] */
    s3_instruction(c, 0x00f30cadu, 1u, 0x56ull, 0x0ull);
    {   /* 00f30cad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30caeu, 5u, 0xf581f868ull, 0x0ull);
    {   /* 00f30cae PUSH 0xf581f8 */
        uint32_t v_ = 0xf581f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30cb3u, 1u, 0x51ull, 0x0ull);
    {   /* 00f30cb3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30cb4u, 5u, 0xfffe14d7e8ull, 0x0ull);
    {   /* 00f30cb4 CALL 0xf12190 */
        c->r[4] -= 4; wr32(c->r[4], 0xf30cb9u);
        recomp_call(c, 0xf12190u);
    }
    s3_verify_return(c, 0x00f30cb9u);
    s3_instruction(c, 0x00f30cb9u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00f30cb9 ADD ESP,0xc */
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
L_00f30cbc: ;
    s3_instruction(c, 0x00f30cbcu, 1u, 0x56ull, 0x0ull);
    {   /* 00f30cbc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30cbdu, 6u, 0xf6816415ffull, 0x0ull);
    {   /* 00f30cbd CALL dword ptr [0xf68164] */
        uint32_t t_ = rd32(0xf68164u);
        c->r[4] -= 4; wr32(c->r[4], 0xf30cc3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f30cc3u);
    s3_instruction(c, 0x00f30cc3u, 9u, 0xff00f8e670058166ull, 0xffull);
    {   /* 00f30cc3 ADD word ptr [0xf8e670],0xffff */
        uint32_t ad_ = 0xf8e670u;
        uint32_t a_ = rd16(ad_), b_ = 0xffffu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        wr16(ad_, (uint16_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00f30ccc: ;
    s3_instruction(c, 0x00f30cccu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f30ccc RET */
}
void fn_00f30cd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f30cd0u, 1u, 0x55ull, 0x0ull);
    {   /* 00f30cd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30cd1u, 4u, 0x8246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x8u));  /* 00f30cd1 MOV EBP,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00f30cd5u, 3u, 0x20458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x20u));  /* 00f30cd5 MOV EAX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00f30cd8u, 2u, 0xc13bull, 0x0ull);
    {   /* 00f30cd8 CMP EAX,ECX */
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
    s3_instruction(c, 0x00f30cdau, 6u, 0xfb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00f30ddb; }  /* 00f30cda JE 0xf30ddb */
    s3_instruction(c, 0x00f30ce0u, 1u, 0x53ull, 0x0ull);
    {   /* 00f30ce0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30ce1u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00f30ce1 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f30ce3u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00f30ce3 CMP ECX,EBX */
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
    s3_instruction(c, 0x00f30ce5u, 1u, 0x56ull, 0x0ull);
    {   /* 00f30ce5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30ce6u, 1u, 0x57ull, 0x0ull);
    {   /* 00f30ce6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30ce7u, 2u, 0x7874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f30d61; }  /* 00f30ce7 JE 0xf30d61 */
    s3_instruction(c, 0x00f30ce9u, 6u, 0xf502001d8bull, 0x0ull);
    c->r[3] = rd32(0xf50200u);  /* 00f30ce9 MOV EBX,dword ptr [0xf50200] */
    s3_instruction(c, 0x00f30cefu, 2u, 0xff33ull, 0x0ull);
    {   /* 00f30cef XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f30cf1u, 3u, 0x61758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0x61u);  /* 00f30cf1 LEA ESI,dword ptr [EBP + 0x61] */
L_00f30cf4: ;
    s3_instruction(c, 0x00f30cf4u, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 00f30cf4 LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x00f30cf7u, 2u, 0x206aull, 0x0ull);
    {   /* 00f30cf7 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30cf9u, 1u, 0x50ull, 0x0ull);
    {   /* 00f30cf9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30cfau, 7u, 0x840c7ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(0x0u));  /* 00f30cfa MOV dword ptr [EAX + 0x8],0x0 */
    s3_instruction(c, 0x00f30d01u, 3u, 0x51458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x51u));  /* 00f30d01 MOV EAX,dword ptr [EBP + 0x51] */
    s3_instruction(c, 0x00f30d04u, 1u, 0x50ull, 0x0ull);
    {   /* 00f30d04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30d05u, 2u, 0xd3ffull, 0x0ull);
    {   /* 00f30d05 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0xf30d07u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f30d07u);
    s3_instruction(c, 0x00f30d07u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f30d07 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f30d09u, 2u, 0x3c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f30d47; }  /* 00f30d09 JNE 0xf30d47 */
    s3_instruction(c, 0x00f30d0bu, 6u, 0x800000000e81ull, 0x0ull);
    {   /* 00f30d0b OR dword ptr [ESI],0x80000000 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) | 0x80000000u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f30d11u, 3u, 0x1c783ull, 0x0ull);
    {   /* 00f30d11 ADD EDI,0x1 */
        uint32_t a_ = c->r[7], b_ = 0x1u;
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
    s3_instruction(c, 0x00f30d14u, 3u, 0x20c683ull, 0x0ull);
    {   /* 00f30d14 ADD ESI,0x20 */
        uint32_t a_ = c->r[6], b_ = 0x20u;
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
    s3_instruction(c, 0x00f30d17u, 3u, 0x8ff83ull, 0x0ull);
    {   /* 00f30d17 CMP EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f30d1au, 2u, 0xd87cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00f30cf4; }  /* 00f30d1a JL 0xf30cf4 */
    s3_instruction(c, 0x00f30d1cu, 3u, 0x514d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x51u));  /* 00f30d1c MOV ECX,dword ptr [EBP + 0x51] */
    s3_instruction(c, 0x00f30d1fu, 1u, 0x51ull, 0x0ull);
    {   /* 00f30d1f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30d20u, 6u, 0xf5020c15ffull, 0x0ull);
    {   /* 00f30d20 CALL dword ptr [0xf5020c] */
        uint32_t t_ = rd32(0xf5020cu);
        c->r[4] -= 4; wr32(c->r[4], 0xf30d26u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f30d26u);
    s3_instruction(c, 0x00f30d26u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f30d26 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f30d28u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f30d4f; }  /* 00f30d28 JE 0xf30d4f */
    s3_instruction(c, 0x00f30d2au, 1u, 0x50ull, 0x0ull);
    {   /* 00f30d2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30d2bu, 5u, 0xf5b76868ull, 0x0ull);
    {   /* 00f30d2b PUSH 0xf5b768 */
        uint32_t v_ = 0xf5b768u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00f30d30: ;
    s3_instruction(c, 0x00f30d30u, 5u, 0xf69b3068ull, 0x0ull);
    {   /* 00f30d30 PUSH 0xf69b30 */
        uint32_t v_ = 0xf69b30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30d35u, 6u, 0xf501b415ffull, 0x0ull);
    {   /* 00f30d35 CALL dword ptr [0xf501b4] */
        uint32_t t_ = rd32(0xf501b4u);
        c->r[4] -= 4; wr32(c->r[4], 0xf30d3bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f30d3bu);
    s3_instruction(c, 0x00f30d3bu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00f30d3b ADD ESP,0xc */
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
    s3_instruction(c, 0x00f30d3eu, 1u, 0x5full, 0x0ull);
    {   /* 00f30d3e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f30d3fu, 1u, 0x5eull, 0x0ull);
    {   /* 00f30d3f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f30d40u, 1u, 0x5bull, 0x0ull);
    {   /* 00f30d40 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f30d41u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f30d41 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f30d43u, 1u, 0x5dull, 0x0ull);
    {   /* 00f30d43 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f30d44u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00f30d44 RET 0x4 */
L_00f30d47: ;
    s3_instruction(c, 0x00f30d47u, 1u, 0x50ull, 0x0ull);
    {   /* 00f30d47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30d48u, 5u, 0xf5b67868ull, 0x0ull);
    {   /* 00f30d48 PUSH 0xf5b678 */
        uint32_t v_ = 0xf5b678u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30d4du, 2u, 0xe1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00f30d30;  /* 00f30d4d JMP 0xf30d30 */
L_00f30d4f: ;
    s3_instruction(c, 0x00f30d4fu, 1u, 0x5full, 0x0ull);
    {   /* 00f30d4f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f30d50u, 1u, 0x5eull, 0x0ull);
    {   /* 00f30d50 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f30d51u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 00f30d51 MOV EAX,0x1 */
    s3_instruction(c, 0x00f30d56u, 1u, 0x5bull, 0x0ull);
    {   /* 00f30d56 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f30d57u, 3u, 0x4d4589ull, 0x0ull);
    wr32((c->r[5] + 0x4du), (uint32_t)(c->r[0]));  /* 00f30d57 MOV dword ptr [EBP + 0x4d],EAX */
    s3_instruction(c, 0x00f30d5au, 3u, 0x204589ull, 0x0ull);
    wr32((c->r[5] + 0x20u), (uint32_t)(c->r[0]));  /* 00f30d5a MOV dword ptr [EBP + 0x20],EAX */
    s3_instruction(c, 0x00f30d5du, 1u, 0x5dull, 0x0ull);
    {   /* 00f30d5d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f30d5eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00f30d5e RET 0x4 */
L_00f30d61: ;
    s3_instruction(c, 0x00f30d61u, 3u, 0x51558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x51u));  /* 00f30d61 MOV EDX,dword ptr [EBP + 0x51] */
    s3_instruction(c, 0x00f30d64u, 1u, 0x52ull, 0x0ull);
    {   /* 00f30d64 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30d65u, 3u, 0x4d5d89ull, 0x0ull);
    wr32((c->r[5] + 0x4du), (uint32_t)(c->r[3]));  /* 00f30d65 MOV dword ptr [EBP + 0x4d],EBX */
    s3_instruction(c, 0x00f30d68u, 6u, 0xf5020415ffull, 0x0ull);
    {   /* 00f30d68 CALL dword ptr [0xf50204] */
        uint32_t t_ = rd32(0xf50204u);
        c->r[4] -= 4; wr32(c->r[4], 0xf30d6eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f30d6eu);
    s3_instruction(c, 0x00f30d6eu, 5u, 0xfffe172de8ull, 0x0ull);
    {   /* 00f30d6e CALL 0xf124a0 */
        c->r[4] -= 4; wr32(c->r[4], 0xf30d73u);
        recomp_call(c, 0xf124a0u);
    }
    s3_verify_return(c, 0x00f30d73u);
    s3_instruction(c, 0x00f30d73u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00f30d73 MOV ESI,EAX */
    s3_instruction(c, 0x00f30d75u, 4u, 0x14247489ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(c->r[6]));  /* 00f30d75 MOV dword ptr [ESP + 0x14],ESI */
    s3_instruction(c, 0x00f30d79u, 5u, 0xfffe1722e8ull, 0x0ull);
    {   /* 00f30d79 CALL 0xf124a0 */
        c->r[4] -= 4; wr32(c->r[4], 0xf30d7eu);
        recomp_call(c, 0xf124a0u);
    }
    s3_verify_return(c, 0x00f30d7eu);
    s3_instruction(c, 0x00f30d7eu, 2u, 0xc62bull, 0x0ull);
    {   /* 00f30d7e SUB EAX,ESI */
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
    s3_instruction(c, 0x00f30d80u, 5u, 0x3e83dull, 0x0ull);
    {   /* 00f30d80 CMP EAX,0x3e8 */
        uint32_t a_ = c->r[0], b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f30d85u, 2u, 0x4976ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00f30dd0; }  /* 00f30d85 JBE 0xf30dd0 */
    s3_instruction(c, 0x00f30d87u, 6u, 0xf50040358bull, 0x0ull);
    c->r[6] = rd32(0xf50040u);  /* 00f30d87 MOV ESI,dword ptr [0xf50040] */
    s3_instruction(c, 0x00f30d8du, 3u, 0x657d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0x65u);  /* 00f30d8d LEA EDI,dword ptr [EBP + 0x65] */
L_00f30d90: ;
    s3_instruction(c, 0x00f30d90u, 2u, 0x16aull, 0x0ull);
    {   /* 00f30d90 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f30d92u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00f30d92 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0xf30d94u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f30d94u);
    s3_instruction(c, 0x00f30d94u, 2u, 0xc933ull, 0x0ull);
    {   /* 00f30d94 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f30d96u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00f30d96 MOV EAX,EDI */
L_00f30d98: ;
    s3_instruction(c, 0x00f30d98u, 3u, 0xfc508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0xfffffffcu));  /* 00f30d98 MOV EDX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00f30d9bu, 2u, 0xd285ull, 0x0ull);
    {   /* 00f30d9b TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f30d9du, 2u, 0x779ull, 0x0ull);
    if (!c->eflags_sf) { goto L_00f30da6; }  /* 00f30d9d JNS 0xf30da6 */
    s3_instruction(c, 0x00f30d9fu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00f30d9f MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00f30da1u, 3u, 0x1c2f6ull, 0x0ull);
    {   /* 00f30da1 TEST DL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[2] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f30da4u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f30dc0; }  /* 00f30da4 JE 0xf30dc0 */
L_00f30da6: ;
    s3_instruction(c, 0x00f30da6u, 3u, 0x1c183ull, 0x0ull);
    {   /* 00f30da6 ADD ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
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
    s3_instruction(c, 0x00f30da9u, 3u, 0x20c083ull, 0x0ull);
    {   /* 00f30da9 ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x00f30dacu, 3u, 0x8f983ull, 0x0ull);
    {   /* 00f30dac CMP ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f30dafu, 2u, 0xe77cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00f30d98; }  /* 00f30daf JL 0xf30d98 */
    s3_instruction(c, 0x00f30db1u, 1u, 0x5full, 0x0ull);
    {   /* 00f30db1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f30db2u, 1u, 0x5eull, 0x0ull);
    {   /* 00f30db2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f30db3u, 3u, 0x205d89ull, 0x0ull);
    wr32((c->r[5] + 0x20u), (uint32_t)(c->r[3]));  /* 00f30db3 MOV dword ptr [EBP + 0x20],EBX */
    s3_instruction(c, 0x00f30db6u, 1u, 0x5bull, 0x0ull);
    {   /* 00f30db6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f30db7u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 00f30db7 MOV EAX,0x1 */
    s3_instruction(c, 0x00f30dbcu, 1u, 0x5dull, 0x0ull);
    {   /* 00f30dbc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f30dbdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00f30dbd RET 0x4 */
L_00f30dc0: ;
    s3_instruction(c, 0x00f30dc0u, 5u, 0xfffe16dbe8ull, 0x0ull);
    {   /* 00f30dc0 CALL 0xf124a0 */
        c->r[4] -= 4; wr32(c->r[4], 0xf30dc5u);
        recomp_call(c, 0xf124a0u);
    }
    s3_verify_return(c, 0x00f30dc5u);
    s3_instruction(c, 0x00f30dc5u, 4u, 0x1424442bull, 0x0ull);
    {   /* 00f30dc5 SUB EAX,dword ptr [ESP + 0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x14u));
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
    s3_instruction(c, 0x00f30dc9u, 5u, 0x3e83dull, 0x0ull);
    {   /* 00f30dc9 CMP EAX,0x3e8 */
        uint32_t a_ = c->r[0], b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f30dceu, 2u, 0xc077ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { RECOMP_BACKEDGE(c); goto L_00f30d90; }  /* 00f30dce JA 0xf30d90 */
L_00f30dd0: ;
    s3_instruction(c, 0x00f30dd0u, 1u, 0x5full, 0x0ull);
    {   /* 00f30dd0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f30dd1u, 1u, 0x5eull, 0x0ull);
    {   /* 00f30dd1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f30dd2u, 3u, 0x205d89ull, 0x0ull);
    wr32((c->r[5] + 0x20u), (uint32_t)(c->r[3]));  /* 00f30dd2 MOV dword ptr [EBP + 0x20],EBX */
    s3_instruction(c, 0x00f30dd5u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 00f30dd5 MOV EAX,0x1 */
    s3_instruction(c, 0x00f30ddau, 1u, 0x5bull, 0x0ull);
    {   /* 00f30dda POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00f30ddb: ;
    s3_instruction(c, 0x00f30ddbu, 1u, 0x5dull, 0x0ull);
    {   /* 00f30ddb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f30ddcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00f30ddc RET 0x4 */
}
void fn_00f31733(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f31733u, 6u, 0x206c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x2u));  /* 00f31733 MOV dword ptr [ESI],0x2 */
    s3_instruction(c, 0x00f31739u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 00f31739 MOV EAX,0x1 */
    s3_instruction(c, 0x00f3173eu, 1u, 0x5full, 0x0ull);
    {   /* 00f3173e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f3173fu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00f3173f ADD ESP,0x8 */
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
    s3_instruction(c, 0x00f31742u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f31742 RET */
}
void fn_00f31743(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f31743u, 6u, 0x2006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x20u));  /* 00f31743 MOV dword ptr [ESI],0x20 */
    s3_instruction(c, 0x00f31749u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 00f31749 MOV EAX,0x1 */
    s3_instruction(c, 0x00f3174eu, 1u, 0x5full, 0x0ull);
    {   /* 00f3174e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f3174fu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00f3174f ADD ESP,0x8 */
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
    s3_instruction(c, 0x00f31752u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f31752 RET */
}
void fn_00f31753(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f31753u, 6u, 0x106c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x1u));  /* 00f31753 MOV dword ptr [ESI],0x1 */
    s3_instruction(c, 0x00f31759u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 00f31759 MOV EAX,0x1 */
    s3_instruction(c, 0x00f3175eu, 1u, 0x5full, 0x0ull);
    {   /* 00f3175e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f3175fu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00f3175f ADD ESP,0x8 */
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
    s3_instruction(c, 0x00f31762u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f31762 RET */
}
void fn_00f31763(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f31763u, 6u, 0x5006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x50u));  /* 00f31763 MOV dword ptr [ESI],0x50 */
    s3_instruction(c, 0x00f31769u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 00f31769 MOV EAX,0x1 */
    s3_instruction(c, 0x00f3176eu, 1u, 0x5full, 0x0ull);
    {   /* 00f3176e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f3176fu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00f3176f ADD ESP,0x8 */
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
    s3_instruction(c, 0x00f31772u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f31772 RET */
}
void fn_00f31773(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f31773u, 2u, 0x6aull, 0x0ull);
    {   /* 00f31773 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f31775u, 5u, 0xf5844468ull, 0x0ull);
    {   /* 00f31775 PUSH 0xf58444 */
        uint32_t v_ = 0xf58444u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3177au, 5u, 0xffff6c01e8ull, 0x0ull);
    {   /* 00f3177a CALL 0xf28380 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3177fu);
        recomp_call(c, 0xf28380u);
    }
    s3_verify_return(c, 0x00f3177fu);
    s3_instruction(c, 0x00f3177fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00f3177f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f31781u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f31793; }  /* 00f31781 JE 0xf31793 */
    s3_instruction(c, 0x00f31783u, 6u, 0x4006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x40u));  /* 00f31783 MOV dword ptr [ESI],0x40 */
    s3_instruction(c, 0x00f31789u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 00f31789 MOV EAX,0x1 */
    s3_instruction(c, 0x00f3178eu, 1u, 0x5full, 0x0ull);
    {   /* 00f3178e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f3178fu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00f3178f ADD ESP,0x8 */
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
    s3_instruction(c, 0x00f31792u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f31792 RET */
L_00f31793: ;
    s3_instruction(c, 0x00f31793u, 2u, 0x6aull, 0x0ull);
    {   /* 00f31793 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f31795u, 5u, 0xf5846c68ull, 0x0ull);
    {   /* 00f31795 PUSH 0xf5846c */
        uint32_t v_ = 0xf5846cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3179au, 5u, 0xffff6be1e8ull, 0x0ull);
    {   /* 00f3179a CALL 0xf28380 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3179fu);
        recomp_call(c, 0xf28380u);
    }
    s3_verify_return(c, 0x00f3179fu);
    s3_instruction(c, 0x00f3179fu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00f3179f NEG EAX */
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
    s3_instruction(c, 0x00f317a1u, 2u, 0xc01bull, 0x0ull);
    {   /* 00f317a1 SBB EAX,EAX */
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
    s3_instruction(c, 0x00f317a3u, 3u, 0x2ee083ull, 0x0ull);
    {   /* 00f317a3 AND EAX,0x2e */
        uint32_t r_ = (c->r[0] & 0x2eu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f317a6u, 3u, 0x2c083ull, 0x0ull);
    {   /* 00f317a6 ADD EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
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
    s3_instruction(c, 0x00f317a9u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00f317a9 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00f317abu, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 00f317ab MOV EAX,0x1 */
    s3_instruction(c, 0x00f317b0u, 1u, 0x5full, 0x0ull);
    {   /* 00f317b0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f317b1u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00f317b1 ADD ESP,0x8 */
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
    s3_instruction(c, 0x00f317b4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f317b4 RET */
}
void fn_00f317b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f317b5u, 6u, 0x6006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x60u));  /* 00f317b5 MOV dword ptr [ESI],0x60 */
    s3_instruction(c, 0x00f317bbu, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 00f317bb MOV EAX,0x1 */
    s3_instruction(c, 0x00f317c0u, 1u, 0x5full, 0x0ull);
    {   /* 00f317c0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f317c1u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00f317c1 ADD ESP,0x8 */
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
    s3_instruction(c, 0x00f317c4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f317c4 RET */
}
void fn_00f317c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f317c5u, 6u, 0x8006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x80u));  /* 00f317c5 MOV dword ptr [ESI],0x80 */
    c->eip = 0xf317c5u; recomp_jump(c, 0xf317cbu); return;
}
void fn_00f317d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f317d8u, 2u, 0x1733ull, 0x0ull);
    {   /* 00f317d8 XOR EDX,dword ptr [EDI] */
        uint32_t r_ = (c->r[2] ^ rd32(c->r[7])) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f317dau, 4u, 0x174300f3ull, 0x0ull);
    {   /* 00f317da ADD byte ptr [EBX + 0x17],AL */
        uint32_t ad_ = (c->r[3] + 0x17u);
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
    s3_instruction(c, 0x00f317deu, 4u, 0x175300f3ull, 0x0ull);
    {   /* 00f317de ADD byte ptr [EBX + 0x17],DL */
        uint32_t ad_ = (c->r[3] + 0x17u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[2];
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
    s3_instruction(c, 0x00f317e2u, 4u, 0x176300f3ull, 0x0ull);
    {   /* 00f317e2 ADD byte ptr [EBX + 0x17],AH */
        uint32_t ad_ = (c->r[3] + 0x17u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[0] >> 8);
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
    s3_instruction(c, 0x00f317e6u, 3u, 0x3300f3ull, 0x0ull);
    {   /* 00f317e6 ADD byte ptr [EBX],DH */
        uint32_t ad_ = c->r[3];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[2] >> 8);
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
    s3_instruction(c, 0x00f317e9u, 1u, 0x17ull, 0x0ull);
    recomp_unmodelled(c, 0x00f317e9u);  /* 00f317e9 POP SS */
    s3_instruction(c, 0x00f317eau, 4u, 0x177300f3ull, 0x0ull);
    {   /* 00f317ea ADD byte ptr [EBX + 0x17],DH */
        uint32_t ad_ = (c->r[3] + 0x17u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[2] >> 8);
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
    s3_instruction(c, 0x00f317eeu, 7u, 0xc500f317b500f3ull, 0x0ull);
    {   /* 00f317ee ADD byte ptr [EBP + -0x3aff0ce9],DH */
        uint32_t ad_ = (c->r[5] + 0xc500f317u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[2] >> 8);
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
    s3_instruction(c, 0x00f317f5u, 1u, 0x17ull, 0x0ull);
    recomp_unmodelled(c, 0x00f317f5u);  /* 00f317f5 POP SS */
    s3_instruction(c, 0x00f317f6u, 3u, 0xcc00f3ull, 0x0ull);
    {   /* 00f317f6 ADD AH,CL */
        uint32_t a_ = (uint8_t)(c->r[0] >> 8), b_ = (uint8_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f317f9u, 1u, 0xccull, 0x0ull);
    recomp_int(c, 3u);  /* 00f317f9 INT3 */
}
void fn_00f31800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f31800u, 2u, 0xf685ull, 0x0ull);
    {   /* 00f31800 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f31802u, 2u, 0x5374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f31857; }  /* 00f31802 JE 0xf31857 */
    s3_instruction(c, 0x00f31804u, 7u, 0xe08be83ull, 0x0ull);
    {   /* 00f31804 CMP dword ptr [ESI + 0xe08],0x0 */
        uint32_t ad_ = (c->r[6] + 0xe08u);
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
    s3_instruction(c, 0x00f3180bu, 6u, 0xe18be89ull, 0x0ull);
    wr32((c->r[6] + 0xe18u), (uint32_t)(c->r[7]));  /* 00f3180b MOV dword ptr [ESI + 0xe18],EDI */
    s3_instruction(c, 0x00f31811u, 2u, 0x4c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3185f; }  /* 00f31811 JE 0xf3185f */
    s3_instruction(c, 0x00f31813u, 7u, 0xf69b083d83ull, 0x0ull);
    {   /* 00f31813 CMP dword ptr [0xf69b08],0x0 */
        uint32_t ad_ = 0xf69b08u;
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
    s3_instruction(c, 0x00f3181au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f31828; }  /* 00f3181a JE 0xf31828 */
    s3_instruction(c, 0x00f3181cu, 5u, 0xf8e604a1ull, 0x0ull);
    c->r[0] = rd32(0xf8e604u);  /* 00f3181c MOV EAX,dword ptr [0xf8e604] */
    s3_instruction(c, 0x00f31821u, 1u, 0x50ull, 0x0ull);
    {   /* 00f31821 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f31822u, 6u, 0xf5003415ffull, 0x0ull);
    {   /* 00f31822 CALL dword ptr [0xf50034] */
        uint32_t t_ = rd32(0xf50034u);
        c->r[4] -= 4; wr32(c->r[4], 0xf31828u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f31828u);
L_00f31828: ;
    s3_instruction(c, 0x00f31828u, 6u, 0xe0c968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0xe0cu));  /* 00f31828 MOV EDX,dword ptr [ESI + 0xe0c] */
    s3_instruction(c, 0x00f3182eu, 6u, 0xe08868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xe08u));  /* 00f3182e MOV EAX,dword ptr [ESI + 0xe08] */
    s3_instruction(c, 0x00f31834u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00f31834 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00f31836u, 1u, 0x52ull, 0x0ull);
    {   /* 00f31836 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f31837u, 6u, 0xe18968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0xe18u));  /* 00f31837 MOV EDX,dword ptr [ESI + 0xe18] */
    s3_instruction(c, 0x00f3183du, 1u, 0x52ull, 0x0ull);
    {   /* 00f3183d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3183eu, 1u, 0x50ull, 0x0ull);
    {   /* 00f3183e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3183fu, 3u, 0x18418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x18u));  /* 00f3183f MOV EAX,dword ptr [ECX + 0x18] */
    s3_instruction(c, 0x00f31842u, 2u, 0xd0ffull, 0x0ull);
    {   /* 00f31842 CALL EAX */
        uint32_t t_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], 0xf31844u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f31844u);
    s3_instruction(c, 0x00f31844u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f31844 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f31846u, 2u, 0x127dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00f3185a; }  /* 00f31846 JGE 0xf3185a */
    s3_instruction(c, 0x00f31848u, 5u, 0xfffcf843e8ull, 0x0ull);
    {   /* 00f31848 CALL 0xf01090 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3184du);
        recomp_call(c, 0xf01090u);
    }
    s3_verify_return(c, 0x00f3184du);
    s3_instruction(c, 0x00f3184du, 5u, 0xf5b80c68ull, 0x0ull);
    {   /* 00f3184d PUSH 0xf5b80c */
        uint32_t v_ = 0xf5b80cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f31852u, 5u, 0xfffe15d9e8ull, 0x0ull);
    {   /* 00f31852 CALL 0xf12e30 */
        c->r[4] -= 4; wr32(c->r[4], 0xf31857u);
        recomp_call(c, 0xf12e30u);
    }
    s3_verify_return(c, 0x00f31857u);
L_00f31857: ;
    s3_instruction(c, 0x00f31857u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f31857 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f31859u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f31859 RET */
L_00f3185a: ;
    s3_instruction(c, 0x00f3185au, 5u, 0xfffcf831e8ull, 0x0ull);
    {   /* 00f3185a CALL 0xf01090 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3185fu);
        recomp_call(c, 0xf01090u);
    }
    s3_verify_return(c, 0x00f3185fu);
L_00f3185f: ;
    s3_instruction(c, 0x00f3185fu, 6u, 0xf8e5ec3d89ull, 0x0ull);
    wr32(0xf8e5ecu, (uint32_t)(c->r[7]));  /* 00f3185f MOV dword ptr [0xf8e5ec],EDI */
    s3_instruction(c, 0x00f31865u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 00f31865 MOV EAX,0x1 */
    s3_instruction(c, 0x00f3186au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3186a RET */
}
void fn_00f32350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f32350u, 1u, 0x51ull, 0x0ull);
    {   /* 00f32350 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f32351u, 5u, 0xfffced3ae8ull, 0x0ull);
    {   /* 00f32351 CALL 0xf01090 */
        c->r[4] -= 4; wr32(c->r[4], 0xf32356u);
        recomp_call(c, 0xf01090u);
    }
    s3_verify_return(c, 0x00f32356u);
    s3_instruction(c, 0x00f32356u, 5u, 0x2485e8ull, 0x0ull);
    {   /* 00f32356 CALL 0xf347e0 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3235bu);
        recomp_call(c, 0xf347e0u);
    }
    s3_verify_return(c, 0x00f3235bu);
    s3_instruction(c, 0x00f3235bu, 7u, 0xf69b083d83ull, 0x0ull);
    {   /* 00f3235b CMP dword ptr [0xf69b08],0x0 */
        uint32_t ad_ = 0xf69b08u;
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
    s3_instruction(c, 0x00f32362u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f32370; }  /* 00f32362 JE 0xf32370 */
    s3_instruction(c, 0x00f32364u, 5u, 0xf8e604a1ull, 0x0ull);
    c->r[0] = rd32(0xf8e604u);  /* 00f32364 MOV EAX,dword ptr [0xf8e604] */
    s3_instruction(c, 0x00f32369u, 1u, 0x50ull, 0x0ull);
    {   /* 00f32369 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3236au, 6u, 0xf5003415ffull, 0x0ull);
    {   /* 00f3236a CALL dword ptr [0xf50034] */
        uint32_t t_ = rd32(0xf50034u);
        c->r[4] -= 4; wr32(c->r[4], 0xf32370u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f32370u);
L_00f32370: ;
    s3_instruction(c, 0x00f32370u, 1u, 0x59ull, 0x0ull);
    {   /* 00f32370 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f32371u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00f32371 RET 0x10 */
}
void fn_00f32790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f32790u, 8u, 0x3bd08247c81ull, 0x0ull);
    {   /* 00f32790 CMP dword ptr [ESP + 0x8],0x3bd */
        uint32_t ad_ = (c->r[4] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x3bdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f32798u, 6u, 0xe1850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(00f3287f); return; }  /* 00f32798 JNE 0xf3287f */
    s3_instruction(c, 0x00f3279eu, 1u, 0x57ull, 0x0ull);
    {   /* 00f3279e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3279fu, 4u, 0x14247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x14u));  /* 00f3279f MOV EDI,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x00f327a3u, 3u, 0xc478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xcu));  /* 00f327a3 MOV EAX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00f327a6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f327a6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f327a8u, 6u, 0xd0840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00f3287e); return; }  /* 00f327a8 JE 0xf3287e */
    s3_instruction(c, 0x00f327aeu, 1u, 0x56ull, 0x0ull);
    {   /* 00f327ae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f327afu, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 00f327af MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x00f327b1u, 7u, 0xfccbe83ull, 0x0ull);
    {   /* 00f327b1 CMP dword ptr [ESI + 0xfcc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xfccu);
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
    s3_instruction(c, 0x00f327b8u, 6u, 0xbf850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(00f3287d); return; }  /* 00f327b8 JNE 0xf3287d */
    s3_instruction(c, 0x00f327beu, 7u, 0xf8e60005fff0ull, 0x0ull);
    {   /* 00f327be INC.LOCK dword ptr [0xf8e600] */
        uint32_t ad_ = 0xf8e600u;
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
    s3_instruction(c, 0x00f327c5u, 7u, 0xf8e7a005fff0ull, 0x0ull);
    {   /* 00f327c5 INC.LOCK dword ptr [0xf8e7a0] */
        uint32_t ad_ = 0xf8e7a0u;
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
    s3_instruction(c, 0x00f327ccu, 5u, 0xf8e7a0a1ull, 0x0ull);
    c->r[0] = rd32(0xf8e7a0u);  /* 00f327cc MOV EAX,dword ptr [0xf8e7a0] */
    s3_instruction(c, 0x00f327d1u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00f327d1 CMP EAX,0x1 */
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
    s3_instruction(c, 0x00f327d4u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f327e2; }  /* 00f327d4 JE 0xf327e2 */
    s3_instruction(c, 0x00f327d6u, 7u, 0x100000fd08683ull, 0x0ull);
    {   /* 00f327d6 ADD dword ptr [ESI + 0xfd0],0x1 */
        uint32_t ad_ = (c->r[6] + 0xfd0u);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f327ddu, 5u, 0x8de9ull, 0x0ull);
    TAIL_FN(00f3286f); return;  /* 00f327dd JMP 0xf3286f */
L_00f327e2: ;
    s3_instruction(c, 0x00f327e2u, 5u, 0xfffce8a9e8ull, 0x0ull);
    {   /* 00f327e2 CALL 0xf01090 */
        c->r[4] -= 4; wr32(c->r[4], 0xf327e7u);
        recomp_call(c, 0xf01090u);
    }
    s3_verify_return(c, 0x00f327e7u);
    s3_instruction(c, 0x00f327e7u, 7u, 0xf69aa03d83ull, 0x0ull);
    {   /* 00f327e7 CMP dword ptr [0xf69aa0],0x0 */
        uint32_t ad_ = 0xf69aa0u;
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
    s3_instruction(c, 0x00f327eeu, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f32802; }  /* 00f327ee JE 0xf32802 */
    s3_instruction(c, 0x00f327f0u, 6u, 0xf69a4c0d8bull, 0x0ull);
    c->r[1] = rd32(0xf69a4cu);  /* 00f327f0 MOV ECX,dword ptr [0xf69a4c] */
    s3_instruction(c, 0x00f327f6u, 1u, 0x51ull, 0x0ull);
    {   /* 00f327f6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f327f7u, 6u, 0xf5004415ffull, 0x0ull);
    {   /* 00f327f7 CALL dword ptr [0xf50044] */
        uint32_t t_ = rd32(0xf50044u);
        c->r[4] -= 4; wr32(c->r[4], 0xf327fdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f327fdu);
    s3_instruction(c, 0x00f327fdu, 3u, 0xfff883ull, 0x0ull);
    {   /* 00f327fd CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f32800u, 2u, 0x5774ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00f32859); return; }  /* 00f32800 JE 0xf32859 */
L_00f32802: ;
    s3_instruction(c, 0x00f32802u, 7u, 0xcf8be83ull, 0x0ull);
    {   /* 00f32802 CMP dword ptr [ESI + 0xcf8],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcf8u);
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
    s3_instruction(c, 0x00f32809u, 2u, 0x3974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f32844; }  /* 00f32809 JE 0xf32844 */
    s3_instruction(c, 0x00f3280bu, 7u, 0x100000fd08683ull, 0x0ull);
    {   /* 00f3280b ADD dword ptr [ESI + 0xfd0],0x1 */
        uint32_t ad_ = (c->r[6] + 0xfd0u);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f32812u, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f32844; }  /* 00f32812 JE 0xf32844 */
L_00f32814: ;
    s3_instruction(c, 0x00f32814u, 6u, 0xdfc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xdfcu));  /* 00f32814 MOV EAX,dword ptr [ESI + 0xdfc] */
    s3_instruction(c, 0x00f3281au, 6u, 0xdf8968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0xdf8u));  /* 00f3281a MOV EDX,dword ptr [ESI + 0xdf8] */
    s3_instruction(c, 0x00f32820u, 7u, 0xff00000fd08683ull, 0x0ull);
    {   /* 00f32820 ADD dword ptr [ESI + 0xfd0],-0x1 */
        uint32_t ad_ = (c->r[6] + 0xfd0u);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f32827u, 3u, 0x823c89ull, 0x0ull);
    wr32((c->r[2] + c->r[0] * 4u), (uint32_t)(c->r[7]));  /* 00f32827 MOV dword ptr [EDX + EAX*0x4],EDI */
    s3_instruction(c, 0x00f3282au, 3u, 0x1c083ull, 0x0ull);
    {   /* 00f3282a ADD EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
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
    s3_instruction(c, 0x00f3282du, 2u, 0xd233ull, 0x0ull);
    {   /* 00f3282d XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3282fu, 6u, 0xdf4b6f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0xdf4u))), 0xf3282fu);  /* 00f3282f DIV dword ptr [ESI + 0xdf4] */
    s3_instruction(c, 0x00f32835u, 6u, 0xdfc9689ull, 0x0ull);
    wr32((c->r[6] + 0xdfcu), (uint32_t)(c->r[2]));  /* 00f32835 MOV dword ptr [ESI + 0xdfc],EDX */
    s3_instruction(c, 0x00f3283bu, 7u, 0xfd0be83ull, 0x0ull);
    {   /* 00f3283b CMP dword ptr [ESI + 0xfd0],0x0 */
        uint32_t ad_ = (c->r[6] + 0xfd0u);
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
    s3_instruction(c, 0x00f32842u, 2u, 0xd075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00f32814; }  /* 00f32842 JNE 0xf32814 */
L_00f32844: ;
    s3_instruction(c, 0x00f32844u, 7u, 0xf69aa03d83ull, 0x0ull);
    {   /* 00f32844 CMP dword ptr [0xf69aa0],0x0 */
        uint32_t ad_ = 0xf69aa0u;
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
    s3_instruction(c, 0x00f3284bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00f32859); return; }  /* 00f3284b JE 0xf32859 */
    TAIL_FN(00f3284d); return;
}
static void body_00f3284d(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xf32859u: goto L_00f32859;
    case 0xf3286fu: goto L_00f3286f;
    case 0xf3287du: goto L_00f3287d;
    case 0xf3287eu: goto L_00f3287e;
    case 0xf3287fu: goto L_00f3287f;
    default: break;
    }
    s3_instruction(c, 0x00f3284du, 5u, 0xf69a4ca1ull, 0x0ull);
    c->r[0] = rd32(0xf69a4cu);  /* 00f3284d MOV EAX,dword ptr [0xf69a4c] */
    s3_instruction(c, 0x00f32852u, 1u, 0x50ull, 0x0ull);
    {   /* 00f32852 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f32853u, 6u, 0xf5004815ffull, 0x0ull);
    {   /* 00f32853 CALL dword ptr [0xf50048] */
        uint32_t t_ = rd32(0xf50048u);
        c->r[4] -= 4; wr32(c->r[4], 0xf32859u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f32859u);
L_00f32859: ;
    s3_instruction(c, 0x00f32859u, 7u, 0xf69b083d83ull, 0x0ull);
    {   /* 00f32859 CMP dword ptr [0xf69b08],0x0 */
        uint32_t ad_ = 0xf69b08u;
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
    s3_instruction(c, 0x00f32860u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3286f; }  /* 00f32860 JE 0xf3286f */
    s3_instruction(c, 0x00f32862u, 6u, 0xf8e6040d8bull, 0x0ull);
    c->r[1] = rd32(0xf8e604u);  /* 00f32862 MOV ECX,dword ptr [0xf8e604] */
    s3_instruction(c, 0x00f32868u, 1u, 0x51ull, 0x0ull);
    {   /* 00f32868 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f32869u, 6u, 0xf5003415ffull, 0x0ull);
    {   /* 00f32869 CALL dword ptr [0xf50034] */
        uint32_t t_ = rd32(0xf50034u);
        c->r[4] -= 4; wr32(c->r[4], 0xf3286fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f3286fu);
L_00f3286f: ;
    s3_instruction(c, 0x00f3286fu, 7u, 0xf8e7a00dfff0ull, 0x0ull);
    {   /* 00f3286f DEC.LOCK dword ptr [0xf8e7a0] */
        uint32_t ad_ = 0xf8e7a0u;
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
    s3_instruction(c, 0x00f32876u, 7u, 0xf8e6000dfff0ull, 0x0ull);
    {   /* 00f32876 DEC.LOCK dword ptr [0xf8e600] */
        uint32_t ad_ = 0xf8e600u;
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
L_00f3287d: ;
    s3_instruction(c, 0x00f3287du, 1u, 0x5eull, 0x0ull);
    {   /* 00f3287d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00f3287e: ;
    s3_instruction(c, 0x00f3287eu, 1u, 0x5full, 0x0ull);
    {   /* 00f3287e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00f3287f: ;
    s3_instruction(c, 0x00f3287fu, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 00f3287f RET 0x14 */
}
void fn_00f3284d(X86 *RECOMP_CTX c) { body_00f3284d(c, 0u); }
void fn_00f32859(X86 *RECOMP_CTX c) { body_00f3284d(c, 0xf32859u); }
void fn_00f3286f(X86 *RECOMP_CTX c) { body_00f3284d(c, 0xf3286fu); }
void fn_00f3287d(X86 *RECOMP_CTX c) { body_00f3284d(c, 0xf3287du); }
void fn_00f3287e(X86 *RECOMP_CTX c) { body_00f3284d(c, 0xf3287eu); }
void fn_00f3287f(X86 *RECOMP_CTX c) { body_00f3284d(c, 0xf3287fu); }
void fn_00f34104(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f34104u, 2u, 0x2f79ull, 0x0ull);
    if (!c->eflags_sf) { c->eip = 0xf34104u; recomp_jump(c, 0xf34135u); return; }  /* 00f34104 JNS 0xf34135 */
    s3_instruction(c, 0x00f34106u, 7u, 0xb900f32f8e00f3ull, 0x0ull);
    {   /* 00f34106 ADD byte ptr [ESI + -0x46ff0cd1],CL */
        uint32_t ad_ = (c->r[6] + 0xb900f32fu);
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
    s3_instruction(c, 0x00f3410du, 1u, 0x2full, 0x0ull);
    recomp_unmodelled(c, 0x00f3410du);  /* 00f3410d DAS */
    s3_instruction(c, 0x00f3410eu, 3u, 0xf600f3ull, 0x0ull);
    {   /* 00f3410e ADD DH,DH */
        uint32_t a_ = (uint8_t)(c->r[2] >> 8), b_ = (uint8_t)(c->r[2] >> 8);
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
    s3_instruction(c, 0x00f34111u, 1u, 0x2full, 0x0ull);
    recomp_unmodelled(c, 0x00f34111u);  /* 00f34111 DAS */
    s3_instruction(c, 0x00f34112u, 3u, 0x2700f3ull, 0x0ull);
    {   /* 00f34112 ADD byte ptr [EDI],AH */
        uint32_t ad_ = c->r[7];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[0] >> 8);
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
    s3_instruction(c, 0x00f34115u, 2u, 0xf332ull, 0x0ull);
    {   /* 00f34115 XOR DH,BL */
        uint32_t r_ = ((uint8_t)(c->r[2] >> 8) ^ (uint8_t)c->r[3]) & 0xffu;
        c->r[2] = (c->r[2] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34117u, 2u, 0x3900ull, 0x0ull);
    {   /* 00f34117 ADD byte ptr [ECX],BH */
        uint32_t ad_ = c->r[1];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[3] >> 8);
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
    s3_instruction(c, 0x00f34119u, 2u, 0xf330ull, 0x0ull);
    {   /* 00f34119 XOR BL,DH */
        uint32_t r_ = ((uint8_t)c->r[3] ^ (uint8_t)(c->r[2] >> 8)) & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3411bu, 6u, 0xd00f3309a00ull, 0x0ull);
    {   /* 00f3411b ADD byte ptr [EDX + 0xd00f330],BL */
        uint32_t ad_ = (c->r[2] + 0xd00f330u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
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
    s3_instruction(c, 0x00f34121u, 2u, 0xf331ull, 0x0ull);
    {   /* 00f34121 XOR EBX,ESI */
        uint32_t r_ = (c->r[3] ^ c->r[6]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34123u, 6u, 0xcc00f3319200ull, 0x0ull);
    {   /* 00f34123 ADD byte ptr [EDX + -0x33ff0ccf],DL */
        uint32_t ad_ = (c->r[2] + 0xcc00f331u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[2];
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
    s3_instruction(c, 0x00f34129u, 1u, 0xccull, 0x0ull);
    recomp_int(c, 3u);  /* 00f34129 INT3 */
}
void fn_00f344f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f344f0u, 1u, 0x53ull, 0x0ull);
    {   /* 00f344f0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f344f1u, 1u, 0x56ull, 0x0ull);
    {   /* 00f344f1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f344f2u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00f344f2 MOV ESI,EAX */
    s3_instruction(c, 0x00f344f4u, 5u, 0xf8e5f4a1ull, 0x0ull);
    c->r[0] = rd32(0xf8e5f4u);  /* 00f344f4 MOV EAX,dword ptr [0xf8e5f4] */
    s3_instruction(c, 0x00f344f9u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00f344f9 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f344fbu, 2u, 0xf33bull, 0x0ull);
    {   /* 00f344fb CMP ESI,EBX */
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
    s3_instruction(c, 0x00f344fdu, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f34513; }  /* 00f344fd JNE 0xf34513 */
    s3_instruction(c, 0x00f344ffu, 6u, 0xf8e7a4358bull, 0x0ull);
    c->r[6] = rd32(0xf8e7a4u);  /* 00f344ff MOV ESI,dword ptr [0xf8e7a4] */
    s3_instruction(c, 0x00f34505u, 2u, 0xf33bull, 0x0ull);
    {   /* 00f34505 CMP ESI,EBX */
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
    s3_instruction(c, 0x00f34507u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f34513; }  /* 00f34507 JNE 0xf34513 */
    s3_instruction(c, 0x00f34509u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00f34509 MOV ESI,EAX */
    s3_instruction(c, 0x00f3450bu, 2u, 0xf33bull, 0x0ull);
    {   /* 00f3450b CMP ESI,EBX */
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
    s3_instruction(c, 0x00f3450du, 6u, 0x159840full, 0x0ull);
    if (c->eflags_zf) { goto L_00f3466c; }  /* 00f3450d JE 0xf3466c */
L_00f34513: ;
    s3_instruction(c, 0x00f34513u, 2u, 0xc33bull, 0x0ull);
    {   /* 00f34513 CMP EAX,EBX */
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
    s3_instruction(c, 0x00f34515u, 6u, 0x151840full, 0x0ull);
    if (c->eflags_zf) { goto L_00f3466c; }  /* 00f34515 JE 0xf3466c */
    s3_instruction(c, 0x00f3451bu, 6u, 0xf089e39ull, 0x0ull);
    {   /* 00f3451b CMP dword ptr [ESI + 0xf08],EBX */
        uint32_t ad_ = (c->r[6] + 0xf08u);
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
    s3_instruction(c, 0x00f34521u, 6u, 0x145850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00f3466c; }  /* 00f34521 JNE 0xf3466c */
    s3_instruction(c, 0x00f34527u, 6u, 0xe5c9e39ull, 0x0ull);
    {   /* 00f34527 CMP dword ptr [ESI + 0xe5c],EBX */
        uint32_t ad_ = (c->r[6] + 0xe5cu);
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
    s3_instruction(c, 0x00f3452du, 6u, 0x131850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00f34664; }  /* 00f3452d JNE 0xf34664 */
    s3_instruction(c, 0x00f34533u, 7u, 0xf8e79c05fff0ull, 0x0ull);
    {   /* 00f34533 INC.LOCK dword ptr [0xf8e79c] */
        uint32_t ad_ = 0xf8e79cu;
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
    s3_instruction(c, 0x00f3453au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00f3453a MOV EAX,ESI */
    s3_instruction(c, 0x00f3453cu, 10u, 0x100000fcc86c7ull, 0x0ull);
    wr32((c->r[6] + 0xfccu), (uint32_t)(0x1u));  /* 00f3453c MOV dword ptr [ESI + 0xfcc],0x1 */
    s3_instruction(c, 0x00f34546u, 5u, 0xffffdb35e8ull, 0x0ull);
    {   /* 00f34546 CALL 0xf32080 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3454bu);
        recomp_call(c, 0xf32080u);
    }
    s3_verify_return(c, 0x00f3454bu);
    s3_instruction(c, 0x00f3454bu, 6u, 0xf69b081d39ull, 0x0ull);
    {   /* 00f3454b CMP dword ptr [0xf69b08],EBX */
        uint32_t ad_ = 0xf69b08u;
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
    s3_instruction(c, 0x00f34551u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3455f; }  /* 00f34551 JE 0xf3455f */
    s3_instruction(c, 0x00f34553u, 5u, 0xf8e604a1ull, 0x0ull);
    c->r[0] = rd32(0xf8e604u);  /* 00f34553 MOV EAX,dword ptr [0xf8e604] */
    s3_instruction(c, 0x00f34558u, 1u, 0x50ull, 0x0ull);
    {   /* 00f34558 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34559u, 6u, 0xf5003415ffull, 0x0ull);
    {   /* 00f34559 CALL dword ptr [0xf50034] */
        uint32_t t_ = rd32(0xf50034u);
        c->r[4] -= 4; wr32(c->r[4], 0xf3455fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f3455fu);
L_00f3455f: ;
    s3_instruction(c, 0x00f3455fu, 6u, 0xde48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xde4u));  /* 00f3455f MOV ECX,dword ptr [ESI + 0xde4] */
    s3_instruction(c, 0x00f34565u, 1u, 0x51ull, 0x0ull);
    {   /* 00f34565 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34566u, 5u, 0xffffd925e8ull, 0x0ull);
    {   /* 00f34566 CALL 0xf31e90 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3456bu);
        recomp_call(c, 0xf31e90u);
    }
    s3_verify_return(c, 0x00f3456bu);
    s3_instruction(c, 0x00f3456bu, 3u, 0x4c483ull, 0x0ull);
    {   /* 00f3456b ADD ESP,0x4 */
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
    s3_instruction(c, 0x00f3456eu, 2u, 0x16aull, 0x0ull);
    {   /* 00f3456e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34570u, 6u, 0xf5004015ffull, 0x0ull);
    {   /* 00f34570 CALL dword ptr [0xf50040] */
        uint32_t t_ = rd32(0xf50040u);
        c->r[4] -= 4; wr32(c->r[4], 0xf34576u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f34576u);
    s3_instruction(c, 0x00f34576u, 5u, 0xfffccb15e8ull, 0x0ull);
    {   /* 00f34576 CALL 0xf01090 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3457bu);
        recomp_call(c, 0xf01090u);
    }
    s3_verify_return(c, 0x00f3457bu);
    s3_instruction(c, 0x00f3457bu, 2u, 0xc033ull, 0x0ull);
    {   /* 00f3457b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3457du, 6u, 0xd149e39ull, 0x0ull);
    {   /* 00f3457d CMP dword ptr [ESI + 0xd14],EBX */
        uint32_t ad_ = (c->r[6] + 0xd14u);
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
    s3_instruction(c, 0x00f34583u, 2u, 0x2b7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00f345b0; }  /* 00f34583 JLE 0xf345b0 */
    s3_instruction(c, 0x00f34585u, 2u, 0x9ebull, 0x0ull);
    goto L_00f34590;  /* 00f34585 JMP 0xf34590 */
L_00f34590: ;
    s3_instruction(c, 0x00f34590u, 6u, 0xd10968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0xd10u));  /* 00f34590 MOV EDX,dword ptr [ESI + 0xd10] */
    s3_instruction(c, 0x00f34596u, 4u, 0x4823c83ull, 0x0ull);
    {   /* 00f34596 CMP dword ptr [EDX + EAX*0x4],0x4 */
        uint32_t ad_ = (c->r[2] + c->r[0] * 4u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3459au, 3u, 0x820c8dull, 0x0ull);
    c->r[1] = (c->r[2] + c->r[0] * 4u);  /* 00f3459a LEA ECX,dword ptr [EDX + EAX*0x4] */
    s3_instruction(c, 0x00f3459du, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f345a5; }  /* 00f3459d JNE 0xf345a5 */
    s3_instruction(c, 0x00f3459fu, 6u, 0x1001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x10u));  /* 00f3459f MOV dword ptr [ECX],0x10 */
L_00f345a5: ;
    s3_instruction(c, 0x00f345a5u, 3u, 0x1c083ull, 0x0ull);
    {   /* 00f345a5 ADD EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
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
    s3_instruction(c, 0x00f345a8u, 6u, 0xd14863bull, 0x0ull);
    {   /* 00f345a8 CMP EAX,dword ptr [ESI + 0xd14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0xd14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f345aeu, 2u, 0xe07cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00f34590; }  /* 00f345ae JL 0xf34590 */
L_00f345b0: ;
    s3_instruction(c, 0x00f345b0u, 5u, 0xf69a94a1ull, 0x0ull);
    c->r[0] = rd32(0xf69a94u);  /* 00f345b0 MOV EAX,dword ptr [0xf69a94] */
    s3_instruction(c, 0x00f345b5u, 2u, 0xc33bull, 0x0ull);
    {   /* 00f345b5 CMP EAX,EBX */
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
    s3_instruction(c, 0x00f345b7u, 2u, 0x5474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3460d; }  /* 00f345b7 JE 0xf3460d */
    s3_instruction(c, 0x00f345b9u, 6u, 0xdf49e39ull, 0x0ull);
    {   /* 00f345b9 CMP dword ptr [ESI + 0xdf4],EBX */
        uint32_t ad_ = (c->r[6] + 0xdf4u);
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
    s3_instruction(c, 0x00f345bfu, 1u, 0x57ull, 0x0ull);
    {   /* 00f345bf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f345c0u, 6u, 0xdf0be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0xdf0u));  /* 00f345c0 MOV EDI,dword ptr [ESI + 0xdf0] */
    s3_instruction(c, 0x00f345c6u, 2u, 0x317eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00f345f9; }  /* 00f345c6 JLE 0xf345f9 */
    s3_instruction(c, 0x00f345c8u, 1u, 0x55ull, 0x0ull);
    {   /* 00f345c8 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f345c9u, 6u, 0xf501e82d8bull, 0x0ull);
    c->r[5] = rd32(0xf501e8u);  /* 00f345c9 MOV EBP,dword ptr [0xf501e8] */
    s3_instruction(c, 0x00f345cfu, 1u, 0x90ull, 0x0ull);
    ;  /* 00f345cf NOP */
L_00f345d0: ;
    s3_instruction(c, 0x00f345d0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f345d0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f345d2u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f345e5; }  /* 00f345d2 JE 0xf345e5 */
    s3_instruction(c, 0x00f345d4u, 6u, 0xde4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xde4u));  /* 00f345d4 MOV EAX,dword ptr [ESI + 0xde4] */
    s3_instruction(c, 0x00f345dau, 2u, 0x206aull, 0x0ull);
    {   /* 00f345da PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f345dcu, 1u, 0x57ull, 0x0ull);
    {   /* 00f345dc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f345ddu, 1u, 0x50ull, 0x0ull);
    {   /* 00f345dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f345deu, 2u, 0xd5ffull, 0x0ull);
    {   /* 00f345de CALL EBP */
        uint32_t t_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], 0xf345e0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f345e0u);
    s3_instruction(c, 0x00f345e0u, 5u, 0xf69a94a1ull, 0x0ull);
    c->r[0] = rd32(0xf69a94u);  /* 00f345e0 MOV EAX,dword ptr [0xf69a94] */
L_00f345e5: ;
    s3_instruction(c, 0x00f345e5u, 3u, 0xc4f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0xcu));  /* 00f345e5 MOV ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00f345e8u, 3u, 0x4798bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + 0x4u));  /* 00f345e8 MOV EDI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00f345ebu, 3u, 0x1c383ull, 0x0ull);
    {   /* 00f345eb ADD EBX,0x1 */
        uint32_t a_ = c->r[3], b_ = 0x1u;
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
    s3_instruction(c, 0x00f345eeu, 6u, 0xdf49e3bull, 0x0ull);
    {   /* 00f345ee CMP EBX,dword ptr [ESI + 0xdf4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[6] + 0xdf4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f345f4u, 2u, 0xda7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00f345d0; }  /* 00f345f4 JL 0xf345d0 */
    s3_instruction(c, 0x00f345f6u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00f345f6 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f345f8u, 1u, 0x5dull, 0x0ull);
    {   /* 00f345f8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_00f345f9: ;
    s3_instruction(c, 0x00f345f9u, 2u, 0xc33bull, 0x0ull);
    {   /* 00f345f9 CMP EAX,EBX */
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
    s3_instruction(c, 0x00f345fbu, 1u, 0x5full, 0x0ull);
    {   /* 00f345fb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f345fcu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3460d; }  /* 00f345fc JE 0xf3460d */
    s3_instruction(c, 0x00f345feu, 6u, 0xde4968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0xde4u));  /* 00f345fe MOV EDX,dword ptr [ESI + 0xde4] */
    s3_instruction(c, 0x00f34604u, 1u, 0x52ull, 0x0ull);
    {   /* 00f34604 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34605u, 6u, 0xf501f415ffull, 0x0ull);
    {   /* 00f34605 CALL dword ptr [0xf501f4] */
        uint32_t t_ = rd32(0xf501f4u);
        c->r[4] -= 4; wr32(c->r[4], 0xf3460bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f3460bu);
    s3_instruction(c, 0x00f3460bu, 2u, 0x13ebull, 0x0ull);
    goto L_00f34620;  /* 00f3460b JMP 0xf34620 */
L_00f3460d: ;
    s3_instruction(c, 0x00f3460du, 6u, 0xe709e39ull, 0x0ull);
    {   /* 00f3460d CMP dword ptr [ESI + 0xe70],EBX */
        uint32_t ad_ = (c->r[6] + 0xe70u);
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
    s3_instruction(c, 0x00f34613u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f34620; }  /* 00f34613 JE 0xf34620 */
    s3_instruction(c, 0x00f34615u, 5u, 0xffffd296e8ull, 0x0ull);
    {   /* 00f34615 CALL 0xf318b0 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3461au);
        recomp_call(c, 0xf318b0u);
    }
    s3_verify_return(c, 0x00f3461au);
    s3_instruction(c, 0x00f3461au, 6u, 0xe709e89ull, 0x0ull);
    wr32((c->r[6] + 0xe70u), (uint32_t)(c->r[3]));  /* 00f3461a MOV dword ptr [ESI + 0xe70],EBX */
L_00f34620: ;
    s3_instruction(c, 0x00f34620u, 6u, 0xcf89e89ull, 0x0ull);
    wr32((c->r[6] + 0xcf8u), (uint32_t)(c->r[3]));  /* 00f34620 MOV dword ptr [ESI + 0xcf8],EBX */
    s3_instruction(c, 0x00f34626u, 10u, 0x100000e5c86c7ull, 0x0ull);
    wr32((c->r[6] + 0xe5cu), (uint32_t)(0x1u));  /* 00f34626 MOV dword ptr [ESI + 0xe5c],0x1 */
    s3_instruction(c, 0x00f34630u, 6u, 0xde49e89ull, 0x0ull);
    wr32((c->r[6] + 0xde4u), (uint32_t)(c->r[3]));  /* 00f34630 MOV dword ptr [ESI + 0xde4],EBX */
    s3_instruction(c, 0x00f34636u, 6u, 0xfcc9e89ull, 0x0ull);
    wr32((c->r[6] + 0xfccu), (uint32_t)(c->r[3]));  /* 00f34636 MOV dword ptr [ESI + 0xfcc],EBX */
    s3_instruction(c, 0x00f3463cu, 7u, 0xf8e79c0dfff0ull, 0x0ull);
    {   /* 00f3463c DEC.LOCK dword ptr [0xf8e79c] */
        uint32_t ad_ = 0xf8e79cu;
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
    s3_instruction(c, 0x00f34643u, 6u, 0xf69b081d39ull, 0x0ull);
    {   /* 00f34643 CMP dword ptr [0xf69b08],EBX */
        uint32_t ad_ = 0xf69b08u;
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
    s3_instruction(c, 0x00f34649u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f34657; }  /* 00f34649 JE 0xf34657 */
    s3_instruction(c, 0x00f3464bu, 5u, 0xf8e604a1ull, 0x0ull);
    c->r[0] = rd32(0xf8e604u);  /* 00f3464b MOV EAX,dword ptr [0xf8e604] */
    s3_instruction(c, 0x00f34650u, 1u, 0x50ull, 0x0ull);
    {   /* 00f34650 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34651u, 6u, 0xf5003415ffull, 0x0ull);
    {   /* 00f34651 CALL dword ptr [0xf50034] */
        uint32_t t_ = rd32(0xf50034u);
        c->r[4] -= 4; wr32(c->r[4], 0xf34657u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f34657u);
L_00f34657: ;
    s3_instruction(c, 0x00f34657u, 2u, 0x16aull, 0x0ull);
    {   /* 00f34657 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34659u, 6u, 0xf5004015ffull, 0x0ull);
    {   /* 00f34659 CALL dword ptr [0xf50040] */
        uint32_t t_ = rd32(0xf50040u);
        c->r[4] -= 4; wr32(c->r[4], 0xf3465fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f3465fu);
    s3_instruction(c, 0x00f3465fu, 5u, 0xfffcca2ce8ull, 0x0ull);
    {   /* 00f3465f CALL 0xf01090 */
        c->r[4] -= 4; wr32(c->r[4], 0xf34664u);
        recomp_call(c, 0xf01090u);
    }
    s3_verify_return(c, 0x00f34664u);
L_00f34664: ;
    s3_instruction(c, 0x00f34664u, 1u, 0x5eull, 0x0ull);
    {   /* 00f34664 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f34665u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 00f34665 MOV EAX,0x1 */
    s3_instruction(c, 0x00f3466au, 1u, 0x5bull, 0x0ull);
    {   /* 00f3466a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f3466bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3466b RET */
L_00f3466c: ;
    s3_instruction(c, 0x00f3466cu, 1u, 0x5eull, 0x0ull);
    {   /* 00f3466c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f3466du, 2u, 0xc033ull, 0x0ull);
    {   /* 00f3466d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3466fu, 1u, 0x5bull, 0x0ull);
    {   /* 00f3466f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f34670u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f34670 RET */
}
void fn_00f34680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f34680u, 1u, 0x51ull, 0x0ull);
    {   /* 00f34680 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34681u, 1u, 0x55ull, 0x0ull);
    {   /* 00f34681 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34682u, 1u, 0x56ull, 0x0ull);
    {   /* 00f34682 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34683u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00f34683 MOV ESI,EAX */
    s3_instruction(c, 0x00f34685u, 5u, 0xf8e5f4a1ull, 0x0ull);
    c->r[0] = rd32(0xf8e5f4u);  /* 00f34685 MOV EAX,dword ptr [0xf8e5f4] */
    s3_instruction(c, 0x00f3468au, 2u, 0xed33ull, 0x0ull);
    {   /* 00f3468a XOR EBP,EBP */
        uint32_t r_ = (c->r[5] ^ c->r[5]) & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3468cu, 2u, 0xf53bull, 0x0ull);
    {   /* 00f3468c CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3468eu, 4u, 0x8246c89ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[5]));  /* 00f3468e MOV dword ptr [ESP + 0x8],EBP */
    s3_instruction(c, 0x00f34692u, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f346a4; }  /* 00f34692 JNE 0xf346a4 */
    s3_instruction(c, 0x00f34694u, 6u, 0xf8e7a4358bull, 0x0ull);
    c->r[6] = rd32(0xf8e7a4u);  /* 00f34694 MOV ESI,dword ptr [0xf8e7a4] */
    s3_instruction(c, 0x00f3469au, 2u, 0xf53bull, 0x0ull);
    {   /* 00f3469a CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3469cu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f346a4; }  /* 00f3469c JNE 0xf346a4 */
    s3_instruction(c, 0x00f3469eu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00f3469e MOV ESI,EAX */
    s3_instruction(c, 0x00f346a0u, 2u, 0xf53bull, 0x0ull);
    {   /* 00f346a0 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f346a2u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f346b0; }  /* 00f346a2 JE 0xf346b0 */
L_00f346a4: ;
    s3_instruction(c, 0x00f346a4u, 2u, 0xc53bull, 0x0ull);
    {   /* 00f346a4 CMP EAX,EBP */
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
    s3_instruction(c, 0x00f346a6u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f346b0; }  /* 00f346a6 JE 0xf346b0 */
    s3_instruction(c, 0x00f346a8u, 6u, 0xf08ae39ull, 0x0ull);
    {   /* 00f346a8 CMP dword ptr [ESI + 0xf08],EBP */
        uint32_t ad_ = (c->r[6] + 0xf08u);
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
    s3_instruction(c, 0x00f346aeu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f346b6; }  /* 00f346ae JE 0xf346b6 */
L_00f346b0: ;
    s3_instruction(c, 0x00f346b0u, 1u, 0x5eull, 0x0ull);
    {   /* 00f346b0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f346b1u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f346b1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f346b3u, 1u, 0x5dull, 0x0ull);
    {   /* 00f346b3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f346b4u, 1u, 0x59ull, 0x0ull);
    {   /* 00f346b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f346b5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f346b5 RET */
L_00f346b6: ;
    s3_instruction(c, 0x00f346b6u, 6u, 0xe5cae39ull, 0x0ull);
    {   /* 00f346b6 CMP dword ptr [ESI + 0xe5c],EBP */
        uint32_t ad_ = (c->r[6] + 0xe5cu);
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
    s3_instruction(c, 0x00f346bcu, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f346c7; }  /* 00f346bc JNE 0xf346c7 */
    s3_instruction(c, 0x00f346beu, 1u, 0x5eull, 0x0ull);
    {   /* 00f346be POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f346bfu, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 00f346bf MOV EAX,0x1 */
    s3_instruction(c, 0x00f346c4u, 1u, 0x5dull, 0x0ull);
    {   /* 00f346c4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f346c5u, 1u, 0x59ull, 0x0ull);
    {   /* 00f346c5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f346c6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f346c6 RET */
L_00f346c7: ;
    s3_instruction(c, 0x00f346c7u, 1u, 0x57ull, 0x0ull);
    {   /* 00f346c7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f346c8u, 7u, 0xf8e79c05fff0ull, 0x0ull);
    {   /* 00f346c8 INC.LOCK dword ptr [0xf8e79c] */
        uint32_t ad_ = 0xf8e79cu;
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
    s3_instruction(c, 0x00f346cfu, 6u, 0xde48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xde4u);  /* 00f346cf LEA ECX,dword ptr [ESI + 0xde4] */
    s3_instruction(c, 0x00f346d5u, 6u, 0xe2c968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xe2cu);  /* 00f346d5 LEA EDX,dword ptr [ESI + 0xe2c] */
    s3_instruction(c, 0x00f346dbu, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 00f346db MOV EDI,ESI */
    s3_instruction(c, 0x00f346ddu, 5u, 0xffffd3dee8ull, 0x0ull);
    {   /* 00f346dd CALL 0xf31ac0 */
        c->r[4] -= 4; wr32(c->r[4], 0xf346e2u);
        recomp_call(c, 0xf31ac0u);
    }
    s3_verify_return(c, 0x00f346e2u);
    s3_instruction(c, 0x00f346e2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f346e2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f346e4u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f346fe; }  /* 00f346e4 JE 0xf346fe */
    s3_instruction(c, 0x00f346e6u, 5u, 0xf5bae068ull, 0x0ull);
    {   /* 00f346e6 PUSH 0xf5bae0 */
        uint32_t v_ = 0xf5bae0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f346ebu, 5u, 0xfffde740e8ull, 0x0ull);
    {   /* 00f346eb CALL 0xf12e30 */
        c->r[4] -= 4; wr32(c->r[4], 0xf346f0u);
        recomp_call(c, 0xf12e30u);
    }
    s3_verify_return(c, 0x00f346f0u);
    s3_instruction(c, 0x00f346f0u, 7u, 0xf8e79c0dfff0ull, 0x0ull);
    {   /* 00f346f0 DEC.LOCK dword ptr [0xf8e79c] */
        uint32_t ad_ = 0xf8e79cu;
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
    s3_instruction(c, 0x00f346f7u, 1u, 0x5full, 0x0ull);
    {   /* 00f346f7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f346f8u, 1u, 0x5eull, 0x0ull);
    {   /* 00f346f8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f346f9u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f346f9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f346fbu, 1u, 0x5dull, 0x0ull);
    {   /* 00f346fb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f346fcu, 1u, 0x59ull, 0x0ull);
    {   /* 00f346fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f346fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f346fd RET */
L_00f346fe: ;
    s3_instruction(c, 0x00f346feu, 1u, 0x53ull, 0x0ull);
    {   /* 00f346fe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f346ffu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00f346ff XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34701u, 6u, 0xd14ae39ull, 0x0ull);
    {   /* 00f34701 CMP dword ptr [ESI + 0xd14],EBP */
        uint32_t ad_ = (c->r[6] + 0xd14u);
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
    s3_instruction(c, 0x00f34707u, 2u, 0x467eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00f3474f; }  /* 00f34707 JLE 0xf3474f */
    s3_instruction(c, 0x00f34709u, 7u, 0x24a48dull, 0x0ull);
    c->r[4] = c->r[4];  /* 00f34709 LEA ESP,dword ptr [ESP] */
L_00f34710: ;
    s3_instruction(c, 0x00f34710u, 6u, 0xd10868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd10u));  /* 00f34710 MOV EAX,dword ptr [ESI + 0xd10] */
    s3_instruction(c, 0x00f34716u, 4u, 0x10983c83ull, 0x0ull);
    {   /* 00f34716 CMP dword ptr [EAX + EBX*0x4],0x10 */
        uint32_t ad_ = (c->r[0] + c->r[3] * 4u);
        uint32_t a_ = rd32(ad_), b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3471au, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f3473e; }  /* 00f3471a JNE 0xf3473e */
    s3_instruction(c, 0x00f3471cu, 6u, 0xd0cbe8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0xd0cu));  /* 00f3471c MOV EDI,dword ptr [ESI + 0xd0c] */
    s3_instruction(c, 0x00f34722u, 2u, 0xfd03ull, 0x0ull);
    {   /* 00f34722 ADD EDI,EBP */
        uint32_t a_ = c->r[7], b_ = c->r[5];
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
    s3_instruction(c, 0x00f34724u, 5u, 0xffff5217e8ull, 0x0ull);
    {   /* 00f34724 CALL 0xf29940 */
        c->r[4] -= 4; wr32(c->r[4], 0xf34729u);
        recomp_call(c, 0xf29940u);
    }
    s3_verify_return(c, 0x00f34729u);
    s3_instruction(c, 0x00f34729u, 6u, 0xd108e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xd10u));  /* 00f34729 MOV ECX,dword ptr [ESI + 0xd10] */
    s3_instruction(c, 0x00f3472fu, 7u, 0x49904c7ull, 0x0ull);
    wr32((c->r[1] + c->r[3] * 4u), (uint32_t)(0x4u));  /* 00f3472f MOV dword ptr [ECX + EBX*0x4],0x4 */
    s3_instruction(c, 0x00f34736u, 8u, 0x1102444c7ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(0x1u));  /* 00f34736 MOV dword ptr [ESP + 0x10],0x1 */
L_00f3473e: ;
    s3_instruction(c, 0x00f3473eu, 3u, 0x1c383ull, 0x0ull);
    {   /* 00f3473e ADD EBX,0x1 */
        uint32_t a_ = c->r[3], b_ = 0x1u;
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
    s3_instruction(c, 0x00f34741u, 6u, 0x754c581ull, 0x0ull);
    {   /* 00f34741 ADD EBP,0x754 */
        uint32_t a_ = c->r[5], b_ = 0x754u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34747u, 6u, 0xd149e3bull, 0x0ull);
    {   /* 00f34747 CMP EBX,dword ptr [ESI + 0xd14] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[6] + 0xd14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3474du, 2u, 0xc17cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00f34710; }  /* 00f3474d JL 0xf34710 */
L_00f3474f: ;
    s3_instruction(c, 0x00f3474fu, 7u, 0xf69a943d83ull, 0x0ull);
    {   /* 00f3474f CMP dword ptr [0xf69a94],0x0 */
        uint32_t ad_ = 0xf69a94u;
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
    s3_instruction(c, 0x00f34756u, 2u, 0x3e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f34796; }  /* 00f34756 JE 0xf34796 */
    s3_instruction(c, 0x00f34758u, 6u, 0xdf0be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0xdf0u));  /* 00f34758 MOV EDI,dword ptr [ESI + 0xdf0] */
    s3_instruction(c, 0x00f3475eu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00f3475e XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34760u, 6u, 0xdf49e39ull, 0x0ull);
    {   /* 00f34760 CMP dword ptr [ESI + 0xdf4],EBX */
        uint32_t ad_ = (c->r[6] + 0xdf4u);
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
    s3_instruction(c, 0x00f34766u, 2u, 0x2e7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00f34796; }  /* 00f34766 JLE 0xf34796 */
    s3_instruction(c, 0x00f34768u, 6u, 0xf501f82d8bull, 0x0ull);
    c->r[5] = rd32(0xf501f8u);  /* 00f34768 MOV EBP,dword ptr [0xf501f8] */
    s3_instruction(c, 0x00f3476eu, 2u, 0xff8bull, 0x0ull);
    c->r[7] = c->r[7];  /* 00f3476e MOV EDI,EDI */
L_00f34770: ;
    s3_instruction(c, 0x00f34770u, 7u, 0xf69a943d83ull, 0x0ull);
    {   /* 00f34770 CMP dword ptr [0xf69a94],0x0 */
        uint32_t ad_ = 0xf69a94u;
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
    s3_instruction(c, 0x00f34777u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f34785; }  /* 00f34777 JE 0xf34785 */
    s3_instruction(c, 0x00f34779u, 6u, 0xde4968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0xde4u));  /* 00f34779 MOV EDX,dword ptr [ESI + 0xde4] */
    s3_instruction(c, 0x00f3477fu, 2u, 0x206aull, 0x0ull);
    {   /* 00f3477f PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34781u, 1u, 0x57ull, 0x0ull);
    {   /* 00f34781 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34782u, 1u, 0x52ull, 0x0ull);
    {   /* 00f34782 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34783u, 2u, 0xd5ffull, 0x0ull);
    {   /* 00f34783 CALL EBP */
        uint32_t t_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], 0xf34785u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f34785u);
L_00f34785: ;
    s3_instruction(c, 0x00f34785u, 3u, 0xc478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xcu));  /* 00f34785 MOV EAX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00f34788u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00f34788 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00f3478bu, 3u, 0x1c383ull, 0x0ull);
    {   /* 00f3478b ADD EBX,0x1 */
        uint32_t a_ = c->r[3], b_ = 0x1u;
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
    s3_instruction(c, 0x00f3478eu, 6u, 0xdf49e3bull, 0x0ull);
    {   /* 00f3478e CMP EBX,dword ptr [ESI + 0xdf4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[6] + 0xdf4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34794u, 2u, 0xda7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00f34770; }  /* 00f34794 JL 0xf34770 */
L_00f34796: ;
    s3_instruction(c, 0x00f34796u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f34796 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34798u, 4u, 0x10244439ull, 0x0ull);
    {   /* 00f34798 CMP dword ptr [ESP + 0x10],EAX */
        uint32_t ad_ = (c->r[4] + 0x10u);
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
    s3_instruction(c, 0x00f3479cu, 6u, 0xe5c8689ull, 0x0ull);
    wr32((c->r[6] + 0xe5cu), (uint32_t)(c->r[0]));  /* 00f3479c MOV dword ptr [ESI + 0xe5c],EAX */
    s3_instruction(c, 0x00f347a2u, 1u, 0x5bull, 0x0ull);
    {   /* 00f347a2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f347a3u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f347c1; }  /* 00f347a3 JE 0xf347c1 */
    s3_instruction(c, 0x00f347a5u, 6u, 0xd0c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xd0cu));  /* 00f347a5 MOV ECX,dword ptr [ESI + 0xd0c] */
    s3_instruction(c, 0x00f347abu, 3u, 0x4718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x4u));  /* 00f347ab MOV ESI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00f347aeu, 6u, 0xcf88639ull, 0x0ull);
    {   /* 00f347ae CMP dword ptr [ESI + 0xcf8],EAX */
        uint32_t ad_ = (c->r[6] + 0xcf8u);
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
    s3_instruction(c, 0x00f347b4u, 6u, 0xdec8689ull, 0x0ull);
    wr32((c->r[6] + 0xdecu), (uint32_t)(c->r[0]));  /* 00f347b4 MOV dword ptr [ESI + 0xdec],EAX */
    s3_instruction(c, 0x00f347bau, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f347c1; }  /* 00f347ba JNE 0xf347c1 */
    s3_instruction(c, 0x00f347bcu, 5u, 0xffffd7afe8ull, 0x0ull);
    {   /* 00f347bc CALL 0xf31f70 */
        c->r[4] -= 4; wr32(c->r[4], 0xf347c1u);
        recomp_call(c, 0xf31f70u);
    }
    s3_verify_return(c, 0x00f347c1u);
L_00f347c1: ;
    s3_instruction(c, 0x00f347c1u, 7u, 0xf8e79c0dfff0ull, 0x0ull);
    {   /* 00f347c1 DEC.LOCK dword ptr [0xf8e79c] */
        uint32_t ad_ = 0xf8e79cu;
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
    s3_instruction(c, 0x00f347c8u, 1u, 0x5full, 0x0ull);
    {   /* 00f347c8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f347c9u, 1u, 0x5eull, 0x0ull);
    {   /* 00f347c9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f347cau, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 00f347ca MOV EAX,0x1 */
    s3_instruction(c, 0x00f347cfu, 1u, 0x5dull, 0x0ull);
    {   /* 00f347cf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f347d0u, 1u, 0x59ull, 0x0ull);
    {   /* 00f347d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f347d1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f347d1 RET */
}
void fn_00f34860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f34860u, 3u, 0x3cec83ull, 0x0ull);
    {   /* 00f34860 SUB ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    s3_instruction(c, 0x00f34863u, 5u, 0xf67120a1ull, 0x0ull);
    c->r[0] = rd32(0xf67120u);  /* 00f34863 MOV EAX,dword ptr [0xf67120] */
    s3_instruction(c, 0x00f34868u, 2u, 0xc433ull, 0x0ull);
    {   /* 00f34868 XOR EAX,ESP */
        uint32_t r_ = (c->r[0] ^ c->r[4]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3486au, 4u, 0x38244489ull, 0x0ull);
    wr32((c->r[4] + 0x38u), (uint32_t)(c->r[0]));  /* 00f3486a MOV dword ptr [ESP + 0x38],EAX */
    s3_instruction(c, 0x00f3486eu, 4u, 0x4024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x40u));  /* 00f3486e MOV EAX,dword ptr [ESP + 0x40] */
    s3_instruction(c, 0x00f34872u, 1u, 0x56ull, 0x0ull);
    {   /* 00f34872 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34873u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 00f34873 MOV ESI,EDX */
    s3_instruction(c, 0x00f34875u, 2u, 0xf685ull, 0x0ull);
    {   /* 00f34875 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34877u, 6u, 0xa3840full, 0x0ull);
    if (c->eflags_zf) { goto L_00f34920; }  /* 00f34877 JE 0xf34920 */
    s3_instruction(c, 0x00f3487du, 2u, 0xc085ull, 0x0ull);
    {   /* 00f3487d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3487fu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f34886; }  /* 00f3487f JE 0xf34886 */
    s3_instruction(c, 0x00f34881u, 3u, 0xc568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0xcu));  /* 00f34881 MOV EDX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00f34884u, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 00f34884 MOV dword ptr [EAX],EDX */
L_00f34886: ;
    s3_instruction(c, 0x00f34886u, 2u, 0xc985ull, 0x0ull);
    {   /* 00f34886 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34888u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3488f; }  /* 00f34888 JE 0xf3488f */
    s3_instruction(c, 0x00f3488au, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 00f3488a MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00f3488du, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 00f3488d MOV dword ptr [ECX],EAX */
L_00f3488f: ;
    s3_instruction(c, 0x00f3488fu, 2u, 0xff85ull, 0x0ull);
    {   /* 00f3488f TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34891u, 6u, 0x89840full, 0x0ull);
    if (c->eflags_zf) { goto L_00f34920; }  /* 00f34891 JE 0xf34920 */
    s3_instruction(c, 0x00f34897u, 7u, 0xf69a943d83ull, 0x0ull);
    {   /* 00f34897 CMP dword ptr [0xf69a94],0x0 */
        uint32_t ad_ = 0xf69a94u;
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
    s3_instruction(c, 0x00f3489eu, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f348cf; }  /* 00f3489e JE 0xf348cf */
    s3_instruction(c, 0x00f348a0u, 6u, 0xde4968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0xde4u));  /* 00f348a0 MOV EDX,dword ptr [ESI + 0xde4] */
    s3_instruction(c, 0x00f348a6u, 4u, 0x4244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x4u);  /* 00f348a6 LEA ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00f348aau, 1u, 0x51ull, 0x0ull);
    {   /* 00f348aa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f348abu, 1u, 0x52ull, 0x0ull);
    {   /* 00f348ab PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f348acu, 6u, 0xf501f015ffull, 0x0ull);
    {   /* 00f348ac CALL dword ptr [0xf501f0] */
        uint32_t t_ = rd32(0xf501f0u);
        c->r[4] -= 4; wr32(c->r[4], 0xf348b2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f348b2u);
    s3_instruction(c, 0x00f348b2u, 7u, 0xf69a943d83ull, 0x0ull);
    {   /* 00f348b2 CMP dword ptr [0xf69a94],0x0 */
        uint32_t ad_ = 0xf69a94u;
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
    s3_instruction(c, 0x00f348b9u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f348d7; }  /* 00f348b9 JE 0xf348d7 */
    s3_instruction(c, 0x00f348bbu, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 00f348bb MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00f348bfu, 2u, 0x346aull, 0x0ull);
    {   /* 00f348bf PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f348c1u, 4u, 0xc24448dull, 0x0ull);
    c->r[0] = (c->r[4] + 0xcu);  /* 00f348c1 LEA EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00f348c5u, 1u, 0x50ull, 0x0ull);
    {   /* 00f348c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f348c6u, 1u, 0x51ull, 0x0ull);
    {   /* 00f348c6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f348c7u, 6u, 0xf501e415ffull, 0x0ull);
    {   /* 00f348c7 CALL dword ptr [0xf501e4] */
        uint32_t t_ = rd32(0xf501e4u);
        c->r[4] -= 4; wr32(c->r[4], 0xf348cdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f348cdu);
    s3_instruction(c, 0x00f348cdu, 2u, 0x2febull, 0x0ull);
    goto L_00f348fe;  /* 00f348cd JMP 0xf348fe */
L_00f348cf: ;
    s3_instruction(c, 0x00f348cfu, 8u, 0x42444c7ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(0x0u));  /* 00f348cf MOV dword ptr [ESP + 0x4],0x0 */
L_00f348d7: ;
    s3_instruction(c, 0x00f348d7u, 7u, 0xe10be83ull, 0x0ull);
    {   /* 00f348d7 CMP dword ptr [ESI + 0xe10],0x0 */
        uint32_t ad_ = (c->r[6] + 0xe10u);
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
    s3_instruction(c, 0x00f348deu, 5u, 0xf5b920b9ull, 0x0ull);
    c->r[1] = 0xf5b920u;  /* 00f348de MOV ECX,0xf5b920 */
    s3_instruction(c, 0x00f348e3u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f348ea; }  /* 00f348e3 JNE 0xf348ea */
    s3_instruction(c, 0x00f348e5u, 5u, 0xf5b944b9ull, 0x0ull);
    c->r[1] = 0xf5b944u;  /* 00f348e5 MOV ECX,0xf5b944 */
L_00f348ea: ;
    s3_instruction(c, 0x00f348eau, 4u, 0x1024548dull, 0x0ull);
    c->r[2] = (c->r[4] + 0x10u);  /* 00f348ea LEA EDX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00f348eeu, 2u, 0xff8bull, 0x0ull);
    c->r[7] = c->r[7];  /* 00f348ee MOV EDI,EDI */
L_00f348f0: ;
    s3_instruction(c, 0x00f348f0u, 2u, 0x18aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[1])) & 0xffu);  /* 00f348f0 MOV AL,byte ptr [ECX] */
    s3_instruction(c, 0x00f348f2u, 2u, 0x288ull, 0x0ull);
    wr8(c->r[2], (uint8_t)((uint8_t)c->r[0]));  /* 00f348f2 MOV byte ptr [EDX],AL */
    s3_instruction(c, 0x00f348f4u, 3u, 0x1c183ull, 0x0ull);
    {   /* 00f348f4 ADD ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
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
    s3_instruction(c, 0x00f348f7u, 3u, 0x1c283ull, 0x0ull);
    {   /* 00f348f7 ADD EDX,0x1 */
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
    s3_instruction(c, 0x00f348fau, 2u, 0xc084ull, 0x0ull);
    {   /* 00f348fa TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f348fcu, 2u, 0xf275ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00f348f0; }  /* 00f348fc JNE 0xf348f0 */
L_00f348fe: ;
    s3_instruction(c, 0x00f348feu, 6u, 0xf500cc358bull, 0x0ull);
    c->r[6] = rd32(0xf500ccu);  /* 00f348fe MOV ESI,dword ptr [0xf500cc] */
    s3_instruction(c, 0x00f34904u, 3u, 0x7c6ull, 0x0ull);
    wr8(c->r[7], (uint8_t)(0x0u));  /* 00f34904 MOV byte ptr [EDI],0x0 */
    s3_instruction(c, 0x00f34907u, 7u, 0xf69a943d83ull, 0x0ull);
    {   /* 00f34907 CMP dword ptr [0xf69a94],0x0 */
        uint32_t ad_ = 0xf69a94u;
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
    s3_instruction(c, 0x00f3490eu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f34918; }  /* 00f3490e JE 0xf34918 */
    s3_instruction(c, 0x00f34910u, 5u, 0xf5bc5068ull, 0x0ull);
    {   /* 00f34910 PUSH 0xf5bc50 */
        uint32_t v_ = 0xf5bc50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34915u, 1u, 0x57ull, 0x0ull);
    {   /* 00f34915 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34916u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00f34916 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0xf34918u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f34918u);
L_00f34918: ;
    s3_instruction(c, 0x00f34918u, 4u, 0x1024548dull, 0x0ull);
    c->r[2] = (c->r[4] + 0x10u);  /* 00f34918 LEA EDX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00f3491cu, 1u, 0x52ull, 0x0ull);
    {   /* 00f3491c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3491du, 1u, 0x57ull, 0x0ull);
    {   /* 00f3491d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3491eu, 2u, 0xd6ffull, 0x0ull);
    {   /* 00f3491e CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0xf34920u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f34920u);
L_00f34920: ;
    s3_instruction(c, 0x00f34920u, 4u, 0x3c244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x3cu));  /* 00f34920 MOV ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00f34924u, 1u, 0x5eull, 0x0ull);
    {   /* 00f34924 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f34925u, 2u, 0xcc33ull, 0x0ull);
    {   /* 00f34925 XOR ECX,ESP */
        uint32_t r_ = (c->r[1] ^ c->r[4]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34927u, 5u, 0x1244e8ull, 0x0ull);
    {   /* 00f34927 CALL 0xf35b70 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3492cu);
        recomp_call(c, 0xf35b70u);
    }
    s3_verify_return(c, 0x00f3492cu);
    s3_instruction(c, 0x00f3492cu, 3u, 0x3cc483ull, 0x0ull);
    {   /* 00f3492c ADD ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    s3_instruction(c, 0x00f3492fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00f3492f RET 0x4 */
}
void fn_00f34940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f34940u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00f34940 SUB ESP,0xc */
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
    s3_instruction(c, 0x00f34943u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f34943 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34945u, 6u, 0xe2840full, 0x0ull);
    if (c->eflags_zf) { goto L_00f34a2d; }  /* 00f34945 JE 0xf34a2d */
    s3_instruction(c, 0x00f3494bu, 7u, 0xf69a943d83ull, 0x0ull);
    {   /* 00f3494b CMP dword ptr [0xf69a94],0x0 */
        uint32_t ad_ = 0xf69a94u;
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
    s3_instruction(c, 0x00f34952u, 2u, 0x4874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3499c; }  /* 00f34952 JE 0xf3499c */
    s3_instruction(c, 0x00f34954u, 7u, 0xcf8b883ull, 0x0ull);
    {   /* 00f34954 CMP dword ptr [EAX + 0xcf8],0x0 */
        uint32_t ad_ = (c->r[0] + 0xcf8u);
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
    s3_instruction(c, 0x00f3495bu, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f34993; }  /* 00f3495b JE 0xf34993 */
    s3_instruction(c, 0x00f3495du, 6u, 0xde0908bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0xde0u));  /* 00f3495d MOV EDX,dword ptr [EAX + 0xde0] */
    s3_instruction(c, 0x00f34963u, 6u, 0xe34888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xe34u));  /* 00f34963 MOV ECX,dword ptr [EAX + 0xe34] */
    s3_instruction(c, 0x00f34969u, 2u, 0xd203ull, 0x0ull);
    {   /* 00f34969 ADD EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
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
    s3_instruction(c, 0x00f3496bu, 2u, 0xd203ull, 0x0ull);
    {   /* 00f3496b ADD EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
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
    s3_instruction(c, 0x00f3496du, 4u, 0x4244c89ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[1]));  /* 00f3496d MOV dword ptr [ESP + 0x4],ECX */
    s3_instruction(c, 0x00f34971u, 4u, 0x8245489ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[2]));  /* 00f34971 MOV dword ptr [ESP + 0x8],EDX */
    s3_instruction(c, 0x00f34975u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00f34975 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00f34979u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 00f34979 MOV ECX,0x3e8 */
    s3_instruction(c, 0x00f3497eu, 2u, 0xe1f7ull, 0x0ull);
    mul32(c, (uint32_t)(c->r[1]));  /* 00f3497e MUL ECX */
    s3_instruction(c, 0x00f34980u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 00f34980 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00f34984u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0xf34984u);  /* 00f34984 DIV ECX */
    s3_instruction(c, 0x00f34986u, 3u, 0x240489ull, 0x0ull);
    wr32(c->r[4], (uint32_t)(c->r[0]));  /* 00f34986 MOV dword ptr [ESP],EAX */
    s3_instruction(c, 0x00f34989u, 3u, 0x24048bull, 0x0ull);
    c->r[0] = rd32(c->r[4]);  /* 00f34989 MOV EAX,dword ptr [ESP] */
    s3_instruction(c, 0x00f3498cu, 3u, 0xac083ull, 0x0ull);
    {   /* 00f3498c ADD EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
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
    s3_instruction(c, 0x00f3498fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00f3498f ADD ESP,0xc */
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
    s3_instruction(c, 0x00f34992u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f34992 RET */
L_00f34993: ;
    s3_instruction(c, 0x00f34993u, 5u, 0xab8ull, 0x0ull);
    c->r[0] = 0xau;  /* 00f34993 MOV EAX,0xa */
    s3_instruction(c, 0x00f34998u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00f34998 ADD ESP,0xc */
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
    s3_instruction(c, 0x00f3499bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3499b RET */
L_00f3499c: ;
    s3_instruction(c, 0x00f3499cu, 7u, 0xe10b883ull, 0x0ull);
    {   /* 00f3499c CMP dword ptr [EAX + 0xe10],0x0 */
        uint32_t ad_ = (c->r[0] + 0xe10u);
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
    s3_instruction(c, 0x00f349a3u, 6u, 0xe34888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xe34u));  /* 00f349a3 MOV ECX,dword ptr [EAX + 0xe34] */
    s3_instruction(c, 0x00f349a9u, 6u, 0xe84908bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0xe84u));  /* 00f349a9 MOV EDX,dword ptr [EAX + 0xe84] */
    s3_instruction(c, 0x00f349afu, 4u, 0x8244c89ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[1]));  /* 00f349af MOV dword ptr [ESP + 0x8],ECX */
    s3_instruction(c, 0x00f349b3u, 4u, 0x4245489ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[2]));  /* 00f349b3 MOV dword ptr [ESP + 0x4],EDX */
    s3_instruction(c, 0x00f349b7u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f349df; }  /* 00f349b7 JE 0xf349df */
    s3_instruction(c, 0x00f349b9u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00f349b9 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00f349bdu, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 00f349bd MOV ECX,0x3e8 */
    s3_instruction(c, 0x00f349c2u, 2u, 0xe1f7ull, 0x0ull);
    mul32(c, (uint32_t)(c->r[1]));  /* 00f349c2 MUL ECX */
    s3_instruction(c, 0x00f349c4u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 00f349c4 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00f349c8u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0xf349c8u);  /* 00f349c8 DIV ECX */
    s3_instruction(c, 0x00f349cau, 3u, 0x240489ull, 0x0ull);
    wr32(c->r[4], (uint32_t)(c->r[0]));  /* 00f349ca MOV dword ptr [ESP],EAX */
    s3_instruction(c, 0x00f349cdu, 5u, 0xf69b00a1ull, 0x0ull);
    c->r[0] = rd32(0xf69b00u);  /* 00f349cd MOV EAX,dword ptr [0xf69b00] */
    s3_instruction(c, 0x00f349d2u, 4u, 0x2404af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32(c->r[4]));  /* 00f349d2 IMUL EAX,dword ptr [ESP] */
    s3_instruction(c, 0x00f349d6u, 5u, 0xc805ull, 0x0ull);
    {   /* 00f349d6 ADD EAX,0xc8 */
        uint32_t a_ = c->r[0], b_ = 0xc8u;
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
    s3_instruction(c, 0x00f349dbu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00f349db ADD ESP,0xc */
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
    s3_instruction(c, 0x00f349deu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f349de RET */
L_00f349df: ;
    s3_instruction(c, 0x00f349dfu, 7u, 0xf69ae83d83ull, 0x0ull);
    {   /* 00f349df CMP dword ptr [0xf69ae8],0x0 */
        uint32_t ad_ = 0xf69ae8u;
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
    s3_instruction(c, 0x00f349e6u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f34a09; }  /* 00f349e6 JE 0xf34a09 */
    s3_instruction(c, 0x00f349e8u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00f349e8 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00f349ecu, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 00f349ec MOV ECX,0x3e8 */
    s3_instruction(c, 0x00f349f1u, 2u, 0xe1f7ull, 0x0ull);
    mul32(c, (uint32_t)(c->r[1]));  /* 00f349f1 MUL ECX */
    s3_instruction(c, 0x00f349f3u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 00f349f3 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00f349f7u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0xf349f7u);  /* 00f349f7 DIV ECX */
    s3_instruction(c, 0x00f349f9u, 3u, 0x240489ull, 0x0ull);
    wr32(c->r[4], (uint32_t)(c->r[0]));  /* 00f349f9 MOV dword ptr [ESP],EAX */
    s3_instruction(c, 0x00f349fcu, 5u, 0xf69b00a1ull, 0x0ull);
    c->r[0] = rd32(0xf69b00u);  /* 00f349fc MOV EAX,dword ptr [0xf69b00] */
    s3_instruction(c, 0x00f34a01u, 4u, 0x2404af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32(c->r[4]));  /* 00f34a01 IMUL EAX,dword ptr [ESP] */
    s3_instruction(c, 0x00f34a05u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00f34a05 ADD ESP,0xc */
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
    s3_instruction(c, 0x00f34a08u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f34a08 RET */
L_00f34a09: ;
    s3_instruction(c, 0x00f34a09u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00f34a09 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00f34a0du, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 00f34a0d MOV ECX,0x3e8 */
    s3_instruction(c, 0x00f34a12u, 2u, 0xe1f7ull, 0x0ull);
    mul32(c, (uint32_t)(c->r[1]));  /* 00f34a12 MUL ECX */
    s3_instruction(c, 0x00f34a14u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 00f34a14 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00f34a18u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0xf34a18u);  /* 00f34a18 DIV ECX */
    s3_instruction(c, 0x00f34a1au, 3u, 0x240489ull, 0x0ull);
    wr32(c->r[4], (uint32_t)(c->r[0]));  /* 00f34a1a MOV dword ptr [ESP],EAX */
    s3_instruction(c, 0x00f34a1du, 5u, 0xf69b00a1ull, 0x0ull);
    c->r[0] = rd32(0xf69b00u);  /* 00f34a1d MOV EAX,dword ptr [0xf69b00] */
    s3_instruction(c, 0x00f34a22u, 4u, 0x2404af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32(c->r[4]));  /* 00f34a22 IMUL EAX,dword ptr [ESP] */
    s3_instruction(c, 0x00f34a26u, 3u, 0x14c083ull, 0x0ull);
    {   /* 00f34a26 ADD EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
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
    s3_instruction(c, 0x00f34a29u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00f34a29 ADD ESP,0xc */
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
    s3_instruction(c, 0x00f34a2cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f34a2c RET */
L_00f34a2d: ;
    s3_instruction(c, 0x00f34a2du, 2u, 0xc033ull, 0x0ull);
    {   /* 00f34a2d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34a2fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00f34a2f ADD ESP,0xc */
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
    s3_instruction(c, 0x00f34a32u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f34a32 RET */
}
void fn_00f34a40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f34a40u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00f34a40 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00f34a44u, 3u, 0x20c083ull, 0x0ull);
    {   /* 00f34a44 ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x00f34a47u, 1u, 0x50ull, 0x0ull);
    {   /* 00f34a47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34a48u, 2u, 0x406aull, 0x0ull);
    {   /* 00f34a48 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34a4au, 6u, 0xf500d815ffull, 0x0ull);
    {   /* 00f34a4a CALL dword ptr [0xf500d8] */
        uint32_t t_ = rd32(0xf500d8u);
        c->r[4] -= 4; wr32(c->r[4], 0xf34a50u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f34a50u);
    s3_instruction(c, 0x00f34a50u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00f34a50 MOV ECX,EAX */
    s3_instruction(c, 0x00f34a52u, 2u, 0xc985ull, 0x0ull);
    {   /* 00f34a52 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34a54u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f34a65; }  /* 00f34a54 JNE 0xf34a65 */
    s3_instruction(c, 0x00f34a56u, 5u, 0xf5377068ull, 0x0ull);
    {   /* 00f34a56 PUSH 0xf53770 */
        uint32_t v_ = 0xf53770u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34a5bu, 5u, 0xfffde3d0e8ull, 0x0ull);
    {   /* 00f34a5b CALL 0xf12e30 */
        c->r[4] -= 4; wr32(c->r[4], 0xf34a60u);
        recomp_call(c, 0xf12e30u);
    }
    s3_verify_return(c, 0x00f34a60u);
    s3_instruction(c, 0x00f34a60u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f34a60 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34a62u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00f34a62 RET 0x4 */
L_00f34a65: ;
    s3_instruction(c, 0x00f34a65u, 3u, 0x20418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x20u);  /* 00f34a65 LEA EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x00f34a68u, 3u, 0xe0e083ull, 0x0ull);
    {   /* 00f34a68 AND EAX,0xffffffe0 */
        uint32_t r_ = (c->r[0] & 0xffffffe0u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34a6bu, 3u, 0xfc4889ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00f34a6b MOV dword ptr [EAX + -0x4],ECX */
    s3_instruction(c, 0x00f34a6eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00f34a6e RET 0x4 */
}
void fn_00f34a80(X86 *RECOMP_CTX c) {
L_00f34a80: ;
    s3_instruction(c, 0x00f34a80u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00f34a80 MOV EAX,dword ptr [ESP + 0x4] */
L_00f34a84: ;
    s3_instruction(c, 0x00f34a84u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00f34a84 MOV ECX,dword ptr [EAX + -0x4] */
L_00f34a87: ;
    s3_instruction(c, 0x00f34a87u, 7u, 0xfc40c7ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(0x0u));  /* 00f34a87 MOV dword ptr [EAX + -0x4],0x0 */
L_00f34a8e: ;
    s3_instruction(c, 0x00f34a8eu, 4u, 0x4244c89ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[1]));  /* 00f34a8e MOV dword ptr [ESP + 0x4],ECX */
L_00f34a92: ;
    s3_instruction(c, 0x00f34a92u, 6u, 0xf500dc25ffull, 0x0ull);
    {   /* 00f34a92 JMP dword ptr [0xf500dc] */
        uint32_t t_ = rd32(0xf500dcu);
        if (t_ >= 0xf34a80u && t_ < 0xf34a98u) {
        switch (t_) {
        case 0xf34a80u: RECOMP_BACKEDGE(c); goto L_00f34a80;
        case 0xf34a84u: RECOMP_BACKEDGE(c); goto L_00f34a84;
        case 0xf34a87u: RECOMP_BACKEDGE(c); goto L_00f34a87;
        case 0xf34a8eu: RECOMP_BACKEDGE(c); goto L_00f34a8e;
        case 0xf34a92u: RECOMP_BACKEDGE(c); goto L_00f34a92;
        default: break;
        }
        }
        c->eip = 0xf34a92u; recomp_jump(c, t_); return;
    }
}
void fn_00f34aa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f34aa0u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 00f34aa0 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00f34aa4u, 2u, 0xc985ull, 0x0ull);
    {   /* 00f34aa4 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34aa6u, 5u, 0xf68160a1ull, 0x0ull);
    c->r[0] = rd32(0xf68160u);  /* 00f34aa6 MOV EAX,dword ptr [0xf68160] */
    s3_instruction(c, 0x00f34aabu, 6u, 0xf681600d89ull, 0x0ull);
    wr32(0xf68160u, (uint32_t)(c->r[1]));  /* 00f34aab MOV dword ptr [0xf68160],ECX */
    s3_instruction(c, 0x00f34ab1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f34abd; }  /* 00f34ab1 JNE 0xf34abd */
    s3_instruction(c, 0x00f34ab3u, 10u, 0x4a4000f6816005c7ull, 0xf3ull);
    wr32(0xf68160u, (uint32_t)(0xf34a40u));  /* 00f34ab3 MOV dword ptr [0xf68160],0xf34a40 */
L_00f34abd: ;
    s3_instruction(c, 0x00f34abdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00f34abd RET 0x4 */
}
void fn_00f34ac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f34ac0u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 00f34ac0 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00f34ac4u, 2u, 0xc985ull, 0x0ull);
    {   /* 00f34ac4 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34ac6u, 5u, 0xf68164a1ull, 0x0ull);
    c->r[0] = rd32(0xf68164u);  /* 00f34ac6 MOV EAX,dword ptr [0xf68164] */
    s3_instruction(c, 0x00f34acbu, 6u, 0xf681640d89ull, 0x0ull);
    wr32(0xf68164u, (uint32_t)(c->r[1]));  /* 00f34acb MOV dword ptr [0xf68164],ECX */
    s3_instruction(c, 0x00f34ad1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f34add; }  /* 00f34ad1 JNE 0xf34add */
    s3_instruction(c, 0x00f34ad3u, 10u, 0x4a8000f6816405c7ull, 0xf3ull);
    wr32(0xf68164u, (uint32_t)(0xf34a80u));  /* 00f34ad3 MOV dword ptr [0xf68164],0xf34a80 */
L_00f34add: ;
    s3_instruction(c, 0x00f34addu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00f34add RET 0x4 */
}
void fn_00f34b80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f34b80u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 00f34b80 SUB ESP,0x2c */
        uint32_t a_ = c->r[4], b_ = 0x2cu;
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
    s3_instruction(c, 0x00f34b83u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00f34b83 MOV EDX,EAX */
    s3_instruction(c, 0x00f34b85u, 3u, 0x2e280ull, 0x0ull);
    {   /* 00f34b85 AND DL,0x2 */
        uint32_t r_ = ((uint8_t)c->r[2] & 0x2u) & 0xffu;
        c->r[2] = (c->r[2] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34b88u, 2u, 0xdaf6ull, 0x0ull);
    {   /* 00f34b88 NEG DL */
        uint32_t b_ = (uint8_t)c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[2] = (c->r[2] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34b8au, 1u, 0x56ull, 0x0ull);
    {   /* 00f34b8a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34b8bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00f34b8b MOV ESI,ECX */
    s3_instruction(c, 0x00f34b8du, 3u, 0x244f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x24u);  /* 00f34b8d LEA ECX,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x00f34b90u, 4u, 0x8244c89ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[1]));  /* 00f34b90 MOV dword ptr [ESP + 0x8],ECX */
    s3_instruction(c, 0x00f34b94u, 2u, 0x6aull, 0x0ull);
    {   /* 00f34b94 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34b96u, 5u, 0x8068ull, 0x0ull);
    {   /* 00f34b96 PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34b9bu, 2u, 0xd21bull, 0x0ull);
    {   /* 00f34b9b SBB EDX,EDX */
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
    s3_instruction(c, 0x00f34b9du, 2u, 0x124ull, 0x0ull);
    {   /* 00f34b9d AND AL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x1u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34b9fu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00f34b9f NEG EDX */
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
    s3_instruction(c, 0x00f34ba1u, 3u, 0x1c283ull, 0x0ull);
    {   /* 00f34ba1 ADD EDX,0x1 */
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
    s3_instruction(c, 0x00f34ba4u, 2u, 0xd8f6ull, 0x0ull);
    {   /* 00f34ba4 NEG AL */
        uint32_t b_ = (uint8_t)c->r[0], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34ba6u, 5u, 0x2224548966ull, 0x0ull);
    wr16((c->r[4] + 0x22u), (uint16_t)((uint16_t)c->r[2]));  /* 00f34ba6 MOV word ptr [ESP + 0x22],DX */
    s3_instruction(c, 0x00f34babu, 2u, 0x26aull, 0x0ull);
    {   /* 00f34bab PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34badu, 2u, 0x6aull, 0x0ull);
    {   /* 00f34bad PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34bafu, 2u, 0x6aull, 0x0ull);
    {   /* 00f34baf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34bb1u, 5u, 0x4000000068ull, 0x0ull);
    {   /* 00f34bb1 PUSH 0x40000000 */
        uint32_t v_ = 0x40000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34bb6u, 8u, 0x464649521c2444c7ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(0x46464952u));  /* 00f34bb6 MOV dword ptr [ESP + 0x1c],0x46464952 */
    s3_instruction(c, 0x00f34bbeu, 2u, 0xc01bull, 0x0ull);
    {   /* 00f34bbe SBB EAX,EAX */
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
    s3_instruction(c, 0x00f34bc0u, 3u, 0x8e083ull, 0x0ull);
    {   /* 00f34bc0 AND EAX,0x8 */
        uint32_t r_ = (c->r[0] & 0x8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34bc3u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00f34bc3 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x00f34bc6u, 3u, 0xc8b70full, 0x0ull);
    c->r[1] = (uint32_t)((uint16_t)c->r[0]);  /* 00f34bc6 MOVZX ECX,AX */
    s3_instruction(c, 0x00f34bc9u, 5u, 0x3e24448966ull, 0x0ull);
    wr16((c->r[4] + 0x3eu), (uint16_t)((uint16_t)c->r[0]));  /* 00f34bc9 MOV word ptr [ESP + 0x3e],AX */
    s3_instruction(c, 0x00f34bceu, 3u, 0xc2b70full, 0x0ull);
    c->r[0] = (uint32_t)((uint16_t)c->r[2]);  /* 00f34bce MOVZX EAX,DX */
    s3_instruction(c, 0x00f34bd1u, 3u, 0xc8af0full, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], c->r[0]);  /* 00f34bd1 IMUL ECX,EAX */
    s3_instruction(c, 0x00f34bd4u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00f34bd4 MOV EAX,ECX */
    s3_instruction(c, 0x00f34bd6u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00f34bd6 CDQ */
    s3_instruction(c, 0x00f34bd7u, 3u, 0x7e283ull, 0x0ull);
    {   /* 00f34bd7 AND EDX,0x7 */
        uint32_t r_ = (c->r[2] & 0x7u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34bdau, 2u, 0xc203ull, 0x0ull);
    {   /* 00f34bda ADD EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x00f34bdcu, 3u, 0x3f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x3u);  /* 00f34bdc SAR EAX,0x3 */
    s3_instruction(c, 0x00f34bdfu, 5u, 0x3c24448966ull, 0x0ull);
    wr16((c->r[4] + 0x3cu), (uint16_t)((uint16_t)c->r[0]));  /* 00f34bdf MOV word ptr [ESP + 0x3c],AX */
    s3_instruction(c, 0x00f34be4u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00f34be4 MOV EAX,ECX */
    s3_instruction(c, 0x00f34be6u, 4u, 0x4c244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4cu));  /* 00f34be6 MOV ECX,dword ptr [ESP + 0x4c] */
    s3_instruction(c, 0x00f34beau, 3u, 0xc6af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[6]);  /* 00f34bea IMUL EAX,ESI */
    s3_instruction(c, 0x00f34bedu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00f34bed CDQ */
    s3_instruction(c, 0x00f34beeu, 3u, 0x7e283ull, 0x0ull);
    {   /* 00f34bee AND EDX,0x7 */
        uint32_t r_ = (c->r[2] & 0x7u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34bf1u, 2u, 0xc203ull, 0x0ull);
    {   /* 00f34bf1 ADD EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x00f34bf3u, 3u, 0x3f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x3u);  /* 00f34bf3 SAR EAX,0x3 */
    s3_instruction(c, 0x00f34bf6u, 1u, 0x51ull, 0x0ull);
    {   /* 00f34bf6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34bf7u, 8u, 0x45564157282444c7ull, 0x0ull);
    wr32((c->r[4] + 0x28u), (uint32_t)(0x45564157u));  /* 00f34bf7 MOV dword ptr [ESP + 0x28],0x45564157 */
    s3_instruction(c, 0x00f34bffu, 8u, 0x20746d662c2444c7ull, 0x0ull);
    wr32((c->r[4] + 0x2cu), (uint32_t)(0x20746d66u));  /* 00f34bff MOV dword ptr [ESP + 0x2c],0x20746d66 */
    s3_instruction(c, 0x00f34c07u, 8u, 0x10302444c7ull, 0x0ull);
    wr32((c->r[4] + 0x30u), (uint32_t)(0x10u));  /* 00f34c07 MOV dword ptr [ESP + 0x30],0x10 */
    s3_instruction(c, 0x00f34c0fu, 7u, 0x1342444c766ull, 0x0ull);
    wr16((c->r[4] + 0x34u), (uint16_t)(0x1u));  /* 00f34c0f MOV word ptr [ESP + 0x34],0x1 */
    s3_instruction(c, 0x00f34c16u, 4u, 0x38247489ull, 0x0ull);
    wr32((c->r[4] + 0x38u), (uint32_t)(c->r[6]));  /* 00f34c16 MOV dword ptr [ESP + 0x38],ESI */
    s3_instruction(c, 0x00f34c1au, 4u, 0x3c244489ull, 0x0ull);
    wr32((c->r[4] + 0x3cu), (uint32_t)(c->r[0]));  /* 00f34c1a MOV dword ptr [ESP + 0x3c],EAX */
    s3_instruction(c, 0x00f34c1eu, 8u, 0x61746164442444c7ull, 0x0ull);
    wr32((c->r[4] + 0x44u), (uint32_t)(0x61746164u));  /* 00f34c1e MOV dword ptr [ESP + 0x44],0x61746164 */
    s3_instruction(c, 0x00f34c26u, 4u, 0x48247c89ull, 0x0ull);
    wr32((c->r[4] + 0x48u), (uint32_t)(c->r[7]));  /* 00f34c26 MOV dword ptr [ESP + 0x48],EDI */
    s3_instruction(c, 0x00f34c2au, 10u, 0xf8e63405c7ull, 0x0ull);
    wr32(0xf8e634u, (uint32_t)(0x0u));  /* 00f34c2a MOV dword ptr [0xf8e634],0x0 */
    s3_instruction(c, 0x00f34c34u, 6u, 0xf500a015ffull, 0x0ull);
    {   /* 00f34c34 CALL dword ptr [0xf500a0] */
        uint32_t t_ = rd32(0xf500a0u);
        c->r[4] -= 4; wr32(c->r[4], 0xf34c3au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f34c3au);
    s3_instruction(c, 0x00f34c3au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00f34c3a MOV ESI,EAX */
    s3_instruction(c, 0x00f34c3cu, 3u, 0xfffe83ull, 0x0ull);
    {   /* 00f34c3c CMP ESI,-0x1 */
        uint32_t a_ = c->r[6], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34c3fu, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f34c5e; }  /* 00f34c3f JNE 0xf34c5e */
    s3_instruction(c, 0x00f34c41u, 5u, 0xf5bc5c68ull, 0x0ull);
    {   /* 00f34c41 PUSH 0xf5bc5c */
        uint32_t v_ = 0xf5bc5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34c46u, 10u, 0x400f8e63405c7ull, 0x0ull);
    wr32(0xf8e634u, (uint32_t)(0x4u));  /* 00f34c46 MOV dword ptr [0xf8e634],0x4 */
    s3_instruction(c, 0x00f34c50u, 5u, 0xfffde1dbe8ull, 0x0ull);
    {   /* 00f34c50 CALL 0xf12e30 */
        c->r[4] -= 4; wr32(c->r[4], 0xf34c55u);
        recomp_call(c, 0xf12e30u);
    }
    s3_verify_return(c, 0x00f34c55u);
    s3_instruction(c, 0x00f34c55u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f34c55 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34c57u, 1u, 0x5eull, 0x0ull);
    {   /* 00f34c57 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f34c58u, 3u, 0x2cc483ull, 0x0ull);
    {   /* 00f34c58 ADD ESP,0x2c */
        uint32_t a_ = c->r[4], b_ = 0x2cu;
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
    s3_instruction(c, 0x00f34c5bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00f34c5b RET 0x8 */
L_00f34c5e: ;
    s3_instruction(c, 0x00f34c5eu, 1u, 0x53ull, 0x0ull);
    {   /* 00f34c5e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34c5fu, 6u, 0xf500d41d8bull, 0x0ull);
    c->r[3] = rd32(0xf500d4u);  /* 00f34c5f MOV EBX,dword ptr [0xf500d4] */
    s3_instruction(c, 0x00f34c65u, 2u, 0x6aull, 0x0ull);
    {   /* 00f34c65 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34c67u, 4u, 0x3c24548dull, 0x0ull);
    c->r[2] = (c->r[4] + 0x3cu);  /* 00f34c67 LEA EDX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00f34c6bu, 1u, 0x52ull, 0x0ull);
    {   /* 00f34c6b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34c6cu, 2u, 0x2c6aull, 0x0ull);
    {   /* 00f34c6c PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34c6eu, 4u, 0x1424448dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x14u);  /* 00f34c6e LEA EAX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x00f34c72u, 1u, 0x50ull, 0x0ull);
    {   /* 00f34c72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34c73u, 1u, 0x56ull, 0x0ull);
    {   /* 00f34c73 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34c74u, 2u, 0xd3ffull, 0x0ull);
    {   /* 00f34c74 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0xf34c76u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f34c76u);
    s3_instruction(c, 0x00f34c76u, 4u, 0x3c24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x3cu));  /* 00f34c76 MOV EDX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00f34c7au, 2u, 0x6aull, 0x0ull);
    {   /* 00f34c7a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34c7cu, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00f34c7c LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00f34c80u, 1u, 0x51ull, 0x0ull);
    {   /* 00f34c80 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34c81u, 1u, 0x57ull, 0x0ull);
    {   /* 00f34c81 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34c82u, 1u, 0x52ull, 0x0ull);
    {   /* 00f34c82 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34c83u, 1u, 0x56ull, 0x0ull);
    {   /* 00f34c83 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34c84u, 2u, 0xd3ffull, 0x0ull);
    {   /* 00f34c84 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0xf34c86u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f34c86u);
    s3_instruction(c, 0x00f34c86u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f34c86 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34c88u, 1u, 0x5bull, 0x0ull);
    {   /* 00f34c88 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f34c89u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f34ca4; }  /* 00f34c89 JE 0xf34ca4 */
    s3_instruction(c, 0x00f34c8bu, 4u, 0x34247c39ull, 0x0ull);
    {   /* 00f34c8b CMP dword ptr [ESP + 0x34],EDI */
        uint32_t ad_ = (c->r[4] + 0x34u);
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
    s3_instruction(c, 0x00f34c8fu, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f34ca4; }  /* 00f34c8f JNE 0xf34ca4 */
    s3_instruction(c, 0x00f34c91u, 1u, 0x56ull, 0x0ull);
    {   /* 00f34c91 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34c92u, 6u, 0xf5003815ffull, 0x0ull);
    {   /* 00f34c92 CALL dword ptr [0xf50038] */
        uint32_t t_ = rd32(0xf50038u);
        c->r[4] -= 4; wr32(c->r[4], 0xf34c98u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f34c98u);
    s3_instruction(c, 0x00f34c98u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 00f34c98 MOV EAX,0x1 */
    s3_instruction(c, 0x00f34c9du, 1u, 0x5eull, 0x0ull);
    {   /* 00f34c9d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f34c9eu, 3u, 0x2cc483ull, 0x0ull);
    {   /* 00f34c9e ADD ESP,0x2c */
        uint32_t a_ = c->r[4], b_ = 0x2cu;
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
    s3_instruction(c, 0x00f34ca1u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00f34ca1 RET 0x8 */
L_00f34ca4: ;
    s3_instruction(c, 0x00f34ca4u, 5u, 0xf5bc7468ull, 0x0ull);
    {   /* 00f34ca4 PUSH 0xf5bc74 */
        uint32_t v_ = 0xf5bc74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34ca9u, 10u, 0x600f8e63405c7ull, 0x0ull);
    wr32(0xf8e634u, (uint32_t)(0x6u));  /* 00f34ca9 MOV dword ptr [0xf8e634],0x6 */
    s3_instruction(c, 0x00f34cb3u, 5u, 0xfffde178e8ull, 0x0ull);
    {   /* 00f34cb3 CALL 0xf12e30 */
        c->r[4] -= 4; wr32(c->r[4], 0xf34cb8u);
        recomp_call(c, 0xf12e30u);
    }
    s3_verify_return(c, 0x00f34cb8u);
    s3_instruction(c, 0x00f34cb8u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f34cb8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34cbau, 1u, 0x5eull, 0x0ull);
    {   /* 00f34cba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f34cbbu, 3u, 0x2cc483ull, 0x0ull);
    {   /* 00f34cbb ADD ESP,0x2c */
        uint32_t a_ = c->r[4], b_ = 0x2cu;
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
    s3_instruction(c, 0x00f34cbeu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00f34cbe RET 0x8 */
}
void fn_00f34cf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f34cf0u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00f34cf0 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00f34cf4u, 3u, 0x9bf883ull, 0x0ull);
    {   /* 00f34cf4 CMP EAX,-0x65 */
        uint32_t a_ = c->r[0], b_ = 0xffffff9bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34cf7u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f34d14; }  /* 00f34cf7 JE 0xf34d14 */
    s3_instruction(c, 0x00f34cf9u, 3u, 0x9cf883ull, 0x0ull);
    {   /* 00f34cf9 CMP EAX,-0x64 */
        uint32_t a_ = c->r[0], b_ = 0xffffff9cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34cfcu, 2u, 0x2c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f34d2a; }  /* 00f34cfc JNE 0xf34d2a */
    s3_instruction(c, 0x00f34cfeu, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00f34cfe MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00f34d02u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f34d02 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34d04u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f34d2a; }  /* 00f34d04 JE 0xf34d2a */
    s3_instruction(c, 0x00f34d06u, 6u, 0xf5bc9c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xf5bc9cu));  /* 00f34d06 MOV dword ptr [EAX],0xf5bc9c */
    s3_instruction(c, 0x00f34d0cu, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 00f34d0c MOV EAX,0x1 */
    s3_instruction(c, 0x00f34d11u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00f34d11 RET 0x10 */
L_00f34d14: ;
    s3_instruction(c, 0x00f34d14u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00f34d14 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00f34d18u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f34d18 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34d1au, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f34d2a; }  /* 00f34d1a JE 0xf34d2a */
    s3_instruction(c, 0x00f34d1cu, 6u, 0x11000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x110u));  /* 00f34d1c MOV dword ptr [EAX],0x110 */
    s3_instruction(c, 0x00f34d22u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 00f34d22 MOV EAX,0x1 */
    s3_instruction(c, 0x00f34d27u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00f34d27 RET 0x10 */
L_00f34d2a: ;
    s3_instruction(c, 0x00f34d2au, 2u, 0xc033ull, 0x0ull);
    {   /* 00f34d2a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34d2cu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00f34d2c RET 0x10 */
}
static void body_00f34d30(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xf34d64u: goto L_00f34d64;
    default: break;
    }
    s3_instruction(c, 0x00f34d30u, 1u, 0x51ull, 0x0ull);
    {   /* 00f34d30 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34d31u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00f34d31 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00f34d35u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f34d35 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34d37u, 6u, 0x1df8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { TAIL_FN2(00f34f1c); return; }  /* 00f34d37 JLE 0xf34f1c */
    s3_instruction(c, 0x00f34d3du, 4u, 0x14244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x14u));  /* 00f34d3d MOV ECX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x00f34d41u, 1u, 0x53ull, 0x0ull);
    {   /* 00f34d41 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34d42u, 4u, 0xc245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0xcu));  /* 00f34d42 MOV EBX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00f34d46u, 1u, 0x55ull, 0x0ull);
    {   /* 00f34d46 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34d47u, 3u, 0x1e183ull, 0x0ull);
    {   /* 00f34d47 AND ECX,0x1 */
        uint32_t r_ = (c->r[1] & 0x1u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34d4au, 1u, 0x56ull, 0x0ull);
    {   /* 00f34d4a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34d4bu, 3u, 0x8c383ull, 0x0ull);
    {   /* 00f34d4b ADD EBX,0x8 */
        uint32_t a_ = c->r[3], b_ = 0x8u;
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
    s3_instruction(c, 0x00f34d4eu, 1u, 0x57ull, 0x0ull);
    {   /* 00f34d4e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34d4fu, 4u, 0x10244c89ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[1]));  /* 00f34d4f MOV dword ptr [ESP + 0x10],ECX */
    s3_instruction(c, 0x00f34d53u, 4u, 0x1c245c89ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(c->r[3]));  /* 00f34d53 MOV dword ptr [ESP + 0x1c],EBX */
    s3_instruction(c, 0x00f34d57u, 4u, 0x24244489ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[0]));  /* 00f34d57 MOV dword ptr [ESP + 0x24],EAX */
    s3_instruction(c, 0x00f34d5bu, 2u, 0x7ebull, 0x0ull);
    goto L_00f34d64;  /* 00f34d5b JMP 0xf34d64 */
L_00f34d64: ;
    s3_instruction(c, 0x00f34d64u, 2u, 0xc985ull, 0x0ull);
    {   /* 00f34d64 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34d66u, 3u, 0xf86b8bull, 0x0ull);
    c->r[5] = rd32((c->r[3] + 0xfffffff8u));  /* 00f34d66 MOV EBP,dword ptr [EBX + -0x8] */
    s3_instruction(c, 0x00f34d69u, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 00f34d69 MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00f34d6cu, 6u, 0xd4840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(00f34e46); return; }  /* 00f34d6c JE 0xf34e46 */
    s3_instruction(c, 0x00f34d72u, 3u, 0x23b83ull, 0x0ull);
    {   /* 00f34d72 CMP dword ptr [EBX],0x2 */
        uint32_t ad_ = c->r[3];
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34d75u, 4u, 0x20244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x20u));  /* 00f34d75 MOV ECX,dword ptr [ESP + 0x20] */
    s3_instruction(c, 0x00f34d79u, 3u, 0x410c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[0] * 2u);  /* 00f34d79 LEA ECX,dword ptr [ECX + EAX*0x2] */
    s3_instruction(c, 0x00f34d7cu, 2u, 0x7975ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN2(00f34df7); return; }  /* 00f34d7c JNE 0xf34df7 */
    s3_instruction(c, 0x00f34d7eu, 4u, 0x2c247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x2cu));  /* 00f34d7e MOV EDI,dword ptr [ESP + 0x2c] */
    s3_instruction(c, 0x00f34d82u, 2u, 0xff03ull, 0x0ull);
    {   /* 00f34d82 ADD EDI,EDI */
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
    s3_instruction(c, 0x00f34d84u, 2u, 0xf633ull, 0x0ull);
    {   /* 00f34d84 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34d86u, 2u, 0xff85ull, 0x0ull);
    {   /* 00f34d86 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34d88u, 6u, 0x1788e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { TAIL_FN2(00f34f06); return; }  /* 00f34d88 JLE 0xf34f06 */
    s3_instruction(c, 0x00f34d8eu, 4u, 0x30245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x30u));  /* 00f34d8e MOV EBX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00f34d92u, 2u, 0xdb03ull, 0x0ull);
    {   /* 00f34d92 ADD EBX,EBX */
        uint32_t a_ = c->r[3], b_ = c->r[3];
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
L_00f34d94: ;
    s3_instruction(c, 0x00f34d94u, 4u, 0xb5448bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + c->r[6] * 4u));  /* 00f34d94 MOV EAX,dword ptr [EBP + ESI*0x4] */
    s3_instruction(c, 0x00f34d98u, 4u, 0x4b5548bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + c->r[6] * 4u + 0x4u));  /* 00f34d98 MOV EDX,dword ptr [EBP + ESI*0x4 + 0x4] */
    s3_instruction(c, 0x00f34d9cu, 3u, 0xbf8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0xbu);  /* 00f34d9c SAR EAX,0xb */
    s3_instruction(c, 0x00f34d9fu, 3u, 0xbfac1ull, 0x0ull);
    c->r[2] = sar32_f(c, c->r[2], 0xbu);  /* 00f34d9f SAR EDX,0xb */
    s3_instruction(c, 0x00f34da2u, 5u, 0xffff80003dull, 0x0ull);
    {   /* 00f34da2 CMP EAX,0xffff8000 */
        uint32_t a_ = c->r[0], b_ = 0xffff8000u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34da7u, 2u, 0x77full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00f34db0; }  /* 00f34da7 JG 0xf34db0 */
    s3_instruction(c, 0x00f34da9u, 5u, 0x800001c766ull, 0x0ull);
    wr16(c->r[1], (uint16_t)(0x8000u));  /* 00f34da9 MOV word ptr [ECX],0x8000 */
    s3_instruction(c, 0x00f34daeu, 2u, 0x11ebull, 0x0ull);
    goto L_00f34dc1;  /* 00f34dae JMP 0xf34dc1 */
L_00f34db0: ;
    s3_instruction(c, 0x00f34db0u, 5u, 0x7fff3dull, 0x0ull);
    {   /* 00f34db0 CMP EAX,0x7fff */
        uint32_t a_ = c->r[0], b_ = 0x7fffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34db5u, 2u, 0x77cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00f34dbe; }  /* 00f34db5 JL 0xf34dbe */
    s3_instruction(c, 0x00f34db7u, 5u, 0x7fff01c766ull, 0x0ull);
    wr16(c->r[1], (uint16_t)(0x7fffu));  /* 00f34db7 MOV word ptr [ECX],0x7fff */
    s3_instruction(c, 0x00f34dbcu, 2u, 0x3ebull, 0x0ull);
    goto L_00f34dc1;  /* 00f34dbc JMP 0xf34dc1 */
L_00f34dbe: ;
    s3_instruction(c, 0x00f34dbeu, 3u, 0x18966ull, 0x0ull);
    wr16(c->r[1], (uint16_t)((uint16_t)c->r[0]));  /* 00f34dbe MOV word ptr [ECX],AX */
L_00f34dc1: ;
    s3_instruction(c, 0x00f34dc1u, 6u, 0xffff8000fa81ull, 0x0ull);
    {   /* 00f34dc1 CMP EDX,0xffff8000 */
        uint32_t a_ = c->r[2], b_ = 0xffff8000u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34dc7u, 2u, 0x87full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00f34dd1; }  /* 00f34dc7 JG 0xf34dd1 */
    s3_instruction(c, 0x00f34dc9u, 6u, 0x80000241c766ull, 0x0ull);
    wr16((c->r[1] + 0x2u), (uint16_t)(0x8000u));  /* 00f34dc9 MOV word ptr [ECX + 0x2],0x8000 */
    s3_instruction(c, 0x00f34dcfu, 2u, 0x14ebull, 0x0ull);
    goto L_00f34de5;  /* 00f34dcf JMP 0xf34de5 */
L_00f34dd1: ;
    s3_instruction(c, 0x00f34dd1u, 6u, 0x7ffffa81ull, 0x0ull);
    {   /* 00f34dd1 CMP EDX,0x7fff */
        uint32_t a_ = c->r[2], b_ = 0x7fffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34dd7u, 2u, 0x87cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00f34de1; }  /* 00f34dd7 JL 0xf34de1 */
    s3_instruction(c, 0x00f34dd9u, 6u, 0x7fff0241c766ull, 0x0ull);
    wr16((c->r[1] + 0x2u), (uint16_t)(0x7fffu));  /* 00f34dd9 MOV word ptr [ECX + 0x2],0x7fff */
    s3_instruction(c, 0x00f34ddfu, 2u, 0x4ebull, 0x0ull);
    goto L_00f34de5;  /* 00f34ddf JMP 0xf34de5 */
L_00f34de1: ;
    s3_instruction(c, 0x00f34de1u, 4u, 0x2518966ull, 0x0ull);
    wr16((c->r[1] + 0x2u), (uint16_t)((uint16_t)c->r[2]));  /* 00f34de1 MOV word ptr [ECX + 0x2],DX */
L_00f34de5: ;
    s3_instruction(c, 0x00f34de5u, 3u, 0x2c683ull, 0x0ull);
    {   /* 00f34de5 ADD ESI,0x2 */
        uint32_t a_ = c->r[6], b_ = 0x2u;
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
    s3_instruction(c, 0x00f34de8u, 2u, 0xcb03ull, 0x0ull);
    {   /* 00f34de8 ADD ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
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
    s3_instruction(c, 0x00f34deau, 2u, 0xf73bull, 0x0ull);
    {   /* 00f34dea CMP ESI,EDI */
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
    s3_instruction(c, 0x00f34decu, 2u, 0xa67cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00f34d94; }  /* 00f34dec JL 0xf34d94 */
    TAIL_FN2(00f34dee); return;
}
void fn_00f34d30(X86 *RECOMP_CTX c) { body_00f34d30(c, 0u); }
void fn_00f34d64(X86 *RECOMP_CTX c) { body_00f34d30(c, 0xf34d64u); }
void fn_00f34d60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f34d60u, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 00f34d60 MOV ECX,dword ptr [ESP + 0x10] */
    TAIL_FN(00f34d64); return;
}
void fn_00f34dee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f34deeu, 4u, 0x1c245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x1cu));  /* 00f34dee MOV EBX,dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x00f34df2u, 5u, 0x10fe9ull, 0x0ull);
    TAIL_FN(00f34f06); return;  /* 00f34df2 JMP 0xf34f06 */
}
void fn_00f34df7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f34df7u, 2u, 0xd233ull, 0x0ull);
    {   /* 00f34df7 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34df9u, 4u, 0x2c245439ull, 0x0ull);
    {   /* 00f34df9 CMP dword ptr [ESP + 0x2c],EDX */
        uint32_t ad_ = (c->r[4] + 0x2cu);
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
    s3_instruction(c, 0x00f34dfdu, 6u, 0x1038e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { TAIL_FN(00f34f06); return; }  /* 00f34dfd JLE 0xf34f06 */
    s3_instruction(c, 0x00f34e03u, 4u, 0x3024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x30u));  /* 00f34e03 MOV ESI,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00f34e07u, 2u, 0xf603ull, 0x0ull);
    {   /* 00f34e07 ADD ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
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
    s3_instruction(c, 0x00f34e09u, 7u, 0x24a48dull, 0x0ull);
    c->r[4] = c->r[4];  /* 00f34e09 LEA ESP,dword ptr [ESP] */
L_00f34e10: ;
    s3_instruction(c, 0x00f34e10u, 4u, 0x95448bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + c->r[2] * 4u));  /* 00f34e10 MOV EAX,dword ptr [EBP + EDX*0x4] */
    s3_instruction(c, 0x00f34e14u, 3u, 0xbf8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0xbu);  /* 00f34e14 SAR EAX,0xb */
    s3_instruction(c, 0x00f34e17u, 5u, 0xffff80003dull, 0x0ull);
    {   /* 00f34e17 CMP EAX,0xffff8000 */
        uint32_t a_ = c->r[0], b_ = 0xffff8000u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34e1cu, 2u, 0x77full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00f34e25; }  /* 00f34e1c JG 0xf34e25 */
    s3_instruction(c, 0x00f34e1eu, 5u, 0x800001c766ull, 0x0ull);
    wr16(c->r[1], (uint16_t)(0x8000u));  /* 00f34e1e MOV word ptr [ECX],0x8000 */
    s3_instruction(c, 0x00f34e23u, 2u, 0x11ebull, 0x0ull);
    goto L_00f34e36;  /* 00f34e23 JMP 0xf34e36 */
L_00f34e25: ;
    s3_instruction(c, 0x00f34e25u, 5u, 0x7fff3dull, 0x0ull);
    {   /* 00f34e25 CMP EAX,0x7fff */
        uint32_t a_ = c->r[0], b_ = 0x7fffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34e2au, 2u, 0x77cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00f34e33; }  /* 00f34e2a JL 0xf34e33 */
    s3_instruction(c, 0x00f34e2cu, 5u, 0x7fff01c766ull, 0x0ull);
    wr16(c->r[1], (uint16_t)(0x7fffu));  /* 00f34e2c MOV word ptr [ECX],0x7fff */
    s3_instruction(c, 0x00f34e31u, 2u, 0x3ebull, 0x0ull);
    goto L_00f34e36;  /* 00f34e31 JMP 0xf34e36 */
L_00f34e33: ;
    s3_instruction(c, 0x00f34e33u, 3u, 0x18966ull, 0x0ull);
    wr16(c->r[1], (uint16_t)((uint16_t)c->r[0]));  /* 00f34e33 MOV word ptr [ECX],AX */
L_00f34e36: ;
    s3_instruction(c, 0x00f34e36u, 3u, 0x1c283ull, 0x0ull);
    {   /* 00f34e36 ADD EDX,0x1 */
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
    s3_instruction(c, 0x00f34e39u, 2u, 0xce03ull, 0x0ull);
    {   /* 00f34e39 ADD ECX,ESI */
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
    s3_instruction(c, 0x00f34e3bu, 4u, 0x2c24543bull, 0x0ull);
    {   /* 00f34e3b CMP EDX,dword ptr [ESP + 0x2c] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[4] + 0x2cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34e3fu, 2u, 0xcf7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00f34e10; }  /* 00f34e3f JL 0xf34e10 */
    s3_instruction(c, 0x00f34e41u, 5u, 0xc0e9ull, 0x0ull);
    TAIL_FN(00f34f06); return;  /* 00f34e41 JMP 0xf34f06 */
}
void fn_00f34e46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f34e46u, 4u, 0x20244403ull, 0x0ull);
    {   /* 00f34e46 ADD EAX,dword ptr [ESP + 0x20] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x20u));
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
    s3_instruction(c, 0x00f34e4au, 3u, 0x23b83ull, 0x0ull);
    {   /* 00f34e4a CMP dword ptr [EBX],0x2 */
        uint32_t ad_ = c->r[3];
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34e4du, 2u, 0x7375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f34ec2; }  /* 00f34e4d JNE 0xf34ec2 */
    s3_instruction(c, 0x00f34e4fu, 4u, 0x2c247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x2cu));  /* 00f34e4f MOV EDI,dword ptr [ESP + 0x2c] */
    s3_instruction(c, 0x00f34e53u, 2u, 0xff03ull, 0x0ull);
    {   /* 00f34e53 ADD EDI,EDI */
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
    s3_instruction(c, 0x00f34e55u, 2u, 0xf633ull, 0x0ull);
    {   /* 00f34e55 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34e57u, 2u, 0xff85ull, 0x0ull);
    {   /* 00f34e57 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34e59u, 6u, 0xa78e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { TAIL_FN(00f34f06); return; }  /* 00f34e59 JLE 0xf34f06 */
    s3_instruction(c, 0x00f34e5fu, 1u, 0x90ull, 0x0ull);
    ;  /* 00f34e5f NOP */
L_00f34e60: ;
    s3_instruction(c, 0x00f34e60u, 4u, 0xb54c8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + c->r[6] * 4u));  /* 00f34e60 MOV ECX,dword ptr [EBP + ESI*0x4] */
    s3_instruction(c, 0x00f34e64u, 4u, 0x4b5548bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + c->r[6] * 4u + 0x4u));  /* 00f34e64 MOV EDX,dword ptr [EBP + ESI*0x4 + 0x4] */
    s3_instruction(c, 0x00f34e68u, 3u, 0xbf9c1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0xbu);  /* 00f34e68 SAR ECX,0xb */
    s3_instruction(c, 0x00f34e6bu, 3u, 0xbfac1ull, 0x0ull);
    c->r[2] = sar32_f(c, c->r[2], 0xbu);  /* 00f34e6b SAR EDX,0xb */
    s3_instruction(c, 0x00f34e6eu, 6u, 0xffff8000f981ull, 0x0ull);
    {   /* 00f34e6e CMP ECX,0xffff8000 */
        uint32_t a_ = c->r[1], b_ = 0xffff8000u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34e74u, 2u, 0x57full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00f34e7b; }  /* 00f34e74 JG 0xf34e7b */
    s3_instruction(c, 0x00f34e76u, 3u, 0xc6ull, 0x0ull);
    wr8(c->r[0], (uint8_t)(0x0u));  /* 00f34e76 MOV byte ptr [EAX],0x0 */
    s3_instruction(c, 0x00f34e79u, 2u, 0x15ebull, 0x0ull);
    goto L_00f34e90;  /* 00f34e79 JMP 0xf34e90 */
L_00f34e7b: ;
    s3_instruction(c, 0x00f34e7bu, 6u, 0x7ffff981ull, 0x0ull);
    {   /* 00f34e7b CMP ECX,0x7fff */
        uint32_t a_ = c->r[1], b_ = 0x7fffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34e81u, 2u, 0x57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00f34e88; }  /* 00f34e81 JL 0xf34e88 */
    s3_instruction(c, 0x00f34e83u, 3u, 0xff00c6ull, 0x0ull);
    wr8(c->r[0], (uint8_t)(0xffu));  /* 00f34e83 MOV byte ptr [EAX],0xff */
    s3_instruction(c, 0x00f34e86u, 2u, 0x8ebull, 0x0ull);
    goto L_00f34e90;  /* 00f34e86 JMP 0xf34e90 */
L_00f34e88: ;
    s3_instruction(c, 0x00f34e88u, 3u, 0x8f9c1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0x8u);  /* 00f34e88 SAR ECX,0x8 */
    s3_instruction(c, 0x00f34e8bu, 3u, 0x80f180ull, 0x0ull);
    {   /* 00f34e8b XOR CL,0x80 */
        uint32_t r_ = ((uint8_t)c->r[1] ^ 0x80u) & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34e8eu, 2u, 0x888ull, 0x0ull);
    wr8(c->r[0], (uint8_t)((uint8_t)c->r[1]));  /* 00f34e8e MOV byte ptr [EAX],CL */
L_00f34e90: ;
    s3_instruction(c, 0x00f34e90u, 6u, 0xffff8000fa81ull, 0x0ull);
    {   /* 00f34e90 CMP EDX,0xffff8000 */
        uint32_t a_ = c->r[2], b_ = 0xffff8000u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34e96u, 2u, 0x67full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00f34e9e; }  /* 00f34e96 JG 0xf34e9e */
    s3_instruction(c, 0x00f34e98u, 4u, 0x140c6ull, 0x0ull);
    wr8((c->r[0] + 0x1u), (uint8_t)(0x0u));  /* 00f34e98 MOV byte ptr [EAX + 0x1],0x0 */
    s3_instruction(c, 0x00f34e9cu, 2u, 0x17ebull, 0x0ull);
    goto L_00f34eb5;  /* 00f34e9c JMP 0xf34eb5 */
L_00f34e9e: ;
    s3_instruction(c, 0x00f34e9eu, 6u, 0x7ffffa81ull, 0x0ull);
    {   /* 00f34e9e CMP EDX,0x7fff */
        uint32_t a_ = c->r[2], b_ = 0x7fffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34ea4u, 2u, 0x67cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00f34eac; }  /* 00f34ea4 JL 0xf34eac */
    s3_instruction(c, 0x00f34ea6u, 4u, 0xff0140c6ull, 0x0ull);
    wr8((c->r[0] + 0x1u), (uint8_t)(0xffu));  /* 00f34ea6 MOV byte ptr [EAX + 0x1],0xff */
    s3_instruction(c, 0x00f34eaau, 2u, 0x9ebull, 0x0ull);
    goto L_00f34eb5;  /* 00f34eaa JMP 0xf34eb5 */
L_00f34eac: ;
    s3_instruction(c, 0x00f34eacu, 3u, 0x8fac1ull, 0x0ull);
    c->r[2] = sar32_f(c, c->r[2], 0x8u);  /* 00f34eac SAR EDX,0x8 */
    s3_instruction(c, 0x00f34eafu, 3u, 0x80f280ull, 0x0ull);
    {   /* 00f34eaf XOR DL,0x80 */
        uint32_t r_ = ((uint8_t)c->r[2] ^ 0x80u) & 0xffu;
        c->r[2] = (c->r[2] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34eb2u, 3u, 0x15088ull, 0x0ull);
    wr8((c->r[0] + 0x1u), (uint8_t)((uint8_t)c->r[2]));  /* 00f34eb2 MOV byte ptr [EAX + 0x1],DL */
L_00f34eb5: ;
    s3_instruction(c, 0x00f34eb5u, 4u, 0x30244403ull, 0x0ull);
    {   /* 00f34eb5 ADD EAX,dword ptr [ESP + 0x30] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x30u));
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
    s3_instruction(c, 0x00f34eb9u, 3u, 0x2c683ull, 0x0ull);
    {   /* 00f34eb9 ADD ESI,0x2 */
        uint32_t a_ = c->r[6], b_ = 0x2u;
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
    s3_instruction(c, 0x00f34ebcu, 2u, 0xf73bull, 0x0ull);
    {   /* 00f34ebc CMP ESI,EDI */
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
    s3_instruction(c, 0x00f34ebeu, 2u, 0xa07cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00f34e60; }  /* 00f34ebe JL 0xf34e60 */
    s3_instruction(c, 0x00f34ec0u, 2u, 0x44ebull, 0x0ull);
    TAIL_FN(00f34f06); return;  /* 00f34ec0 JMP 0xf34f06 */
L_00f34ec2: ;
    s3_instruction(c, 0x00f34ec2u, 2u, 0xd233ull, 0x0ull);
    {   /* 00f34ec2 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34ec4u, 4u, 0x2c245439ull, 0x0ull);
    {   /* 00f34ec4 CMP dword ptr [ESP + 0x2c],EDX */
        uint32_t ad_ = (c->r[4] + 0x2cu);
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
    s3_instruction(c, 0x00f34ec8u, 2u, 0x3c7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { TAIL_FN(00f34f06); return; }  /* 00f34ec8 JLE 0xf34f06 */
    s3_instruction(c, 0x00f34ecau, 6u, 0x9b8dull, 0x0ull);
    c->r[3] = c->r[3];  /* 00f34eca LEA EBX,dword ptr [EBX] */
L_00f34ed0: ;
    s3_instruction(c, 0x00f34ed0u, 4u, 0x954c8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + c->r[2] * 4u));  /* 00f34ed0 MOV ECX,dword ptr [EBP + EDX*0x4] */
    s3_instruction(c, 0x00f34ed4u, 3u, 0xbf9c1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0xbu);  /* 00f34ed4 SAR ECX,0xb */
    s3_instruction(c, 0x00f34ed7u, 6u, 0xffff8000f981ull, 0x0ull);
    {   /* 00f34ed7 CMP ECX,0xffff8000 */
        uint32_t a_ = c->r[1], b_ = 0xffff8000u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34eddu, 2u, 0x57full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00f34ee4; }  /* 00f34edd JG 0xf34ee4 */
    s3_instruction(c, 0x00f34edfu, 3u, 0xc6ull, 0x0ull);
    wr8(c->r[0], (uint8_t)(0x0u));  /* 00f34edf MOV byte ptr [EAX],0x0 */
    s3_instruction(c, 0x00f34ee2u, 2u, 0x15ebull, 0x0ull);
    goto L_00f34ef9;  /* 00f34ee2 JMP 0xf34ef9 */
L_00f34ee4: ;
    s3_instruction(c, 0x00f34ee4u, 6u, 0x7ffff981ull, 0x0ull);
    {   /* 00f34ee4 CMP ECX,0x7fff */
        uint32_t a_ = c->r[1], b_ = 0x7fffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34eeau, 2u, 0x57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00f34ef1; }  /* 00f34eea JL 0xf34ef1 */
    s3_instruction(c, 0x00f34eecu, 3u, 0xff00c6ull, 0x0ull);
    wr8(c->r[0], (uint8_t)(0xffu));  /* 00f34eec MOV byte ptr [EAX],0xff */
    s3_instruction(c, 0x00f34eefu, 2u, 0x8ebull, 0x0ull);
    goto L_00f34ef9;  /* 00f34eef JMP 0xf34ef9 */
L_00f34ef1: ;
    s3_instruction(c, 0x00f34ef1u, 3u, 0x8f9c1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0x8u);  /* 00f34ef1 SAR ECX,0x8 */
    s3_instruction(c, 0x00f34ef4u, 3u, 0x80f180ull, 0x0ull);
    {   /* 00f34ef4 XOR CL,0x80 */
        uint32_t r_ = ((uint8_t)c->r[1] ^ 0x80u) & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34ef7u, 2u, 0x888ull, 0x0ull);
    wr8(c->r[0], (uint8_t)((uint8_t)c->r[1]));  /* 00f34ef7 MOV byte ptr [EAX],CL */
L_00f34ef9: ;
    s3_instruction(c, 0x00f34ef9u, 4u, 0x30244403ull, 0x0ull);
    {   /* 00f34ef9 ADD EAX,dword ptr [ESP + 0x30] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x30u));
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
    s3_instruction(c, 0x00f34efdu, 3u, 0x1c283ull, 0x0ull);
    {   /* 00f34efd ADD EDX,0x1 */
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
    s3_instruction(c, 0x00f34f00u, 4u, 0x2c24543bull, 0x0ull);
    {   /* 00f34f00 CMP EDX,dword ptr [ESP + 0x2c] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[4] + 0x2cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34f04u, 2u, 0xca7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00f34ed0; }  /* 00f34f04 JL 0xf34ed0 */
    TAIL_FN(00f34f06); return;
}
void fn_00f34f06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f34f06u, 3u, 0x10c383ull, 0x0ull);
    {   /* 00f34f06 ADD EBX,0x10 */
        uint32_t a_ = c->r[3], b_ = 0x10u;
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
    s3_instruction(c, 0x00f34f09u, 5u, 0x124246c83ull, 0x0ull);
    {   /* 00f34f09 SUB dword ptr [ESP + 0x24],0x1 */
        uint32_t ad_ = (c->r[4] + 0x24u);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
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
    s3_instruction(c, 0x00f34f0eu, 4u, 0x1c245c89ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(c->r[3]));  /* 00f34f0e MOV dword ptr [ESP + 0x1c],EBX */
    s3_instruction(c, 0x00f34f12u, 6u, 0xfffffe48850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(00f34d60); return; }  /* 00f34f12 JNE 0xf34d60 */
    s3_instruction(c, 0x00f34f18u, 1u, 0x5full, 0x0ull);
    {   /* 00f34f18 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f34f19u, 1u, 0x5eull, 0x0ull);
    {   /* 00f34f19 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f34f1au, 1u, 0x5dull, 0x0ull);
    {   /* 00f34f1a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f34f1bu, 1u, 0x5bull, 0x0ull);
    {   /* 00f34f1b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    TAIL_FN(00f34f1c); return;
}
void fn_00f34f1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f34f1cu, 1u, 0x59ull, 0x0ull);
    {   /* 00f34f1c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f34f1du, 3u, 0x1cc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 32u; recomp_return(c); return;  /* 00f34f1d RET 0x1c */
}
void fn_00f34f20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f34f20u, 4u, 0x1424448aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[4] + 0x14u))) & 0xffu);  /* 00f34f20 MOV AL,byte ptr [ESP + 0x14] */
    s3_instruction(c, 0x00f34f24u, 2u, 0x2a8ull, 0x0ull);
    {   /* 00f34f24 TEST AL,0x2 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34f26u, 2u, 0x4c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f34f74; }  /* 00f34f26 JE 0xf34f74 */
    s3_instruction(c, 0x00f34f28u, 2u, 0x8a8ull, 0x0ull);
    {   /* 00f34f28 TEST AL,0x8 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x8u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34f2au, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f34f50; }  /* 00f34f2a JE 0xf34f50 */
    s3_instruction(c, 0x00f34f2cu, 4u, 0x1824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x18u));  /* 00f34f2c MOV EAX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x00f34f30u, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 00f34f30 MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00f34f34u, 4u, 0xc24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0xcu));  /* 00f34f34 MOV EDX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00f34f38u, 1u, 0x50ull, 0x0ull);
    {   /* 00f34f38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34f39u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00f34f39 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00f34f3du, 1u, 0x51ull, 0x0ull);
    {   /* 00f34f3d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34f3eu, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 00f34f3e MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00f34f42u, 1u, 0x52ull, 0x0ull);
    {   /* 00f34f42 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34f43u, 1u, 0x50ull, 0x0ull);
    {   /* 00f34f43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34f44u, 1u, 0x51ull, 0x0ull);
    {   /* 00f34f44 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34f45u, 5u, 0x1a496e8ull, 0x0ull);
    {   /* 00f34f45 CALL 0xf4f3e0 */
        c->r[4] -= 4; wr32(c->r[4], 0xf34f4au);
        CALL_FN(00f4f3e0);
    }
    s3_verify_return(c, 0x00f34f4au);
    s3_instruction(c, 0x00f34f4au, 3u, 0x14c483ull, 0x0ull);
    {   /* 00f34f4a ADD ESP,0x14 */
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
    s3_instruction(c, 0x00f34f4du, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 00f34f4d RET 0x18 */
L_00f34f50: ;
    s3_instruction(c, 0x00f34f50u, 4u, 0x1824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x18u));  /* 00f34f50 MOV EDX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x00f34f54u, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 00f34f54 MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00f34f58u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 00f34f58 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00f34f5cu, 1u, 0x52ull, 0x0ull);
    {   /* 00f34f5c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34f5du, 4u, 0xc24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0xcu));  /* 00f34f5d MOV EDX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00f34f61u, 1u, 0x50ull, 0x0ull);
    {   /* 00f34f61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34f62u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00f34f62 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00f34f66u, 1u, 0x51ull, 0x0ull);
    {   /* 00f34f66 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34f67u, 1u, 0x52ull, 0x0ull);
    {   /* 00f34f67 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34f68u, 1u, 0x50ull, 0x0ull);
    {   /* 00f34f68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34f69u, 5u, 0x1a359e8ull, 0x0ull);
    {   /* 00f34f69 CALL 0xf4f2c7 */
        c->r[4] -= 4; wr32(c->r[4], 0xf34f6eu);
        CALL_FN(00f4f2c7);
    }
    s3_verify_return(c, 0x00f34f6eu);
    s3_instruction(c, 0x00f34f6eu, 3u, 0x14c483ull, 0x0ull);
    {   /* 00f34f6e ADD ESP,0x14 */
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
    s3_instruction(c, 0x00f34f71u, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 00f34f71 RET 0x18 */
L_00f34f74: ;
    s3_instruction(c, 0x00f34f74u, 4u, 0x18244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x18u));  /* 00f34f74 MOV ECX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x00f34f78u, 4u, 0x1024548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x10u));  /* 00f34f78 MOV EDX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00f34f7cu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00f34f7c MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00f34f80u, 1u, 0x51ull, 0x0ull);
    {   /* 00f34f80 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34f81u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 00f34f81 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00f34f85u, 1u, 0x52ull, 0x0ull);
    {   /* 00f34f85 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34f86u, 4u, 0xc24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0xcu));  /* 00f34f86 MOV EDX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00f34f8au, 1u, 0x50ull, 0x0ull);
    {   /* 00f34f8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34f8bu, 1u, 0x51ull, 0x0ull);
    {   /* 00f34f8b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34f8cu, 1u, 0x52ull, 0x0ull);
    {   /* 00f34f8c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34f8du, 5u, 0x1a5fbe8ull, 0x0ull);
    {   /* 00f34f8d CALL 0xf4f58d */
        c->r[4] -= 4; wr32(c->r[4], 0xf34f92u);
        CALL_FN(00f4f58d);
    }
    s3_verify_return(c, 0x00f34f92u);
    s3_instruction(c, 0x00f34f92u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00f34f92 ADD ESP,0x14 */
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
    s3_instruction(c, 0x00f34f95u, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 00f34f95 RET 0x18 */
}
void fn_00f34fa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f34fa0u, 1u, 0x55ull, 0x0ull);
    {   /* 00f34fa0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34fa1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00f34fa1 MOV EBP,ESP */
    s3_instruction(c, 0x00f34fa3u, 3u, 0xf8e483ull, 0x0ull);
    {   /* 00f34fa3 AND ESP,0xfffffff8 */
        uint32_t r_ = (c->r[4] & 0xfffffff8u) & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f34fa6u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 00f34fa6 CMP dword ptr [EBP + 0xc],0x0 */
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
    s3_instruction(c, 0x00f34faau, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f34fcc; }  /* 00f34faa JE 0xf34fcc */
    s3_instruction(c, 0x00f34facu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00f34fac MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00f34fafu, 5u, 0xf5bcb068ull, 0x0ull);
    {   /* 00f34faf PUSH 0xf5bcb0 */
        uint32_t v_ = 0xf5bcb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34fb4u, 2u, 0x96aull, 0x0ull);
    {   /* 00f34fb4 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34fb6u, 5u, 0xf514e068ull, 0x0ull);
    {   /* 00f34fb6 PUSH 0xf514e0 */
        uint32_t v_ = 0xf514e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34fbbu, 1u, 0x50ull, 0x0ull);
    {   /* 00f34fbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34fbcu, 5u, 0xfffcdb1fe8ull, 0x0ull);
    {   /* 00f34fbc CALL 0xf02ae0 */
        c->r[4] -= 4; wr32(c->r[4], 0xf34fc1u);
        CALL_FN(00f02ae0);
    }
    s3_verify_return(c, 0x00f34fc1u);
    s3_instruction(c, 0x00f34fc1u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 00f34fc1 MOV EAX,0x1 */
    s3_instruction(c, 0x00f34fc6u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 00f34fc6 MOV ESP,EBP */
    s3_instruction(c, 0x00f34fc8u, 1u, 0x5dull, 0x0ull);
    {   /* 00f34fc8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f34fc9u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00f34fc9 RET 0x8 */
L_00f34fcc: ;
    s3_instruction(c, 0x00f34fccu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00f34fcc MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00f34fcfu, 2u, 0x6aull, 0x0ull);
    {   /* 00f34fcf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34fd1u, 2u, 0x6aull, 0x0ull);
    {   /* 00f34fd1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34fd3u, 2u, 0x6aull, 0x0ull);
    {   /* 00f34fd3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34fd5u, 1u, 0x51ull, 0x0ull);
    {   /* 00f34fd5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f34fd6u, 5u, 0xfffcde45e8ull, 0x0ull);
    {   /* 00f34fd6 CALL 0xf02e20 */
        c->r[4] -= 4; wr32(c->r[4], 0xf34fdbu);
        CALL_FN(00f02e20);
    }
    s3_verify_return(c, 0x00f34fdbu);
    s3_instruction(c, 0x00f34fdbu, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 00f34fdb MOV EAX,0x1 */
    s3_instruction(c, 0x00f34fe0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 00f34fe0 MOV ESP,EBP */
    s3_instruction(c, 0x00f34fe2u, 1u, 0x5dull, 0x0ull);
    {   /* 00f34fe2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f34fe3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00f34fe3 RET 0x8 */
}
void fn_00f34ff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f34ff0u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00f34ff0 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00f34ff4u, 3u, 0xc508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0xcu));  /* 00f34ff4 MOV EDX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00f34ff7u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 00f34ff7 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00f34ffbu, 6u, 0xa49189ull, 0x0ull);
    wr32((c->r[1] + 0xa4u), (uint32_t)(c->r[2]));  /* 00f34ffb MOV dword ptr [ECX + 0xa4],EDX */
    s3_instruction(c, 0x00f35001u, 3u, 0x10508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x10u));  /* 00f35001 MOV EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00f35004u, 6u, 0xac9189ull, 0x0ull);
    wr32((c->r[1] + 0xacu), (uint32_t)(c->r[2]));  /* 00f35004 MOV dword ptr [ECX + 0xac],EDX */
    s3_instruction(c, 0x00f3500au, 3u, 0x14508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x14u));  /* 00f3500a MOV EDX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x00f3500du, 6u, 0xa09189ull, 0x0ull);
    wr32((c->r[1] + 0xa0u), (uint32_t)(c->r[2]));  /* 00f3500d MOV dword ptr [ECX + 0xa0],EDX */
    s3_instruction(c, 0x00f35013u, 3u, 0x18508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x18u));  /* 00f35013 MOV EDX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x00f35016u, 6u, 0x9c9189ull, 0x0ull);
    wr32((c->r[1] + 0x9cu), (uint32_t)(c->r[2]));  /* 00f35016 MOV dword ptr [ECX + 0x9c],EDX */
    s3_instruction(c, 0x00f3501cu, 3u, 0x1c508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x1cu));  /* 00f3501c MOV EDX,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x00f3501fu, 6u, 0xb49189ull, 0x0ull);
    wr32((c->r[1] + 0xb4u), (uint32_t)(c->r[2]));  /* 00f3501f MOV dword ptr [ECX + 0xb4],EDX */
    s3_instruction(c, 0x00f35025u, 3u, 0x20508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x20u));  /* 00f35025 MOV EDX,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x00f35028u, 6u, 0xc49189ull, 0x0ull);
    wr32((c->r[1] + 0xc4u), (uint32_t)(c->r[2]));  /* 00f35028 MOV dword ptr [ECX + 0xc4],EDX */
    s3_instruction(c, 0x00f3502eu, 3u, 0x20508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x20u));  /* 00f3502e MOV EDX,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x00f35031u, 6u, 0xa89189ull, 0x0ull);
    wr32((c->r[1] + 0xa8u), (uint32_t)(c->r[2]));  /* 00f35031 MOV dword ptr [ECX + 0xa8],EDX */
    s3_instruction(c, 0x00f35037u, 3u, 0x24508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x24u));  /* 00f35037 MOV EDX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x00f3503au, 6u, 0xb89189ull, 0x0ull);
    wr32((c->r[1] + 0xb8u), (uint32_t)(c->r[2]));  /* 00f3503a MOV dword ptr [ECX + 0xb8],EDX */
    s3_instruction(c, 0x00f35040u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 00f35040 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00f35044u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 00f35044 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x00f35046u, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 00f35046 MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x00f35049u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f35049 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3504bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3504b RET */
}
void fn_00f35050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f35050u, 1u, 0x53ull, 0x0ull);
    {   /* 00f35050 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f35051u, 1u, 0x56ull, 0x0ull);
    {   /* 00f35051 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f35052u, 6u, 0xf8e62c358bull, 0x0ull);
    c->r[6] = rd32(0xf8e62cu);  /* 00f35052 MOV ESI,dword ptr [0xf8e62c] */
    s3_instruction(c, 0x00f35058u, 5u, 0x1a0068ull, 0x0ull);
    {   /* 00f35058 PUSH 0x1a00 */
        uint32_t v_ = 0x1a00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3505du, 6u, 0x8006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x80u));  /* 00f3505d MOV dword ptr [ESI],0x80 */
    s3_instruction(c, 0x00f35063u, 5u, 0xfffddb48e8ull, 0x0ull);
    {   /* 00f35063 CALL 0xf12bb0 */
        c->r[4] -= 4; wr32(c->r[4], 0xf35068u);
        recomp_call(c, 0xf12bb0u);
    }
    s3_verify_return(c, 0x00f35068u);
    s3_instruction(c, 0x00f35068u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00f35068 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3506au, 2u, 0xd233ull, 0x0ull);
    {   /* 00f3506a XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3506cu, 2u, 0x1e39ull, 0x0ull);
    {   /* 00f3506c CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00f3506eu, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 00f3506e MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x00f35071u, 2u, 0x2e7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00f350a1; }  /* 00f35071 JLE 0xf350a1 */
    s3_instruction(c, 0x00f35073u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f35073 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35075u, 1u, 0x55ull, 0x0ull);
    {   /* 00f35075 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00f35076: ;
    s3_instruction(c, 0x00f35076u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00f35076 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00f35079u, 2u, 0xc803ull, 0x0ull);
    {   /* 00f35079 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x00f3507bu, 3u, 0xcc698dull, 0x0ull);
    c->r[5] = (c->r[1] + 0xffffffccu);  /* 00f3507b LEA EBP,dword ptr [ECX + -0x34] */
    s3_instruction(c, 0x00f3507eu, 3u, 0x46989ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[5]));  /* 00f3507e MOV dword ptr [ECX + 0x4],EBP */
    s3_instruction(c, 0x00f35081u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00f35081 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00f35084u, 2u, 0xc803ull, 0x0ull);
    {   /* 00f35084 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x00f35086u, 3u, 0x34698dull, 0x0ull);
    c->r[5] = (c->r[1] + 0x34u);  /* 00f35086 LEA EBP,dword ptr [ECX + 0x34] */
    s3_instruction(c, 0x00f35089u, 2u, 0x2989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[5]));  /* 00f35089 MOV dword ptr [ECX],EBP */
    s3_instruction(c, 0x00f3508bu, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00f3508b MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00f3508eu, 8u, 0xffffffff140144c7ull, 0x0ull);
    wr32((c->r[1] + c->r[0] + 0x14u), (uint32_t)(0xffffffffu));  /* 00f3508e MOV dword ptr [ECX + EAX*0x1 + 0x14],0xffffffff */
    s3_instruction(c, 0x00f35096u, 3u, 0x1c283ull, 0x0ull);
    {   /* 00f35096 ADD EDX,0x1 */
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
    s3_instruction(c, 0x00f35099u, 3u, 0x34c083ull, 0x0ull);
    {   /* 00f35099 ADD EAX,0x34 */
        uint32_t a_ = c->r[0], b_ = 0x34u;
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
    s3_instruction(c, 0x00f3509cu, 2u, 0x163bull, 0x0ull);
    {   /* 00f3509c CMP EDX,dword ptr [ESI] */
        uint32_t a_ = c->r[2], b_ = rd32(c->r[6]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3509eu, 2u, 0xd67cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00f35076; }  /* 00f3509e JL 0xf35076 */
    s3_instruction(c, 0x00f350a0u, 1u, 0x5dull, 0x0ull);
    {   /* 00f350a0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_00f350a1: ;
    s3_instruction(c, 0x00f350a1u, 3u, 0x10568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x10u));  /* 00f350a1 MOV EDX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00f350a4u, 3u, 0x45a89ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[3]));  /* 00f350a4 MOV dword ptr [EDX + 0x4],EBX */
    s3_instruction(c, 0x00f350a7u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00f350a7 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00f350a9u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00f350a9 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00f350acu, 3u, 0x34c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x34u);  /* 00f350ac IMUL EAX,EAX,0x34 */
    s3_instruction(c, 0x00f350afu, 4u, 0xcc085c89ull, 0x0ull);
    wr32((c->r[0] + c->r[1] + 0xffffffccu), (uint32_t)(c->r[3]));  /* 00f350af MOV dword ptr [EAX + ECX*0x1 + -0x34],EBX */
    s3_instruction(c, 0x00f350b3u, 3u, 0x10568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x10u));  /* 00f350b3 MOV EDX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00f350b6u, 3u, 0x45e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 00f350b6 MOV dword ptr [ESI + 0x4],EBX */
    s3_instruction(c, 0x00f350b9u, 3u, 0x85689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[2]));  /* 00f350b9 MOV dword ptr [ESI + 0x8],EDX */
    s3_instruction(c, 0x00f350bcu, 3u, 0xc5e89ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[3]));  /* 00f350bc MOV dword ptr [ESI + 0xc],EBX */
    s3_instruction(c, 0x00f350bfu, 1u, 0x5eull, 0x0ull);
    {   /* 00f350bf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f350c0u, 1u, 0x5bull, 0x0ull);
    {   /* 00f350c0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f350c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f350c1 RET */
}
void fn_00f350d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f350d0u, 7u, 0xf8e60005fff0ull, 0x0ull);
    {   /* 00f350d0 INC.LOCK dword ptr [0xf8e600] */
        uint32_t ad_ = 0xf8e600u;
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
    s3_instruction(c, 0x00f350d7u, 3u, 0x30468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x30u));  /* 00f350d7 MOV EAX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x00f350dau, 2u, 0xc085ull, 0x0ull);
    {   /* 00f350da TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f350dcu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f350eb; }  /* 00f350dc JE 0xf350eb */
    s3_instruction(c, 0x00f350deu, 1u, 0x50ull, 0x0ull);
    {   /* 00f350de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f350dfu, 5u, 0xfffddb6ce8ull, 0x0ull);
    {   /* 00f350df CALL 0xf12c50 */
        c->r[4] -= 4; wr32(c->r[4], 0xf350e4u);
        recomp_call(c, 0xf12c50u);
    }
    s3_verify_return(c, 0x00f350e4u);
    s3_instruction(c, 0x00f350e4u, 7u, 0x3046c7ull, 0x0ull);
    wr32((c->r[6] + 0x30u), (uint32_t)(0x0u));  /* 00f350e4 MOV dword ptr [ESI + 0x30],0x0 */
L_00f350eb: ;
    s3_instruction(c, 0x00f350ebu, 3u, 0x28468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x28u));  /* 00f350eb MOV EAX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x00f350eeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00f350ee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f350f0u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f350ff; }  /* 00f350f0 JE 0xf350ff */
    s3_instruction(c, 0x00f350f2u, 1u, 0x50ull, 0x0ull);
    {   /* 00f350f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f350f3u, 5u, 0xfffddb58e8ull, 0x0ull);
    {   /* 00f350f3 CALL 0xf12c50 */
        c->r[4] -= 4; wr32(c->r[4], 0xf350f8u);
        recomp_call(c, 0xf12c50u);
    }
    s3_verify_return(c, 0x00f350f8u);
    s3_instruction(c, 0x00f350f8u, 7u, 0x2846c7ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(0x0u));  /* 00f350f8 MOV dword ptr [ESI + 0x28],0x0 */
L_00f350ff: ;
    s3_instruction(c, 0x00f350ffu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00f350ff MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00f35102u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f35102 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35104u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3510c; }  /* 00f35104 JE 0xf3510c */
    s3_instruction(c, 0x00f35106u, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 00f35106 MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00f35109u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00f35109 MOV dword ptr [EAX + 0xc],ECX */
L_00f3510c: ;
    s3_instruction(c, 0x00f3510cu, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00f3510c MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00f3510fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00f3510f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35111u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f35119; }  /* 00f35111 JE 0xf35119 */
    s3_instruction(c, 0x00f35113u, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 00f35113 MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00f35116u, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 00f35116 MOV dword ptr [EAX + 0x8],EDX */
L_00f35119: ;
    s3_instruction(c, 0x00f35119u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00f35119 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00f3511bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00f3511b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3511du, 7u, 0xffffffff1446c7ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(0xffffffffu));  /* 00f3511d MOV dword ptr [ESI + 0x14],0xffffffff */
    s3_instruction(c, 0x00f35124u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3512c; }  /* 00f35124 JE 0xf3512c */
    s3_instruction(c, 0x00f35126u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00f35126 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00f35129u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 00f35129 MOV dword ptr [EAX + 0x4],ECX */
L_00f3512c: ;
    s3_instruction(c, 0x00f3512cu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00f3512c MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00f3512fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00f3512f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35131u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f35137; }  /* 00f35131 JE 0xf35137 */
    s3_instruction(c, 0x00f35133u, 2u, 0x168bull, 0x0ull);
    c->r[2] = rd32(c->r[6]);  /* 00f35133 MOV EDX,dword ptr [ESI] */
    s3_instruction(c, 0x00f35135u, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 00f35135 MOV dword ptr [EAX],EDX */
L_00f35137: ;
    s3_instruction(c, 0x00f35137u, 3u, 0x47739ull, 0x0ull);
    {   /* 00f35137 CMP dword ptr [EDI + 0x4],ESI */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3513au, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f35141; }  /* 00f3513a JNE 0xf35141 */
    s3_instruction(c, 0x00f3513cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00f3513c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00f3513eu, 3u, 0x44789ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00f3513e MOV dword ptr [EDI + 0x4],EAX */
L_00f35141: ;
    s3_instruction(c, 0x00f35141u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00f35141 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00f35144u, 4u, 0xc8f7439ull, 0x0ull);
    {   /* 00f35144 CMP dword ptr [EDI + ECX*0x4 + 0xc],ESI */
        uint32_t ad_ = (c->r[7] + c->r[1] * 4u + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35148u, 4u, 0xc8f448dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[1] * 4u + 0xcu);  /* 00f35148 LEA EAX,dword ptr [EDI + ECX*0x4 + 0xc] */
    s3_instruction(c, 0x00f3514cu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f35153; }  /* 00f3514c JNE 0xf35153 */
    s3_instruction(c, 0x00f3514eu, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 00f3514e MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00f35151u, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 00f35151 MOV dword ptr [EAX],EDX */
L_00f35153: ;
    s3_instruction(c, 0x00f35153u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 00f35153 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00f35156u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00f35156 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00f35158u, 7u, 0x446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0x0u));  /* 00f35158 MOV dword ptr [ESI + 0x4],0x0 */
    s3_instruction(c, 0x00f3515fu, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 00f3515f MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00f35162u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f35162 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35164u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f35169; }  /* 00f35164 JE 0xf35169 */
    s3_instruction(c, 0x00f35166u, 3u, 0x47089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[6]));  /* 00f35166 MOV dword ptr [EAX + 0x4],ESI */
L_00f35169: ;
    s3_instruction(c, 0x00f35169u, 3u, 0x87789ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[6]));  /* 00f35169 MOV dword ptr [EDI + 0x8],ESI */
    s3_instruction(c, 0x00f3516cu, 7u, 0xf8e6000dfff0ull, 0x0ull);
    {   /* 00f3516c DEC.LOCK dword ptr [0xf8e600] */
        uint32_t ad_ = 0xf8e600u;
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
    s3_instruction(c, 0x00f35173u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f35173 RET */
}
void fn_00f35180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f35180u, 1u, 0x57ull, 0x0ull);
    {   /* 00f35180 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f35181u, 6u, 0xf8e62c3d8bull, 0x0ull);
    c->r[7] = rd32(0xf8e62cu);  /* 00f35181 MOV EDI,dword ptr [0xf8e62c] */
    s3_instruction(c, 0x00f35187u, 4u, 0x107f83ull, 0x0ull);
    {   /* 00f35187 CMP dword ptr [EDI + 0x10],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x00f3518bu, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f351b9; }  /* 00f3518b JE 0xf351b9 */
    s3_instruction(c, 0x00f3518du, 4u, 0x47f83ull, 0x0ull);
    {   /* 00f3518d CMP dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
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
    s3_instruction(c, 0x00f35191u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f351a3; }  /* 00f35191 JE 0xf351a3 */
    s3_instruction(c, 0x00f35193u, 1u, 0x56ull, 0x0ull);
    {   /* 00f35193 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00f35194: ;
    s3_instruction(c, 0x00f35194u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 00f35194 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00f35197u, 5u, 0xffffff34e8ull, 0x0ull);
    {   /* 00f35197 CALL 0xf350d0 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3519cu);
        CALL_FN(00f350d0);
    }
    s3_verify_return(c, 0x00f3519cu);
    s3_instruction(c, 0x00f3519cu, 4u, 0x47f83ull, 0x0ull);
    {   /* 00f3519c CMP dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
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
    s3_instruction(c, 0x00f351a0u, 2u, 0xf275ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00f35194; }  /* 00f351a0 JNE 0xf35194 */
    s3_instruction(c, 0x00f351a2u, 1u, 0x5eull, 0x0ull);
    {   /* 00f351a2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00f351a3: ;
    s3_instruction(c, 0x00f351a3u, 3u, 0x10478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x10u));  /* 00f351a3 MOV EAX,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x00f351a6u, 1u, 0x50ull, 0x0ull);
    {   /* 00f351a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f351a7u, 6u, 0x7c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0x0u));  /* 00f351a7 MOV dword ptr [EDI],0x0 */
    s3_instruction(c, 0x00f351adu, 5u, 0xfffdda9ee8ull, 0x0ull);
    {   /* 00f351ad CALL 0xf12c50 */
        c->r[4] -= 4; wr32(c->r[4], 0xf351b2u);
        recomp_call(c, 0xf12c50u);
    }
    s3_verify_return(c, 0x00f351b2u);
    s3_instruction(c, 0x00f351b2u, 7u, 0x1047c7ull, 0x0ull);
    wr32((c->r[7] + 0x10u), (uint32_t)(0x0u));  /* 00f351b2 MOV dword ptr [EDI + 0x10],0x0 */
L_00f351b9: ;
    s3_instruction(c, 0x00f351b9u, 1u, 0x5full, 0x0ull);
    {   /* 00f351b9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f351bau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f351ba RET */
}
void fn_00f351c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f351c0u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00f351c0 SUB ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00f351c3u, 1u, 0x53ull, 0x0ull);
    {   /* 00f351c3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f351c4u, 6u, 0xf8e62c1d8bull, 0x0ull);
    c->r[3] = rd32(0xf8e62cu);  /* 00f351c4 MOV EBX,dword ptr [0xf8e62c] */
    s3_instruction(c, 0x00f351cau, 1u, 0x55ull, 0x0ull);
    {   /* 00f351ca PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f351cbu, 1u, 0x56ull, 0x0ull);
    {   /* 00f351cb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f351ccu, 2u, 0xf633ull, 0x0ull);
    {   /* 00f351cc XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f351ceu, 3u, 0x87339ull, 0x0ull);
    {   /* 00f351ce CMP dword ptr [EBX + 0x8],ESI */
        uint32_t ad_ = (c->r[3] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f351d1u, 1u, 0x57ull, 0x0ull);
    {   /* 00f351d1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f351d2u, 6u, 0x181850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00f35359; }  /* 00f351d2 JNE 0xf35359 */
    s3_instruction(c, 0x00f351d8u, 2u, 0x2b8bull, 0x0ull);
    c->r[5] = rd32(c->r[3]);  /* 00f351d8 MOV EBP,dword ptr [EBX] */
    s3_instruction(c, 0x00f351dau, 3u, 0x10438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10u));  /* 00f351da MOV EAX,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x00f351ddu, 6u, 0x80bd8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0x80u);  /* 00f351dd LEA EDI,dword ptr [EBP + 0x80] */
    s3_instruction(c, 0x00f351e3u, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 00f351e3 MOV ESI,EDI */
    s3_instruction(c, 0x00f351e5u, 3u, 0x34f66bull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x34u);  /* 00f351e5 IMUL ESI,ESI,0x34 */
    s3_instruction(c, 0x00f351e8u, 1u, 0x56ull, 0x0ull);
    {   /* 00f351e8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f351e9u, 4u, 0x24247c89ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[7]));  /* 00f351e9 MOV dword ptr [ESP + 0x24],EDI */
    s3_instruction(c, 0x00f351edu, 4u, 0x20244489ull, 0x0ull);
    wr32((c->r[4] + 0x20u), (uint32_t)(c->r[0]));  /* 00f351ed MOV dword ptr [ESP + 0x20],EAX */
    s3_instruction(c, 0x00f351f1u, 4u, 0x28247489ull, 0x0ull);
    wr32((c->r[4] + 0x28u), (uint32_t)(c->r[6]));  /* 00f351f1 MOV dword ptr [ESP + 0x28],ESI */
    s3_instruction(c, 0x00f351f5u, 5u, 0xfffdd9b6e8ull, 0x0ull);
    {   /* 00f351f5 CALL 0xf12bb0 */
        c->r[4] -= 4; wr32(c->r[4], 0xf351fau);
        recomp_call(c, 0xf12bb0u);
    }
    s3_verify_return(c, 0x00f351fau);
    s3_instruction(c, 0x00f351fau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00f351fa MOV ECX,EAX */
    s3_instruction(c, 0x00f351fcu, 2u, 0xc985ull, 0x0ull);
    {   /* 00f351fc TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f351feu, 4u, 0x14244c89ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(c->r[1]));  /* 00f351fe MOV dword ptr [ESP + 0x14],ECX */
    s3_instruction(c, 0x00f35202u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f3520c; }  /* 00f35202 JNE 0xf3520c */
    s3_instruction(c, 0x00f35204u, 1u, 0x5full, 0x0ull);
    {   /* 00f35204 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f35205u, 1u, 0x5eull, 0x0ull);
    {   /* 00f35205 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f35206u, 1u, 0x5dull, 0x0ull);
    {   /* 00f35206 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f35207u, 1u, 0x5bull, 0x0ull);
    {   /* 00f35207 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f35208u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00f35208 ADD ESP,0x18 */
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
    s3_instruction(c, 0x00f3520bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3520b RET */
L_00f3520c: ;
    s3_instruction(c, 0x00f3520cu, 4u, 0x1c24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x1cu));  /* 00f3520c MOV EAX,dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x00f35210u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00f35210 MOV EDX,ECX */
    s3_instruction(c, 0x00f35212u, 2u, 0xd02bull, 0x0ull);
    {   /* 00f35212 SUB EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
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
    s3_instruction(c, 0x00f35214u, 2u, 0xed85ull, 0x0ull);
    {   /* 00f35214 TEST EBP,EBP */
        uint32_t r_ = (c->r[5] & c->r[5]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35216u, 4u, 0x10245489ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[2]));  /* 00f35216 MOV dword ptr [ESP + 0x10],EDX */
    s3_instruction(c, 0x00f3521au, 2u, 0x737eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00f3528f; }  /* 00f3521a JLE 0xf3528f */
    s3_instruction(c, 0x00f3521cu, 4u, 0x18244489ull, 0x0ull);
    wr32((c->r[4] + 0x18u), (uint32_t)(c->r[0]));  /* 00f3521c MOV dword ptr [ESP + 0x18],EAX */
    s3_instruction(c, 0x00f35220u, 3u, 0xc418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xcu);  /* 00f35220 LEA EAX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x00f35223u, 4u, 0x1c246c89ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(c->r[5]));  /* 00f35223 MOV dword ptr [ESP + 0x1c],EBP */
    s3_instruction(c, 0x00f35227u, 2u, 0x7ebull, 0x0ull);
    goto L_00f35230;  /* 00f35227 JMP 0xf35230 */
L_00f35230: ;
    s3_instruction(c, 0x00f35230u, 4u, 0x1824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x18u));  /* 00f35230 MOV ESI,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x00f35234u, 3u, 0xf4508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff4u);  /* 00f35234 LEA EDX,dword ptr [EAX + -0xc] */
    s3_instruction(c, 0x00f35237u, 5u, 0xdb9ull, 0x0ull);
    c->r[1] = 0xdu;  /* 00f35237 MOV ECX,0xd */
    s3_instruction(c, 0x00f3523cu, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 00f3523c MOV EDI,EDX */
    s3_instruction(c, 0x00f3523eu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00f3523e MOVSD.REP */
    s3_instruction(c, 0x00f35240u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00f35240 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00f35243u, 2u, 0xc985ull, 0x0ull);
    {   /* 00f35243 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35245u, 4u, 0x1024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x10u));  /* 00f35245 MOV ESI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00f35249u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f35250; }  /* 00f35249 JE 0xf35250 */
    s3_instruction(c, 0x00f3524bu, 2u, 0xce03ull, 0x0ull);
    {   /* 00f3524b ADD ECX,ESI */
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
    s3_instruction(c, 0x00f3524du, 3u, 0xfc4889ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00f3524d MOV dword ptr [EAX + -0x4],ECX */
L_00f35250: ;
    s3_instruction(c, 0x00f35250u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00f35250 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00f35252u, 2u, 0xc985ull, 0x0ull);
    {   /* 00f35252 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35254u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3525a; }  /* 00f35254 JE 0xf3525a */
    s3_instruction(c, 0x00f35256u, 2u, 0xce03ull, 0x0ull);
    {   /* 00f35256 ADD ECX,ESI */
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
    s3_instruction(c, 0x00f35258u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00f35258 MOV dword ptr [EAX],ECX */
L_00f3525a: ;
    s3_instruction(c, 0x00f3525au, 2u, 0xa8bull, 0x0ull);
    c->r[1] = rd32(c->r[2]);  /* 00f3525a MOV ECX,dword ptr [EDX] */
    s3_instruction(c, 0x00f3525cu, 2u, 0xc985ull, 0x0ull);
    {   /* 00f3525c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3525eu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f35264; }  /* 00f3525e JE 0xf35264 */
    s3_instruction(c, 0x00f35260u, 2u, 0xce03ull, 0x0ull);
    {   /* 00f35260 ADD ECX,ESI */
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
    s3_instruction(c, 0x00f35262u, 2u, 0xa89ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 00f35262 MOV dword ptr [EDX],ECX */
L_00f35264: ;
    s3_instruction(c, 0x00f35264u, 3u, 0xf8488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffff8u));  /* 00f35264 MOV ECX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x00f35267u, 2u, 0xc985ull, 0x0ull);
    {   /* 00f35267 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35269u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f35270; }  /* 00f35269 JE 0xf35270 */
    s3_instruction(c, 0x00f3526bu, 2u, 0xce03ull, 0x0ull);
    {   /* 00f3526b ADD ECX,ESI */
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
    s3_instruction(c, 0x00f3526du, 3u, 0xf84889ull, 0x0ull);
    wr32((c->r[0] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 00f3526d MOV dword ptr [EAX + -0x8],ECX */
L_00f35270: ;
    s3_instruction(c, 0x00f35270u, 5u, 0x3418244483ull, 0x0ull);
    {   /* 00f35270 ADD dword ptr [ESP + 0x18],0x34 */
        uint32_t ad_ = (c->r[4] + 0x18u);
        uint32_t a_ = rd32(ad_), b_ = 0x34u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35275u, 3u, 0x34c083ull, 0x0ull);
    {   /* 00f35275 ADD EAX,0x34 */
        uint32_t a_ = c->r[0], b_ = 0x34u;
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
    s3_instruction(c, 0x00f35278u, 5u, 0x11c246c83ull, 0x0ull);
    {   /* 00f35278 SUB dword ptr [ESP + 0x1c],0x1 */
        uint32_t ad_ = (c->r[4] + 0x1cu);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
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
    s3_instruction(c, 0x00f3527du, 2u, 0xb175ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00f35230; }  /* 00f3527d JNE 0xf35230 */
    s3_instruction(c, 0x00f3527fu, 4u, 0x2424748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x24u));  /* 00f3527f MOV ESI,dword ptr [ESP + 0x24] */
    s3_instruction(c, 0x00f35283u, 4u, 0x20247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x20u));  /* 00f35283 MOV EDI,dword ptr [ESP + 0x20] */
    s3_instruction(c, 0x00f35287u, 4u, 0x14244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x14u));  /* 00f35287 MOV ECX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x00f3528bu, 4u, 0x1024548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x10u));  /* 00f3528b MOV EDX,dword ptr [ESP + 0x10] */
L_00f3528f: ;
    s3_instruction(c, 0x00f3528fu, 3u, 0xc438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xcu));  /* 00f3528f MOV EAX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x00f35292u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f35292 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35294u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3529b; }  /* 00f35294 JE 0xf3529b */
    s3_instruction(c, 0x00f35296u, 2u, 0xc203ull, 0x0ull);
    {   /* 00f35296 ADD EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x00f35298u, 3u, 0xc4389ull, 0x0ull);
    wr32((c->r[3] + 0xcu), (uint32_t)(c->r[0]));  /* 00f35298 MOV dword ptr [EBX + 0xc],EAX */
L_00f3529b: ;
    s3_instruction(c, 0x00f3529bu, 2u, 0xef3bull, 0x0ull);
    {   /* 00f3529b CMP EBP,EDI */
        uint32_t a_ = c->r[5], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3529du, 2u, 0x317dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00f352d0; }  /* 00f3529d JGE 0xf352d0 */
    s3_instruction(c, 0x00f3529fu, 2u, 0xd58bull, 0x0ull);
    c->r[2] = c->r[5];  /* 00f3529f MOV EDX,EBP */
    s3_instruction(c, 0x00f352a1u, 3u, 0x34d26bull, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], 0x34u);  /* 00f352a1 IMUL EDX,EDX,0x34 */
    s3_instruction(c, 0x00f352a4u, 4u, 0xcc0a448dull, 0x0ull);
    c->r[0] = (c->r[2] + c->r[1] + 0xffffffccu);  /* 00f352a4 LEA EAX,dword ptr [EDX + ECX*0x1 + -0x34] */
    s3_instruction(c, 0x00f352a8u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 00f352a8 MOV EDX,EDI */
    s3_instruction(c, 0x00f352aau, 2u, 0xd52bull, 0x0ull);
    {   /* 00f352aa SUB EDX,EBP */
        uint32_t a_ = c->r[2], b_ = c->r[5];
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
    s3_instruction(c, 0x00f352acu, 4u, 0x24648dull, 0x0ull);
    c->r[4] = c->r[4];  /* 00f352ac LEA ESP,dword ptr [ESP] */
L_00f352b0: ;
    s3_instruction(c, 0x00f352b0u, 3u, 0x68788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x68u);  /* 00f352b0 LEA EDI,dword ptr [EAX + 0x68] */
    s3_instruction(c, 0x00f352b3u, 7u, 0xffffffff4840c7ull, 0x0ull);
    wr32((c->r[0] + 0x48u), (uint32_t)(0xffffffffu));  /* 00f352b3 MOV dword ptr [EAX + 0x48],0xffffffff */
    s3_instruction(c, 0x00f352bau, 3u, 0x384089ull, 0x0ull);
    wr32((c->r[0] + 0x38u), (uint32_t)(c->r[0]));  /* 00f352ba MOV dword ptr [EAX + 0x38],EAX */
    s3_instruction(c, 0x00f352bdu, 3u, 0x347889ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(c->r[7]));  /* 00f352bd MOV dword ptr [EAX + 0x34],EDI */
    s3_instruction(c, 0x00f352c0u, 3u, 0x34c083ull, 0x0ull);
    {   /* 00f352c0 ADD EAX,0x34 */
        uint32_t a_ = c->r[0], b_ = 0x34u;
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
    s3_instruction(c, 0x00f352c3u, 3u, 0x1ea83ull, 0x0ull);
    {   /* 00f352c3 SUB EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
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
    s3_instruction(c, 0x00f352c6u, 2u, 0xe875ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00f352b0; }  /* 00f352c6 JNE 0xf352b0 */
    s3_instruction(c, 0x00f352c8u, 4u, 0x20247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x20u));  /* 00f352c8 MOV EDI,dword ptr [ESP + 0x20] */
    s3_instruction(c, 0x00f352ccu, 4u, 0x1024548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x10u));  /* 00f352cc MOV EDX,dword ptr [ESP + 0x10] */
L_00f352d0: ;
    s3_instruction(c, 0x00f352d0u, 3u, 0x34ed6bull, 0x0ull);
    c->r[5] = imul2_32_f(c, c->r[5], 0x34u);  /* 00f352d0 IMUL EBP,EBP,0x34 */
    s3_instruction(c, 0x00f352d3u, 3u, 0x29048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[5]);  /* 00f352d3 LEA EAX,dword ptr [ECX + EBP*0x1] */
    s3_instruction(c, 0x00f352d6u, 2u, 0xed33ull, 0x0ull);
    {   /* 00f352d6 XOR EBP,EBP */
        uint32_t r_ = (c->r[5] ^ c->r[5]) & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f352d8u, 3u, 0x46889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[5]));  /* 00f352d8 MOV dword ptr [EAX + 0x4],EBP */
    s3_instruction(c, 0x00f352dbu, 4u, 0xcc0e6c89ull, 0x0ull);
    wr32((c->r[6] + c->r[1] + 0xffffffccu), (uint32_t)(c->r[5]));  /* 00f352db MOV dword ptr [ESI + ECX*0x1 + -0x34],EBP */
    s3_instruction(c, 0x00f352dfu, 3u, 0x45301ull, 0x0ull);
    {   /* 00f352df ADD dword ptr [EBX + 0x4],EDX */
        uint32_t ad_ = (c->r[3] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f352e2u, 3u, 0x10738bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x10u));  /* 00f352e2 MOV ESI,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x00f352e5u, 3u, 0x84389ull, 0x0ull);
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[0]));  /* 00f352e5 MOV dword ptr [EBX + 0x8],EAX */
    s3_instruction(c, 0x00f352e8u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 00f352e8 MOV EAX,0x1 */
    s3_instruction(c, 0x00f352edu, 7u, 0xf8e670050166ull, 0x0ull);
    {   /* 00f352ed ADD word ptr [0xf8e670],AX */
        uint32_t ad_ = 0xf8e670u;
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        wr16(ad_, (uint16_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f352f4u, 7u, 0xf8e6682d3966ull, 0x0ull);
    {   /* 00f352f4 CMP word ptr [0xf8e668],BP */
        uint32_t ad_ = 0xf8e668u;
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f352fbu, 2u, 0x3b89ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[7]));  /* 00f352fb MOV dword ptr [EBX],EDI */
    s3_instruction(c, 0x00f352fdu, 2u, 0x3d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3533c; }  /* 00f352fd JE 0xf3533c */
    s3_instruction(c, 0x00f352ffu, 7u, 0xf8e670053966ull, 0x0ull);
    {   /* 00f352ff CMP word ptr [0xf8e670],AX */
        uint32_t ad_ = 0xf8e670u;
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35306u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f35311; }  /* 00f35306 JE 0xf35311 */
    s3_instruction(c, 0x00f35308u, 7u, 0xf8e66c2d3966ull, 0x0ull);
    {   /* 00f35308 CMP word ptr [0xf8e66c],BP */
        uint32_t ad_ = 0xf8e66cu;
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3530fu, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3533c; }  /* 00f3530f JE 0xf3533c */
L_00f35311: ;
    s3_instruction(c, 0x00f35311u, 5u, 0xf8e5f0a1ull, 0x0ull);
    c->r[0] = rd32(0xf8e5f0u);  /* 00f35311 MOV EAX,dword ptr [0xf8e5f0] */
    s3_instruction(c, 0x00f35316u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f35316 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35318u, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f3533c; }  /* 00f35318 JNE 0xf3533c */
    s3_instruction(c, 0x00f3531au, 5u, 0xfffdd331e8ull, 0x0ull);
    {   /* 00f3531a CALL 0xf12650 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3531fu);
        recomp_call(c, 0xf12650u);
    }
    s3_verify_return(c, 0x00f3531fu);
    s3_instruction(c, 0x00f3531fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00f3531f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35321u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f35338; }  /* 00f35321 JE 0xf35338 */
    s3_instruction(c, 0x00f35323u, 6u, 0xf902d80d8bull, 0x0ull);
    c->r[1] = rd32(0xf902d8u);  /* 00f35323 MOV ECX,dword ptr [0xf902d8] */
    s3_instruction(c, 0x00f35329u, 1u, 0x56ull, 0x0ull);
    {   /* 00f35329 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3532au, 5u, 0xf581f868ull, 0x0ull);
    {   /* 00f3532a PUSH 0xf581f8 */
        uint32_t v_ = 0xf581f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3532fu, 1u, 0x51ull, 0x0ull);
    {   /* 00f3532f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f35330u, 5u, 0xfffdce5be8ull, 0x0ull);
    {   /* 00f35330 CALL 0xf12190 */
        c->r[4] -= 4; wr32(c->r[4], 0xf35335u);
        recomp_call(c, 0xf12190u);
    }
    s3_verify_return(c, 0x00f35335u);
    s3_instruction(c, 0x00f35335u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00f35335 ADD ESP,0xc */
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
L_00f35338: ;
    s3_instruction(c, 0x00f35338u, 4u, 0x14244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x14u));  /* 00f35338 MOV ECX,dword ptr [ESP + 0x14] */
L_00f3533c: ;
    s3_instruction(c, 0x00f3533cu, 2u, 0xf53bull, 0x0ull);
    {   /* 00f3533c CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3533eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3534b; }  /* 00f3533e JE 0xf3534b */
    s3_instruction(c, 0x00f35340u, 1u, 0x56ull, 0x0ull);
    {   /* 00f35340 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f35341u, 6u, 0xf6816415ffull, 0x0ull);
    {   /* 00f35341 CALL dword ptr [0xf68164] */
        uint32_t t_ = rd32(0xf68164u);
        c->r[4] -= 4; wr32(c->r[4], 0xf35347u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f35347u);
    s3_instruction(c, 0x00f35347u, 4u, 0x14244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x14u));  /* 00f35347 MOV ECX,dword ptr [ESP + 0x14] */
L_00f3534b: ;
    s3_instruction(c, 0x00f3534bu, 9u, 0xff00f8e670058166ull, 0xffull);
    {   /* 00f3534b ADD word ptr [0xf8e670],0xffff */
        uint32_t ad_ = 0xf8e670u;
        uint32_t a_ = rd16(ad_), b_ = 0xffffu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        wr16(ad_, (uint16_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35354u, 3u, 0x104b89ull, 0x0ull);
    wr32((c->r[3] + 0x10u), (uint32_t)(c->r[1]));  /* 00f35354 MOV dword ptr [EBX + 0x10],ECX */
    s3_instruction(c, 0x00f35357u, 2u, 0xf633ull, 0x0ull);
    {   /* 00f35357 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00f35359: ;
    s3_instruction(c, 0x00f35359u, 3u, 0x84b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x8u));  /* 00f35359 MOV ECX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x00f3535cu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 00f3535c MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x00f3535eu, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 00f3535e MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00f35361u, 3u, 0x85389ull, 0x0ull);
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[2]));  /* 00f35361 MOV dword ptr [EBX + 0x8],EDX */
    s3_instruction(c, 0x00f35364u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 00f35364 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x00f35366u, 3u, 0x47189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[6]));  /* 00f35366 MOV dword ptr [ECX + 0x4],ESI */
    s3_instruction(c, 0x00f35369u, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 00f35369 MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00f3536cu, 2u, 0xc63bull, 0x0ull);
    {   /* 00f3536c CMP EAX,ESI */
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
    s3_instruction(c, 0x00f3536eu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f35373; }  /* 00f3536e JE 0xf35373 */
    s3_instruction(c, 0x00f35370u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 00f35370 MOV dword ptr [EAX + 0x4],ECX */
L_00f35373: ;
    s3_instruction(c, 0x00f35373u, 3u, 0x44b89ull, 0x0ull);
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[1]));  /* 00f35373 MOV dword ptr [EBX + 0x4],ECX */
    s3_instruction(c, 0x00f35376u, 3u, 0x107189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[6]));  /* 00f35376 MOV dword ptr [ECX + 0x10],ESI */
    s3_instruction(c, 0x00f35379u, 3u, 0xc538bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0xcu));  /* 00f35379 MOV EDX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x00f3537cu, 3u, 0x85189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 00f3537c MOV dword ptr [ECX + 0x8],EDX */
    s3_instruction(c, 0x00f3537fu, 3u, 0xc7189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[6]));  /* 00f3537f MOV dword ptr [ECX + 0xc],ESI */
    s3_instruction(c, 0x00f35382u, 3u, 0xc438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xcu));  /* 00f35382 MOV EAX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x00f35385u, 2u, 0xc63bull, 0x0ull);
    {   /* 00f35385 CMP EAX,ESI */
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
    s3_instruction(c, 0x00f35387u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3538c; }  /* 00f35387 JE 0xf3538c */
    s3_instruction(c, 0x00f35389u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00f35389 MOV dword ptr [EAX + 0xc],ECX */
L_00f3538c: ;
    s3_instruction(c, 0x00f3538cu, 3u, 0xc4b89ull, 0x0ull);
    wr32((c->r[3] + 0xcu), (uint32_t)(c->r[1]));  /* 00f3538c MOV dword ptr [EBX + 0xc],ECX */
    s3_instruction(c, 0x00f3538fu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00f3538f MOV EDX,ECX */
    s3_instruction(c, 0x00f35391u, 3u, 0x10532bull, 0x0ull);
    {   /* 00f35391 SUB EDX,dword ptr [EBX + 0x10] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[3] + 0x10u));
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
    s3_instruction(c, 0x00f35394u, 5u, 0x4ec4ec4fb8ull, 0x0ull);
    c->r[0] = 0x4ec4ec4fu;  /* 00f35394 MOV EAX,0x4ec4ec4f */
    s3_instruction(c, 0x00f35399u, 2u, 0xe2f7ull, 0x0ull);
    mul32(c, (uint32_t)(c->r[2]));  /* 00f35399 MUL EDX */
    s3_instruction(c, 0x00f3539bu, 1u, 0x5full, 0x0ull);
    {   /* 00f3539b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f3539cu, 3u, 0x307189ull, 0x0ull);
    wr32((c->r[1] + 0x30u), (uint32_t)(c->r[6]));  /* 00f3539c MOV dword ptr [ECX + 0x30],ESI */
    s3_instruction(c, 0x00f3539fu, 3u, 0x287189ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(c->r[6]));  /* 00f3539f MOV dword ptr [ECX + 0x28],ESI */
    s3_instruction(c, 0x00f353a2u, 1u, 0x5eull, 0x0ull);
    {   /* 00f353a2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f353a3u, 3u, 0x4eac1ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], 0x4u);  /* 00f353a3 SHR EDX,0x4 */
    s3_instruction(c, 0x00f353a6u, 1u, 0x5dull, 0x0ull);
    {   /* 00f353a6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f353a7u, 3u, 0x145189ull, 0x0ull);
    wr32((c->r[1] + 0x14u), (uint32_t)(c->r[2]));  /* 00f353a7 MOV dword ptr [ECX + 0x14],EDX */
    s3_instruction(c, 0x00f353aau, 7u, 0xffffffff1841c7ull, 0x0ull);
    wr32((c->r[1] + 0x18u), (uint32_t)(0xffffffffu));  /* 00f353aa MOV dword ptr [ECX + 0x18],0xffffffff */
    s3_instruction(c, 0x00f353b1u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00f353b1 MOV EAX,ECX */
    s3_instruction(c, 0x00f353b3u, 1u, 0x5bull, 0x0ull);
    {   /* 00f353b3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f353b4u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00f353b4 ADD ESP,0x18 */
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
    s3_instruction(c, 0x00f353b7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f353b7 RET */
}
void fn_00f353c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f353c0u, 6u, 0xf8d1a00d8bull, 0x0ull);
    c->r[1] = rd32(0xf8d1a0u);  /* 00f353c0 MOV ECX,dword ptr [0xf8d1a0] */
    s3_instruction(c, 0x00f353c6u, 2u, 0xc985ull, 0x0ull);
    {   /* 00f353c6 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f353c8u, 1u, 0x53ull, 0x0ull);
    {   /* 00f353c8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f353c9u, 1u, 0x55ull, 0x0ull);
    {   /* 00f353c9 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f353cau, 4u, 0xc246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0xcu));  /* 00f353ca MOV EBP,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00f353ceu, 1u, 0x56ull, 0x0ull);
    {   /* 00f353ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f353cfu, 1u, 0x57ull, 0x0ull);
    {   /* 00f353cf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f353d0u, 8u, 0x142444c7ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(0x0u));  /* 00f353d0 MOV dword ptr [ESP + 0x14],0x0 */
    s3_instruction(c, 0x00f353d8u, 2u, 0x5d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f35437; }  /* 00f353d8 JE 0xf35437 */
    s3_instruction(c, 0x00f353dau, 2u, 0xd233ull, 0x0ull);
    {   /* 00f353da XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f353dcu, 6u, 0x8abc9139ull, 0x0ull);
    {   /* 00f353dc CMP dword ptr [ECX + 0x8abc],EDX */
        uint32_t ad_ = (c->r[1] + 0x8abcu);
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
    s3_instruction(c, 0x00f353e2u, 2u, 0x537eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00f35437; }  /* 00f353e2 JLE 0xf35437 */
    s3_instruction(c, 0x00f353e4u, 2u, 0xf633ull, 0x0ull);
    {   /* 00f353e4 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00f353e6: ;
    s3_instruction(c, 0x00f353e6u, 6u, 0x8ab8818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8ab8u));  /* 00f353e6 MOV EAX,dword ptr [ECX + 0x8ab8] */
    s3_instruction(c, 0x00f353ecu, 2u, 0xc603ull, 0x0ull);
    {   /* 00f353ec ADD EAX,ESI */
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
    s3_instruction(c, 0x00f353eeu, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f35418; }  /* 00f353ee JE 0xf35418 */
    s3_instruction(c, 0x00f353f0u, 3u, 0x3883ull, 0x0ull);
    {   /* 00f353f0 CMP dword ptr [EAX],0x0 */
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
    s3_instruction(c, 0x00f353f3u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f35418; }  /* 00f353f3 JE 0xf35418 */
    s3_instruction(c, 0x00f353f5u, 3u, 0x14788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x14u));  /* 00f353f5 MOV EDI,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x00f353f8u, 6u, 0xf8e62c1d8bull, 0x0ull);
    c->r[3] = rd32(0xf8e62cu);  /* 00f353f8 MOV EBX,dword ptr [0xf8e62c] */
    s3_instruction(c, 0x00f353feu, 3u, 0x34ff6bull, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[7], 0x34u);  /* 00f353fe IMUL EDI,EDI,0x34 */
    s3_instruction(c, 0x00f35401u, 3u, 0x105b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0x10u));  /* 00f35401 MOV EBX,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x00f35404u, 4u, 0x181f7c8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + c->r[3] + 0x18u));  /* 00f35404 MOV EDI,dword ptr [EDI + EBX*0x1 + 0x18] */
    s3_instruction(c, 0x00f35408u, 3u, 0x147d3bull, 0x0ull);
    {   /* 00f35408 CMP EDI,dword ptr [EBP + 0x14] */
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
    s3_instruction(c, 0x00f3540bu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f35418; }  /* 00f3540b JNE 0xf35418 */
    s3_instruction(c, 0x00f3540du, 5u, 0x114244483ull, 0x0ull);
    {   /* 00f3540d ADD dword ptr [ESP + 0x14],0x1 */
        uint32_t ad_ = (c->r[4] + 0x14u);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35412u, 6u, 0xc7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x0u));  /* 00f35412 MOV dword ptr [EAX],0x0 */
L_00f35418: ;
    s3_instruction(c, 0x00f35418u, 3u, 0x1c283ull, 0x0ull);
    {   /* 00f35418 ADD EDX,0x1 */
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
    s3_instruction(c, 0x00f3541bu, 6u, 0xc0c681ull, 0x0ull);
    {   /* 00f3541b ADD ESI,0xc0 */
        uint32_t a_ = c->r[6], b_ = 0xc0u;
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
    s3_instruction(c, 0x00f35421u, 6u, 0x8abc913bull, 0x0ull);
    {   /* 00f35421 CMP EDX,dword ptr [ECX + 0x8abc] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[1] + 0x8abcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35427u, 2u, 0xbd7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00f353e6; }  /* 00f35427 JL 0xf353e6 */
    s3_instruction(c, 0x00f35429u, 5u, 0x14247c83ull, 0x0ull);
    {   /* 00f35429 CMP dword ptr [ESP + 0x14],0x0 */
        uint32_t ad_ = (c->r[4] + 0x14u);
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
    s3_instruction(c, 0x00f3542eu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f35437; }  /* 00f3542e JE 0xf35437 */
    s3_instruction(c, 0x00f35430u, 2u, 0x16aull, 0x0ull);
    {   /* 00f35430 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f35432u, 5u, 0xfffddab9e8ull, 0x0ull);
    {   /* 00f35432 CALL 0xf12ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0xf35437u);
        recomp_call(c, 0xf12ef0u);
    }
    s3_verify_return(c, 0x00f35437u);
L_00f35437: ;
    s3_instruction(c, 0x00f35437u, 5u, 0xf8e62ca1ull, 0x0ull);
    c->r[0] = rd32(0xf8e62cu);  /* 00f35437 MOV EAX,dword ptr [0xf8e62c] */
    s3_instruction(c, 0x00f3543cu, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 00f3543c MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00f3543fu, 2u, 0xf685ull, 0x0ull);
    {   /* 00f3543f TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35441u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3545e; }  /* 00f35441 JE 0xf3545e */
L_00f35443: ;
    s3_instruction(c, 0x00f35443u, 3u, 0x184e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 00f35443 MOV ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00f35446u, 3u, 0x144d3bull, 0x0ull);
    {   /* 00f35446 CMP ECX,dword ptr [EBP + 0x14] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35449u, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 00f35449 MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x00f3544bu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f35458; }  /* 00f3544b JNE 0xf35458 */
    s3_instruction(c, 0x00f3544du, 6u, 0xf8e62c3d8bull, 0x0ull);
    c->r[7] = rd32(0xf8e62cu);  /* 00f3544d MOV EDI,dword ptr [0xf8e62c] */
    s3_instruction(c, 0x00f35453u, 5u, 0xfffffc78e8ull, 0x0ull);
    {   /* 00f35453 CALL 0xf350d0 */
        c->r[4] -= 4; wr32(c->r[4], 0xf35458u);
        CALL_FN(00f350d0);
    }
    s3_verify_return(c, 0x00f35458u);
L_00f35458: ;
    s3_instruction(c, 0x00f35458u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00f35458 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3545au, 2u, 0xf38bull, 0x0ull);
    c->r[6] = c->r[3];  /* 00f3545a MOV ESI,EBX */
    s3_instruction(c, 0x00f3545cu, 2u, 0xe575ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00f35443; }  /* 00f3545c JNE 0xf35443 */
L_00f3545e: ;
    s3_instruction(c, 0x00f3545eu, 7u, 0x120bd83ull, 0x0ull);
    {   /* 00f3545e CMP dword ptr [EBP + 0x120],0x0 */
        uint32_t ad_ = (c->r[5] + 0x120u);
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
    s3_instruction(c, 0x00f35465u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f35471; }  /* 00f35465 JE 0xf35471 */
    s3_instruction(c, 0x00f35467u, 10u, 0x12085c7ull, 0x0ull);
    wr32((c->r[5] + 0x120u), (uint32_t)(0x0u));  /* 00f35467 MOV dword ptr [EBP + 0x120],0x0 */
L_00f35471: ;
    s3_instruction(c, 0x00f35471u, 7u, 0x124bd83ull, 0x0ull);
    {   /* 00f35471 CMP dword ptr [EBP + 0x124],0x0 */
        uint32_t ad_ = (c->r[5] + 0x124u);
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
    s3_instruction(c, 0x00f35478u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f35484; }  /* 00f35478 JE 0xf35484 */
    s3_instruction(c, 0x00f3547au, 10u, 0x12485c7ull, 0x0ull);
    wr32((c->r[5] + 0x124u), (uint32_t)(0x0u));  /* 00f3547a MOV dword ptr [EBP + 0x124],0x0 */
L_00f35484: ;
    s3_instruction(c, 0x00f35484u, 6u, 0x118858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x118u));  /* 00f35484 MOV EAX,dword ptr [EBP + 0x118] */
    s3_instruction(c, 0x00f3548au, 2u, 0xc085ull, 0x0ull);
    {   /* 00f3548a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3548cu, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f354b1; }  /* 00f3548c JE 0xf354b1 */
    s3_instruction(c, 0x00f3548eu, 5u, 0xf53c68bfull, 0x0ull);
    c->r[7] = 0xf53c68u;  /* 00f3548e MOV EDI,0xf53c68 */
    s3_instruction(c, 0x00f35493u, 3u, 0x18758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0x18u);  /* 00f35493 LEA ESI,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00f35496u, 5u, 0xeb9ull, 0x0ull);
    c->r[1] = 0xeu;  /* 00f35496 MOV ECX,0xe */
    s3_instruction(c, 0x00f3549bu, 2u, 0xd233ull, 0x0ull);
    {   /* 00f3549b XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3549du, 2u, 0xa6f3ull, 0x0ull);
    repe_cmpsb(c);  /* 00f3549d CMPSB.REPE */
    s3_instruction(c, 0x00f3549fu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f354b1; }  /* 00f3549f JE 0xf354b1 */
    s3_instruction(c, 0x00f354a1u, 1u, 0x50ull, 0x0ull);
    {   /* 00f354a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f354a2u, 5u, 0xfffdd7a9e8ull, 0x0ull);
    {   /* 00f354a2 CALL 0xf12c50 */
        c->r[4] -= 4; wr32(c->r[4], 0xf354a7u);
        recomp_call(c, 0xf12c50u);
    }
    s3_verify_return(c, 0x00f354a7u);
    s3_instruction(c, 0x00f354a7u, 10u, 0x11885c7ull, 0x0ull);
    wr32((c->r[5] + 0x118u), (uint32_t)(0x0u));  /* 00f354a7 MOV dword ptr [EBP + 0x118],0x0 */
L_00f354b1: ;
    s3_instruction(c, 0x00f354b1u, 6u, 0x128858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x128u));  /* 00f354b1 MOV EAX,dword ptr [EBP + 0x128] */
    s3_instruction(c, 0x00f354b7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f354b7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f354b9u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f354cb; }  /* 00f354b9 JE 0xf354cb */
    s3_instruction(c, 0x00f354bbu, 1u, 0x50ull, 0x0ull);
    {   /* 00f354bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f354bcu, 5u, 0xfffdd78fe8ull, 0x0ull);
    {   /* 00f354bc CALL 0xf12c50 */
        c->r[4] -= 4; wr32(c->r[4], 0xf354c1u);
        recomp_call(c, 0xf12c50u);
    }
    s3_verify_return(c, 0x00f354c1u);
    s3_instruction(c, 0x00f354c1u, 10u, 0x12885c7ull, 0x0ull);
    wr32((c->r[5] + 0x128u), (uint32_t)(0x0u));  /* 00f354c1 MOV dword ptr [EBP + 0x128],0x0 */
L_00f354cb: ;
    s3_instruction(c, 0x00f354cbu, 1u, 0x5full, 0x0ull);
    {   /* 00f354cb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f354ccu, 1u, 0x5eull, 0x0ull);
    {   /* 00f354cc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f354cdu, 1u, 0x5dull, 0x0ull);
    {   /* 00f354cd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f354ceu, 1u, 0x5bull, 0x0ull);
    {   /* 00f354ce POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f354cfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f354cf RET */
}
void fn_00f354d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f354d0u, 1u, 0x53ull, 0x0ull);
    {   /* 00f354d0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f354d1u, 1u, 0x56ull, 0x0ull);
    {   /* 00f354d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f354d2u, 6u, 0xf8e628358bull, 0x0ull);
    c->r[6] = rd32(0xf8e628u);  /* 00f354d2 MOV ESI,dword ptr [0xf8e628] */
    s3_instruction(c, 0x00f354d8u, 5u, 0x4b068ull, 0x0ull);
    {   /* 00f354d8 PUSH 0x4b0 */
        uint32_t v_ = 0x4b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f354ddu, 6u, 0x406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x4u));  /* 00f354dd MOV dword ptr [ESI],0x4 */
    s3_instruction(c, 0x00f354e3u, 5u, 0xfffdd6c8e8ull, 0x0ull);
    {   /* 00f354e3 CALL 0xf12bb0 */
        c->r[4] -= 4; wr32(c->r[4], 0xf354e8u);
        recomp_call(c, 0xf12bb0u);
    }
    s3_verify_return(c, 0x00f354e8u);
    s3_instruction(c, 0x00f354e8u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00f354e8 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f354eau, 2u, 0xd233ull, 0x0ull);
    {   /* 00f354ea XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f354ecu, 2u, 0x1e39ull, 0x0ull);
    {   /* 00f354ec CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00f354eeu, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 00f354ee MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x00f354f1u, 2u, 0x407eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00f35533; }  /* 00f354f1 JLE 0xf35533 */
    s3_instruction(c, 0x00f354f3u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f354f3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f354f5u, 1u, 0x55ull, 0x0ull);
    {   /* 00f354f5 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f354f6u, 2u, 0x8ebull, 0x0ull);
    goto L_00f35500;  /* 00f354f6 JMP 0xf35500 */
L_00f35500: ;
    s3_instruction(c, 0x00f35500u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00f35500 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00f35503u, 2u, 0xc803ull, 0x0ull);
    {   /* 00f35503 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x00f35505u, 6u, 0xfffffed4a98dull, 0x0ull);
    c->r[5] = (c->r[1] + 0xfffffed4u);  /* 00f35505 LEA EBP,dword ptr [ECX + -0x12c] */
    s3_instruction(c, 0x00f3550bu, 3u, 0x46989ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[5]));  /* 00f3550b MOV dword ptr [ECX + 0x4],EBP */
    s3_instruction(c, 0x00f3550eu, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00f3550e MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00f35511u, 2u, 0xc803ull, 0x0ull);
    {   /* 00f35511 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x00f35513u, 6u, 0x12ca98dull, 0x0ull);
    c->r[5] = (c->r[1] + 0x12cu);  /* 00f35513 LEA EBP,dword ptr [ECX + 0x12c] */
    s3_instruction(c, 0x00f35519u, 2u, 0x2989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[5]));  /* 00f35519 MOV dword ptr [ECX],EBP */
    s3_instruction(c, 0x00f3551bu, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00f3551b MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00f3551eu, 8u, 0xffffffff140144c7ull, 0x0ull);
    wr32((c->r[1] + c->r[0] + 0x14u), (uint32_t)(0xffffffffu));  /* 00f3551e MOV dword ptr [ECX + EAX*0x1 + 0x14],0xffffffff */
    s3_instruction(c, 0x00f35526u, 3u, 0x1c283ull, 0x0ull);
    {   /* 00f35526 ADD EDX,0x1 */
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
    s3_instruction(c, 0x00f35529u, 5u, 0x12c05ull, 0x0ull);
    {   /* 00f35529 ADD EAX,0x12c */
        uint32_t a_ = c->r[0], b_ = 0x12cu;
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
    s3_instruction(c, 0x00f3552eu, 2u, 0x163bull, 0x0ull);
    {   /* 00f3552e CMP EDX,dword ptr [ESI] */
        uint32_t a_ = c->r[2], b_ = rd32(c->r[6]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35530u, 2u, 0xce7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00f35500; }  /* 00f35530 JL 0xf35500 */
    s3_instruction(c, 0x00f35532u, 1u, 0x5dull, 0x0ull);
    {   /* 00f35532 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_00f35533: ;
    s3_instruction(c, 0x00f35533u, 3u, 0x10568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x10u));  /* 00f35533 MOV EDX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00f35536u, 3u, 0x45a89ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[3]));  /* 00f35536 MOV dword ptr [EDX + 0x4],EBX */
    s3_instruction(c, 0x00f35539u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00f35539 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00f3553bu, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00f3553b MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00f3553eu, 6u, 0x12cc069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x12cu);  /* 00f3553e IMUL EAX,EAX,0x12c */
    s3_instruction(c, 0x00f35544u, 7u, 0xfffffed4089c89ull, 0x0ull);
    wr32((c->r[0] + c->r[1] + 0xfffffed4u), (uint32_t)(c->r[3]));  /* 00f35544 MOV dword ptr [EAX + ECX*0x1 + -0x12c],EBX */
    s3_instruction(c, 0x00f3554bu, 3u, 0x10568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x10u));  /* 00f3554b MOV EDX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00f3554eu, 3u, 0x45e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 00f3554e MOV dword ptr [ESI + 0x4],EBX */
    s3_instruction(c, 0x00f35551u, 3u, 0x85689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[2]));  /* 00f35551 MOV dword ptr [ESI + 0x8],EDX */
    s3_instruction(c, 0x00f35554u, 3u, 0xc5e89ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[3]));  /* 00f35554 MOV dword ptr [ESI + 0xc],EBX */
    s3_instruction(c, 0x00f35557u, 1u, 0x5eull, 0x0ull);
    {   /* 00f35557 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f35558u, 1u, 0x5bull, 0x0ull);
    {   /* 00f35558 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f35559u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f35559 RET */
}
void fn_00f35560(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f35560u, 1u, 0x56ull, 0x0ull);
    {   /* 00f35560 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f35561u, 5u, 0xfffffe5ae8ull, 0x0ull);
    {   /* 00f35561 CALL 0xf353c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xf35566u);
        CALL_FN(00f353c0);
    }
    s3_verify_return(c, 0x00f35566u);
    s3_instruction(c, 0x00f35566u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00f35566 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00f35569u, 3u, 0x4c483ull, 0x0ull);
    {   /* 00f35569 ADD ESP,0x4 */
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
    s3_instruction(c, 0x00f3556cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00f3556c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3556eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f35576; }  /* 00f3556e JE 0xf35576 */
    s3_instruction(c, 0x00f35570u, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 00f35570 MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00f35573u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00f35573 MOV dword ptr [EAX + 0xc],ECX */
L_00f35576: ;
    s3_instruction(c, 0x00f35576u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00f35576 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00f35579u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f35579 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3557bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f35583; }  /* 00f3557b JE 0xf35583 */
    s3_instruction(c, 0x00f3557du, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 00f3557d MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00f35580u, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 00f35580 MOV dword ptr [EAX + 0x8],EDX */
L_00f35583: ;
    s3_instruction(c, 0x00f35583u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00f35583 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00f35585u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f35585 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35587u, 7u, 0xffffffff1446c7ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(0xffffffffu));  /* 00f35587 MOV dword ptr [ESI + 0x14],0xffffffff */
    s3_instruction(c, 0x00f3558eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f35596; }  /* 00f3558e JE 0xf35596 */
    s3_instruction(c, 0x00f35590u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00f35590 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00f35593u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 00f35593 MOV dword ptr [EAX + 0x4],ECX */
L_00f35596: ;
    s3_instruction(c, 0x00f35596u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00f35596 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00f35599u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f35599 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3559bu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f355a1; }  /* 00f3559b JE 0xf355a1 */
    s3_instruction(c, 0x00f3559du, 2u, 0x168bull, 0x0ull);
    c->r[2] = rd32(c->r[6]);  /* 00f3559d MOV EDX,dword ptr [ESI] */
    s3_instruction(c, 0x00f3559fu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 00f3559f MOV dword ptr [EAX],EDX */
L_00f355a1: ;
    s3_instruction(c, 0x00f355a1u, 3u, 0x47739ull, 0x0ull);
    {   /* 00f355a1 CMP dword ptr [EDI + 0x4],ESI */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f355a4u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f355ab; }  /* 00f355a4 JNE 0xf355ab */
    s3_instruction(c, 0x00f355a6u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00f355a6 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00f355a8u, 3u, 0x44789ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00f355a8 MOV dword ptr [EDI + 0x4],EAX */
L_00f355ab: ;
    s3_instruction(c, 0x00f355abu, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00f355ab MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00f355aeu, 4u, 0xc8f7439ull, 0x0ull);
    {   /* 00f355ae CMP dword ptr [EDI + ECX*0x4 + 0xc],ESI */
        uint32_t ad_ = (c->r[7] + c->r[1] * 4u + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f355b2u, 4u, 0xc8f448dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[1] * 4u + 0xcu);  /* 00f355b2 LEA EAX,dword ptr [EDI + ECX*0x4 + 0xc] */
    s3_instruction(c, 0x00f355b6u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f355bd; }  /* 00f355b6 JNE 0xf355bd */
    s3_instruction(c, 0x00f355b8u, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 00f355b8 MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00f355bbu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 00f355bb MOV dword ptr [EAX],EDX */
L_00f355bd: ;
    s3_instruction(c, 0x00f355bdu, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 00f355bd MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00f355c0u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00f355c0 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00f355c2u, 7u, 0x446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0x0u));  /* 00f355c2 MOV dword ptr [ESI + 0x4],0x0 */
    s3_instruction(c, 0x00f355c9u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 00f355c9 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00f355ccu, 2u, 0xc085ull, 0x0ull);
    {   /* 00f355cc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f355ceu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f355d3; }  /* 00f355ce JE 0xf355d3 */
    s3_instruction(c, 0x00f355d0u, 3u, 0x47089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[6]));  /* 00f355d0 MOV dword ptr [EAX + 0x4],ESI */
L_00f355d3: ;
    s3_instruction(c, 0x00f355d3u, 3u, 0x87789ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[6]));  /* 00f355d3 MOV dword ptr [EDI + 0x8],ESI */
    s3_instruction(c, 0x00f355d6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f355d6 RET */
}
void fn_00f355e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f355e0u, 1u, 0x57ull, 0x0ull);
    {   /* 00f355e0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f355e1u, 6u, 0xf8e6283d8bull, 0x0ull);
    c->r[7] = rd32(0xf8e628u);  /* 00f355e1 MOV EDI,dword ptr [0xf8e628] */
    s3_instruction(c, 0x00f355e7u, 4u, 0x107f83ull, 0x0ull);
    {   /* 00f355e7 CMP dword ptr [EDI + 0x10],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x00f355ebu, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f35619; }  /* 00f355eb JE 0xf35619 */
    s3_instruction(c, 0x00f355edu, 4u, 0x47f83ull, 0x0ull);
    {   /* 00f355ed CMP dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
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
    s3_instruction(c, 0x00f355f1u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f35603; }  /* 00f355f1 JE 0xf35603 */
    s3_instruction(c, 0x00f355f3u, 1u, 0x56ull, 0x0ull);
    {   /* 00f355f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00f355f4: ;
    s3_instruction(c, 0x00f355f4u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 00f355f4 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00f355f7u, 5u, 0xffffff64e8ull, 0x0ull);
    {   /* 00f355f7 CALL 0xf35560 */
        c->r[4] -= 4; wr32(c->r[4], 0xf355fcu);
        CALL_FN(00f35560);
    }
    s3_verify_return(c, 0x00f355fcu);
    s3_instruction(c, 0x00f355fcu, 4u, 0x47f83ull, 0x0ull);
    {   /* 00f355fc CMP dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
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
    s3_instruction(c, 0x00f35600u, 2u, 0xf275ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00f355f4; }  /* 00f35600 JNE 0xf355f4 */
    s3_instruction(c, 0x00f35602u, 1u, 0x5eull, 0x0ull);
    {   /* 00f35602 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00f35603: ;
    s3_instruction(c, 0x00f35603u, 3u, 0x10478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x10u));  /* 00f35603 MOV EAX,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x00f35606u, 1u, 0x50ull, 0x0ull);
    {   /* 00f35606 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f35607u, 6u, 0x7c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0x0u));  /* 00f35607 MOV dword ptr [EDI],0x0 */
    s3_instruction(c, 0x00f3560du, 5u, 0xfffdd63ee8ull, 0x0ull);
    {   /* 00f3560d CALL 0xf12c50 */
        c->r[4] -= 4; wr32(c->r[4], 0xf35612u);
        recomp_call(c, 0xf12c50u);
    }
    s3_verify_return(c, 0x00f35612u);
    s3_instruction(c, 0x00f35612u, 7u, 0x1047c7ull, 0x0ull);
    wr32((c->r[7] + 0x10u), (uint32_t)(0x0u));  /* 00f35612 MOV dword ptr [EDI + 0x10],0x0 */
L_00f35619: ;
    s3_instruction(c, 0x00f35619u, 1u, 0x5full, 0x0ull);
    {   /* 00f35619 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f3561au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3561a RET */
}
void fn_00f35620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f35620u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00f35620 SUB ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00f35623u, 1u, 0x53ull, 0x0ull);
    {   /* 00f35623 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f35624u, 1u, 0x55ull, 0x0ull);
    {   /* 00f35624 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f35625u, 6u, 0xf8e6282d8bull, 0x0ull);
    c->r[5] = rd32(0xf8e628u);  /* 00f35625 MOV EBP,dword ptr [0xf8e628] */
    s3_instruction(c, 0x00f3562bu, 1u, 0x56ull, 0x0ull);
    {   /* 00f3562b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3562cu, 2u, 0xf633ull, 0x0ull);
    {   /* 00f3562c XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3562eu, 3u, 0x87539ull, 0x0ull);
    {   /* 00f3562e CMP dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35631u, 1u, 0x57ull, 0x0ull);
    {   /* 00f35631 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f35632u, 6u, 0x1a6850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00f357de; }  /* 00f35632 JNE 0xf357de */
    s3_instruction(c, 0x00f35638u, 3u, 0x5d8bull, 0x0ull);
    c->r[3] = rd32(c->r[5]);  /* 00f35638 MOV EBX,dword ptr [EBP] */
    s3_instruction(c, 0x00f3563bu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00f3563b MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00f3563eu, 3u, 0x47b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x4u);  /* 00f3563e LEA EDI,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00f35641u, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 00f35641 MOV ESI,EDI */
    s3_instruction(c, 0x00f35643u, 6u, 0x12cf669ull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x12cu);  /* 00f35643 IMUL ESI,ESI,0x12c */
    s3_instruction(c, 0x00f35649u, 1u, 0x56ull, 0x0ull);
    {   /* 00f35649 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3564au, 4u, 0x24247c89ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[7]));  /* 00f3564a MOV dword ptr [ESP + 0x24],EDI */
    s3_instruction(c, 0x00f3564eu, 4u, 0x20244489ull, 0x0ull);
    wr32((c->r[4] + 0x20u), (uint32_t)(c->r[0]));  /* 00f3564e MOV dword ptr [ESP + 0x20],EAX */
    s3_instruction(c, 0x00f35652u, 4u, 0x28247489ull, 0x0ull);
    wr32((c->r[4] + 0x28u), (uint32_t)(c->r[6]));  /* 00f35652 MOV dword ptr [ESP + 0x28],ESI */
    s3_instruction(c, 0x00f35656u, 5u, 0xfffdd555e8ull, 0x0ull);
    {   /* 00f35656 CALL 0xf12bb0 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3565bu);
        recomp_call(c, 0xf12bb0u);
    }
    s3_verify_return(c, 0x00f3565bu);
    s3_instruction(c, 0x00f3565bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00f3565b MOV ECX,EAX */
    s3_instruction(c, 0x00f3565du, 2u, 0xc985ull, 0x0ull);
    {   /* 00f3565d TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3565fu, 4u, 0x14244c89ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(c->r[1]));  /* 00f3565f MOV dword ptr [ESP + 0x14],ECX */
    s3_instruction(c, 0x00f35663u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f3566d; }  /* 00f35663 JNE 0xf3566d */
    s3_instruction(c, 0x00f35665u, 1u, 0x5full, 0x0ull);
    {   /* 00f35665 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f35666u, 1u, 0x5eull, 0x0ull);
    {   /* 00f35666 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f35667u, 1u, 0x5dull, 0x0ull);
    {   /* 00f35667 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f35668u, 1u, 0x5bull, 0x0ull);
    {   /* 00f35668 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f35669u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00f35669 ADD ESP,0x18 */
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
    s3_instruction(c, 0x00f3566cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3566c RET */
L_00f3566d: ;
    s3_instruction(c, 0x00f3566du, 4u, 0x1c24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x1cu));  /* 00f3566d MOV EAX,dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x00f35671u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00f35671 MOV EDX,ECX */
    s3_instruction(c, 0x00f35673u, 2u, 0xd02bull, 0x0ull);
    {   /* 00f35673 SUB EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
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
    s3_instruction(c, 0x00f35675u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00f35675 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35677u, 4u, 0x10245489ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[2]));  /* 00f35677 MOV dword ptr [ESP + 0x10],EDX */
    s3_instruction(c, 0x00f3567bu, 2u, 0x777eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00f356f4; }  /* 00f3567b JLE 0xf356f4 */
    s3_instruction(c, 0x00f3567du, 4u, 0x18244489ull, 0x0ull);
    wr32((c->r[4] + 0x18u), (uint32_t)(c->r[0]));  /* 00f3567d MOV dword ptr [ESP + 0x18],EAX */
    s3_instruction(c, 0x00f35681u, 3u, 0xc418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xcu);  /* 00f35681 LEA EAX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x00f35684u, 4u, 0x1c245c89ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(c->r[3]));  /* 00f35684 MOV dword ptr [ESP + 0x1c],EBX */
    s3_instruction(c, 0x00f35688u, 2u, 0x6ebull, 0x0ull);
    goto L_00f35690;  /* 00f35688 JMP 0xf35690 */
L_00f35690: ;
    s3_instruction(c, 0x00f35690u, 4u, 0x1824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x18u));  /* 00f35690 MOV ESI,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x00f35694u, 3u, 0xf4508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff4u);  /* 00f35694 LEA EDX,dword ptr [EAX + -0xc] */
    s3_instruction(c, 0x00f35697u, 5u, 0x4bb9ull, 0x0ull);
    c->r[1] = 0x4bu;  /* 00f35697 MOV ECX,0x4b */
    s3_instruction(c, 0x00f3569cu, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 00f3569c MOV EDI,EDX */
    s3_instruction(c, 0x00f3569eu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00f3569e MOVSD.REP */
    s3_instruction(c, 0x00f356a0u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00f356a0 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00f356a3u, 2u, 0xc985ull, 0x0ull);
    {   /* 00f356a3 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f356a5u, 4u, 0x1024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x10u));  /* 00f356a5 MOV ESI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00f356a9u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f356b0; }  /* 00f356a9 JE 0xf356b0 */
    s3_instruction(c, 0x00f356abu, 2u, 0xce03ull, 0x0ull);
    {   /* 00f356ab ADD ECX,ESI */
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
    s3_instruction(c, 0x00f356adu, 3u, 0xfc4889ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00f356ad MOV dword ptr [EAX + -0x4],ECX */
L_00f356b0: ;
    s3_instruction(c, 0x00f356b0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00f356b0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00f356b2u, 2u, 0xc985ull, 0x0ull);
    {   /* 00f356b2 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f356b4u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f356ba; }  /* 00f356b4 JE 0xf356ba */
    s3_instruction(c, 0x00f356b6u, 2u, 0xce03ull, 0x0ull);
    {   /* 00f356b6 ADD ECX,ESI */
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
    s3_instruction(c, 0x00f356b8u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00f356b8 MOV dword ptr [EAX],ECX */
L_00f356ba: ;
    s3_instruction(c, 0x00f356bau, 2u, 0xa8bull, 0x0ull);
    c->r[1] = rd32(c->r[2]);  /* 00f356ba MOV ECX,dword ptr [EDX] */
    s3_instruction(c, 0x00f356bcu, 2u, 0xc985ull, 0x0ull);
    {   /* 00f356bc TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f356beu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f356c4; }  /* 00f356be JE 0xf356c4 */
    s3_instruction(c, 0x00f356c0u, 2u, 0xce03ull, 0x0ull);
    {   /* 00f356c0 ADD ECX,ESI */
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
    s3_instruction(c, 0x00f356c2u, 2u, 0xa89ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 00f356c2 MOV dword ptr [EDX],ECX */
L_00f356c4: ;
    s3_instruction(c, 0x00f356c4u, 3u, 0xf8488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffff8u));  /* 00f356c4 MOV ECX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x00f356c7u, 2u, 0xc985ull, 0x0ull);
    {   /* 00f356c7 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f356c9u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f356d0; }  /* 00f356c9 JE 0xf356d0 */
    s3_instruction(c, 0x00f356cbu, 2u, 0xce03ull, 0x0ull);
    {   /* 00f356cb ADD ECX,ESI */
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
    s3_instruction(c, 0x00f356cdu, 3u, 0xf84889ull, 0x0ull);
    wr32((c->r[0] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 00f356cd MOV dword ptr [EAX + -0x8],ECX */
L_00f356d0: ;
    s3_instruction(c, 0x00f356d0u, 8u, 0x12c18244481ull, 0x0ull);
    {   /* 00f356d0 ADD dword ptr [ESP + 0x18],0x12c */
        uint32_t ad_ = (c->r[4] + 0x18u);
        uint32_t a_ = rd32(ad_), b_ = 0x12cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f356d8u, 5u, 0x12c05ull, 0x0ull);
    {   /* 00f356d8 ADD EAX,0x12c */
        uint32_t a_ = c->r[0], b_ = 0x12cu;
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
    s3_instruction(c, 0x00f356ddu, 5u, 0x11c246c83ull, 0x0ull);
    {   /* 00f356dd SUB dword ptr [ESP + 0x1c],0x1 */
        uint32_t ad_ = (c->r[4] + 0x1cu);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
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
    s3_instruction(c, 0x00f356e2u, 2u, 0xac75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00f35690; }  /* 00f356e2 JNE 0xf35690 */
    s3_instruction(c, 0x00f356e4u, 4u, 0x2424748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x24u));  /* 00f356e4 MOV ESI,dword ptr [ESP + 0x24] */
    s3_instruction(c, 0x00f356e8u, 4u, 0x20247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x20u));  /* 00f356e8 MOV EDI,dword ptr [ESP + 0x20] */
    s3_instruction(c, 0x00f356ecu, 4u, 0x1024548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x10u));  /* 00f356ec MOV EDX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00f356f0u, 4u, 0x14244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x14u));  /* 00f356f0 MOV ECX,dword ptr [ESP + 0x14] */
L_00f356f4: ;
    s3_instruction(c, 0x00f356f4u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00f356f4 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00f356f7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f356f7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f356f9u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f35700; }  /* 00f356f9 JE 0xf35700 */
    s3_instruction(c, 0x00f356fbu, 2u, 0xc203ull, 0x0ull);
    {   /* 00f356fb ADD EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x00f356fdu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00f356fd MOV dword ptr [EBP + 0xc],EAX */
L_00f35700: ;
    s3_instruction(c, 0x00f35700u, 2u, 0xdf3bull, 0x0ull);
    {   /* 00f35700 CMP EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35702u, 2u, 0x4a7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00f3574e; }  /* 00f35702 JGE 0xf3574e */
    s3_instruction(c, 0x00f35704u, 2u, 0xd38bull, 0x0ull);
    c->r[2] = c->r[3];  /* 00f35704 MOV EDX,EBX */
    s3_instruction(c, 0x00f35706u, 6u, 0x12cd269ull, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], 0x12cu);  /* 00f35706 IMUL EDX,EDX,0x12c */
    s3_instruction(c, 0x00f3570cu, 7u, 0xfffffed40a848dull, 0x0ull);
    c->r[0] = (c->r[2] + c->r[1] + 0xfffffed4u);  /* 00f3570c LEA EAX,dword ptr [EDX + ECX*0x1 + -0x12c] */
    s3_instruction(c, 0x00f35713u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 00f35713 MOV EDX,EDI */
    s3_instruction(c, 0x00f35715u, 2u, 0xd32bull, 0x0ull);
    {   /* 00f35715 SUB EDX,EBX */
        uint32_t a_ = c->r[2], b_ = c->r[3];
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
    s3_instruction(c, 0x00f35717u, 2u, 0x7ebull, 0x0ull);
    goto L_00f35720;  /* 00f35717 JMP 0xf35720 */
L_00f35720: ;
    s3_instruction(c, 0x00f35720u, 6u, 0x258b88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x258u);  /* 00f35720 LEA EDI,dword ptr [EAX + 0x258] */
    s3_instruction(c, 0x00f35726u, 10u, 0xffff0000014080c7ull, 0xffffull);
    wr32((c->r[0] + 0x140u), (uint32_t)(0xffffffffu));  /* 00f35726 MOV dword ptr [EAX + 0x140],0xffffffff */
    s3_instruction(c, 0x00f35730u, 6u, 0x1308089ull, 0x0ull);
    wr32((c->r[0] + 0x130u), (uint32_t)(c->r[0]));  /* 00f35730 MOV dword ptr [EAX + 0x130],EAX */
    s3_instruction(c, 0x00f35736u, 6u, 0x12cb889ull, 0x0ull);
    wr32((c->r[0] + 0x12cu), (uint32_t)(c->r[7]));  /* 00f35736 MOV dword ptr [EAX + 0x12c],EDI */
    s3_instruction(c, 0x00f3573cu, 5u, 0x12c05ull, 0x0ull);
    {   /* 00f3573c ADD EAX,0x12c */
        uint32_t a_ = c->r[0], b_ = 0x12cu;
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
    s3_instruction(c, 0x00f35741u, 3u, 0x1ea83ull, 0x0ull);
    {   /* 00f35741 SUB EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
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
    s3_instruction(c, 0x00f35744u, 2u, 0xda75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00f35720; }  /* 00f35744 JNE 0xf35720 */
    s3_instruction(c, 0x00f35746u, 4u, 0x20247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x20u));  /* 00f35746 MOV EDI,dword ptr [ESP + 0x20] */
    s3_instruction(c, 0x00f3574au, 4u, 0x1024548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x10u));  /* 00f3574a MOV EDX,dword ptr [ESP + 0x10] */
L_00f3574e: ;
    s3_instruction(c, 0x00f3574eu, 6u, 0x12cdb69ull, 0x0ull);
    c->r[3] = imul2_32_f(c, c->r[3], 0x12cu);  /* 00f3574e IMUL EBX,EBX,0x12c */
    s3_instruction(c, 0x00f35754u, 3u, 0xb048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[1]);  /* 00f35754 LEA EAX,dword ptr [EBX + ECX*0x1] */
    s3_instruction(c, 0x00f35757u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00f35757 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35759u, 3u, 0x45889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 00f35759 MOV dword ptr [EAX + 0x4],EBX */
    s3_instruction(c, 0x00f3575cu, 7u, 0xfffffed40e9c89ull, 0x0ull);
    wr32((c->r[6] + c->r[1] + 0xfffffed4u), (uint32_t)(c->r[3]));  /* 00f3575c MOV dword ptr [ESI + ECX*0x1 + -0x12c],EBX */
    s3_instruction(c, 0x00f35763u, 3u, 0x45501ull, 0x0ull);
    {   /* 00f35763 ADD dword ptr [EBP + 0x4],EDX */
        uint32_t ad_ = (c->r[5] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35766u, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 00f35766 MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00f35769u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00f35769 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00f3576cu, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 00f3576c MOV EAX,0x1 */
    s3_instruction(c, 0x00f35771u, 7u, 0xf8e670050166ull, 0x0ull);
    {   /* 00f35771 ADD word ptr [0xf8e670],AX */
        uint32_t ad_ = 0xf8e670u;
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        wr16(ad_, (uint16_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35778u, 7u, 0xf8e6681d3966ull, 0x0ull);
    {   /* 00f35778 CMP word ptr [0xf8e668],BX */
        uint32_t ad_ = 0xf8e668u;
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3577fu, 3u, 0x7d89ull, 0x0ull);
    wr32(c->r[5], (uint32_t)(c->r[7]));  /* 00f3577f MOV dword ptr [EBP],EDI */
    s3_instruction(c, 0x00f35782u, 2u, 0x3d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f357c1; }  /* 00f35782 JE 0xf357c1 */
    s3_instruction(c, 0x00f35784u, 7u, 0xf8e670053966ull, 0x0ull);
    {   /* 00f35784 CMP word ptr [0xf8e670],AX */
        uint32_t ad_ = 0xf8e670u;
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3578bu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f35796; }  /* 00f3578b JE 0xf35796 */
    s3_instruction(c, 0x00f3578du, 7u, 0xf8e66c1d3966ull, 0x0ull);
    {   /* 00f3578d CMP word ptr [0xf8e66c],BX */
        uint32_t ad_ = 0xf8e66cu;
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35794u, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f357c1; }  /* 00f35794 JE 0xf357c1 */
L_00f35796: ;
    s3_instruction(c, 0x00f35796u, 5u, 0xf8e5f0a1ull, 0x0ull);
    c->r[0] = rd32(0xf8e5f0u);  /* 00f35796 MOV EAX,dword ptr [0xf8e5f0] */
    s3_instruction(c, 0x00f3579bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00f3579b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3579du, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f357c1; }  /* 00f3579d JNE 0xf357c1 */
    s3_instruction(c, 0x00f3579fu, 5u, 0xfffdceace8ull, 0x0ull);
    {   /* 00f3579f CALL 0xf12650 */
        c->r[4] -= 4; wr32(c->r[4], 0xf357a4u);
        recomp_call(c, 0xf12650u);
    }
    s3_verify_return(c, 0x00f357a4u);
    s3_instruction(c, 0x00f357a4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f357a4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f357a6u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f357bd; }  /* 00f357a6 JE 0xf357bd */
    s3_instruction(c, 0x00f357a8u, 6u, 0xf902d80d8bull, 0x0ull);
    c->r[1] = rd32(0xf902d8u);  /* 00f357a8 MOV ECX,dword ptr [0xf902d8] */
    s3_instruction(c, 0x00f357aeu, 1u, 0x56ull, 0x0ull);
    {   /* 00f357ae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f357afu, 5u, 0xf581f868ull, 0x0ull);
    {   /* 00f357af PUSH 0xf581f8 */
        uint32_t v_ = 0xf581f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f357b4u, 1u, 0x51ull, 0x0ull);
    {   /* 00f357b4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f357b5u, 5u, 0xfffdc9d6e8ull, 0x0ull);
    {   /* 00f357b5 CALL 0xf12190 */
        c->r[4] -= 4; wr32(c->r[4], 0xf357bau);
        recomp_call(c, 0xf12190u);
    }
    s3_verify_return(c, 0x00f357bau);
    s3_instruction(c, 0x00f357bau, 3u, 0xcc483ull, 0x0ull);
    {   /* 00f357ba ADD ESP,0xc */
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
L_00f357bd: ;
    s3_instruction(c, 0x00f357bdu, 4u, 0x14244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x14u));  /* 00f357bd MOV ECX,dword ptr [ESP + 0x14] */
L_00f357c1: ;
    s3_instruction(c, 0x00f357c1u, 2u, 0xf33bull, 0x0ull);
    {   /* 00f357c1 CMP ESI,EBX */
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
    s3_instruction(c, 0x00f357c3u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f357d0; }  /* 00f357c3 JE 0xf357d0 */
    s3_instruction(c, 0x00f357c5u, 1u, 0x56ull, 0x0ull);
    {   /* 00f357c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f357c6u, 6u, 0xf6816415ffull, 0x0ull);
    {   /* 00f357c6 CALL dword ptr [0xf68164] */
        uint32_t t_ = rd32(0xf68164u);
        c->r[4] -= 4; wr32(c->r[4], 0xf357ccu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f357ccu);
    s3_instruction(c, 0x00f357ccu, 4u, 0x14244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x14u));  /* 00f357cc MOV ECX,dword ptr [ESP + 0x14] */
L_00f357d0: ;
    s3_instruction(c, 0x00f357d0u, 9u, 0xff00f8e670058166ull, 0xffull);
    {   /* 00f357d0 ADD word ptr [0xf8e670],0xffff */
        uint32_t ad_ = 0xf8e670u;
        uint32_t a_ = rd16(ad_), b_ = 0xffffu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        wr16(ad_, (uint16_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f357d9u, 3u, 0x104d89ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 00f357d9 MOV dword ptr [EBP + 0x10],ECX */
    s3_instruction(c, 0x00f357dcu, 2u, 0xf633ull, 0x0ull);
    {   /* 00f357dc XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00f357de: ;
    s3_instruction(c, 0x00f357deu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00f357de MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00f357e1u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 00f357e1 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x00f357e3u, 3u, 0x4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x4u));  /* 00f357e3 MOV EAX,dword ptr [EBP + 0x4] */
    s3_instruction(c, 0x00f357e6u, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 00f357e6 MOV dword ptr [EBP + 0x8],EDX */
    s3_instruction(c, 0x00f357e9u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 00f357e9 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x00f357ebu, 3u, 0x47189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[6]));  /* 00f357eb MOV dword ptr [ECX + 0x4],ESI */
    s3_instruction(c, 0x00f357eeu, 3u, 0x4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x4u));  /* 00f357ee MOV EAX,dword ptr [EBP + 0x4] */
    s3_instruction(c, 0x00f357f1u, 2u, 0xc63bull, 0x0ull);
    {   /* 00f357f1 CMP EAX,ESI */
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
    s3_instruction(c, 0x00f357f3u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f357f8; }  /* 00f357f3 JE 0xf357f8 */
    s3_instruction(c, 0x00f357f5u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 00f357f5 MOV dword ptr [EAX + 0x4],ECX */
L_00f357f8: ;
    s3_instruction(c, 0x00f357f8u, 3u, 0x44d89ull, 0x0ull);
    wr32((c->r[5] + 0x4u), (uint32_t)(c->r[1]));  /* 00f357f8 MOV dword ptr [EBP + 0x4],ECX */
    s3_instruction(c, 0x00f357fbu, 3u, 0x107189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[6]));  /* 00f357fb MOV dword ptr [ECX + 0x10],ESI */
    s3_instruction(c, 0x00f357feu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 00f357fe MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00f35801u, 3u, 0x85189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 00f35801 MOV dword ptr [ECX + 0x8],EDX */
    s3_instruction(c, 0x00f35804u, 3u, 0xc7189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[6]));  /* 00f35804 MOV dword ptr [ECX + 0xc],ESI */
    s3_instruction(c, 0x00f35807u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00f35807 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00f3580au, 2u, 0xc63bull, 0x0ull);
    {   /* 00f3580a CMP EAX,ESI */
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
    s3_instruction(c, 0x00f3580cu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f35811; }  /* 00f3580c JE 0xf35811 */
    s3_instruction(c, 0x00f3580eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00f3580e MOV dword ptr [EAX + 0xc],ECX */
L_00f35811: ;
    s3_instruction(c, 0x00f35811u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00f35811 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00f35814u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00f35814 MOV EDX,ECX */
    s3_instruction(c, 0x00f35816u, 3u, 0x10552bull, 0x0ull);
    {   /* 00f35816 SUB EDX,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0x10u));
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
    s3_instruction(c, 0x00f35819u, 5u, 0x1b4e81b5b8ull, 0x0ull);
    c->r[0] = 0x1b4e81b5u;  /* 00f35819 MOV EAX,0x1b4e81b5 */
    s3_instruction(c, 0x00f3581eu, 2u, 0xe2f7ull, 0x0ull);
    mul32(c, (uint32_t)(c->r[2]));  /* 00f3581e MUL EDX */
    s3_instruction(c, 0x00f35820u, 1u, 0x5full, 0x0ull);
    {   /* 00f35820 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f35821u, 6u, 0x118b189ull, 0x0ull);
    wr32((c->r[1] + 0x118u), (uint32_t)(c->r[6]));  /* 00f35821 MOV dword ptr [ECX + 0x118],ESI */
    s3_instruction(c, 0x00f35827u, 6u, 0x120b189ull, 0x0ull);
    wr32((c->r[1] + 0x120u), (uint32_t)(c->r[6]));  /* 00f35827 MOV dword ptr [ECX + 0x120],ESI */
    s3_instruction(c, 0x00f3582du, 6u, 0x124b189ull, 0x0ull);
    wr32((c->r[1] + 0x124u), (uint32_t)(c->r[6]));  /* 00f3582d MOV dword ptr [ECX + 0x124],ESI */
    s3_instruction(c, 0x00f35833u, 6u, 0x128b189ull, 0x0ull);
    wr32((c->r[1] + 0x128u), (uint32_t)(c->r[6]));  /* 00f35833 MOV dword ptr [ECX + 0x128],ESI */
    s3_instruction(c, 0x00f35839u, 1u, 0x5eull, 0x0ull);
    {   /* 00f35839 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f3583au, 3u, 0x5eac1ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], 0x5u);  /* 00f3583a SHR EDX,0x5 */
    s3_instruction(c, 0x00f3583du, 1u, 0x5dull, 0x0ull);
    {   /* 00f3583d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f3583eu, 3u, 0x145189ull, 0x0ull);
    wr32((c->r[1] + 0x14u), (uint32_t)(c->r[2]));  /* 00f3583e MOV dword ptr [ECX + 0x14],EDX */
    s3_instruction(c, 0x00f35841u, 4u, 0x1841c6ull, 0x0ull);
    wr8((c->r[1] + 0x18u), (uint8_t)(0x0u));  /* 00f35841 MOV byte ptr [ECX + 0x18],0x0 */
    s3_instruction(c, 0x00f35845u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00f35845 MOV EAX,ECX */
    s3_instruction(c, 0x00f35847u, 1u, 0x5bull, 0x0ull);
    {   /* 00f35847 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f35848u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00f35848 ADD ESP,0x18 */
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
    s3_instruction(c, 0x00f3584bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3584b RET */
}
void fn_00f35850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f35850u, 7u, 0xf8d1a03d83ull, 0x0ull);
    {   /* 00f35850 CMP dword ptr [0xf8d1a0],0x0 */
        uint32_t ad_ = 0xf8d1a0u;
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
    s3_instruction(c, 0x00f35857u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f35861; }  /* 00f35857 JE 0xf35861 */
    s3_instruction(c, 0x00f35859u, 5u, 0x3b8ull, 0x0ull);
    c->r[0] = 0x3u;  /* 00f35859 MOV EAX,0x3 */
    s3_instruction(c, 0x00f3585eu, 3u, 0x28c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 44u; recomp_return(c); return;  /* 00f3585e RET 0x28 */
L_00f35861: ;
    s3_instruction(c, 0x00f35861u, 4u, 0x2824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x28u));  /* 00f35861 MOV EAX,dword ptr [ESP + 0x28] */
    s3_instruction(c, 0x00f35865u, 4u, 0x24244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x24u));  /* 00f35865 MOV ECX,dword ptr [ESP + 0x24] */
    s3_instruction(c, 0x00f35869u, 4u, 0x2024548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x20u));  /* 00f35869 MOV EDX,dword ptr [ESP + 0x20] */
    s3_instruction(c, 0x00f3586du, 1u, 0x50ull, 0x0ull);
    {   /* 00f3586d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3586eu, 4u, 0x2024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x20u));  /* 00f3586e MOV EAX,dword ptr [ESP + 0x20] */
    s3_instruction(c, 0x00f35872u, 1u, 0x51ull, 0x0ull);
    {   /* 00f35872 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f35873u, 4u, 0x20244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x20u));  /* 00f35873 MOV ECX,dword ptr [ESP + 0x20] */
    s3_instruction(c, 0x00f35877u, 1u, 0x52ull, 0x0ull);
    {   /* 00f35877 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f35878u, 4u, 0x2024548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x20u));  /* 00f35878 MOV EDX,dword ptr [ESP + 0x20] */
    s3_instruction(c, 0x00f3587cu, 1u, 0x50ull, 0x0ull);
    {   /* 00f3587c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3587du, 4u, 0x1c24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x1cu));  /* 00f3587d MOV EAX,dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x00f35881u, 1u, 0x51ull, 0x0ull);
    {   /* 00f35881 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f35882u, 4u, 0x1c244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x1cu));  /* 00f35882 MOV ECX,dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x00f35886u, 1u, 0x52ull, 0x0ull);
    {   /* 00f35886 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f35887u, 4u, 0x1c24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x1cu));  /* 00f35887 MOV EDX,dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x00f3588bu, 1u, 0x50ull, 0x0ull);
    {   /* 00f3588b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3588cu, 4u, 0x2c24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x2cu));  /* 00f3588c MOV EAX,dword ptr [ESP + 0x2c] */
    s3_instruction(c, 0x00f35890u, 1u, 0x51ull, 0x0ull);
    {   /* 00f35890 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f35891u, 1u, 0x52ull, 0x0ull);
    {   /* 00f35891 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f35892u, 5u, 0xfffd2829e8ull, 0x0ull);
    {   /* 00f35892 CALL 0xf080c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xf35897u);
        CALL_FN(00f080c0);
    }
    s3_verify_return(c, 0x00f35897u);
    s3_instruction(c, 0x00f35897u, 3u, 0x24c483ull, 0x0ull);
    {   /* 00f35897 ADD ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x00f3589au, 3u, 0x28c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 44u; recomp_return(c); return;  /* 00f3589a RET 0x28 */
}
void fn_00f358a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f358a0u, 7u, 0xf8d1a03d83ull, 0x0ull);
    {   /* 00f358a0 CMP dword ptr [0xf8d1a0],0x0 */
        uint32_t ad_ = 0xf8d1a0u;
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
    s3_instruction(c, 0x00f358a7u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f358b1; }  /* 00f358a7 JNE 0xf358b1 */
    s3_instruction(c, 0x00f358a9u, 5u, 0x11b8ull, 0x0ull);
    c->r[0] = 0x11u;  /* 00f358a9 MOV EAX,0x11 */
    s3_instruction(c, 0x00f358aeu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00f358ae RET 0x8 */
L_00f358b1: ;
    s3_instruction(c, 0x00f358b1u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00f358b1 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00f358b5u, 1u, 0x50ull, 0x0ull);
    {   /* 00f358b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f358b6u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00f358b6 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00f358bau, 5u, 0xfffd2b11e8ull, 0x0ull);
    {   /* 00f358ba CALL 0xf083d0 */
        c->r[4] -= 4; wr32(c->r[4], 0xf358bfu);
        CALL_FN(00f083d0);
    }
    s3_verify_return(c, 0x00f358bfu);
    s3_instruction(c, 0x00f358bfu, 3u, 0x4c483ull, 0x0ull);
    {   /* 00f358bf ADD ESP,0x4 */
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
    s3_instruction(c, 0x00f358c2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00f358c2 RET 0x8 */
}
void fn_00f358d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f358d0u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00f358d0 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00f358d4u, 6u, 0xf8d1a0053bull, 0x0ull);
    {   /* 00f358d4 CMP EAX,dword ptr [0xf8d1a0] */
        uint32_t a_ = c->r[0], b_ = rd32(0xf8d1a0u);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f358dau, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f358e4; }  /* 00f358da JE 0xf358e4 */
    s3_instruction(c, 0x00f358dcu, 5u, 0x5b8ull, 0x0ull);
    c->r[0] = 0x5u;  /* 00f358dc MOV EAX,0x5 */
    s3_instruction(c, 0x00f358e1u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00f358e1 RET 0x10 */
L_00f358e4: ;
    s3_instruction(c, 0x00f358e4u, 1u, 0x56ull, 0x0ull);
    {   /* 00f358e4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f358e5u, 1u, 0x57ull, 0x0ull);
    {   /* 00f358e5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f358e6u, 4u, 0x18247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x18u));  /* 00f358e6 MOV EDI,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x00f358eau, 2u, 0x6aull, 0x0ull);
    {   /* 00f358ea PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f358ecu, 1u, 0x57ull, 0x0ull);
    {   /* 00f358ec PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f358edu, 5u, 0xfffe45bee8ull, 0x0ull);
    {   /* 00f358ed CALL 0xf19eb0 */
        c->r[4] -= 4; wr32(c->r[4], 0xf358f2u);
        CALL_FN(00f19eb0);
    }
    s3_verify_return(c, 0x00f358f2u);
    s3_instruction(c, 0x00f358f2u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00f358f2 MOV ESI,EAX */
    s3_instruction(c, 0x00f358f4u, 2u, 0xf685ull, 0x0ull);
    {   /* 00f358f4 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f358f6u, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f35923; }  /* 00f358f6 JNE 0xf35923 */
    s3_instruction(c, 0x00f358f8u, 5u, 0xfffe4473e8ull, 0x0ull);
    {   /* 00f358f8 CALL 0xf19d70 */
        c->r[4] -= 4; wr32(c->r[4], 0xf358fdu);
        CALL_FN(00f19d70);
    }
    s3_verify_return(c, 0x00f358fdu);
    s3_instruction(c, 0x00f358fdu, 3u, 0x2e883ull, 0x0ull);
    {   /* 00f358fd SUB EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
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
    s3_instruction(c, 0x00f35900u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f35919; }  /* 00f35900 JE 0xf35919 */
    s3_instruction(c, 0x00f35902u, 3u, 0x1e883ull, 0x0ull);
    {   /* 00f35902 SUB EAX,0x1 */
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
    s3_instruction(c, 0x00f35905u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3590f; }  /* 00f35905 JE 0xf3590f */
    s3_instruction(c, 0x00f35907u, 1u, 0x5full, 0x0ull);
    {   /* 00f35907 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f35908u, 3u, 0x9468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x9u);  /* 00f35908 LEA EAX,dword ptr [ESI + 0x9] */
    s3_instruction(c, 0x00f3590bu, 1u, 0x5eull, 0x0ull);
    {   /* 00f3590b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f3590cu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00f3590c RET 0x10 */
L_00f3590f: ;
    s3_instruction(c, 0x00f3590fu, 1u, 0x5full, 0x0ull);
    {   /* 00f3590f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f35910u, 5u, 0xab8ull, 0x0ull);
    c->r[0] = 0xau;  /* 00f35910 MOV EAX,0xa */
    s3_instruction(c, 0x00f35915u, 1u, 0x5eull, 0x0ull);
    {   /* 00f35915 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f35916u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00f35916 RET 0x10 */
L_00f35919: ;
    s3_instruction(c, 0x00f35919u, 1u, 0x5full, 0x0ull);
    {   /* 00f35919 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f3591au, 5u, 0x8b8ull, 0x0ull);
    c->r[0] = 0x8u;  /* 00f3591a MOV EAX,0x8 */
    s3_instruction(c, 0x00f3591fu, 1u, 0x5eull, 0x0ull);
    {   /* 00f3591f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f35920u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00f35920 RET 0x10 */
L_00f35923: ;
    s3_instruction(c, 0x00f35923u, 6u, 0x464649523e81ull, 0x0ull);
    {   /* 00f35923 CMP dword ptr [ESI],0x46464952 */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = 0x46464952u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35929u, 2u, 0x4275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f3596d; }  /* 00f35929 JNE 0xf3596d */
    s3_instruction(c, 0x00f3592bu, 7u, 0x20534c44087e81ull, 0x0ull);
    {   /* 00f3592b CMP dword ptr [ESI + 0x8],0x20534c44 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x20534c44u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35932u, 2u, 0x3975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f3596d; }  /* 00f35932 JNE 0xf3596d */
    s3_instruction(c, 0x00f35934u, 2u, 0x6aull, 0x0ull);
    {   /* 00f35934 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f35936u, 4u, 0x10244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x10u);  /* 00f35936 LEA ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00f3593au, 1u, 0x51ull, 0x0ull);
    {   /* 00f3593a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3593bu, 1u, 0x56ull, 0x0ull);
    {   /* 00f3593b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3593cu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00f3593c MOV EAX,EDI */
    s3_instruction(c, 0x00f3593eu, 5u, 0xfffd0a4de8ull, 0x0ull);
    {   /* 00f3593e CALL 0xf06390 */
        c->r[4] -= 4; wr32(c->r[4], 0xf35943u);
        CALL_FN(00f06390);
    }
    s3_verify_return(c, 0x00f35943u);
    s3_instruction(c, 0x00f35943u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00f35943 MOV EDI,EAX */
    s3_instruction(c, 0x00f35945u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00f35945 ADD ESP,0xc */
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
    s3_instruction(c, 0x00f35948u, 2u, 0xff85ull, 0x0ull);
    {   /* 00f35948 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3594au, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f35959; }  /* 00f3594a JE 0xf35959 */
    s3_instruction(c, 0x00f3594cu, 1u, 0x56ull, 0x0ull);
    {   /* 00f3594c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3594du, 5u, 0xfffdd2fee8ull, 0x0ull);
    {   /* 00f3594d CALL 0xf12c50 */
        c->r[4] -= 4; wr32(c->r[4], 0xf35952u);
        recomp_call(c, 0xf12c50u);
    }
    s3_verify_return(c, 0x00f35952u);
    s3_instruction(c, 0x00f35952u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00f35952 MOV EAX,EDI */
    s3_instruction(c, 0x00f35954u, 1u, 0x5full, 0x0ull);
    {   /* 00f35954 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f35955u, 1u, 0x5eull, 0x0ull);
    {   /* 00f35955 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f35956u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00f35956 RET 0x10 */
L_00f35959: ;
    s3_instruction(c, 0x00f35959u, 4u, 0xc24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0xcu));  /* 00f35959 MOV EDX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00f3595du, 3u, 0x14428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x14u));  /* 00f3595d MOV EAX,dword ptr [EDX + 0x14] */
    s3_instruction(c, 0x00f35960u, 4u, 0x14244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x14u));  /* 00f35960 MOV ECX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x00f35964u, 1u, 0x5full, 0x0ull);
    {   /* 00f35964 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f35965u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 00f35965 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x00f35967u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f35967 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35969u, 1u, 0x5eull, 0x0ull);
    {   /* 00f35969 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f3596au, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00f3596a RET 0x10 */
L_00f3596d: ;
    s3_instruction(c, 0x00f3596du, 1u, 0x56ull, 0x0ull);
    {   /* 00f3596d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3596eu, 5u, 0xfffdd2dde8ull, 0x0ull);
    {   /* 00f3596e CALL 0xf12c50 */
        c->r[4] -= 4; wr32(c->r[4], 0xf35973u);
        recomp_call(c, 0xf12c50u);
    }
    s3_verify_return(c, 0x00f35973u);
    s3_instruction(c, 0x00f35973u, 1u, 0x5full, 0x0ull);
    {   /* 00f35973 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f35974u, 5u, 0xbb8ull, 0x0ull);
    c->r[0] = 0xbu;  /* 00f35974 MOV EAX,0xb */
    s3_instruction(c, 0x00f35979u, 1u, 0x5eull, 0x0ull);
    {   /* 00f35979 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f3597au, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00f3597a RET 0x10 */
}
void fn_00f35980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f35980u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00f35980 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00f35984u, 6u, 0xf8d1a0053bull, 0x0ull);
    {   /* 00f35984 CMP EAX,dword ptr [0xf8d1a0] */
        uint32_t a_ = c->r[0], b_ = rd32(0xf8d1a0u);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3598au, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f35994; }  /* 00f3598a JE 0xf35994 */
    s3_instruction(c, 0x00f3598cu, 5u, 0x5b8ull, 0x0ull);
    c->r[0] = 0x5u;  /* 00f3598c MOV EAX,0x5 */
    s3_instruction(c, 0x00f35991u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00f35991 RET 0x10 */
L_00f35994: ;
    s3_instruction(c, 0x00f35994u, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 00f35994 MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00f35998u, 6u, 0x464649523881ull, 0x0ull);
    {   /* 00f35998 CMP dword ptr [EAX],0x46464952 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd32(ad_), b_ = 0x46464952u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3599eu, 2u, 0x3475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f359d4; }  /* 00f3599e JNE 0xf359d4 */
    s3_instruction(c, 0x00f359a0u, 7u, 0x20534c44087881ull, 0x0ull);
    {   /* 00f359a0 CMP dword ptr [EAX + 0x8],0x20534c44 */
        uint32_t ad_ = (c->r[0] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x20534c44u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f359a7u, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f359d4; }  /* 00f359a7 JNE 0xf359d4 */
    s3_instruction(c, 0x00f359a9u, 2u, 0x6aull, 0x0ull);
    {   /* 00f359a9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f359abu, 4u, 0x8244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x8u);  /* 00f359ab LEA ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00f359afu, 1u, 0x51ull, 0x0ull);
    {   /* 00f359af PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f359b0u, 1u, 0x50ull, 0x0ull);
    {   /* 00f359b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f359b1u, 5u, 0xf53c68b8ull, 0x0ull);
    c->r[0] = 0xf53c68u;  /* 00f359b1 MOV EAX,0xf53c68 */
    s3_instruction(c, 0x00f359b6u, 5u, 0xfffd09d5e8ull, 0x0ull);
    {   /* 00f359b6 CALL 0xf06390 */
        c->r[4] -= 4; wr32(c->r[4], 0xf359bbu);
        CALL_FN(00f06390);
    }
    s3_verify_return(c, 0x00f359bbu);
    s3_instruction(c, 0x00f359bbu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00f359bb ADD ESP,0xc */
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
    s3_instruction(c, 0x00f359beu, 2u, 0xc085ull, 0x0ull);
    {   /* 00f359be TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f359c0u, 2u, 0x1775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f359d9; }  /* 00f359c0 JNE 0xf359d9 */
    s3_instruction(c, 0x00f359c2u, 4u, 0x424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x4u));  /* 00f359c2 MOV EDX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00f359c6u, 3u, 0x14428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x14u));  /* 00f359c6 MOV EAX,dword ptr [EDX + 0x14] */
    s3_instruction(c, 0x00f359c9u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 00f359c9 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00f359cdu, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 00f359cd MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x00f359cfu, 2u, 0xc033ull, 0x0ull);
    {   /* 00f359cf XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f359d1u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00f359d1 RET 0x10 */
L_00f359d4: ;
    s3_instruction(c, 0x00f359d4u, 5u, 0xbb8ull, 0x0ull);
    c->r[0] = 0xbu;  /* 00f359d4 MOV EAX,0xb */
L_00f359d9: ;
    s3_instruction(c, 0x00f359d9u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00f359d9 RET 0x10 */
}
void fn_00f359e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f359e0u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00f359e0 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00f359e4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f359e4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f359e6u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f359f0; }  /* 00f359e6 JNE 0xf359f0 */
    s3_instruction(c, 0x00f359e8u, 5u, 0x5b8ull, 0x0ull);
    c->r[0] = 0x5u;  /* 00f359e8 MOV EAX,0x5 */
    s3_instruction(c, 0x00f359edu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00f359ed RET 0x4 */
L_00f359f0: ;
    s3_instruction(c, 0x00f359f0u, 5u, 0x7fffffffb9ull, 0x0ull);
    c->r[1] = 0x7fffffffu;  /* 00f359f0 MOV ECX,0x7fffffff */
    s3_instruction(c, 0x00f359f5u, 7u, 0x1000440c7ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(0x100u));  /* 00f359f5 MOV dword ptr [EAX + 0x4],0x100 */
    s3_instruction(c, 0x00f359fcu, 7u, 0x840c7ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(0x0u));  /* 00f359fc MOV dword ptr [EAX + 0x8],0x0 */
    s3_instruction(c, 0x00f35a03u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00f35a03 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00f35a06u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00f35a06 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00f35a09u, 7u, 0x11840c7ull, 0x0ull);
    wr32((c->r[0] + 0x18u), (uint32_t)(0x1u));  /* 00f35a09 MOV dword ptr [EAX + 0x18],0x1 */
    s3_instruction(c, 0x00f35a10u, 3u, 0x1c4889ull, 0x0ull);
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[1]));  /* 00f35a10 MOV dword ptr [EAX + 0x1c],ECX */
    s3_instruction(c, 0x00f35a13u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f35a13 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35a15u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00f35a15 RET 0x4 */
}
void fn_00f35a20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f35a20u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f35a20 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35a22u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00f35a22 RET 0x4 */
}
void fn_00f35a30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f35a30u, 1u, 0x53ull, 0x0ull);
    {   /* 00f35a30 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f35a31u, 4u, 0x8245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x8u));  /* 00f35a31 MOV EBX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00f35a35u, 6u, 0xf8d1a01d3bull, 0x0ull);
    {   /* 00f35a35 CMP EBX,dword ptr [0xf8d1a0] */
        uint32_t a_ = c->r[3], b_ = rd32(0xf8d1a0u);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35a3bu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f35a46; }  /* 00f35a3b JE 0xf35a46 */
    s3_instruction(c, 0x00f35a3du, 5u, 0x5b8ull, 0x0ull);
    c->r[0] = 0x5u;  /* 00f35a3d MOV EAX,0x5 */
    s3_instruction(c, 0x00f35a42u, 1u, 0x5bull, 0x0ull);
    {   /* 00f35a42 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f35a43u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00f35a43 RET 0x8 */
L_00f35a46: ;
    s3_instruction(c, 0x00f35a46u, 1u, 0x57ull, 0x0ull);
    {   /* 00f35a46 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f35a47u, 6u, 0xf8e6283d8bull, 0x0ull);
    c->r[7] = rd32(0xf8e628u);  /* 00f35a47 MOV EDI,dword ptr [0xf8e628] */
    s3_instruction(c, 0x00f35a4du, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00f35a4d MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00f35a50u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f35a50 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35a52u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f35a7e; }  /* 00f35a52 JE 0xf35a7e */
    s3_instruction(c, 0x00f35a54u, 1u, 0x56ull, 0x0ull);
    {   /* 00f35a54 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00f35a55: ;
    s3_instruction(c, 0x00f35a55u, 6u, 0xf8d1a01d3bull, 0x0ull);
    {   /* 00f35a55 CMP EBX,dword ptr [0xf8d1a0] */
        uint32_t a_ = c->r[3], b_ = rd32(0xf8d1a0u);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35a5bu, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f35a76; }  /* 00f35a5b JNE 0xf35a76 */
    s3_instruction(c, 0x00f35a5du, 3u, 0x14708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x14u));  /* 00f35a5d MOV ESI,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x00f35a60u, 6u, 0x12cf669ull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x12cu);  /* 00f35a60 IMUL ESI,ESI,0x12c */
    s3_instruction(c, 0x00f35a66u, 3u, 0x107703ull, 0x0ull);
    {   /* 00f35a66 ADD ESI,dword ptr [EDI + 0x10] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[7] + 0x10u));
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
    s3_instruction(c, 0x00f35a69u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f35a76; }  /* 00f35a69 JE 0xf35a76 */
    s3_instruction(c, 0x00f35a6bu, 5u, 0xfffffaf0e8ull, 0x0ull);
    {   /* 00f35a6b CALL 0xf35560 */
        c->r[4] -= 4; wr32(c->r[4], 0xf35a70u);
        CALL_FN(00f35560);
    }
    s3_verify_return(c, 0x00f35a70u);
    s3_instruction(c, 0x00f35a70u, 6u, 0xf8e6283d8bull, 0x0ull);
    c->r[7] = rd32(0xf8e628u);  /* 00f35a70 MOV EDI,dword ptr [0xf8e628] */
L_00f35a76: ;
    s3_instruction(c, 0x00f35a76u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00f35a76 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00f35a79u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f35a79 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35a7bu, 2u, 0xd875ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00f35a55; }  /* 00f35a7b JNE 0xf35a55 */
    s3_instruction(c, 0x00f35a7du, 1u, 0x5eull, 0x0ull);
    {   /* 00f35a7d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00f35a7e: ;
    s3_instruction(c, 0x00f35a7eu, 1u, 0x5full, 0x0ull);
    {   /* 00f35a7e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f35a7fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00f35a7f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35a81u, 1u, 0x5bull, 0x0ull);
    {   /* 00f35a81 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f35a82u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00f35a82 RET 0x8 */
}
void fn_00f35a90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f35a90u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00f35a90 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00f35a94u, 6u, 0xf8d1a0053bull, 0x0ull);
    {   /* 00f35a94 CMP EAX,dword ptr [0xf8d1a0] */
        uint32_t a_ = c->r[0], b_ = rd32(0xf8d1a0u);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35a9au, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f35aa4; }  /* 00f35a9a JE 0xf35aa4 */
    s3_instruction(c, 0x00f35a9cu, 5u, 0x5b8ull, 0x0ull);
    c->r[0] = 0x5u;  /* 00f35a9c MOV EAX,0x5 */
    s3_instruction(c, 0x00f35aa1u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00f35aa1 RET 0x8 */
L_00f35aa4: ;
    s3_instruction(c, 0x00f35aa4u, 1u, 0x56ull, 0x0ull);
    {   /* 00f35aa4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f35aa5u, 4u, 0xc24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 00f35aa5 MOV ESI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00f35aa9u, 6u, 0x12cf669ull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x12cu);  /* 00f35aa9 IMUL ESI,ESI,0x12c */
    s3_instruction(c, 0x00f35aafu, 1u, 0x57ull, 0x0ull);
    {   /* 00f35aaf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f35ab0u, 6u, 0xf8e6283d8bull, 0x0ull);
    c->r[7] = rd32(0xf8e628u);  /* 00f35ab0 MOV EDI,dword ptr [0xf8e628] */
    s3_instruction(c, 0x00f35ab6u, 3u, 0x107703ull, 0x0ull);
    {   /* 00f35ab6 ADD ESI,dword ptr [EDI + 0x10] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[7] + 0x10u));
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
    s3_instruction(c, 0x00f35ab9u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f35ac3; }  /* 00f35ab9 JNE 0xf35ac3 */
    s3_instruction(c, 0x00f35abbu, 1u, 0x5full, 0x0ull);
    {   /* 00f35abb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f35abcu, 3u, 0x5468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5u);  /* 00f35abc LEA EAX,dword ptr [ESI + 0x5] */
    s3_instruction(c, 0x00f35abfu, 1u, 0x5eull, 0x0ull);
    {   /* 00f35abf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f35ac0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00f35ac0 RET 0x8 */
L_00f35ac3: ;
    s3_instruction(c, 0x00f35ac3u, 5u, 0xfffffa98e8ull, 0x0ull);
    {   /* 00f35ac3 CALL 0xf35560 */
        c->r[4] -= 4; wr32(c->r[4], 0xf35ac8u);
        CALL_FN(00f35560);
    }
    s3_verify_return(c, 0x00f35ac8u);
    s3_instruction(c, 0x00f35ac8u, 1u, 0x5full, 0x0ull);
    {   /* 00f35ac8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f35ac9u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f35ac9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35acbu, 1u, 0x5eull, 0x0ull);
    {   /* 00f35acb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f35accu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00f35acc RET 0x8 */
}
void fn_00f35ad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f35ad0u, 5u, 0xfb8ull, 0x0ull);
    c->r[0] = 0xfu;  /* 00f35ad0 MOV EAX,0xf */
    s3_instruction(c, 0x00f35ad5u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00f35ad5 RET 0xc */
}
void fn_00f35ae0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f35ae0u, 5u, 0xf8d1a0a1ull, 0x0ull);
    c->r[0] = rd32(0xf8d1a0u);  /* 00f35ae0 MOV EAX,dword ptr [0xf8d1a0] */
    s3_instruction(c, 0x00f35ae5u, 4u, 0x4244439ull, 0x0ull);
    {   /* 00f35ae5 CMP dword ptr [ESP + 0x4],EAX */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x00f35ae9u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f35af0; }  /* 00f35ae9 JE 0xf35af0 */
L_00f35aeb: ;
    s3_instruction(c, 0x00f35aebu, 2u, 0xc033ull, 0x0ull);
    {   /* 00f35aeb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35aedu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00f35aed RET 0x4 */
L_00f35af0: ;
    s3_instruction(c, 0x00f35af0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f35af0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35af2u, 2u, 0xf774ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00f35aeb; }  /* 00f35af2 JE 0xf35aeb */
    s3_instruction(c, 0x00f35af4u, 1u, 0x56ull, 0x0ull);
    {   /* 00f35af4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f35af5u, 5u, 0xfffdc9a6e8ull, 0x0ull);
    {   /* 00f35af5 CALL 0xf124a0 */
        c->r[4] -= 4; wr32(c->r[4], 0xf35afau);
        recomp_call(c, 0xf124a0u);
    }
    s3_verify_return(c, 0x00f35afau);
    s3_instruction(c, 0x00f35afau, 6u, 0xf8d1a00d8bull, 0x0ull);
    c->r[1] = rd32(0xf8d1a0u);  /* 00f35afa MOV ECX,dword ptr [0xf8d1a0] */
    s3_instruction(c, 0x00f35b00u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00f35b00 MOV ESI,EAX */
    s3_instruction(c, 0x00f35b02u, 6u, 0x8ad4b12bull, 0x0ull);
    {   /* 00f35b02 SUB ESI,dword ptr [ECX + 0x8ad4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[1] + 0x8ad4u));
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
    s3_instruction(c, 0x00f35b08u, 6u, 0x96fe81ull, 0x0ull);
    {   /* 00f35b08 CMP ESI,0x96 */
        uint32_t a_ = c->r[6], b_ = 0x96u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35b0eu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00f35b1a; }  /* 00f35b0e JGE 0xf35b1a */
    s3_instruction(c, 0x00f35b10u, 6u, 0x8ad8818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8ad8u));  /* 00f35b10 MOV EAX,dword ptr [ECX + 0x8ad8] */
    s3_instruction(c, 0x00f35b16u, 1u, 0x5eull, 0x0ull);
    {   /* 00f35b16 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f35b17u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00f35b17 RET 0x4 */
L_00f35b1a: ;
    s3_instruction(c, 0x00f35b1au, 1u, 0x57ull, 0x0ull);
    {   /* 00f35b1a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f35b1bu, 6u, 0x8ad48189ull, 0x0ull);
    wr32((c->r[1] + 0x8ad4u), (uint32_t)(c->r[0]));  /* 00f35b1b MOV dword ptr [ECX + 0x8ad4],EAX */
    s3_instruction(c, 0x00f35b21u, 6u, 0x8ad0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8ad0u));  /* 00f35b21 MOV EAX,dword ptr [ECX + 0x8ad0] */
    s3_instruction(c, 0x00f35b27u, 2u, 0xd233ull, 0x0ull);
    {   /* 00f35b27 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35b29u, 5u, 0x3e8bfull, 0x0ull);
    c->r[7] = 0x3e8u;  /* 00f35b29 MOV EDI,0x3e8 */
    s3_instruction(c, 0x00f35b2eu, 2u, 0xf7f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[7]), 0xf35b2eu);  /* 00f35b2e DIV EDI */
    s3_instruction(c, 0x00f35b30u, 1u, 0x5full, 0x0ull);
    {   /* 00f35b30 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f35b31u, 6u, 0x8acc8101ull, 0x0ull);
    {   /* 00f35b31 ADD dword ptr [ECX + 0x8acc],EAX */
        uint32_t ad_ = (c->r[1] + 0x8accu);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35b37u, 2u, 0xf685ull, 0x0ull);
    {   /* 00f35b37 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35b39u, 6u, 0x8ad09189ull, 0x0ull);
    wr32((c->r[1] + 0x8ad0u), (uint32_t)(c->r[2]));  /* 00f35b39 MOV dword ptr [ECX + 0x8ad0],EDX */
    s3_instruction(c, 0x00f35b3fu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f35b50; }  /* 00f35b3f JE 0xf35b50 */
    s3_instruction(c, 0x00f35b41u, 6u, 0x8acc818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8accu));  /* 00f35b41 MOV EAX,dword ptr [ECX + 0x8acc] */
    s3_instruction(c, 0x00f35b47u, 3u, 0x64c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x64u);  /* 00f35b47 IMUL EAX,EAX,0x64 */
    s3_instruction(c, 0x00f35b4au, 2u, 0xd233ull, 0x0ull);
    {   /* 00f35b4a XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35b4cu, 2u, 0xf6f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[6]), 0xf35b4cu);  /* 00f35b4c DIV ESI */
    s3_instruction(c, 0x00f35b4eu, 2u, 0x2ebull, 0x0ull);
    goto L_00f35b52;  /* 00f35b4e JMP 0xf35b52 */
L_00f35b50: ;
    s3_instruction(c, 0x00f35b50u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f35b50 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00f35b52: ;
    s3_instruction(c, 0x00f35b52u, 3u, 0x64f883ull, 0x0ull);
    {   /* 00f35b52 CMP EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35b55u, 10u, 0x8acc81c7ull, 0x0ull);
    wr32((c->r[1] + 0x8accu), (uint32_t)(0x0u));  /* 00f35b55 MOV dword ptr [ECX + 0x8acc],0x0 */
    s3_instruction(c, 0x00f35b5fu, 6u, 0x8ad88189ull, 0x0ull);
    wr32((c->r[1] + 0x8ad8u), (uint32_t)(c->r[0]));  /* 00f35b5f MOV dword ptr [ECX + 0x8ad8],EAX */
    s3_instruction(c, 0x00f35b65u, 2u, 0x576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00f35b6c; }  /* 00f35b65 JBE 0xf35b6c */
    s3_instruction(c, 0x00f35b67u, 5u, 0x64b8ull, 0x0ull);
    c->r[0] = 0x64u;  /* 00f35b67 MOV EAX,0x64 */
L_00f35b6c: ;
    s3_instruction(c, 0x00f35b6cu, 1u, 0x5eull, 0x0ull);
    {   /* 00f35b6c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f35b6du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00f35b6d RET 0x4 */
}
void fn_00f35c88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f35c88u, 1u, 0x5dull, 0x0ull);
    {   /* 00f35c88 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f35c89u, 7u, 0xf35c989000f3ull, 0x0ull);
    {   /* 00f35c89 ADD byte ptr [EAX + 0xf35c98],DL */
        uint32_t ad_ = (c->r[0] + 0xf35c98u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[2];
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
    s3_instruction(c, 0x00f35c90u, 4u, 0xf35cc4ull, 0x0ull);
    recomp_unmodelled(c, 0x00f35c90u);  /* 00f35c90 LES EBX,dword ptr [EBX + ESI*0x8] */
    s3_instruction(c, 0x00f35c94u, 5u, 0x2300f35ce8ull, 0x0ull);
    recomp_unmodelled(c, 0x00f35c94u);  /* 00f35c94 CALL 0x23f44ff5 */
    s3_instruction(c, 0x00f35c99u, 6u, 0x8a0788068ad1ull, 0x0ull);
    {   /* 00f35c99 ROR dword ptr [EDX + -0x75f877fa],0x1 */
        uint32_t ad_ = (c->r[2] + 0x8a078806u);
        wr32(ad_, (uint32_t)(ror32_f(c, rd32(ad_), 0x1u)));
    }
    s3_instruction(c, 0x00f35c9fu, 1u, 0x46ull, 0x0ull);
    {   /* 00f35c9f INC ESI */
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
    s3_instruction(c, 0x00f35ca0u, 6u, 0x468a01478801ull, 0x0ull);
    {   /* 00f35ca0 ADD dword ptr [EAX + 0x468a0147],ECX */
        uint32_t ad_ = (c->r[0] + 0x468a0147u);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35ca6u, 2u, 0xc102ull, 0x0ull);
    {   /* 00f35ca6 ADD AL,CL */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35ca8u, 5u, 0x2478802e9ull, 0x0ull);
    c->eip = 0xf35ca8u; recomp_jump(c, 0x33ae4afu); return;  /* 00f35ca8 JMP 0x33ae4af */
}
void fn_00f35d08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f35d08u, 4u, 0xf35d6bull, 0x0ull);
    c->r[3] = imul2_32_f(c, rd32((c->r[5] + 0xfffffff3u)), 0x0u);  /* 00f35d08 IMUL EBX,dword ptr [EBP + -0xd],0x0 */
    s3_instruction(c, 0x00f35d0cu, 1u, 0x58ull, 0x0ull);
    {   /* 00f35d0c POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00f35d0du, 1u, 0x5dull, 0x0ull);
    {   /* 00f35d0d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f35d0eu, 4u, 0x5d5000f3ull, 0x0ull);
    {   /* 00f35d0e ADD byte ptr [EAX + 0x5d],DL */
        uint32_t ad_ = (c->r[0] + 0x5du);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[2];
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
    s3_instruction(c, 0x00f35d12u, 4u, 0x5d4800f3ull, 0x0ull);
    {   /* 00f35d12 ADD byte ptr [EAX + 0x5d],CL */
        uint32_t ad_ = (c->r[0] + 0x5du);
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
    s3_instruction(c, 0x00f35d16u, 4u, 0x5d4000f3ull, 0x0ull);
    {   /* 00f35d16 ADD byte ptr [EAX + 0x5d],AL */
        uint32_t ad_ = (c->r[0] + 0x5du);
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
    s3_instruction(c, 0x00f35d1au, 3u, 0x3800f3ull, 0x0ull);
    {   /* 00f35d1a ADD byte ptr [EAX],BH */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[3] >> 8);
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
    s3_instruction(c, 0x00f35d1du, 1u, 0x5dull, 0x0ull);
    {   /* 00f35d1d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f35d1eu, 3u, 0x3000f3ull, 0x0ull);
    {   /* 00f35d1e ADD byte ptr [EAX],DH */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[2] >> 8);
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
    s3_instruction(c, 0x00f35d21u, 1u, 0x5dull, 0x0ull);
    {   /* 00f35d21 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f35d22u, 3u, 0x2800f3ull, 0x0ull);
    {   /* 00f35d22 ADD byte ptr [EAX],CH */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[1] >> 8);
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
    s3_instruction(c, 0x00f35d25u, 1u, 0x5dull, 0x0ull);
    {   /* 00f35d25 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f35d26u, 7u, 0x89e48e448b00f3ull, 0x0ull);
    {   /* 00f35d26 ADD byte ptr [EBX + -0x761b71bc],CL */
        uint32_t ad_ = (c->r[3] + 0x89e48e44u);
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
    TAIL_FN(00f35d2d); return;
}
void fn_00f35d2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f35d2du, 1u, 0x44ull, 0x0ull);
    {   /* 00f35d2d INC ESP */
        uint32_t a_ = c->r[4], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xf35d2du; recomp_jump(c, 0xf35d2eu); return;
}
void fn_00f35d74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f35d74u, 3u, 0xf35d84ull, 0x0ull);
    {   /* 00f35d74 TEST byte ptr [EBP + -0xd],BL */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff3u)) & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35d77u, 7u, 0x5d9800f35d8c00ull, 0x0ull);
    {   /* 00f35d77 ADD byte ptr [EBP + EBX*0x2 + 0x5d9800f3],CL */
        uint32_t ad_ = (c->r[5] + c->r[3] * 2u + 0x5d9800f3u);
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
    s3_instruction(c, 0x00f35d7eu, 8u, 0x458b00f35dac00f3ull, 0x0ull);
    {   /* 00f35d7e ADD byte ptr [EBP + EBX*0x2 + 0x458b00f3],CH */
        uint32_t ad_ = (c->r[5] + c->r[3] * 2u + 0x458b00f3u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[1] >> 8);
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
    TAIL_FN(00f35d86); return;
}
void fn_00f35d86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f35d86u, 3u, 0x5f5e08ull, 0x0ull);
    {   /* 00f35d86 OR byte ptr [ESI + 0x5f],BL */
        uint32_t ad_ = (c->r[6] + 0x5fu);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35d89u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00f35d89 LEAVE */
    s3_instruction(c, 0x00f35d8au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f35d8a RET */
}
void fn_00f35e14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f35e14u, 1u, 0x5full, 0x0ull);
    {   /* 00f35e14 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f35e15u, 7u, 0xf35e249000f3ull, 0x0ull);
    {   /* 00f35e15 ADD byte ptr [EAX + 0xf35e24],DL */
        uint32_t ad_ = (c->r[0] + 0xf35e24u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[2];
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
    s3_instruction(c, 0x00f35e1cu, 1u, 0x48ull, 0x0ull);
    {   /* 00f35e1c DEC EAX */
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
    s3_instruction(c, 0x00f35e1du, 1u, 0x5eull, 0x0ull);
    {   /* 00f35e1d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f35e1eu, 4u, 0x5e7000f3ull, 0x0ull);
    {   /* 00f35e1e ADD byte ptr [EAX + 0x5e],DH */
        uint32_t ad_ = (c->r[0] + 0x5eu);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[2] >> 8);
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
    s3_instruction(c, 0x00f35e22u, 7u, 0xd12303468a00f3ull, 0x0ull);
    {   /* 00f35e22 ADD byte ptr [EDX + -0x2edcfcba],CL */
        uint32_t ad_ = (c->r[2] + 0xd1230346u);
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
    s3_instruction(c, 0x00f35e29u, 3u, 0x34788ull, 0x0ull);
    wr8((c->r[7] + 0x3u), (uint8_t)((uint8_t)c->r[0]));  /* 00f35e29 MOV byte ptr [EDI + 0x3],AL */
    s3_instruction(c, 0x00f35e2cu, 3u, 0x1ee83ull, 0x0ull);
    {   /* 00f35e2c SUB ESI,0x1 */
        uint32_t a_ = c->r[6], b_ = 0x1u;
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
    s3_instruction(c, 0x00f35e2fu, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00f35e2f SHR ECX,0x2 */
    s3_instruction(c, 0x00f35e32u, 3u, 0x1ef83ull, 0x0ull);
    {   /* 00f35e32 SUB EDI,0x1 */
        uint32_t a_ = c->r[7], b_ = 0x1u;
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
    s3_instruction(c, 0x00f35e35u, 3u, 0x8f983ull, 0x0ull);
    {   /* 00f35e35 CMP ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35e38u, 2u, 0xb272ull, 0x0ull);
    if (c->eflags_cf) { c->eip = 0xf35e38u; recomp_jump(c, 0xf35decu); return; }  /* 00f35e38 JB 0xf35dec */
    s3_instruction(c, 0x00f35e3au, 1u, 0xfdull, 0x0ull);
    c->eflags_df = 1;  /* 00f35e3a STD */
    s3_instruction(c, 0x00f35e3bu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00f35e3b MOVSD.REP */
    s3_instruction(c, 0x00f35e3du, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 00f35e3d CLD */
    s3_instruction(c, 0x00f35e3eu, 7u, 0xf35f109524ffull, 0x0ull);
    {   /* 00f35e3e JMP dword ptr [EDX*0x4 + 0xf35f10] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xf35f10u));
        switch (t_) {
        case 0xf35f20u: TAIL_FN(00f35f20); return;
        case 0xf35f28u: TAIL_FN(00f35f28); return;
        case 0xf35f38u: TAIL_FN(00f35f38); return;
        case 0xf35f4cu: TAIL_FN(00f35f4c); return;
        default: c->eip = 0xf35e3eu; recomp_jump(c, t_); return;
        }
    }
}
void fn_00f35ec0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f35ec0u, 1u, 0x7ull, 0x0ull);
    s3_pop_flat_data_segment(c);  /* 00f35ec0 POP ES */
    s3_instruction(c, 0x00f35ec1u, 1u, 0x5full, 0x0ull);
    {   /* 00f35ec1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f35ec2u, 7u, 0x891c8e448b00f3ull, 0x0ull);
    {   /* 00f35ec2 ADD byte ptr [EBX + -0x76e371bc],CL */
        uint32_t ad_ = (c->r[3] + 0x891c8e44u);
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
    TAIL_FN(00f35ec9); return;
}
void fn_00f35ec9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f35ec9u, 1u, 0x44ull, 0x0ull);
    {   /* 00f35ec9 INC ESP */
        uint32_t a_ = c->r[4], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xf35ec9u; recomp_jump(c, 0xf35ecau); return;
}
void fn_00f35f10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f35f10u, 3u, 0xf35f20ull, 0x0ull);
    {   /* 00f35f10 AND byte ptr [EDI + -0xd],BL */
        uint32_t ad_ = (c->r[7] + 0xfffffff3u);
        uint32_t r_ = (rd8(ad_) & (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35f13u, 2u, 0x2800ull, 0x0ull);
    {   /* 00f35f13 ADD byte ptr [EAX],CH */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[1] >> 8);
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
    s3_instruction(c, 0x00f35f15u, 1u, 0x5full, 0x0ull);
    {   /* 00f35f15 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f35f16u, 3u, 0x3800f3ull, 0x0ull);
    {   /* 00f35f16 ADD byte ptr [EAX],BH */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[3] >> 8);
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
    s3_instruction(c, 0x00f35f19u, 1u, 0x5full, 0x0ull);
    {   /* 00f35f19 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f35f1au, 5u, 0xf35f4c00f3ull, 0x0ull);
    {   /* 00f35f1a ADD byte ptr [EDI + EBX*0x2 + -0xd],CL */
        uint32_t ad_ = (c->r[7] + c->r[3] * 2u + 0xfffffff3u);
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
    s3_instruction(c, 0x00f35f1fu, 6u, 0x5f5e08458b00ull, 0x0ull);
    {   /* 00f35f1f ADD byte ptr [EBX + 0x5f5e0845],CL */
        uint32_t ad_ = (c->r[3] + 0x5f5e0845u);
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
    c->eip = 0xf35f1fu; recomp_jump(c, 0xf35f25u); return;
}
void fn_00f36776(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f36776u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00f36776 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0xf36776u; recomp_jump(c, 0xf36779u); return;
}
void fn_00f36a00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f36a00u, 1u, 0x55ull, 0x0ull);
    {   /* 00f36a00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f36a01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00f36a01 MOV EBP,ESP */
    s3_instruction(c, 0x00f36a03u, 1u, 0x57ull, 0x0ull);
    {   /* 00f36a03 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f36a04u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00f36a04 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00f36a07u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f36a07 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f36a09u, 3u, 0xffc983ull, 0x0ull);
    {   /* 00f36a09 OR ECX,0xffffffff */
        uint32_t r_ = (c->r[1] | 0xffffffffu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f36a0cu, 2u, 0xaef2ull, 0x0ull);
    repne_scasb(c);  /* 00f36a0c SCASB.REPNE */
    s3_instruction(c, 0x00f36a0eu, 3u, 0x1c183ull, 0x0ull);
    {   /* 00f36a0e ADD ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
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
    s3_instruction(c, 0x00f36a11u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00f36a11 NEG ECX */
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
    s3_instruction(c, 0x00f36a13u, 3u, 0x1ef83ull, 0x0ull);
    {   /* 00f36a13 SUB EDI,0x1 */
        uint32_t a_ = c->r[7], b_ = 0x1u;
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
    s3_instruction(c, 0x00f36a16u, 3u, 0xc458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xcu))) & 0xffu);  /* 00f36a16 MOV AL,byte ptr [EBP + 0xc] */
    s3_instruction(c, 0x00f36a19u, 1u, 0xfdull, 0x0ull);
    c->eflags_df = 1;  /* 00f36a19 STD */
    s3_instruction(c, 0x00f36a1au, 2u, 0xaef2ull, 0x0ull);
    repne_scasb(c);  /* 00f36a1a SCASB.REPNE */
    s3_instruction(c, 0x00f36a1cu, 3u, 0x1c783ull, 0x0ull);
    {   /* 00f36a1c ADD EDI,0x1 */
        uint32_t a_ = c->r[7], b_ = 0x1u;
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
    s3_instruction(c, 0x00f36a1fu, 2u, 0x738ull, 0x0ull);
    {   /* 00f36a1f CMP byte ptr [EDI],AL */
        uint32_t ad_ = c->r[7];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f36a21u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f36a27; }  /* 00f36a21 JE 0xf36a27 */
    s3_instruction(c, 0x00f36a23u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f36a23 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f36a25u, 2u, 0x2ebull, 0x0ull);
    goto L_00f36a29;  /* 00f36a25 JMP 0xf36a29 */
L_00f36a27: ;
    s3_instruction(c, 0x00f36a27u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00f36a27 MOV EAX,EDI */
L_00f36a29: ;
    s3_instruction(c, 0x00f36a29u, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 00f36a29 CLD */
    s3_instruction(c, 0x00f36a2au, 1u, 0x5full, 0x0ull);
    {   /* 00f36a2a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f36a2bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00f36a2b LEAVE */
    s3_instruction(c, 0x00f36a2cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f36a2c RET */
}
void fn_00f36cd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f36cd9u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00f36cd9 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00f36cdcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00f36cdc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00f36cdeu, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 00f36cde MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x00f36ce0u, 1u, 0x50ull, 0x0ull);
    {   /* 00f36ce0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f36ce1u, 1u, 0x51ull, 0x0ull);
    {   /* 00f36ce1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f36ce2u, 5u, 0x4055e8ull, 0x0ull);
    {   /* 00f36ce2 CALL 0xf3ad3c */
        c->r[4] -= 4; wr32(c->r[4], 0xf36ce7u);
        CALL_FN(00f3ad3c);
    }
    s3_verify_return(c, 0x00f36ce7u);
    s3_instruction(c, 0x00f36ce7u, 1u, 0x59ull, 0x0ull);
    {   /* 00f36ce7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f36ce8u, 1u, 0x59ull, 0x0ull);
    {   /* 00f36ce8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f36ce9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f36ce9 RET */
}
void fn_00f36cea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f36ceau, 3u, 0xe8658bull, 0x0ull);
    c->r[4] = rd32((c->r[5] + 0xffffffe8u));  /* 00f36cea MOV ESP,dword ptr [EBP + -0x18] */
    c->eip = 0xf36ceau; recomp_jump(c, 0xf36cedu); return;
}
void fn_00f37a18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f37a18u, 2u, 0x73e6ull, 0x0ull);
    recomp_out(c, 0x73u, (uint8_t)c->r[0], 1);  /* 00f37a18 OUT 0x73,AL */
    s3_instruction(c, 0x00f37a1au, 4u, 0x724d00f3ull, 0x0ull);
    {   /* 00f37a1a ADD byte ptr [EBP + 0x72],CL */
        uint32_t ad_ = (c->r[5] + 0x72u);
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
L_00f37a1e: ;
    s3_instruction(c, 0x00f37a1eu, 4u, 0x726800f3ull, 0x0ull);
    {   /* 00f37a1e ADD byte ptr [EAX + 0x72],CH */
        uint32_t ad_ = (c->r[0] + 0x72u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[1] >> 8);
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
L_00f37a22: ;
    s3_instruction(c, 0x00f37a22u, 7u, 0xf100f372b700f3ull, 0x0ull);
    {   /* 00f37a22 ADD byte ptr [EDI + -0xeff0c8e],DH */
        uint32_t ad_ = (c->r[7] + 0xf100f372u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[2] >> 8);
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
    goto L_00f37a29;
L_00f37a26: ;
    s3_instruction(c, 0x00f37a26u, 3u, 0xf100f3ull, 0x0ull);
    {   /* 00f37a26 ADD CL,DH */
        uint32_t a_ = (uint8_t)c->r[1], b_ = (uint8_t)(c->r[2] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00f37a29: ;
    s3_instruction(c, 0x00f37a29u, 2u, 0xf372ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00f37a1e; }  /* 00f37a29 JB 0xf37a1e */
    goto L_00f37a2b;
L_00f37a2a: ;
    s3_instruction(c, 0x00f37a2au, 3u, 0xf900f3ull, 0x0ull);
    {   /* 00f37a2a ADD CL,BH */
        uint32_t a_ = (uint8_t)c->r[1], b_ = (uint8_t)(c->r[3] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    goto L_00f37a2d;
L_00f37a2b: ;
    s3_instruction(c, 0x00f37a2bu, 2u, 0xf900ull, 0x0ull);
    {   /* 00f37a2b ADD CL,BH */
        uint32_t a_ = (uint8_t)c->r[1], b_ = (uint8_t)(c->r[3] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00f37a2d: ;
    s3_instruction(c, 0x00f37a2du, 2u, 0xf372ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00f37a22; }  /* 00f37a2d JB 0xf37a22 */
    s3_instruction(c, 0x00f37a2fu, 2u, 0x3000ull, 0x0ull);
    {   /* 00f37a2f ADD byte ptr [EAX],DH */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[2] >> 8);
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
    s3_instruction(c, 0x00f37a31u, 2u, 0xf373ull, 0x0ull);
    if (!c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00f37a26; }  /* 00f37a31 JAE 0xf37a26 */
    s3_instruction(c, 0x00f37a33u, 2u, 0x2800ull, 0x0ull);
    {   /* 00f37a33 ADD byte ptr [EAX],CH */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[1] >> 8);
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
    s3_instruction(c, 0x00f37a35u, 2u, 0xf374ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00f37a2a; }  /* 00f37a35 JE 0xf37a2a */
    s3_instruction(c, 0x00f37a37u, 6u, 0xa30424448b00ull, 0x0ull);
    {   /* 00f37a37 ADD byte ptr [EBX + -0x5cfbdbbc],CL */
        uint32_t ad_ = (c->r[3] + 0xa3042444u);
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
    TAIL_FN(00f37a3d); return;
}
void fn_00f37a3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f37a3du, 1u, 0xf4ull, 0x0ull);
    recomp_hlt(c);  /* 00f37a3d HLT */
    s3_instruction(c, 0x00f37a3eu, 1u, 0x91ull, 0x0ull);
    {   /* 00f37a3e XCHG ECX,EAX */
        uint32_t t_ = c->r[1];
        c->r[1] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00f37a3fu, 3u, 0xc300f6ull, 0x0ull);
    {   /* 00f37a3f TEST byte ptr [EAX],0xc3 */
        uint32_t r_ = (rd8(c->r[0]) & 0xc3u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xf37a3fu; recomp_jump(c, 0xf37a42u); return;
}
static void body_00f37d60(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xf37d78u: goto L_00f37d78;
    default: break;
    }
    s3_instruction(c, 0x00f37d60u, 1u, 0x55ull, 0x0ull);
    {   /* 00f37d60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f37d61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00f37d61 MOV EBP,ESP */
    s3_instruction(c, 0x00f37d63u, 1u, 0x53ull, 0x0ull);
    {   /* 00f37d63 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f37d64u, 1u, 0x56ull, 0x0ull);
    {   /* 00f37d64 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f37d65u, 1u, 0x57ull, 0x0ull);
    {   /* 00f37d65 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f37d66u, 1u, 0x55ull, 0x0ull);
    {   /* 00f37d66 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f37d67u, 2u, 0x6aull, 0x0ull);
    {   /* 00f37d67 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f37d69u, 2u, 0x6aull, 0x0ull);
    {   /* 00f37d69 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f37d6bu, 5u, 0xf37d7868ull, 0x0ull);
    {   /* 00f37d6b PUSH 0xf37d78 */
        uint32_t v_ = 0xf37d78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f37d70u, 3u, 0x875ffull, 0x0ull);
    {   /* 00f37d70 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f37d73u, 5u, 0xa646e8ull, 0x0ull);
    {   /* 00f37d73 CALL 0xf423be */
        c->r[4] -= 4; wr32(c->r[4], 0xf37d78u);
        recomp_call(c, 0xf423beu);
    }
    s3_verify_return(c, 0x00f37d78u);
L_00f37d78: ;
    s3_instruction(c, 0x00f37d78u, 1u, 0x5dull, 0x0ull);
    {   /* 00f37d78 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f37d79u, 1u, 0x5full, 0x0ull);
    {   /* 00f37d79 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f37d7au, 1u, 0x5eull, 0x0ull);
    {   /* 00f37d7a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f37d7bu, 1u, 0x5bull, 0x0ull);
    {   /* 00f37d7b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f37d7cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 00f37d7c MOV ESP,EBP */
    s3_instruction(c, 0x00f37d7eu, 1u, 0x5dull, 0x0ull);
    {   /* 00f37d7e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f37d7fu, 1u, 0xc3ull, 0x0ull);
    {   /* 00f37d7f RET */
        uint32_t r_ = rd32(c->r[4]); c->r[4] += 4u;
        switch (r_) {
        case 0xf37d78u: RECOMP_BACKEDGE(c); goto L_00f37d78;
        default: c->eip = r_; recomp_return(c); return;
        }
    }
}
void fn_00f37d60(X86 *RECOMP_CTX c) { body_00f37d60(c, 0u); }
void fn_00f37d78(X86 *RECOMP_CTX c) { body_00f37d60(c, 0xf37d78u); }
void fn_00f37d80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f37d80u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 00f37d80 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00f37d84u, 7u, 0x60441f7ull, 0x0ull);
    {   /* 00f37d84 TEST dword ptr [ECX + 0x4],0x6 */
        uint32_t r_ = (rd32((c->r[1] + 0x4u)) & 0x6u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f37d8bu, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 00f37d8b MOV EAX,0x1 */
    s3_instruction(c, 0x00f37d90u, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f37dc4; }  /* 00f37d90 JE 0xf37dc4 */
    s3_instruction(c, 0x00f37d92u, 4u, 0x1424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x14u));  /* 00f37d92 MOV EAX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x00f37d96u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00f37d96 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00f37d99u, 2u, 0xc833ull, 0x0ull);
    {   /* 00f37d99 XOR ECX,EAX */
        uint32_t r_ = (c->r[1] ^ c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f37d9bu, 5u, 0xffffddd0e8ull, 0x0ull);
    {   /* 00f37d9b CALL 0xf35b70 */
        c->r[4] -= 4; wr32(c->r[4], 0xf37da0u);
        recomp_call(c, 0xf35b70u);
    }
    s3_verify_return(c, 0x00f37da0u);
    s3_instruction(c, 0x00f37da0u, 1u, 0x55ull, 0x0ull);
    {   /* 00f37da0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f37da1u, 3u, 0x10688bull, 0x0ull);
    c->r[5] = rd32((c->r[0] + 0x10u));  /* 00f37da1 MOV EBP,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00f37da4u, 3u, 0x28508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x28u));  /* 00f37da4 MOV EDX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x00f37da7u, 1u, 0x52ull, 0x0ull);
    {   /* 00f37da7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f37da8u, 3u, 0x24508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x24u));  /* 00f37da8 MOV EDX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x00f37dabu, 1u, 0x52ull, 0x0ull);
    {   /* 00f37dab PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f37dacu, 5u, 0x14e8ull, 0x0ull);
    {   /* 00f37dac CALL 0xf37dc5 */
        c->r[4] -= 4; wr32(c->r[4], 0xf37db1u);
        recomp_call(c, 0xf37dc5u);
    }
    s3_verify_return(c, 0x00f37db1u);
    s3_instruction(c, 0x00f37db1u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00f37db1 ADD ESP,0x8 */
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
    s3_instruction(c, 0x00f37db4u, 1u, 0x5dull, 0x0ull);
    {   /* 00f37db4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f37db5u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00f37db5 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00f37db9u, 4u, 0x1024548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x10u));  /* 00f37db9 MOV EDX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00f37dbdu, 2u, 0x289ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[0]));  /* 00f37dbd MOV dword ptr [EDX],EAX */
    s3_instruction(c, 0x00f37dbfu, 5u, 0x3b8ull, 0x0ull);
    c->r[0] = 0x3u;  /* 00f37dbf MOV EAX,0x3 */
L_00f37dc4: ;
    s3_instruction(c, 0x00f37dc4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f37dc4 RET */
}
void fn_00f37eb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f37eb5u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00f37eb5 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00f37eb8u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00f37eb8 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00f37ebau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00f37eba MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00f37ebcu, 2u, 0xc933ull, 0x0ull);
    {   /* 00f37ebc XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f37ebeu, 5u, 0xc00000053dull, 0x0ull);
    {   /* 00f37ebe CMP EAX,0xc0000005 */
        uint32_t a_ = c->r[0], b_ = 0xc0000005u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f37ec3u, 3u, 0xc1940full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00f37ec3 SETE CL */
    s3_instruction(c, 0x00f37ec6u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00f37ec6 MOV EAX,ECX */
    s3_instruction(c, 0x00f37ec8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f37ec8 RET */
}
void fn_00f37ec9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f37ec9u, 3u, 0xe8658bull, 0x0ull);
    c->r[4] = rd32((c->r[5] + 0xffffffe8u));  /* 00f37ec9 MOV ESP,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00f37eccu, 4u, 0xe46583ull, 0x0ull);
    {   /* 00f37ecc AND dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xf37eccu; recomp_jump(c, 0xf37ed0u); return;
}
void fn_00f3818c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3818cu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00f3818c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3818eu, 3u, 0xc4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffc4u));  /* 00f3818e MOV ESI,dword ptr [EBP + -0x3c] */
    c->eip = 0xf3818eu; recomp_jump(c, 0xf38191u); return;
}
void fn_00f390bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f390bdu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00f390bd MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0xf390bdu; recomp_jump(c, 0xf390c0u); return;
}
void fn_00f390c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f390c9u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00f390c9 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0xf390c9u; recomp_jump(c, 0xf390ccu); return;
}
void fn_00f3956c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3956cu, 1u, 0x56ull, 0x0ull);
    {   /* 00f3956c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3956du, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00f3956d MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00f39571u, 2u, 0xf685ull, 0x0ull);
    {   /* 00f39571 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39573u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f3957e; }  /* 00f39573 JNE 0xf3957e */
    s3_instruction(c, 0x00f39575u, 1u, 0x56ull, 0x0ull);
    {   /* 00f39575 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f39576u, 5u, 0x33e8ull, 0x0ull);
    {   /* 00f39576 CALL 0xf395ae */
        c->r[4] -= 4; wr32(c->r[4], 0xf3957bu);
        CALL_FN(00f395ae);
    }
    s3_verify_return(c, 0x00f3957bu);
    s3_instruction(c, 0x00f3957bu, 1u, 0x59ull, 0x0ull);
    {   /* 00f3957b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f3957cu, 1u, 0x5eull, 0x0ull);
    {   /* 00f3957c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f3957du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3957d RET */
L_00f3957e: ;
    s3_instruction(c, 0x00f3957eu, 1u, 0x56ull, 0x0ull);
    {   /* 00f3957e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3957fu, 5u, 0xffffff86e8ull, 0x0ull);
    {   /* 00f3957f CALL 0xf3950a */
        c->r[4] -= 4; wr32(c->r[4], 0xf39584u);
        recomp_call(c, 0xf3950au);
    }
    s3_verify_return(c, 0x00f39584u);
    s3_instruction(c, 0x00f39584u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f39584 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39586u, 1u, 0x59ull, 0x0ull);
    {   /* 00f39586 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f39587u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3958e; }  /* 00f39587 JE 0xf3958e */
    s3_instruction(c, 0x00f39589u, 3u, 0xffc883ull, 0x0ull);
    {   /* 00f39589 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3958cu, 1u, 0x5eull, 0x0ull);
    {   /* 00f3958c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f3958du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3958d RET */
L_00f3958e: ;
    s3_instruction(c, 0x00f3958eu, 6u, 0x40000c46f766ull, 0x0ull);
    {   /* 00f3958e TEST word ptr [ESI + 0xc],0x4000 */
        uint32_t r_ = (rd16((c->r[6] + 0xcu)) & 0x4000u) & 0xffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39594u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f395aa; }  /* 00f39594 JE 0xf395aa */
    s3_instruction(c, 0x00f39596u, 1u, 0x56ull, 0x0ull);
    {   /* 00f39596 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f39597u, 5u, 0xffffff15e8ull, 0x0ull);
    {   /* 00f39597 CALL 0xf394b1 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3959cu);
        recomp_call(c, 0xf394b1u);
    }
    s3_verify_return(c, 0x00f3959cu);
    s3_instruction(c, 0x00f3959cu, 1u, 0x50ull, 0x0ull);
    {   /* 00f3959c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3959du, 5u, 0x49dbe8ull, 0x0ull);
    {   /* 00f3959d CALL 0xf3df7d */
        c->r[4] -= 4; wr32(c->r[4], 0xf395a2u);
        CALL_FN(00f3df7d);
    }
    s3_verify_return(c, 0x00f395a2u);
    s3_instruction(c, 0x00f395a2u, 1u, 0x59ull, 0x0ull);
    {   /* 00f395a2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f395a3u, 1u, 0x59ull, 0x0ull);
    {   /* 00f395a3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f395a4u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00f395a4 NEG EAX */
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
    s3_instruction(c, 0x00f395a6u, 2u, 0xc01bull, 0x0ull);
    {   /* 00f395a6 SBB EAX,EAX */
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
    s3_instruction(c, 0x00f395a8u, 1u, 0x5eull, 0x0ull);
    {   /* 00f395a8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f395a9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f395a9 RET */
L_00f395aa: ;
    s3_instruction(c, 0x00f395aau, 2u, 0xc033ull, 0x0ull);
    {   /* 00f395aa XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f395acu, 1u, 0x5eull, 0x0ull);
    {   /* 00f395ac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f395adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f395ad RET */
}
void fn_00f395ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f395aeu, 2u, 0x146aull, 0x0ull);
    {   /* 00f395ae PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f395b0u, 5u, 0xf6146868ull, 0x0ull);
    {   /* 00f395b0 PUSH 0xf61468 */
        uint32_t v_ = 0xf61468u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f395b5u, 5u, 0x27ae8ull, 0x0ull);
    {   /* 00f395b5 CALL 0xf39834 */
        c->r[4] -= 4; wr32(c->r[4], 0xf395bau);
        recomp_call(c, 0xf39834u);
    }
    s3_verify_return(c, 0x00f395bau);
    s3_instruction(c, 0x00f395bau, 2u, 0xff33ull, 0x0ull);
    {   /* 00f395ba XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f395bcu, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 00f395bc MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x00f395bfu, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 00f395bf MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x00f395c2u, 2u, 0x16aull, 0x0ull);
    {   /* 00f395c2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f395c4u, 5u, 0x3273e8ull, 0x0ull);
    {   /* 00f395c4 CALL 0xf3c83c */
        c->r[4] -= 4; wr32(c->r[4], 0xf395c9u);
        recomp_call(c, 0xf3c83cu);
    }
    s3_verify_return(c, 0x00f395c9u);
    s3_instruction(c, 0x00f395c9u, 1u, 0x59ull, 0x0ull);
    {   /* 00f395c9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f395cau, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00f395ca MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00f395cdu, 2u, 0xf633ull, 0x0ull);
    {   /* 00f395cd XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00f395cf: ;
    s3_instruction(c, 0x00f395cfu, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 00f395cf MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x00f395d2u, 6u, 0xf902c0353bull, 0x0ull);
    {   /* 00f395d2 CMP ESI,dword ptr [0xf902c0] */
        uint32_t a_ = c->r[6], b_ = rd32(0xf902c0u);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f395d8u, 6u, 0x838d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00f39661; }  /* 00f395d8 JGE 0xf39661 */
    s3_instruction(c, 0x00f395deu, 5u, 0xf8f2a4a1ull, 0x0ull);
    c->r[0] = rd32(0xf8f2a4u);  /* 00f395de MOV EAX,dword ptr [0xf8f2a4] */
    s3_instruction(c, 0x00f395e3u, 3u, 0xb0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] * 4u);  /* 00f395e3 LEA EAX,dword ptr [EAX + ESI*0x4] */
    s3_instruction(c, 0x00f395e6u, 2u, 0x3839ull, 0x0ull);
    {   /* 00f395e6 CMP dword ptr [EAX],EDI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00f395e8u, 2u, 0x5e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f39648; }  /* 00f395e8 JE 0xf39648 */
    s3_instruction(c, 0x00f395eau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00f395ea MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00f395ecu, 4u, 0x830c40f6ull, 0x0ull);
    {   /* 00f395ec TEST byte ptr [EAX + 0xc],0x83 */
        uint32_t r_ = (rd8((c->r[0] + 0xcu)) & 0x83u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f395f0u, 2u, 0x5674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f39648; }  /* 00f395f0 JE 0xf39648 */
    s3_instruction(c, 0x00f395f2u, 1u, 0x50ull, 0x0ull);
    {   /* 00f395f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f395f3u, 1u, 0x56ull, 0x0ull);
    {   /* 00f395f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f395f4u, 5u, 0x1abe8ull, 0x0ull);
    {   /* 00f395f4 CALL 0xf397a4 */
        c->r[4] -= 4; wr32(c->r[4], 0xf395f9u);
        recomp_call(c, 0xf397a4u);
    }
    s3_verify_return(c, 0x00f395f9u);
    s3_instruction(c, 0x00f395f9u, 1u, 0x59ull, 0x0ull);
    {   /* 00f395f9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f395fau, 1u, 0x59ull, 0x0ull);
    {   /* 00f395fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f395fbu, 2u, 0xd233ull, 0x0ull);
    {   /* 00f395fb XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f395fdu, 1u, 0x42ull, 0x0ull);
    {   /* 00f395fd INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f395feu, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 00f395fe MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x00f39601u, 5u, 0xf8f2a4a1ull, 0x0ull);
    c->r[0] = rd32(0xf8f2a4u);  /* 00f39601 MOV EAX,dword ptr [0xf8f2a4] */
    s3_instruction(c, 0x00f39606u, 3u, 0xb0048bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[6] * 4u));  /* 00f39606 MOV EAX,dword ptr [EAX + ESI*0x4] */
    s3_instruction(c, 0x00f39609u, 3u, 0xc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xcu));  /* 00f39609 MOV ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00f3960cu, 3u, 0x83c1f6ull, 0x0ull);
    {   /* 00f3960c TEST CL,0x83 */
        uint32_t r_ = ((uint8_t)c->r[1] & 0x83u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3960fu, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f39640; }  /* 00f3960f JE 0xf39640 */
    s3_instruction(c, 0x00f39611u, 3u, 0x85539ull, 0x0ull);
    {   /* 00f39611 CMP dword ptr [EBP + 0x8],EDX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00f39614u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f39627; }  /* 00f39614 JNE 0xf39627 */
    s3_instruction(c, 0x00f39616u, 1u, 0x50ull, 0x0ull);
    {   /* 00f39616 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f39617u, 5u, 0xffffff50e8ull, 0x0ull);
    {   /* 00f39617 CALL 0xf3956c */
        c->r[4] -= 4; wr32(c->r[4], 0xf3961cu);
        CALL_FN(00f3956c);
    }
    s3_verify_return(c, 0x00f3961cu);
    s3_instruction(c, 0x00f3961cu, 1u, 0x59ull, 0x0ull);
    {   /* 00f3961c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f3961du, 3u, 0xfff883ull, 0x0ull);
    {   /* 00f3961d CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39620u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f39640; }  /* 00f39620 JE 0xf39640 */
    s3_instruction(c, 0x00f39622u, 3u, 0xe445ffull, 0x0ull);
    {   /* 00f39622 INC dword ptr [EBP + -0x1c] */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x00f39625u, 2u, 0x19ebull, 0x0ull);
    goto L_00f39640;  /* 00f39625 JMP 0xf39640 */
L_00f39627: ;
    s3_instruction(c, 0x00f39627u, 3u, 0x87d39ull, 0x0ull);
    {   /* 00f39627 CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00f3962au, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f39640; }  /* 00f3962a JNE 0xf39640 */
    s3_instruction(c, 0x00f3962cu, 3u, 0x2c1f6ull, 0x0ull);
    {   /* 00f3962c TEST CL,0x2 */
        uint32_t r_ = ((uint8_t)c->r[1] & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3962fu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f39640; }  /* 00f3962f JE 0xf39640 */
    s3_instruction(c, 0x00f39631u, 1u, 0x50ull, 0x0ull);
    {   /* 00f39631 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f39632u, 5u, 0xffffff35e8ull, 0x0ull);
    {   /* 00f39632 CALL 0xf3956c */
        c->r[4] -= 4; wr32(c->r[4], 0xf39637u);
        CALL_FN(00f3956c);
    }
    s3_verify_return(c, 0x00f39637u);
    s3_instruction(c, 0x00f39637u, 1u, 0x59ull, 0x0ull);
    {   /* 00f39637 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f39638u, 3u, 0xfff883ull, 0x0ull);
    {   /* 00f39638 CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3963bu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f39640; }  /* 00f3963b JNE 0xf39640 */
    s3_instruction(c, 0x00f3963du, 3u, 0xdc4509ull, 0x0ull);
    {   /* 00f3963d OR dword ptr [EBP + -0x24],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00f39640: ;
    s3_instruction(c, 0x00f39640u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00f39640 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00f39643u, 5u, 0x8e8ull, 0x0ull);
    {   /* 00f39643 CALL 0xf39650 */
        c->r[4] -= 4; wr32(c->r[4], 0xf39648u);
        CALL_FN(00f39650);
    }
    s3_verify_return(c, 0x00f39648u);
L_00f39648: ;
    s3_instruction(c, 0x00f39648u, 1u, 0x46ull, 0x0ull);
    {   /* 00f39648 INC ESI */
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
    s3_instruction(c, 0x00f39649u, 2u, 0x84ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00f395cf;  /* 00f39649 JMP 0xf395cf */
L_00f39661: ;
    s3_instruction(c, 0x00f39661u, 7u, 0xfffffffefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xfffffffeu));  /* 00f39661 MOV dword ptr [EBP + -0x4],0xfffffffe */
    s3_instruction(c, 0x00f39668u, 5u, 0x12e8ull, 0x0ull);
    {   /* 00f39668 CALL 0xf3967f */
        c->r[4] -= 4; wr32(c->r[4], 0xf3966du);
        CALL_FN(00f3967f);
    }
    s3_verify_return(c, 0x00f3966du);
    s3_instruction(c, 0x00f3966du, 4u, 0x1087d83ull, 0x0ull);
    {   /* 00f3966d CMP dword ptr [EBP + 0x8],0x1 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39671u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00f39671 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00f39674u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f39679; }  /* 00f39674 JE 0xf39679 */
    s3_instruction(c, 0x00f39676u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00f39676 MOV EAX,dword ptr [EBP + -0x24] */
L_00f39679: ;
    s3_instruction(c, 0x00f39679u, 5u, 0x1fbe8ull, 0x0ull);
    {   /* 00f39679 CALL 0xf39879 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3967eu);
        recomp_call(c, 0xf39879u);
    }
    s3_verify_return(c, 0x00f3967eu);
    s3_instruction(c, 0x00f3967eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3967e RET */
}
void fn_00f3964b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3964bu, 2u, 0xff33ull, 0x0ull);
    {   /* 00f3964b XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3964du, 3u, 0xe0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe0u));  /* 00f3964d MOV ESI,dword ptr [EBP + -0x20] */
    TAIL_FN(00f39650); return;
}
void fn_00f39650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f39650u, 5u, 0xf8f2a4a1ull, 0x0ull);
    c->r[0] = rd32(0xf8f2a4u);  /* 00f39650 MOV EAX,dword ptr [0xf8f2a4] */
    s3_instruction(c, 0x00f39655u, 3u, 0xb034ffull, 0x0ull);
    {   /* 00f39655 PUSH dword ptr [EAX + ESI*0x4] */
        uint32_t v_ = rd32((c->r[0] + c->r[6] * 4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f39658u, 1u, 0x56ull, 0x0ull);
    {   /* 00f39658 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f39659u, 5u, 0x1aae8ull, 0x0ull);
    {   /* 00f39659 CALL 0xf39808 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3965eu);
        recomp_call(c, 0xf39808u);
    }
    s3_verify_return(c, 0x00f3965eu);
    s3_instruction(c, 0x00f3965eu, 1u, 0x59ull, 0x0ull);
    {   /* 00f3965e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f3965fu, 1u, 0x59ull, 0x0ull);
    {   /* 00f3965f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f39660u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f39660 RET */
}
void fn_00f3967f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3967fu, 2u, 0x16aull, 0x0ull);
    {   /* 00f3967f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f39681u, 5u, 0x30dee8ull, 0x0ull);
    {   /* 00f39681 CALL 0xf3c764 */
        c->r[4] -= 4; wr32(c->r[4], 0xf39686u);
        recomp_call(c, 0xf3c764u);
    }
    s3_verify_return(c, 0x00f39686u);
    s3_instruction(c, 0x00f39686u, 1u, 0x59ull, 0x0ull);
    {   /* 00f39686 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f39687u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f39687 RET */
}
void fn_00f39688(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f39688u, 2u, 0x16aull, 0x0ull);
    {   /* 00f39688 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3968au, 5u, 0xffffff1fe8ull, 0x0ull);
    {   /* 00f3968a CALL 0xf395ae */
        c->r[4] -= 4; wr32(c->r[4], 0xf3968fu);
        CALL_FN(00f395ae);
    }
    s3_verify_return(c, 0x00f3968fu);
    s3_instruction(c, 0x00f3968fu, 1u, 0x59ull, 0x0ull);
    {   /* 00f3968f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f39690u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f39690 RET */
}
void fn_00f39748(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f39748u, 5u, 0xffffff3be8ull, 0x0ull);
    {   /* 00f39748 CALL 0xf39688 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3974du);
        CALL_FN(00f39688);
    }
    s3_verify_return(c, 0x00f3974du);
    s3_instruction(c, 0x00f3974du, 7u, 0xf6930c3d80ull, 0x0ull);
    {   /* 00f3974d CMP byte ptr [0xf6930c],0x0 */
        uint32_t ad_ = 0xf6930cu;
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
    s3_instruction(c, 0x00f39754u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3975b; }  /* 00f39754 JE 0xf3975b */
    s3_instruction(c, 0x00f39756u, 5u, 0x4903e8ull, 0x0ull);
    {   /* 00f39756 CALL 0xf3e05e */
        c->r[4] -= 4; wr32(c->r[4], 0xf3975bu);
        CALL_FN(00f3e05e);
    }
    s3_verify_return(c, 0x00f3975bu);
L_00f3975b: ;
    s3_instruction(c, 0x00f3975bu, 6u, 0xf8f2a435ffull, 0x0ull);
    {   /* 00f3975b PUSH dword ptr [0xf8f2a4] */
        uint32_t v_ = rd32(0xf8f2a4u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f39761u, 5u, 0xfffffb5ce8ull, 0x0ull);
    {   /* 00f39761 CALL 0xf392c2 */
        c->r[4] -= 4; wr32(c->r[4], 0xf39766u);
        recomp_call(c, 0xf392c2u);
    }
    s3_verify_return(c, 0x00f39766u);
    s3_instruction(c, 0x00f39766u, 1u, 0x59ull, 0x0ull);
    {   /* 00f39766 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f39767u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f39767 RET */
}
void fn_00f39890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f39890u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 00f39890 SUB ESP,0x14 */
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
    s3_instruction(c, 0x00f39893u, 1u, 0x53ull, 0x0ull);
    {   /* 00f39893 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f39894u, 4u, 0x20245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x20u));  /* 00f39894 MOV EBX,dword ptr [ESP + 0x20] */
    s3_instruction(c, 0x00f39898u, 1u, 0x55ull, 0x0ull);
    {   /* 00f39898 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f39899u, 1u, 0x56ull, 0x0ull);
    {   /* 00f39899 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3989au, 3u, 0x8738bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x8u));  /* 00f3989a MOV ESI,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x00f3989du, 6u, 0xf671203533ull, 0x0ull);
    {   /* 00f3989d XOR ESI,dword ptr [0xf67120] */
        uint32_t r_ = (c->r[6] ^ rd32(0xf67120u)) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f398a3u, 1u, 0x57ull, 0x0ull);
    {   /* 00f398a3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f398a4u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00f398a4 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00f398a6u, 3u, 0xfef883ull, 0x0ull);
    {   /* 00f398a6 CMP EAX,-0x2 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f398a9u, 5u, 0x132444c6ull, 0x0ull);
    wr8((c->r[4] + 0x13u), (uint8_t)(0x0u));  /* 00f398a9 MOV byte ptr [ESP + 0x13],0x0 */
    s3_instruction(c, 0x00f398aeu, 8u, 0x1182444c7ull, 0x0ull);
    wr32((c->r[4] + 0x18u), (uint32_t)(0x1u));  /* 00f398ae MOV dword ptr [ESP + 0x18],0x1 */
    s3_instruction(c, 0x00f398b6u, 3u, 0x107b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x10u);  /* 00f398b6 LEA EDI,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x00f398b9u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f398c8; }  /* 00f398b9 JE 0xf398c8 */
    s3_instruction(c, 0x00f398bbu, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00f398bb MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00f398beu, 2u, 0xcf03ull, 0x0ull);
    {   /* 00f398be ADD ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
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
    s3_instruction(c, 0x00f398c0u, 3u, 0x380c33ull, 0x0ull);
    {   /* 00f398c0 XOR ECX,dword ptr [EAX + EDI*0x1] */
        uint32_t r_ = (c->r[1] ^ rd32((c->r[0] + c->r[7]))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f398c3u, 5u, 0xffffc2a8e8ull, 0x0ull);
    {   /* 00f398c3 CALL 0xf35b70 */
        c->r[4] -= 4; wr32(c->r[4], 0xf398c8u);
        recomp_call(c, 0xf35b70u);
    }
    s3_verify_return(c, 0x00f398c8u);
L_00f398c8: ;
    s3_instruction(c, 0x00f398c8u, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 00f398c8 MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00f398cbu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00f398cb MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00f398ceu, 2u, 0xcf03ull, 0x0ull);
    {   /* 00f398ce ADD ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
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
    s3_instruction(c, 0x00f398d0u, 3u, 0x380c33ull, 0x0ull);
    {   /* 00f398d0 XOR ECX,dword ptr [EAX + EDI*0x1] */
        uint32_t r_ = (c->r[1] ^ rd32((c->r[0] + c->r[7]))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f398d3u, 5u, 0xffffc298e8ull, 0x0ull);
    {   /* 00f398d3 CALL 0xf35b70 */
        c->r[4] -= 4; wr32(c->r[4], 0xf398d8u);
        recomp_call(c, 0xf35b70u);
    }
    s3_verify_return(c, 0x00f398d8u);
    s3_instruction(c, 0x00f398d8u, 4u, 0x2824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x28u));  /* 00f398d8 MOV EAX,dword ptr [ESP + 0x28] */
    s3_instruction(c, 0x00f398dcu, 4u, 0x660440f6ull, 0x0ull);
    {   /* 00f398dc TEST byte ptr [EAX + 0x4],0x66 */
        uint32_t r_ = (rd8((c->r[0] + 0x4u)) & 0x66u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f398e0u, 6u, 0x11f850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00f39a05; }  /* 00f398e0 JNE 0xf39a05 */
    s3_instruction(c, 0x00f398e6u, 3u, 0xc6b8bull, 0x0ull);
    c->r[5] = rd32((c->r[3] + 0xcu));  /* 00f398e6 MOV EBP,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x00f398e9u, 3u, 0xfefd83ull, 0x0ull);
    {   /* 00f398e9 CMP EBP,-0x2 */
        uint32_t a_ = c->r[5], b_ = 0xfffffffeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f398ecu, 4u, 0x30244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x30u));  /* 00f398ec MOV ECX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00f398f0u, 4u, 0x1c24548dull, 0x0ull);
    c->r[2] = (c->r[4] + 0x1cu);  /* 00f398f0 LEA EDX,dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x00f398f4u, 4u, 0x1c244489ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(c->r[0]));  /* 00f398f4 MOV dword ptr [ESP + 0x1c],EAX */
    s3_instruction(c, 0x00f398f8u, 4u, 0x20244c89ull, 0x0ull);
    wr32((c->r[4] + 0x20u), (uint32_t)(c->r[1]));  /* 00f398f8 MOV dword ptr [ESP + 0x20],ECX */
    s3_instruction(c, 0x00f398fcu, 3u, 0xfc5389ull, 0x0ull);
    wr32((c->r[3] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 00f398fc MOV dword ptr [EBX + -0x4],EDX */
    s3_instruction(c, 0x00f398ffu, 2u, 0x5e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3995f; }  /* 00f398ff JE 0xf3995f */
L_00f39901: ;
    s3_instruction(c, 0x00f39901u, 4u, 0x6d448dull, 0x0ull);
    c->r[0] = (c->r[5] + c->r[5] * 2u);  /* 00f39901 LEA EAX,dword ptr [EBP + EBP*0x2] */
    s3_instruction(c, 0x00f39905u, 4u, 0x14864c8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + c->r[0] * 4u + 0x14u));  /* 00f39905 MOV ECX,dword ptr [ESI + EAX*0x4 + 0x14] */
    s3_instruction(c, 0x00f39909u, 2u, 0xc985ull, 0x0ull);
    {   /* 00f39909 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3990bu, 4u, 0x10865c8dull, 0x0ull);
    c->r[3] = (c->r[6] + c->r[0] * 4u + 0x10u);  /* 00f3990b LEA EBX,dword ptr [ESI + EAX*0x4 + 0x10] */
    s3_instruction(c, 0x00f3990fu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00f3990f MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00f39911u, 4u, 0x14244489ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(c->r[0]));  /* 00f39911 MOV dword ptr [ESP + 0x14],EAX */
    s3_instruction(c, 0x00f39915u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3992d; }  /* 00f39915 JE 0xf3992d */
    s3_instruction(c, 0x00f39917u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 00f39917 MOV EDX,EDI */
    s3_instruction(c, 0x00f39919u, 5u, 0x990e8ull, 0x0ull);
    {   /* 00f39919 CALL 0xf3a2ae */
        c->r[4] -= 4; wr32(c->r[4], 0xf3991eu);
        CALL_FN(00f3a2ae);
    }
    s3_verify_return(c, 0x00f3991eu);
    s3_instruction(c, 0x00f3991eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00f3991e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39920u, 5u, 0x1132444c6ull, 0x0ull);
    wr8((c->r[4] + 0x13u), (uint8_t)(0x1u));  /* 00f39920 MOV byte ptr [ESP + 0x13],0x1 */
    s3_instruction(c, 0x00f39925u, 2u, 0x447cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00f3996b; }  /* 00f39925 JL 0xf3996b */
    s3_instruction(c, 0x00f39927u, 2u, 0x4c7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00f39975; }  /* 00f39927 JG 0xf39975 */
    s3_instruction(c, 0x00f39929u, 4u, 0x1424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x14u));  /* 00f39929 MOV EAX,dword ptr [ESP + 0x14] */
L_00f3992d: ;
    s3_instruction(c, 0x00f3992du, 3u, 0xfef883ull, 0x0ull);
    {   /* 00f3992d CMP EAX,-0x2 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39930u, 2u, 0xe88bull, 0x0ull);
    c->r[5] = c->r[0];  /* 00f39930 MOV EBP,EAX */
    s3_instruction(c, 0x00f39932u, 2u, 0xcd75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00f39901; }  /* 00f39932 JNE 0xf39901 */
    s3_instruction(c, 0x00f39934u, 5u, 0x13247c80ull, 0x0ull);
    {   /* 00f39934 CMP byte ptr [ESP + 0x13],0x0 */
        uint32_t ad_ = (c->r[4] + 0x13u);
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
    s3_instruction(c, 0x00f39939u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3995f; }  /* 00f39939 JE 0xf3995f */
L_00f3993b: ;
    s3_instruction(c, 0x00f3993bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00f3993b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00f3993du, 3u, 0xfef883ull, 0x0ull);
    {   /* 00f3993d CMP EAX,-0x2 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39940u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3994f; }  /* 00f39940 JE 0xf3994f */
    s3_instruction(c, 0x00f39942u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00f39942 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00f39945u, 2u, 0xcf03ull, 0x0ull);
    {   /* 00f39945 ADD ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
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
    s3_instruction(c, 0x00f39947u, 3u, 0x380c33ull, 0x0ull);
    {   /* 00f39947 XOR ECX,dword ptr [EAX + EDI*0x1] */
        uint32_t r_ = (c->r[1] ^ rd32((c->r[0] + c->r[7]))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3994au, 5u, 0xffffc221e8ull, 0x0ull);
    {   /* 00f3994a CALL 0xf35b70 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3994fu);
        recomp_call(c, 0xf35b70u);
    }
    s3_verify_return(c, 0x00f3994fu);
L_00f3994f: ;
    s3_instruction(c, 0x00f3994fu, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 00f3994f MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00f39952u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00f39952 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00f39955u, 2u, 0xcf03ull, 0x0ull);
    {   /* 00f39955 ADD ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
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
    s3_instruction(c, 0x00f39957u, 3u, 0x380c33ull, 0x0ull);
    {   /* 00f39957 XOR ECX,dword ptr [EAX + EDI*0x1] */
        uint32_t r_ = (c->r[1] ^ rd32((c->r[0] + c->r[7]))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3995au, 5u, 0xffffc211e8ull, 0x0ull);
    {   /* 00f3995a CALL 0xf35b70 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3995fu);
        recomp_call(c, 0xf35b70u);
    }
    s3_verify_return(c, 0x00f3995fu);
L_00f3995f: ;
    s3_instruction(c, 0x00f3995fu, 4u, 0x1824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x18u));  /* 00f3995f MOV EAX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x00f39963u, 1u, 0x5full, 0x0ull);
    {   /* 00f39963 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f39964u, 1u, 0x5eull, 0x0ull);
    {   /* 00f39964 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f39965u, 1u, 0x5dull, 0x0ull);
    {   /* 00f39965 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f39966u, 1u, 0x5bull, 0x0ull);
    {   /* 00f39966 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f39967u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00f39967 ADD ESP,0x14 */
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
    s3_instruction(c, 0x00f3996au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3996a RET */
L_00f3996b: ;
    s3_instruction(c, 0x00f3996bu, 8u, 0x182444c7ull, 0x0ull);
    wr32((c->r[4] + 0x18u), (uint32_t)(0x0u));  /* 00f3996b MOV dword ptr [ESP + 0x18],0x0 */
    s3_instruction(c, 0x00f39973u, 2u, 0xc6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00f3993b;  /* 00f39973 JMP 0xf3993b */
L_00f39975: ;
    s3_instruction(c, 0x00f39975u, 4u, 0x28244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x28u));  /* 00f39975 MOV ECX,dword ptr [ESP + 0x28] */
    s3_instruction(c, 0x00f39979u, 6u, 0xe06d73633981ull, 0x0ull);
    {   /* 00f39979 CMP dword ptr [ECX],0xe06d7363 */
        uint32_t ad_ = c->r[1];
        uint32_t a_ = rd32(ad_), b_ = 0xe06d7363u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3997fu, 2u, 0x2a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f399ab; }  /* 00f3997f JNE 0xf399ab */
    s3_instruction(c, 0x00f39981u, 7u, 0xf8f2a03d83ull, 0x0ull);
    {   /* 00f39981 CMP dword ptr [0xf8f2a0],0x0 */
        uint32_t ad_ = 0xf8f2a0u;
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
    s3_instruction(c, 0x00f39988u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f399ab; }  /* 00f39988 JE 0xf399ab */
    s3_instruction(c, 0x00f3998au, 5u, 0xf8f2a068ull, 0x0ull);
    {   /* 00f3998a PUSH 0xf8f2a0 */
        uint32_t v_ = 0xf8f2a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3998fu, 5u, 0x47ece8ull, 0x0ull);
    {   /* 00f3998f CALL 0xf3e180 */
        c->r[4] -= 4; wr32(c->r[4], 0xf39994u);
        recomp_call(c, 0xf3e180u);
    }
    s3_verify_return(c, 0x00f39994u);
    s3_instruction(c, 0x00f39994u, 3u, 0x4c483ull, 0x0ull);
    {   /* 00f39994 ADD ESP,0x4 */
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
    s3_instruction(c, 0x00f39997u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f39997 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39999u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f399ab; }  /* 00f39999 JE 0xf399ab */
    s3_instruction(c, 0x00f3999bu, 4u, 0x2824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x28u));  /* 00f3999b MOV EDX,dword ptr [ESP + 0x28] */
    s3_instruction(c, 0x00f3999fu, 2u, 0x16aull, 0x0ull);
    {   /* 00f3999f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f399a1u, 1u, 0x52ull, 0x0ull);
    {   /* 00f399a1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f399a2u, 6u, 0xf8f2a015ffull, 0x0ull);
    {   /* 00f399a2 CALL dword ptr [0xf8f2a0] */
        uint32_t t_ = rd32(0xf8f2a0u);
        c->r[4] -= 4; wr32(c->r[4], 0xf399a8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f399a8u);
    s3_instruction(c, 0x00f399a8u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00f399a8 ADD ESP,0x8 */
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
L_00f399ab: ;
    s3_instruction(c, 0x00f399abu, 4u, 0x2c244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x2cu));  /* 00f399ab MOV ECX,dword ptr [ESP + 0x2c] */
    s3_instruction(c, 0x00f399afu, 5u, 0x92ae8ull, 0x0ull);
    {   /* 00f399af CALL 0xf3a2de */
        c->r[4] -= 4; wr32(c->r[4], 0xf399b4u);
        CALL_FN(00f3a2de);
    }
    s3_verify_return(c, 0x00f399b4u);
    s3_instruction(c, 0x00f399b4u, 4u, 0x2c24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x2cu));  /* 00f399b4 MOV EAX,dword ptr [ESP + 0x2c] */
    s3_instruction(c, 0x00f399b8u, 3u, 0xc6839ull, 0x0ull);
    {   /* 00f399b8 CMP dword ptr [EAX + 0xc],EBP */
        uint32_t ad_ = (c->r[0] + 0xcu);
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
    s3_instruction(c, 0x00f399bbu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f399d0; }  /* 00f399bb JE 0xf399d0 */
    s3_instruction(c, 0x00f399bdu, 5u, 0xf6712068ull, 0x0ull);
    {   /* 00f399bd PUSH 0xf67120 */
        uint32_t v_ = 0xf67120u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f399c2u, 1u, 0x57ull, 0x0ull);
    {   /* 00f399c2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f399c3u, 2u, 0xd58bull, 0x0ull);
    c->r[2] = c->r[5];  /* 00f399c3 MOV EDX,EBP */
    s3_instruction(c, 0x00f399c5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00f399c5 MOV ECX,EAX */
    s3_instruction(c, 0x00f399c7u, 5u, 0x92ce8ull, 0x0ull);
    {   /* 00f399c7 CALL 0xf3a2f8 */
        c->r[4] -= 4; wr32(c->r[4], 0xf399ccu);
        CALL_FN(00f3a2f8);
    }
    s3_verify_return(c, 0x00f399ccu);
    s3_instruction(c, 0x00f399ccu, 4u, 0x2c24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x2cu));  /* 00f399cc MOV EAX,dword ptr [ESP + 0x2c] */
L_00f399d0: ;
    s3_instruction(c, 0x00f399d0u, 4u, 0x14244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x14u));  /* 00f399d0 MOV ECX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x00f399d4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00f399d4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00f399d7u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00f399d7 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00f399d9u, 3u, 0xfef883ull, 0x0ull);
    {   /* 00f399d9 CMP EAX,-0x2 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f399dcu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f399eb; }  /* 00f399dc JE 0xf399eb */
    s3_instruction(c, 0x00f399deu, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00f399de MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00f399e1u, 2u, 0xcf03ull, 0x0ull);
    {   /* 00f399e1 ADD ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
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
    s3_instruction(c, 0x00f399e3u, 3u, 0x380c33ull, 0x0ull);
    {   /* 00f399e3 XOR ECX,dword ptr [EAX + EDI*0x1] */
        uint32_t r_ = (c->r[1] ^ rd32((c->r[0] + c->r[7]))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f399e6u, 5u, 0xffffc185e8ull, 0x0ull);
    {   /* 00f399e6 CALL 0xf35b70 */
        c->r[4] -= 4; wr32(c->r[4], 0xf399ebu);
        recomp_call(c, 0xf35b70u);
    }
    s3_verify_return(c, 0x00f399ebu);
L_00f399eb: ;
    s3_instruction(c, 0x00f399ebu, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 00f399eb MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00f399eeu, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 00f399ee MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00f399f1u, 2u, 0xcf03ull, 0x0ull);
    {   /* 00f399f1 ADD ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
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
    s3_instruction(c, 0x00f399f3u, 3u, 0x3a0c33ull, 0x0ull);
    {   /* 00f399f3 XOR ECX,dword ptr [EDX + EDI*0x1] */
        uint32_t r_ = (c->r[1] ^ rd32((c->r[2] + c->r[7]))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f399f6u, 5u, 0xffffc175e8ull, 0x0ull);
    {   /* 00f399f6 CALL 0xf35b70 */
        c->r[4] -= 4; wr32(c->r[4], 0xf399fbu);
        recomp_call(c, 0xf35b70u);
    }
    s3_verify_return(c, 0x00f399fbu);
    s3_instruction(c, 0x00f399fbu, 3u, 0x84b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x8u));  /* 00f399fb MOV ECX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x00f399feu, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 00f399fe MOV EDX,EDI */
    s3_instruction(c, 0x00f39a00u, 5u, 0x8c0e9ull, 0x0ull);
    TAIL_FN(00f3a2c5); return;  /* 00f39a00 JMP 0xf3a2c5 */
L_00f39a05: ;
    s3_instruction(c, 0x00f39a05u, 4u, 0xfe0c7b83ull, 0x0ull);
    {   /* 00f39a05 CMP dword ptr [EBX + 0xc],-0x2 */
        uint32_t ad_ = (c->r[3] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0xfffffffeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39a09u, 6u, 0xffffff50840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00f3995f; }  /* 00f39a09 JE 0xf3995f */
    s3_instruction(c, 0x00f39a0fu, 5u, 0xf6712068ull, 0x0ull);
    {   /* 00f39a0f PUSH 0xf67120 */
        uint32_t v_ = 0xf67120u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f39a14u, 1u, 0x57ull, 0x0ull);
    {   /* 00f39a14 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f39a15u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00f39a15 MOV ECX,EBX */
    s3_instruction(c, 0x00f39a17u, 5u, 0xfffffffebaull, 0x0ull);
    c->r[2] = 0xfffffffeu;  /* 00f39a17 MOV EDX,0xfffffffe */
    s3_instruction(c, 0x00f39a1cu, 5u, 0x8d7e8ull, 0x0ull);
    {   /* 00f39a1c CALL 0xf3a2f8 */
        c->r[4] -= 4; wr32(c->r[4], 0xf39a21u);
        CALL_FN(00f3a2f8);
    }
    s3_verify_return(c, 0x00f39a21u);
    s3_instruction(c, 0x00f39a21u, 5u, 0xffffff15e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00f3993b;  /* 00f39a21 JMP 0xf3993b */
}
void fn_00f39d86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f39d86u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f39d86 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39d88u, 1u, 0x40ull, 0x0ull);
    {   /* 00f39d88 INC EAX */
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
    s3_instruction(c, 0x00f39d89u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f39d89 RET */
}
void fn_00f39d8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f39d8au, 3u, 0xe8658bull, 0x0ull);
    c->r[4] = rd32((c->r[5] + 0xffffffe8u));  /* 00f39d8a MOV ESP,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00f39d8du, 7u, 0xfffffffefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xfffffffeu));  /* 00f39d8d MOV dword ptr [EBP + -0x4],0xfffffffe */
    c->eip = 0xf39d8du; recomp_jump(c, 0xf39d94u); return;
}
void fn_00f3a1ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3a1adu, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 00f3a1ad MOV EDI,dword ptr [EBP + -0x1c] */
    c->eip = 0xf3a1adu; recomp_jump(c, 0xf3a1b0u); return;
}
void fn_00f3a24c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3a24cu, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 00f3a24c MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00f3a250u, 7u, 0x60441f7ull, 0x0ull);
    {   /* 00f3a250 TEST dword ptr [ECX + 0x4],0x6 */
        uint32_t r_ = (rd32((c->r[1] + 0x4u)) & 0x6u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3a257u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 00f3a257 MOV EAX,0x1 */
    s3_instruction(c, 0x00f3a25cu, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3a291; }  /* 00f3a25c JE 0xf3a291 */
    s3_instruction(c, 0x00f3a25eu, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00f3a25e MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00f3a262u, 3u, 0x8488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 00f3a262 MOV ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00f3a265u, 2u, 0xc833ull, 0x0ull);
    {   /* 00f3a265 XOR ECX,EAX */
        uint32_t r_ = (c->r[1] ^ c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3a267u, 5u, 0xffffb904e8ull, 0x0ull);
    {   /* 00f3a267 CALL 0xf35b70 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3a26cu);
        recomp_call(c, 0xf35b70u);
    }
    s3_verify_return(c, 0x00f3a26cu);
    s3_instruction(c, 0x00f3a26cu, 1u, 0x55ull, 0x0ull);
    {   /* 00f3a26c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3a26du, 3u, 0x18688bull, 0x0ull);
    c->r[5] = rd32((c->r[0] + 0x18u));  /* 00f3a26d MOV EBP,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x00f3a270u, 3u, 0xc70ffull, 0x0ull);
    {   /* 00f3a270 PUSH dword ptr [EAX + 0xc] */
        uint32_t v_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3a273u, 3u, 0x1070ffull, 0x0ull);
    {   /* 00f3a273 PUSH dword ptr [EAX + 0x10] */
        uint32_t v_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3a276u, 3u, 0x1470ffull, 0x0ull);
    {   /* 00f3a276 PUSH dword ptr [EAX + 0x14] */
        uint32_t v_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3a279u, 5u, 0xffffff3ee8ull, 0x0ull);
    {   /* 00f3a279 CALL 0xf3a1bc */
        c->r[4] -= 4; wr32(c->r[4], 0xf3a27eu);
        recomp_call(c, 0xf3a1bcu);
    }
    s3_verify_return(c, 0x00f3a27eu);
    s3_instruction(c, 0x00f3a27eu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00f3a27e ADD ESP,0xc */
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
    s3_instruction(c, 0x00f3a281u, 1u, 0x5dull, 0x0ull);
    {   /* 00f3a281 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f3a282u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00f3a282 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00f3a286u, 4u, 0x1024548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x10u));  /* 00f3a286 MOV EDX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00f3a28au, 2u, 0x289ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[0]));  /* 00f3a28a MOV dword ptr [EDX],EAX */
    s3_instruction(c, 0x00f3a28cu, 5u, 0x3b8ull, 0x0ull);
    c->r[0] = 0x3u;  /* 00f3a28c MOV EAX,0x3 */
L_00f3a291: ;
    s3_instruction(c, 0x00f3a291u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3a291 RET */
}
void fn_00f3a292(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3a292u, 1u, 0x55ull, 0x0ull);
    {   /* 00f3a292 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3a293u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 00f3a293 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00f3a297u, 2u, 0x298bull, 0x0ull);
    c->r[5] = rd32(c->r[1]);  /* 00f3a297 MOV EBP,dword ptr [ECX] */
    s3_instruction(c, 0x00f3a299u, 3u, 0x1c71ffull, 0x0ull);
    {   /* 00f3a299 PUSH dword ptr [ECX + 0x1c] */
        uint32_t v_ = rd32((c->r[1] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3a29cu, 3u, 0x1871ffull, 0x0ull);
    {   /* 00f3a29c PUSH dword ptr [ECX + 0x18] */
        uint32_t v_ = rd32((c->r[1] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3a29fu, 3u, 0x2871ffull, 0x0ull);
    {   /* 00f3a29f PUSH dword ptr [ECX + 0x28] */
        uint32_t v_ = rd32((c->r[1] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3a2a2u, 5u, 0xffffff15e8ull, 0x0ull);
    {   /* 00f3a2a2 CALL 0xf3a1bc */
        c->r[4] -= 4; wr32(c->r[4], 0xf3a2a7u);
        recomp_call(c, 0xf3a1bcu);
    }
    s3_verify_return(c, 0x00f3a2a7u);
    s3_instruction(c, 0x00f3a2a7u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00f3a2a7 ADD ESP,0xc */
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
    s3_instruction(c, 0x00f3a2aau, 1u, 0x5dull, 0x0ull);
    {   /* 00f3a2aa POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f3a2abu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00f3a2ab RET 0x4 */
}
void fn_00f3a2ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3a2aeu, 1u, 0x55ull, 0x0ull);
    {   /* 00f3a2ae PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3a2afu, 1u, 0x56ull, 0x0ull);
    {   /* 00f3a2af PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3a2b0u, 1u, 0x57ull, 0x0ull);
    {   /* 00f3a2b0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3a2b1u, 1u, 0x53ull, 0x0ull);
    {   /* 00f3a2b1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3a2b2u, 2u, 0xea8bull, 0x0ull);
    c->r[5] = c->r[2];  /* 00f3a2b2 MOV EBP,EDX */
    s3_instruction(c, 0x00f3a2b4u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f3a2b4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3a2b6u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00f3a2b6 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3a2b8u, 2u, 0xd233ull, 0x0ull);
    {   /* 00f3a2b8 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3a2bau, 2u, 0xf633ull, 0x0ull);
    {   /* 00f3a2ba XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3a2bcu, 2u, 0xff33ull, 0x0ull);
    {   /* 00f3a2bc XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3a2beu, 2u, 0xd1ffull, 0x0ull);
    {   /* 00f3a2be CALL ECX */
        uint32_t t_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], 0xf3a2c0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f3a2c0u);
    s3_instruction(c, 0x00f3a2c0u, 1u, 0x5bull, 0x0ull);
    {   /* 00f3a2c0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f3a2c1u, 1u, 0x5full, 0x0ull);
    {   /* 00f3a2c1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f3a2c2u, 1u, 0x5eull, 0x0ull);
    {   /* 00f3a2c2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f3a2c3u, 1u, 0x5dull, 0x0ull);
    {   /* 00f3a2c3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f3a2c4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3a2c4 RET */
}
void fn_00f3a2c5(X86 *RECOMP_CTX c) {
L_00f3a2c5: ;
    s3_instruction(c, 0x00f3a2c5u, 2u, 0xea8bull, 0x0ull);
    c->r[5] = c->r[2];  /* 00f3a2c5 MOV EBP,EDX */
L_00f3a2c7: ;
    s3_instruction(c, 0x00f3a2c7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00f3a2c7 MOV ESI,ECX */
L_00f3a2c9: ;
    s3_instruction(c, 0x00f3a2c9u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00f3a2c9 MOV EAX,ECX */
L_00f3a2cb: ;
    s3_instruction(c, 0x00f3a2cbu, 2u, 0x16aull, 0x0ull);
    {   /* 00f3a2cb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00f3a2cd: ;
    s3_instruction(c, 0x00f3a2cdu, 5u, 0xffffdba3e8ull, 0x0ull);
    {   /* 00f3a2cd CALL 0xf37e75 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3a2d2u);
        recomp_call(c, 0xf37e75u);
    }
    s3_verify_return(c, 0x00f3a2d2u);
L_00f3a2d2: ;
    s3_instruction(c, 0x00f3a2d2u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f3a2d2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00f3a2d4: ;
    s3_instruction(c, 0x00f3a2d4u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00f3a2d4 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00f3a2d6: ;
    s3_instruction(c, 0x00f3a2d6u, 2u, 0xc933ull, 0x0ull);
    {   /* 00f3a2d6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00f3a2d8: ;
    s3_instruction(c, 0x00f3a2d8u, 2u, 0xd233ull, 0x0ull);
    {   /* 00f3a2d8 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00f3a2da: ;
    s3_instruction(c, 0x00f3a2dau, 2u, 0xff33ull, 0x0ull);
    {   /* 00f3a2da XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00f3a2dc: ;
    s3_instruction(c, 0x00f3a2dcu, 2u, 0xe6ffull, 0x0ull);
    {   /* 00f3a2dc JMP ESI */
        uint32_t t_ = c->r[6];
        if (t_ >= 0xf3a2c5u && t_ < 0xf3a2deu) {
        switch (t_) {
        case 0xf3a2c5u: RECOMP_BACKEDGE(c); goto L_00f3a2c5;
        case 0xf3a2c7u: RECOMP_BACKEDGE(c); goto L_00f3a2c7;
        case 0xf3a2c9u: RECOMP_BACKEDGE(c); goto L_00f3a2c9;
        case 0xf3a2cbu: RECOMP_BACKEDGE(c); goto L_00f3a2cb;
        case 0xf3a2cdu: RECOMP_BACKEDGE(c); goto L_00f3a2cd;
        case 0xf3a2d2u: RECOMP_BACKEDGE(c); goto L_00f3a2d2;
        case 0xf3a2d4u: RECOMP_BACKEDGE(c); goto L_00f3a2d4;
        case 0xf3a2d6u: RECOMP_BACKEDGE(c); goto L_00f3a2d6;
        case 0xf3a2d8u: RECOMP_BACKEDGE(c); goto L_00f3a2d8;
        case 0xf3a2dau: RECOMP_BACKEDGE(c); goto L_00f3a2da;
        case 0xf3a2dcu: RECOMP_BACKEDGE(c); goto L_00f3a2dc;
        default: break;
        }
        }
        c->eip = 0xf3a2dcu; recomp_jump(c, t_); return;
    }
}
static void body_00f3a2de(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xf3a2f3u: goto L_00f3a2f3;
    default: break;
    }
    s3_instruction(c, 0x00f3a2deu, 1u, 0x55ull, 0x0ull);
    {   /* 00f3a2de PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3a2dfu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00f3a2df MOV EBP,ESP */
    s3_instruction(c, 0x00f3a2e1u, 1u, 0x53ull, 0x0ull);
    {   /* 00f3a2e1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3a2e2u, 1u, 0x56ull, 0x0ull);
    {   /* 00f3a2e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3a2e3u, 1u, 0x57ull, 0x0ull);
    {   /* 00f3a2e3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3a2e4u, 2u, 0x6aull, 0x0ull);
    {   /* 00f3a2e4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3a2e6u, 2u, 0x6aull, 0x0ull);
    {   /* 00f3a2e6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3a2e8u, 5u, 0xf3a2f368ull, 0x0ull);
    {   /* 00f3a2e8 PUSH 0xf3a2f3 */
        uint32_t v_ = 0xf3a2f3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3a2edu, 1u, 0x51ull, 0x0ull);
    {   /* 00f3a2ed PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3a2eeu, 5u, 0x80cbe8ull, 0x0ull);
    {   /* 00f3a2ee CALL 0xf423be */
        c->r[4] -= 4; wr32(c->r[4], 0xf3a2f3u);
        recomp_call(c, 0xf423beu);
    }
    s3_verify_return(c, 0x00f3a2f3u);
L_00f3a2f3: ;
    s3_instruction(c, 0x00f3a2f3u, 1u, 0x5full, 0x0ull);
    {   /* 00f3a2f3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f3a2f4u, 1u, 0x5eull, 0x0ull);
    {   /* 00f3a2f4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f3a2f5u, 1u, 0x5bull, 0x0ull);
    {   /* 00f3a2f5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f3a2f6u, 1u, 0x5dull, 0x0ull);
    {   /* 00f3a2f6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f3a2f7u, 1u, 0xc3ull, 0x0ull);
    {   /* 00f3a2f7 RET */
        uint32_t r_ = rd32(c->r[4]); c->r[4] += 4u;
        switch (r_) {
        case 0xf3a2f3u: RECOMP_BACKEDGE(c); goto L_00f3a2f3;
        default: c->eip = r_; recomp_return(c); return;
        }
    }
}
void fn_00f3a2de(X86 *RECOMP_CTX c) { body_00f3a2de(c, 0u); }
void fn_00f3a2f3(X86 *RECOMP_CTX c) { body_00f3a2de(c, 0xf3a2f3u); }
void fn_00f3a2f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3a2f8u, 1u, 0x55ull, 0x0ull);
    {   /* 00f3a2f8 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3a2f9u, 4u, 0x8246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x8u));  /* 00f3a2f9 MOV EBP,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00f3a2fdu, 1u, 0x52ull, 0x0ull);
    {   /* 00f3a2fd PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3a2feu, 1u, 0x51ull, 0x0ull);
    {   /* 00f3a2fe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3a2ffu, 4u, 0x142474ffull, 0x0ull);
    {   /* 00f3a2ff PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3a303u, 5u, 0xfffffeb4e8ull, 0x0ull);
    {   /* 00f3a303 CALL 0xf3a1bc */
        c->r[4] -= 4; wr32(c->r[4], 0xf3a308u);
        recomp_call(c, 0xf3a1bcu);
    }
    s3_verify_return(c, 0x00f3a308u);
    s3_instruction(c, 0x00f3a308u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00f3a308 ADD ESP,0xc */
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
    s3_instruction(c, 0x00f3a30bu, 1u, 0x5dull, 0x0ull);
    {   /* 00f3a30b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f3a30cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00f3a30c RET 0x8 */
}
void fn_00f3a59f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3a59fu, 2u, 0x6aull, 0x0ull);
    {   /* 00f3a59f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3a5a1u, 2u, 0x16aull, 0x0ull);
    {   /* 00f3a5a1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3a5a3u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 00f3a5a3 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3a5a7u, 5u, 0xffffff11e8ull, 0x0ull);
    {   /* 00f3a5a7 CALL 0xf3a4bd */
        c->r[4] -= 4; wr32(c->r[4], 0xf3a5acu);
        recomp_call(c, 0xf3a4bdu);
    }
    s3_verify_return(c, 0x00f3a5acu);
    s3_instruction(c, 0x00f3a5acu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00f3a5ac ADD ESP,0xc */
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
    s3_instruction(c, 0x00f3a5afu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3a5af RET */
}
void fn_00f3aa90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3aa90u, 1u, 0x56ull, 0x0ull);
    {   /* 00f3aa90 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3aa91u, 1u, 0x57ull, 0x0ull);
    {   /* 00f3aa91 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3aa92u, 5u, 0xf612dcb8ull, 0x0ull);
    c->r[0] = 0xf612dcu;  /* 00f3aa92 MOV EAX,0xf612dc */
    s3_instruction(c, 0x00f3aa97u, 5u, 0xf612dcbfull, 0x0ull);
    c->r[7] = 0xf612dcu;  /* 00f3aa97 MOV EDI,0xf612dc */
    s3_instruction(c, 0x00f3aa9cu, 2u, 0xc73bull, 0x0ull);
    {   /* 00f3aa9c CMP EAX,EDI */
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
    s3_instruction(c, 0x00f3aa9eu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00f3aa9e MOV ESI,EAX */
    s3_instruction(c, 0x00f3aaa0u, 2u, 0xf73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00f3aab1; }  /* 00f3aaa0 JAE 0xf3aab1 */
L_00f3aaa2: ;
    s3_instruction(c, 0x00f3aaa2u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00f3aaa2 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00f3aaa4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f3aaa4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3aaa6u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3aaaa; }  /* 00f3aaa6 JE 0xf3aaaa */
    s3_instruction(c, 0x00f3aaa8u, 2u, 0xd0ffull, 0x0ull);
    {   /* 00f3aaa8 CALL EAX */
        uint32_t t_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], 0xf3aaaau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f3aaaau);
L_00f3aaaa: ;
    s3_instruction(c, 0x00f3aaaau, 3u, 0x4c683ull, 0x0ull);
    {   /* 00f3aaaa ADD ESI,0x4 */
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
    s3_instruction(c, 0x00f3aaadu, 2u, 0xf73bull, 0x0ull);
    {   /* 00f3aaad CMP ESI,EDI */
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
    s3_instruction(c, 0x00f3aaafu, 2u, 0xf172ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00f3aaa2; }  /* 00f3aaaf JB 0xf3aaa2 */
L_00f3aab1: ;
    s3_instruction(c, 0x00f3aab1u, 1u, 0x5full, 0x0ull);
    {   /* 00f3aab1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f3aab2u, 1u, 0x5eull, 0x0ull);
    {   /* 00f3aab2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f3aab3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3aab3 RET */
}
void fn_00f3abde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3abdeu, 1u, 0x55ull, 0x0ull);
    {   /* 00f3abde PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3abdfu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00f3abdf MOV EBP,ESP */
    s3_instruction(c, 0x00f3abe1u, 1u, 0x51ull, 0x0ull);
    {   /* 00f3abe1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3abe2u, 1u, 0x51ull, 0x0ull);
    {   /* 00f3abe2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3abe3u, 1u, 0x56ull, 0x0ull);
    {   /* 00f3abe3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3abe4u, 5u, 0xffffe33ce8ull, 0x0ull);
    {   /* 00f3abe4 CALL 0xf38f25 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3abe9u);
        recomp_call(c, 0xf38f25u);
    }
    s3_verify_return(c, 0x00f3abe9u);
    s3_instruction(c, 0x00f3abe9u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00f3abe9 MOV ESI,EAX */
    s3_instruction(c, 0x00f3abebu, 2u, 0xf685ull, 0x0ull);
    {   /* 00f3abeb TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3abedu, 6u, 0x146840full, 0x0ull);
    if (c->eflags_zf) { goto L_00f3ad39; }  /* 00f3abed JE 0xf3ad39 */
    s3_instruction(c, 0x00f3abf3u, 3u, 0x5c568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x5cu));  /* 00f3abf3 MOV EDX,dword ptr [ESI + 0x5c] */
    s3_instruction(c, 0x00f3abf6u, 5u, 0xf67714a1ull, 0x0ull);
    c->r[0] = rd32(0xf67714u);  /* 00f3abf6 MOV EAX,dword ptr [0xf67714] */
    s3_instruction(c, 0x00f3abfbu, 1u, 0x57ull, 0x0ull);
    {   /* 00f3abfb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3abfcu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00f3abfc MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00f3abffu, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 00f3abff MOV ECX,EDX */
    s3_instruction(c, 0x00f3ac01u, 1u, 0x53ull, 0x0ull);
    {   /* 00f3ac01 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00f3ac02: ;
    s3_instruction(c, 0x00f3ac02u, 2u, 0x3939ull, 0x0ull);
    {   /* 00f3ac02 CMP dword ptr [ECX],EDI */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x00f3ac04u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3ac14; }  /* 00f3ac04 JE 0xf3ac14 */
    s3_instruction(c, 0x00f3ac06u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00f3ac06 MOV EBX,EAX */
    s3_instruction(c, 0x00f3ac08u, 3u, 0xcdb6bull, 0x0ull);
    c->r[3] = imul2_32_f(c, c->r[3], 0xcu);  /* 00f3ac08 IMUL EBX,EBX,0xc */
    s3_instruction(c, 0x00f3ac0bu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00f3ac0b ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x00f3ac0eu, 2u, 0xda03ull, 0x0ull);
    {   /* 00f3ac0e ADD EBX,EDX */
        uint32_t a_ = c->r[3], b_ = c->r[2];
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
    s3_instruction(c, 0x00f3ac10u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00f3ac10 CMP ECX,EBX */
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
    s3_instruction(c, 0x00f3ac12u, 2u, 0xee72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00f3ac02; }  /* 00f3ac12 JB 0xf3ac02 */
L_00f3ac14: ;
    s3_instruction(c, 0x00f3ac14u, 3u, 0xcc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0xcu);  /* 00f3ac14 IMUL EAX,EAX,0xc */
    s3_instruction(c, 0x00f3ac17u, 2u, 0xc203ull, 0x0ull);
    {   /* 00f3ac17 ADD EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x00f3ac19u, 2u, 0xc83bull, 0x0ull);
    {   /* 00f3ac19 CMP ECX,EAX */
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
    s3_instruction(c, 0x00f3ac1bu, 2u, 0x873ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00f3ac25; }  /* 00f3ac1b JAE 0xf3ac25 */
    s3_instruction(c, 0x00f3ac1du, 2u, 0x3939ull, 0x0ull);
    {   /* 00f3ac1d CMP dword ptr [ECX],EDI */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x00f3ac1fu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f3ac25; }  /* 00f3ac1f JNE 0xf3ac25 */
    s3_instruction(c, 0x00f3ac21u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00f3ac21 MOV EAX,ECX */
    s3_instruction(c, 0x00f3ac23u, 2u, 0x2ebull, 0x0ull);
    goto L_00f3ac27;  /* 00f3ac23 JMP 0xf3ac27 */
L_00f3ac25: ;
    s3_instruction(c, 0x00f3ac25u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f3ac25 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00f3ac27: ;
    s3_instruction(c, 0x00f3ac27u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f3ac27 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3ac29u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3ac35; }  /* 00f3ac29 JE 0xf3ac35 */
    s3_instruction(c, 0x00f3ac2bu, 3u, 0x8588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x8u));  /* 00f3ac2b MOV EBX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00f3ac2eu, 2u, 0xdb85ull, 0x0ull);
    {   /* 00f3ac2e TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3ac30u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00f3ac30 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00f3ac33u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f3ac3c; }  /* 00f3ac33 JNE 0xf3ac3c */
L_00f3ac35: ;
    s3_instruction(c, 0x00f3ac35u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f3ac35 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3ac37u, 5u, 0xfbe9ull, 0x0ull);
    goto L_00f3ad37;  /* 00f3ac37 JMP 0xf3ad37 */
L_00f3ac3c: ;
    s3_instruction(c, 0x00f3ac3cu, 3u, 0x5fb83ull, 0x0ull);
    {   /* 00f3ac3c CMP EBX,0x5 */
        uint32_t a_ = c->r[3], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3ac3fu, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f3ac4d; }  /* 00f3ac3f JNE 0xf3ac4d */
    s3_instruction(c, 0x00f3ac41u, 4u, 0x86083ull, 0x0ull);
    {   /* 00f3ac41 AND dword ptr [EAX + 0x8],0x0 */
        uint32_t ad_ = (c->r[0] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3ac45u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f3ac45 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3ac47u, 1u, 0x40ull, 0x0ull);
    {   /* 00f3ac47 INC EAX */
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
    s3_instruction(c, 0x00f3ac48u, 5u, 0xeae9ull, 0x0ull);
    goto L_00f3ad37;  /* 00f3ac48 JMP 0xf3ad37 */
L_00f3ac4d: ;
    s3_instruction(c, 0x00f3ac4du, 3u, 0x1fb83ull, 0x0ull);
    {   /* 00f3ac4d CMP EBX,0x1 */
        uint32_t a_ = c->r[3], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3ac50u, 6u, 0xde840full, 0x0ull);
    if (c->eflags_zf) { goto L_00f3ad34; }  /* 00f3ac50 JE 0xf3ad34 */
    s3_instruction(c, 0x00f3ac56u, 3u, 0x604e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x60u));  /* 00f3ac56 MOV ECX,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x00f3ac59u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 00f3ac59 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x00f3ac5cu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00f3ac5c MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00f3ac5fu, 3u, 0x604e89ull, 0x0ull);
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[1]));  /* 00f3ac5f MOV dword ptr [ESI + 0x60],ECX */
    s3_instruction(c, 0x00f3ac62u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 00f3ac62 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00f3ac65u, 3u, 0x8f983ull, 0x0ull);
    {   /* 00f3ac65 CMP ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3ac68u, 6u, 0xb8850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00f3ad26; }  /* 00f3ac68 JNE 0xf3ad26 */
    s3_instruction(c, 0x00f3ac6eu, 6u, 0xf677080d8bull, 0x0ull);
    c->r[1] = rd32(0xf67708u);  /* 00f3ac6e MOV ECX,dword ptr [0xf67708] */
    s3_instruction(c, 0x00f3ac74u, 6u, 0xf6770c3d8bull, 0x0ull);
    c->r[7] = rd32(0xf6770cu);  /* 00f3ac74 MOV EDI,dword ptr [0xf6770c] */
    s3_instruction(c, 0x00f3ac7au, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00f3ac7a MOV EDX,ECX */
    s3_instruction(c, 0x00f3ac7cu, 2u, 0xf903ull, 0x0ull);
    {   /* 00f3ac7c ADD EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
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
    s3_instruction(c, 0x00f3ac7eu, 2u, 0xd73bull, 0x0ull);
    {   /* 00f3ac7e CMP EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3ac80u, 2u, 0x247dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00f3aca6; }  /* 00f3ac80 JGE 0xf3aca6 */
    s3_instruction(c, 0x00f3ac82u, 3u, 0xcc96bull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0xcu);  /* 00f3ac82 IMUL ECX,ECX,0xc */
L_00f3ac85: ;
    s3_instruction(c, 0x00f3ac85u, 3u, 0x5c7e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x5cu));  /* 00f3ac85 MOV EDI,dword ptr [ESI + 0x5c] */
    s3_instruction(c, 0x00f3ac88u, 5u, 0x8396483ull, 0x0ull);
    {   /* 00f3ac88 AND dword ptr [ECX + EDI*0x1 + 0x8],0x0 */
        uint32_t ad_ = (c->r[1] + c->r[7] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3ac8du, 6u, 0xf677083d8bull, 0x0ull);
    c->r[7] = rd32(0xf67708u);  /* 00f3ac8d MOV EDI,dword ptr [0xf67708] */
    s3_instruction(c, 0x00f3ac93u, 6u, 0xf6770c1d8bull, 0x0ull);
    c->r[3] = rd32(0xf6770cu);  /* 00f3ac93 MOV EBX,dword ptr [0xf6770c] */
    s3_instruction(c, 0x00f3ac99u, 1u, 0x42ull, 0x0ull);
    {   /* 00f3ac99 INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3ac9au, 2u, 0xdf03ull, 0x0ull);
    {   /* 00f3ac9a ADD EBX,EDI */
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
    s3_instruction(c, 0x00f3ac9cu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00f3ac9c ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x00f3ac9fu, 2u, 0xd33bull, 0x0ull);
    {   /* 00f3ac9f CMP EDX,EBX */
        uint32_t a_ = c->r[2], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3aca1u, 2u, 0xe27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00f3ac85; }  /* 00f3aca1 JL 0xf3ac85 */
    s3_instruction(c, 0x00f3aca3u, 3u, 0xfc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffffcu));  /* 00f3aca3 MOV EBX,dword ptr [EBP + -0x4] */
L_00f3aca6: ;
    s3_instruction(c, 0x00f3aca6u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00f3aca6 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00f3aca8u, 5u, 0xc000008e3dull, 0x0ull);
    {   /* 00f3aca8 CMP EAX,0xc000008e */
        uint32_t a_ = c->r[0], b_ = 0xc000008eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3acadu, 3u, 0x647e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x64u));  /* 00f3acad MOV EDI,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x00f3acb0u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f3acbb; }  /* 00f3acb0 JNE 0xf3acbb */
    s3_instruction(c, 0x00f3acb2u, 7u, 0x836446c7ull, 0x0ull);
    wr32((c->r[6] + 0x64u), (uint32_t)(0x83u));  /* 00f3acb2 MOV dword ptr [ESI + 0x64],0x83 */
    s3_instruction(c, 0x00f3acb9u, 2u, 0x5eebull, 0x0ull);
    goto L_00f3ad19;  /* 00f3acb9 JMP 0xf3ad19 */
L_00f3acbb: ;
    s3_instruction(c, 0x00f3acbbu, 5u, 0xc00000903dull, 0x0ull);
    {   /* 00f3acbb CMP EAX,0xc0000090 */
        uint32_t a_ = c->r[0], b_ = 0xc0000090u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3acc0u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f3accb; }  /* 00f3acc0 JNE 0xf3accb */
    s3_instruction(c, 0x00f3acc2u, 7u, 0x816446c7ull, 0x0ull);
    wr32((c->r[6] + 0x64u), (uint32_t)(0x81u));  /* 00f3acc2 MOV dword ptr [ESI + 0x64],0x81 */
    s3_instruction(c, 0x00f3acc9u, 2u, 0x4eebull, 0x0ull);
    goto L_00f3ad19;  /* 00f3acc9 JMP 0xf3ad19 */
L_00f3accb: ;
    s3_instruction(c, 0x00f3accbu, 5u, 0xc00000913dull, 0x0ull);
    {   /* 00f3accb CMP EAX,0xc0000091 */
        uint32_t a_ = c->r[0], b_ = 0xc0000091u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3acd0u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f3acdb; }  /* 00f3acd0 JNE 0xf3acdb */
    s3_instruction(c, 0x00f3acd2u, 7u, 0x846446c7ull, 0x0ull);
    wr32((c->r[6] + 0x64u), (uint32_t)(0x84u));  /* 00f3acd2 MOV dword ptr [ESI + 0x64],0x84 */
    s3_instruction(c, 0x00f3acd9u, 2u, 0x3eebull, 0x0ull);
    goto L_00f3ad19;  /* 00f3acd9 JMP 0xf3ad19 */
L_00f3acdb: ;
    s3_instruction(c, 0x00f3acdbu, 5u, 0xc00000933dull, 0x0ull);
    {   /* 00f3acdb CMP EAX,0xc0000093 */
        uint32_t a_ = c->r[0], b_ = 0xc0000093u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3ace0u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f3aceb; }  /* 00f3ace0 JNE 0xf3aceb */
    s3_instruction(c, 0x00f3ace2u, 7u, 0x856446c7ull, 0x0ull);
    wr32((c->r[6] + 0x64u), (uint32_t)(0x85u));  /* 00f3ace2 MOV dword ptr [ESI + 0x64],0x85 */
    s3_instruction(c, 0x00f3ace9u, 2u, 0x2eebull, 0x0ull);
    goto L_00f3ad19;  /* 00f3ace9 JMP 0xf3ad19 */
L_00f3aceb: ;
    s3_instruction(c, 0x00f3acebu, 5u, 0xc000008d3dull, 0x0ull);
    {   /* 00f3aceb CMP EAX,0xc000008d */
        uint32_t a_ = c->r[0], b_ = 0xc000008du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3acf0u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f3acfb; }  /* 00f3acf0 JNE 0xf3acfb */
    s3_instruction(c, 0x00f3acf2u, 7u, 0x826446c7ull, 0x0ull);
    wr32((c->r[6] + 0x64u), (uint32_t)(0x82u));  /* 00f3acf2 MOV dword ptr [ESI + 0x64],0x82 */
    s3_instruction(c, 0x00f3acf9u, 2u, 0x1eebull, 0x0ull);
    goto L_00f3ad19;  /* 00f3acf9 JMP 0xf3ad19 */
L_00f3acfb: ;
    s3_instruction(c, 0x00f3acfbu, 5u, 0xc000008f3dull, 0x0ull);
    {   /* 00f3acfb CMP EAX,0xc000008f */
        uint32_t a_ = c->r[0], b_ = 0xc000008fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3ad00u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f3ad0b; }  /* 00f3ad00 JNE 0xf3ad0b */
    s3_instruction(c, 0x00f3ad02u, 7u, 0x866446c7ull, 0x0ull);
    wr32((c->r[6] + 0x64u), (uint32_t)(0x86u));  /* 00f3ad02 MOV dword ptr [ESI + 0x64],0x86 */
    s3_instruction(c, 0x00f3ad09u, 2u, 0xeebull, 0x0ull);
    goto L_00f3ad19;  /* 00f3ad09 JMP 0xf3ad19 */
L_00f3ad0b: ;
    s3_instruction(c, 0x00f3ad0bu, 5u, 0xc00000923dull, 0x0ull);
    {   /* 00f3ad0b CMP EAX,0xc0000092 */
        uint32_t a_ = c->r[0], b_ = 0xc0000092u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3ad10u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f3ad19; }  /* 00f3ad10 JNE 0xf3ad19 */
    s3_instruction(c, 0x00f3ad12u, 7u, 0x8a6446c7ull, 0x0ull);
    wr32((c->r[6] + 0x64u), (uint32_t)(0x8au));  /* 00f3ad12 MOV dword ptr [ESI + 0x64],0x8a */
L_00f3ad19: ;
    s3_instruction(c, 0x00f3ad19u, 3u, 0x6476ffull, 0x0ull);
    {   /* 00f3ad19 PUSH dword ptr [ESI + 0x64] */
        uint32_t v_ = rd32((c->r[6] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3ad1cu, 2u, 0x86aull, 0x0ull);
    {   /* 00f3ad1c PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3ad1eu, 2u, 0xd3ffull, 0x0ull);
    {   /* 00f3ad1e CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0xf3ad20u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f3ad20u);
    s3_instruction(c, 0x00f3ad20u, 1u, 0x59ull, 0x0ull);
    {   /* 00f3ad20 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f3ad21u, 3u, 0x647e89ull, 0x0ull);
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[7]));  /* 00f3ad21 MOV dword ptr [ESI + 0x64],EDI */
    s3_instruction(c, 0x00f3ad24u, 2u, 0x7ebull, 0x0ull);
    goto L_00f3ad2d;  /* 00f3ad24 JMP 0xf3ad2d */
L_00f3ad26: ;
    s3_instruction(c, 0x00f3ad26u, 4u, 0x86083ull, 0x0ull);
    {   /* 00f3ad26 AND dword ptr [EAX + 0x8],0x0 */
        uint32_t ad_ = (c->r[0] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3ad2au, 1u, 0x51ull, 0x0ull);
    {   /* 00f3ad2a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3ad2bu, 2u, 0xd3ffull, 0x0ull);
    {   /* 00f3ad2b CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0xf3ad2du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f3ad2du);
L_00f3ad2d: ;
    s3_instruction(c, 0x00f3ad2du, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 00f3ad2d MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00f3ad30u, 1u, 0x59ull, 0x0ull);
    {   /* 00f3ad30 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f3ad31u, 3u, 0x604689ull, 0x0ull);
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[0]));  /* 00f3ad31 MOV dword ptr [ESI + 0x60],EAX */
L_00f3ad34: ;
    s3_instruction(c, 0x00f3ad34u, 3u, 0xffc883ull, 0x0ull);
    {   /* 00f3ad34 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00f3ad37: ;
    s3_instruction(c, 0x00f3ad37u, 1u, 0x5bull, 0x0ull);
    {   /* 00f3ad37 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f3ad38u, 1u, 0x5full, 0x0ull);
    {   /* 00f3ad38 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00f3ad39: ;
    s3_instruction(c, 0x00f3ad39u, 1u, 0x5eull, 0x0ull);
    {   /* 00f3ad39 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f3ad3au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00f3ad3a LEAVE */
    s3_instruction(c, 0x00f3ad3bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3ad3b RET */
}
void fn_00f3ad3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3ad3cu, 5u, 0xe06d7363b8ull, 0x0ull);
    c->r[0] = 0xe06d7363u;  /* 00f3ad3c MOV EAX,0xe06d7363 */
    s3_instruction(c, 0x00f3ad41u, 4u, 0x4244439ull, 0x0ull);
    {   /* 00f3ad41 CMP dword ptr [ESP + 0x4],EAX */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x00f3ad45u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f3ad54; }  /* 00f3ad45 JNE 0xf3ad54 */
    s3_instruction(c, 0x00f3ad47u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00f3ad47 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3ad4bu, 1u, 0x50ull, 0x0ull);
    {   /* 00f3ad4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3ad4cu, 5u, 0xfffffe8de8ull, 0x0ull);
    {   /* 00f3ad4c CALL 0xf3abde */
        c->r[4] -= 4; wr32(c->r[4], 0xf3ad51u);
        CALL_FN(00f3abde);
    }
    s3_verify_return(c, 0x00f3ad51u);
    s3_instruction(c, 0x00f3ad51u, 1u, 0x59ull, 0x0ull);
    {   /* 00f3ad51 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f3ad52u, 1u, 0x59ull, 0x0ull);
    {   /* 00f3ad52 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f3ad53u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3ad53 RET */
L_00f3ad54: ;
    s3_instruction(c, 0x00f3ad54u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f3ad54 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3ad56u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3ad56 RET */
}
void fn_00f3b979(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3b979u, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 00f3b979 MOV ESI,dword ptr [EBP + -0x1c] */
    c->eip = 0xf3b979u; recomp_jump(c, 0xf3b97cu); return;
}
void fn_00f3c3d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3c3d2u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00f3c3d2 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00f3c3d5u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00f3c3d5 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00f3c3d7u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00f3c3d7 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00f3c3d9u, 5u, 0xc00000053dull, 0x0ull);
    {   /* 00f3c3d9 CMP EAX,0xc0000005 */
        uint32_t a_ = c->r[0], b_ = 0xc0000005u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3c3deu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3c3ea; }  /* 00f3c3de JE 0xf3c3ea */
    s3_instruction(c, 0x00f3c3e0u, 5u, 0xc000001d3dull, 0x0ull);
    {   /* 00f3c3e0 CMP EAX,0xc000001d */
        uint32_t a_ = c->r[0], b_ = 0xc000001du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3c3e5u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3c3ea; }  /* 00f3c3e5 JE 0xf3c3ea */
    s3_instruction(c, 0x00f3c3e7u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f3c3e7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3c3e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3c3e9 RET */
L_00f3c3ea: ;
    s3_instruction(c, 0x00f3c3eau, 2u, 0xc033ull, 0x0ull);
    {   /* 00f3c3ea XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3c3ecu, 1u, 0x40ull, 0x0ull);
    {   /* 00f3c3ec INC EAX */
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
    s3_instruction(c, 0x00f3c3edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3c3ed RET */
}
void fn_00f3c3ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3c3eeu, 3u, 0xe8658bull, 0x0ull);
    c->r[4] = rd32((c->r[5] + 0xffffffe8u));  /* 00f3c3ee MOV ESP,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00f3c3f1u, 4u, 0xe46583ull, 0x0ull);
    {   /* 00f3c3f1 AND dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xf3c3f1u; recomp_jump(c, 0xf3c3f5u); return;
}
void fn_00f3cdf3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3cdf3u, 2u, 0xff33ull, 0x0ull);
    {   /* 00f3cdf3 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3cdf5u, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 00f3cdf5 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0xf3cdf5u; recomp_jump(c, 0xf3cdf8u); return;
}
void fn_00f3cf58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3cf58u, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 00f3cf58 MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00f3cf5bu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00f3cf5b MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0xf3cf5bu; recomp_jump(c, 0xf3cf5eu); return;
}
void fn_00f3ddae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3ddaeu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00f3ddae XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3ddb0u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00f3ddb0 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0xf3ddb0u; recomp_jump(c, 0xf3ddb3u); return;
}
void fn_00f3deab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3deabu, 3u, 0xd87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffd8u));  /* 00f3deab MOV EDI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00f3deaeu, 3u, 0xe0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe0u));  /* 00f3deae MOV ESI,dword ptr [EBP + -0x20] */
    c->eip = 0xf3deaeu; recomp_jump(c, 0xf3deb1u); return;
}
void fn_00f3df7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3df7du, 2u, 0x106aull, 0x0ull);
    {   /* 00f3df7d PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3df7fu, 5u, 0xf6167868ull, 0x0ull);
    {   /* 00f3df7f PUSH 0xf61678 */
        uint32_t v_ = 0xf61678u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3df84u, 5u, 0xffffb8abe8ull, 0x0ull);
    {   /* 00f3df84 CALL 0xf39834 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3df89u);
        recomp_call(c, 0xf39834u);
    }
    s3_verify_return(c, 0x00f3df89u);
    s3_instruction(c, 0x00f3df89u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00f3df89 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00f3df8cu, 3u, 0xfef883ull, 0x0ull);
    {   /* 00f3df8c CMP EAX,-0x2 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3df8fu, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f3dfa4; }  /* 00f3df8f JNE 0xf3dfa4 */
    s3_instruction(c, 0x00f3df91u, 5u, 0xffff9c07e8ull, 0x0ull);
    {   /* 00f3df91 CALL 0xf37b9d */
        c->r[4] -= 4; wr32(c->r[4], 0xf3df96u);
        recomp_call(c, 0xf37b9du);
    }
    s3_verify_return(c, 0x00f3df96u);
    s3_instruction(c, 0x00f3df96u, 6u, 0x900c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x9u));  /* 00f3df96 MOV dword ptr [EAX],0x9 */
L_00f3df9c: ;
    s3_instruction(c, 0x00f3df9cu, 3u, 0xffc883ull, 0x0ull);
    {   /* 00f3df9c OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3df9fu, 5u, 0xaae9ull, 0x0ull);
    goto L_00f3e04e;  /* 00f3df9f JMP 0xf3e04e */
L_00f3dfa4: ;
    s3_instruction(c, 0x00f3dfa4u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00f3dfa4 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3dfa6u, 2u, 0xc33bull, 0x0ull);
    {   /* 00f3dfa6 CMP EAX,EBX */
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
    s3_instruction(c, 0x00f3dfa8u, 2u, 0x87cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00f3dfb2; }  /* 00f3dfa8 JL 0xf3dfb2 */
    s3_instruction(c, 0x00f3dfaau, 6u, 0xf8f198053bull, 0x0ull);
    {   /* 00f3dfaa CMP EAX,dword ptr [0xf8f198] */
        uint32_t a_ = c->r[0], b_ = rd32(0xf8f198u);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3dfb0u, 2u, 0x1a72ull, 0x0ull);
    if (c->eflags_cf) { goto L_00f3dfcc; }  /* 00f3dfb0 JB 0xf3dfcc */
L_00f3dfb2: ;
    s3_instruction(c, 0x00f3dfb2u, 5u, 0xffff9be6e8ull, 0x0ull);
    {   /* 00f3dfb2 CALL 0xf37b9d */
        c->r[4] -= 4; wr32(c->r[4], 0xf3dfb7u);
        recomp_call(c, 0xf37b9du);
    }
    s3_verify_return(c, 0x00f3dfb7u);
    s3_instruction(c, 0x00f3dfb7u, 6u, 0x900c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x9u));  /* 00f3dfb7 MOV dword ptr [EAX],0x9 */
    s3_instruction(c, 0x00f3dfbdu, 1u, 0x53ull, 0x0ull);
    {   /* 00f3dfbd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3dfbeu, 1u, 0x53ull, 0x0ull);
    {   /* 00f3dfbe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3dfbfu, 1u, 0x53ull, 0x0ull);
    {   /* 00f3dfbf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3dfc0u, 1u, 0x53ull, 0x0ull);
    {   /* 00f3dfc0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3dfc1u, 1u, 0x53ull, 0x0ull);
    {   /* 00f3dfc1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3dfc2u, 5u, 0xffff9b77e8ull, 0x0ull);
    {   /* 00f3dfc2 CALL 0xf37b3e */
        c->r[4] -= 4; wr32(c->r[4], 0xf3dfc7u);
        recomp_call(c, 0xf37b3eu);
    }
    s3_verify_return(c, 0x00f3dfc7u);
    s3_instruction(c, 0x00f3dfc7u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00f3dfc7 ADD ESP,0x14 */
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
    s3_instruction(c, 0x00f3dfcau, 2u, 0xd0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00f3df9c;  /* 00f3dfca JMP 0xf3df9c */
L_00f3dfcc: ;
    s3_instruction(c, 0x00f3dfccu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00f3dfcc MOV ECX,EAX */
    s3_instruction(c, 0x00f3dfceu, 3u, 0x5f9c1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0x5u);  /* 00f3dfce SAR ECX,0x5 */
    s3_instruction(c, 0x00f3dfd1u, 7u, 0xf8f1a08d3c8dull, 0x0ull);
    c->r[7] = (c->r[1] * 4u + 0xf8f1a0u);  /* 00f3dfd1 LEA EDI,dword ptr [ECX*0x4 + 0xf8f1a0] */
    s3_instruction(c, 0x00f3dfd8u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00f3dfd8 MOV ESI,EAX */
    s3_instruction(c, 0x00f3dfdau, 3u, 0x1fe683ull, 0x0ull);
    {   /* 00f3dfda AND ESI,0x1f */
        uint32_t r_ = (c->r[6] & 0x1fu) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3dfddu, 3u, 0x38f66bull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x38u);  /* 00f3dfdd IMUL ESI,ESI,0x38 */
    s3_instruction(c, 0x00f3dfe0u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00f3dfe0 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00f3dfe2u, 5u, 0x40e4cb60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[6] + c->r[1] + 0x4u)));  /* 00f3dfe2 MOVZX ECX,byte ptr [ESI + ECX*0x1 + 0x4] */
    s3_instruction(c, 0x00f3dfe7u, 3u, 0x1e183ull, 0x0ull);
    {   /* 00f3dfe7 AND ECX,0x1 */
        uint32_t r_ = (c->r[1] & 0x1u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3dfeau, 2u, 0xc674ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00f3dfb2; }  /* 00f3dfea JE 0xf3dfb2 */
    s3_instruction(c, 0x00f3dfecu, 1u, 0x50ull, 0x0ull);
    {   /* 00f3dfec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3dfedu, 5u, 0xfffffd2ae8ull, 0x0ull);
    {   /* 00f3dfed CALL 0xf3dd1c */
        c->r[4] -= 4; wr32(c->r[4], 0xf3dff2u);
        recomp_call(c, 0xf3dd1cu);
    }
    s3_verify_return(c, 0x00f3dff2u);
    s3_instruction(c, 0x00f3dff2u, 1u, 0x59ull, 0x0ull);
    {   /* 00f3dff2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f3dff3u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00f3dff3 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00f3dff6u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00f3dff6 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00f3dff8u, 5u, 0x1040644f6ull, 0x0ull);
    {   /* 00f3dff8 TEST byte ptr [ESI + EAX*0x1 + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[6] + c->r[0] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3dffdu, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3e030; }  /* 00f3dffd JE 0xf3e030 */
    s3_instruction(c, 0x00f3dfffu, 3u, 0x875ffull, 0x0ull);
    {   /* 00f3dfff PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e002u, 5u, 0xfffffca4e8ull, 0x0ull);
    {   /* 00f3e002 CALL 0xf3dcab */
        c->r[4] -= 4; wr32(c->r[4], 0xf3e007u);
        recomp_call(c, 0xf3dcabu);
    }
    s3_verify_return(c, 0x00f3e007u);
    s3_instruction(c, 0x00f3e007u, 1u, 0x59ull, 0x0ull);
    {   /* 00f3e007 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f3e008u, 1u, 0x50ull, 0x0ull);
    {   /* 00f3e008 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e009u, 6u, 0xf5011815ffull, 0x0ull);
    {   /* 00f3e009 CALL dword ptr [0xf50118] */
        uint32_t t_ = rd32(0xf50118u);
        c->r[4] -= 4; wr32(c->r[4], 0xf3e00fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f3e00fu);
    s3_instruction(c, 0x00f3e00fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00f3e00f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3e011u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f3e01e; }  /* 00f3e011 JNE 0xf3e01e */
    s3_instruction(c, 0x00f3e013u, 6u, 0xf5019c15ffull, 0x0ull);
    {   /* 00f3e013 CALL dword ptr [0xf5019c] */
        uint32_t t_ = rd32(0xf5019cu);
        c->r[4] -= 4; wr32(c->r[4], 0xf3e019u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f3e019u);
    s3_instruction(c, 0x00f3e019u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00f3e019 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00f3e01cu, 2u, 0x3ebull, 0x0ull);
    goto L_00f3e021;  /* 00f3e01c JMP 0xf3e021 */
L_00f3e01e: ;
    s3_instruction(c, 0x00f3e01eu, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00f3e01e MOV dword ptr [EBP + -0x1c],EBX */
L_00f3e021: ;
    s3_instruction(c, 0x00f3e021u, 3u, 0xe45d39ull, 0x0ull);
    {   /* 00f3e021 CMP dword ptr [EBP + -0x1c],EBX */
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
    s3_instruction(c, 0x00f3e024u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3e03f; }  /* 00f3e024 JE 0xf3e03f */
    s3_instruction(c, 0x00f3e026u, 5u, 0xffff9b85e8ull, 0x0ull);
    {   /* 00f3e026 CALL 0xf37bb0 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3e02bu);
        recomp_call(c, 0xf37bb0u);
    }
    s3_verify_return(c, 0x00f3e02bu);
    s3_instruction(c, 0x00f3e02bu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00f3e02b MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00f3e02eu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00f3e02e MOV dword ptr [EAX],ECX */
L_00f3e030: ;
    s3_instruction(c, 0x00f3e030u, 5u, 0xffff9b68e8ull, 0x0ull);
    {   /* 00f3e030 CALL 0xf37b9d */
        c->r[4] -= 4; wr32(c->r[4], 0xf3e035u);
        recomp_call(c, 0xf37b9du);
    }
    s3_verify_return(c, 0x00f3e035u);
    s3_instruction(c, 0x00f3e035u, 6u, 0x900c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x9u));  /* 00f3e035 MOV dword ptr [EAX],0x9 */
    s3_instruction(c, 0x00f3e03bu, 4u, 0xffe44d83ull, 0x0ull);
    {   /* 00f3e03b OR dword ptr [EBP + -0x1c],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00f3e03f: ;
    s3_instruction(c, 0x00f3e03fu, 7u, 0xfffffffefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xfffffffeu));  /* 00f3e03f MOV dword ptr [EBP + -0x4],0xfffffffe */
    s3_instruction(c, 0x00f3e046u, 5u, 0x9e8ull, 0x0ull);
    {   /* 00f3e046 CALL 0xf3e054 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3e04bu);
        CALL_FN(00f3e054);
    }
    s3_verify_return(c, 0x00f3e04bu);
    s3_instruction(c, 0x00f3e04bu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00f3e04b MOV EAX,dword ptr [EBP + -0x1c] */
L_00f3e04e: ;
    s3_instruction(c, 0x00f3e04eu, 5u, 0xffffb826e8ull, 0x0ull);
    {   /* 00f3e04e CALL 0xf39879 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3e053u);
        recomp_call(c, 0xf39879u);
    }
    s3_verify_return(c, 0x00f3e053u);
    s3_instruction(c, 0x00f3e053u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3e053 RET */
}
void fn_00f3e054(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3e054u, 3u, 0x875ffull, 0x0ull);
    {   /* 00f3e054 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e057u, 5u, 0xfffffd60e8ull, 0x0ull);
    {   /* 00f3e057 CALL 0xf3ddbc */
        c->r[4] -= 4; wr32(c->r[4], 0xf3e05cu);
        recomp_call(c, 0xf3ddbcu);
    }
    s3_verify_return(c, 0x00f3e05cu);
    s3_instruction(c, 0x00f3e05cu, 1u, 0x59ull, 0x0ull);
    {   /* 00f3e05c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f3e05du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3e05d RET */
}
void fn_00f3e05e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3e05eu, 2u, 0x106aull, 0x0ull);
    {   /* 00f3e05e PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e060u, 5u, 0xf6169868ull, 0x0ull);
    {   /* 00f3e060 PUSH 0xf61698 */
        uint32_t v_ = 0xf61698u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e065u, 5u, 0xffffb7cae8ull, 0x0ull);
    {   /* 00f3e065 CALL 0xf39834 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3e06au);
        recomp_call(c, 0xf39834u);
    }
    s3_verify_return(c, 0x00f3e06au);
    s3_instruction(c, 0x00f3e06au, 2u, 0xdb33ull, 0x0ull);
    {   /* 00f3e06a XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3e06cu, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00f3e06c MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x00f3e06fu, 2u, 0x16aull, 0x0ull);
    {   /* 00f3e06f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e071u, 5u, 0xffffe7c6e8ull, 0x0ull);
    {   /* 00f3e071 CALL 0xf3c83c */
        c->r[4] -= 4; wr32(c->r[4], 0xf3e076u);
        recomp_call(c, 0xf3c83cu);
    }
    s3_verify_return(c, 0x00f3e076u);
    s3_instruction(c, 0x00f3e076u, 1u, 0x59ull, 0x0ull);
    {   /* 00f3e076 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f3e077u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00f3e077 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00f3e07au, 2u, 0x36aull, 0x0ull);
    {   /* 00f3e07a PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e07cu, 1u, 0x5full, 0x0ull);
    {   /* 00f3e07c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00f3e07d: ;
    s3_instruction(c, 0x00f3e07du, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 00f3e07d MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x00f3e080u, 6u, 0xf902c03d3bull, 0x0ull);
    {   /* 00f3e080 CMP EDI,dword ptr [0xf902c0] */
        uint32_t a_ = c->r[7], b_ = rd32(0xf902c0u);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3e086u, 2u, 0x577dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00f3e0df; }  /* 00f3e086 JGE 0xf3e0df */
    s3_instruction(c, 0x00f3e088u, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 00f3e088 MOV ESI,EDI */
    s3_instruction(c, 0x00f3e08au, 3u, 0x2e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x2u);  /* 00f3e08a SHL ESI,0x2 */
    s3_instruction(c, 0x00f3e08du, 5u, 0xf8f2a4a1ull, 0x0ull);
    c->r[0] = rd32(0xf8f2a4u);  /* 00f3e08d MOV EAX,dword ptr [0xf8f2a4] */
    s3_instruction(c, 0x00f3e092u, 2u, 0xc603ull, 0x0ull);
    {   /* 00f3e092 ADD EAX,ESI */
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
    s3_instruction(c, 0x00f3e094u, 2u, 0x1839ull, 0x0ull);
    {   /* 00f3e094 CMP dword ptr [EAX],EBX */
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
    s3_instruction(c, 0x00f3e096u, 2u, 0x4474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3e0dc; }  /* 00f3e096 JE 0xf3e0dc */
    s3_instruction(c, 0x00f3e098u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00f3e098 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00f3e09au, 4u, 0x830c40f6ull, 0x0ull);
    {   /* 00f3e09a TEST byte ptr [EAX + 0xc],0x83 */
        uint32_t r_ = (rd8((c->r[0] + 0xcu)) & 0x83u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3e09eu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3e0af; }  /* 00f3e09e JE 0xf3e0af */
    s3_instruction(c, 0x00f3e0a0u, 1u, 0x50ull, 0x0ull);
    {   /* 00f3e0a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e0a1u, 5u, 0xffff865fe8ull, 0x0ull);
    {   /* 00f3e0a1 CALL 0xf36705 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3e0a6u);
        recomp_call(c, 0xf36705u);
    }
    s3_verify_return(c, 0x00f3e0a6u);
    s3_instruction(c, 0x00f3e0a6u, 1u, 0x59ull, 0x0ull);
    {   /* 00f3e0a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f3e0a7u, 3u, 0xfff883ull, 0x0ull);
    {   /* 00f3e0a7 CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3e0aau, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3e0af; }  /* 00f3e0aa JE 0xf3e0af */
    s3_instruction(c, 0x00f3e0acu, 3u, 0xe445ffull, 0x0ull);
    {   /* 00f3e0ac INC dword ptr [EBP + -0x1c] */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
L_00f3e0af: ;
    s3_instruction(c, 0x00f3e0afu, 3u, 0x14ff83ull, 0x0ull);
    {   /* 00f3e0af CMP EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3e0b2u, 2u, 0x287cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00f3e0dc; }  /* 00f3e0b2 JL 0xf3e0dc */
    s3_instruction(c, 0x00f3e0b4u, 5u, 0xf8f2a4a1ull, 0x0ull);
    c->r[0] = rd32(0xf8f2a4u);  /* 00f3e0b4 MOV EAX,dword ptr [0xf8f2a4] */
    s3_instruction(c, 0x00f3e0b9u, 3u, 0x6048bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0]));  /* 00f3e0b9 MOV EAX,dword ptr [ESI + EAX*0x1] */
    s3_instruction(c, 0x00f3e0bcu, 3u, 0x20c083ull, 0x0ull);
    {   /* 00f3e0bc ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x00f3e0bfu, 1u, 0x50ull, 0x0ull);
    {   /* 00f3e0bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e0c0u, 6u, 0xf5001815ffull, 0x0ull);
    {   /* 00f3e0c0 CALL dword ptr [0xf50018] */
        uint32_t t_ = rd32(0xf50018u);
        c->r[4] -= 4; wr32(c->r[4], 0xf3e0c6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f3e0c6u);
    s3_instruction(c, 0x00f3e0c6u, 5u, 0xf8f2a4a1ull, 0x0ull);
    c->r[0] = rd32(0xf8f2a4u);  /* 00f3e0c6 MOV EAX,dword ptr [0xf8f2a4] */
    s3_instruction(c, 0x00f3e0cbu, 3u, 0x634ffull, 0x0ull);
    {   /* 00f3e0cb PUSH dword ptr [ESI + EAX*0x1] */
        uint32_t v_ = rd32((c->r[6] + c->r[0]));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e0ceu, 5u, 0xffffb1efe8ull, 0x0ull);
    {   /* 00f3e0ce CALL 0xf392c2 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3e0d3u);
        recomp_call(c, 0xf392c2u);
    }
    s3_verify_return(c, 0x00f3e0d3u);
    s3_instruction(c, 0x00f3e0d3u, 1u, 0x59ull, 0x0ull);
    {   /* 00f3e0d3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f3e0d4u, 5u, 0xf8f2a4a1ull, 0x0ull);
    c->r[0] = rd32(0xf8f2a4u);  /* 00f3e0d4 MOV EAX,dword ptr [0xf8f2a4] */
    s3_instruction(c, 0x00f3e0d9u, 3u, 0x61c89ull, 0x0ull);
    wr32((c->r[6] + c->r[0]), (uint32_t)(c->r[3]));  /* 00f3e0d9 MOV dword ptr [ESI + EAX*0x1],EBX */
L_00f3e0dc: ;
    s3_instruction(c, 0x00f3e0dcu, 1u, 0x47ull, 0x0ull);
    {   /* 00f3e0dc INC EDI */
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
    s3_instruction(c, 0x00f3e0ddu, 2u, 0x9eebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00f3e07d;  /* 00f3e0dd JMP 0xf3e07d */
L_00f3e0df: ;
    s3_instruction(c, 0x00f3e0dfu, 7u, 0xfffffffefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xfffffffeu));  /* 00f3e0df MOV dword ptr [EBP + -0x4],0xfffffffe */
    s3_instruction(c, 0x00f3e0e6u, 5u, 0x9e8ull, 0x0ull);
    {   /* 00f3e0e6 CALL 0xf3e0f4 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3e0ebu);
        CALL_FN(00f3e0f4);
    }
    s3_verify_return(c, 0x00f3e0ebu);
    s3_instruction(c, 0x00f3e0ebu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00f3e0eb MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00f3e0eeu, 5u, 0xffffb786e8ull, 0x0ull);
    {   /* 00f3e0ee CALL 0xf39879 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3e0f3u);
        recomp_call(c, 0xf39879u);
    }
    s3_verify_return(c, 0x00f3e0f3u);
    s3_instruction(c, 0x00f3e0f3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3e0f3 RET */
}
void fn_00f3e0f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3e0f4u, 2u, 0x16aull, 0x0ull);
    {   /* 00f3e0f4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e0f6u, 5u, 0xffffe669e8ull, 0x0ull);
    {   /* 00f3e0f6 CALL 0xf3c764 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3e0fbu);
        recomp_call(c, 0xf3c764u);
    }
    s3_verify_return(c, 0x00f3e0fbu);
    s3_instruction(c, 0x00f3e0fbu, 1u, 0x59ull, 0x0ull);
    {   /* 00f3e0fb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f3e0fcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3e0fc RET */
}
void fn_00f3e209(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3e209u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00f3e209 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00f3e20cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00f3e20c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00f3e20eu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00f3e20e MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00f3e210u, 2u, 0xd233ull, 0x0ull);
    {   /* 00f3e210 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3e212u, 5u, 0xc00000053dull, 0x0ull);
    {   /* 00f3e212 CMP EAX,0xc0000005 */
        uint32_t a_ = c->r[0], b_ = 0xc0000005u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3e217u, 3u, 0xc2940full, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00f3e217 SETE DL */
    s3_instruction(c, 0x00f3e21au, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00f3e21a MOV EAX,EDX */
    s3_instruction(c, 0x00f3e21cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3e21c RET */
}
void fn_00f3e21d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3e21du, 3u, 0xe8658bull, 0x0ull);
    c->r[4] = rd32((c->r[5] + 0xffffffe8u));  /* 00f3e21d MOV ESP,dword ptr [EBP + -0x18] */
    c->eip = 0xf3e21du; recomp_jump(c, 0xf3e220u); return;
}
void fn_00f3e2db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3e2dbu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00f3e2db MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00f3e2deu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00f3e2de MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00f3e2e0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00f3e2e0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00f3e2e2u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00f3e2e2 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00f3e2e5u, 2u, 0xc933ull, 0x0ull);
    {   /* 00f3e2e5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3e2e7u, 5u, 0xc00000173dull, 0x0ull);
    {   /* 00f3e2e7 CMP EAX,0xc0000017 */
        uint32_t a_ = c->r[0], b_ = 0xc0000017u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3e2ecu, 3u, 0xc1940full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00f3e2ec SETE CL */
    s3_instruction(c, 0x00f3e2efu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00f3e2ef MOV EAX,ECX */
    s3_instruction(c, 0x00f3e2f1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3e2f1 RET */
}
void fn_00f3e2f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3e2f2u, 3u, 0xe8658bull, 0x0ull);
    c->r[4] = rd32((c->r[5] + 0xffffffe8u));  /* 00f3e2f2 MOV ESP,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00f3e2f5u, 7u, 0xc0000017dc7d81ull, 0x0ull);
    {   /* 00f3e2f5 CMP dword ptr [EBP + -0x24],0xc0000017 */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
        uint32_t a_ = rd32(ad_), b_ = 0xc0000017u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3e2fcu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f3e306; }  /* 00f3e2fc JNE 0xf3e306 */
    s3_instruction(c, 0x00f3e2feu, 2u, 0x86aull, 0x0ull);
    {   /* 00f3e2fe PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e300u, 6u, 0xf5019815ffull, 0x0ull);
    {   /* 00f3e300 CALL dword ptr [0xf50198] */
        uint32_t t_ = rd32(0xf50198u);
        c->r[4] -= 4; wr32(c->r[4], 0xf3e306u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f3e306u);
L_00f3e306: ;
    s3_instruction(c, 0x00f3e306u, 4u, 0xe06583ull, 0x0ull);
    {   /* 00f3e306 AND dword ptr [EBP + -0x20],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xf3e306u; recomp_jump(c, 0xf3e30au); return;
}
void fn_00f3eb0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3eb0cu, 2u, 0xf633ull, 0x0ull);
    {   /* 00f3eb0c XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3eb0eu, 3u, 0x187d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x18u));  /* 00f3eb0e MOV EDI,dword ptr [EBP + 0x18] */
    c->eip = 0xf3eb0eu; recomp_jump(c, 0xf3eb11u); return;
}
static void body_00f3f219(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xf3f240u: goto L_00f3f240;
    default: break;
    }
    s3_instruction(c, 0x00f3f219u, 2u, 0x86aull, 0x0ull);
    {   /* 00f3f219 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3f21bu, 5u, 0xf6173868ull, 0x0ull);
    {   /* 00f3f21b PUSH 0xf61738 */
        uint32_t v_ = 0xf61738u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3f220u, 5u, 0xffffa60fe8ull, 0x0ull);
    {   /* 00f3f220 CALL 0xf39834 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3f225u);
        recomp_call(c, 0xf39834u);
    }
    s3_verify_return(c, 0x00f3f225u);
    s3_instruction(c, 0x00f3f225u, 5u, 0xffff9d72e8ull, 0x0ull);
    {   /* 00f3f225 CALL 0xf38f9c */
        c->r[4] -= 4; wr32(c->r[4], 0xf3f22au);
        recomp_call(c, 0xf38f9cu);
    }
    s3_verify_return(c, 0x00f3f22au);
    s3_instruction(c, 0x00f3f22au, 3u, 0x78408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x78u));  /* 00f3f22a MOV EAX,dword ptr [EAX + 0x78] */
    s3_instruction(c, 0x00f3f22du, 2u, 0xc085ull, 0x0ull);
    {   /* 00f3f22d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f22fu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3f247; }  /* 00f3f22f JE 0xf3f247 */
    s3_instruction(c, 0x00f3f231u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00f3f231 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f235u, 2u, 0xd0ffull, 0x0ull);
    {   /* 00f3f235 CALL EAX */
        uint32_t t_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], 0xf3f237u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f3f237u);
    s3_instruction(c, 0x00f3f237u, 2u, 0x7ebull, 0x0ull);
    goto L_00f3f240;  /* 00f3f237 JMP 0xf3f240 */
L_00f3f240: ;
    s3_instruction(c, 0x00f3f240u, 7u, 0xfffffffefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xfffffffeu));  /* 00f3f240 MOV dword ptr [EBP + -0x4],0xfffffffe */
L_00f3f247: ;
    s3_instruction(c, 0x00f3f247u, 5u, 0x2120e8ull, 0x0ull);
    {   /* 00f3f247 CALL 0xf4136c */
        c->r[4] -= 4; wr32(c->r[4], 0xf3f24cu);
        CALL_FN(00f4136c);
    }
    s3_verify_return(c, 0x00f3f24cu);
    s3_instruction(c, 0x00f3f24cu, 5u, 0xffffa628e8ull, 0x0ull);
    {   /* 00f3f24c CALL 0xf39879 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3f251u);
        recomp_call(c, 0xf39879u);
    }
    s3_verify_return(c, 0x00f3f251u);
    s3_instruction(c, 0x00f3f251u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3f251 RET */
}
void fn_00f3f219(X86 *RECOMP_CTX c) { body_00f3f219(c, 0u); }
void fn_00f3f240(X86 *RECOMP_CTX c) { body_00f3f219(c, 0xf3f240u); }
void fn_00f3f239(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3f239u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f3f239 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f23bu, 1u, 0x40ull, 0x0ull);
    {   /* 00f3f23b INC EAX */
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
    s3_instruction(c, 0x00f3f23cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3f23c RET */
}
void fn_00f3f23d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3f23du, 3u, 0xe8658bull, 0x0ull);
    c->r[4] = rd32((c->r[5] + 0xffffffe8u));  /* 00f3f23d MOV ESP,dword ptr [EBP + -0x18] */
    TAIL_FN(00f3f240); return;
}
void fn_00f3f27c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3f27cu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00f3f27c MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00f3f280u, 6u, 0xf677140d8bull, 0x0ull);
    c->r[1] = rd32(0xf67714u);  /* 00f3f280 MOV ECX,dword ptr [0xf67714] */
    s3_instruction(c, 0x00f3f286u, 1u, 0x56ull, 0x0ull);
    {   /* 00f3f286 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00f3f287: ;
    s3_instruction(c, 0x00f3f287u, 3u, 0x45039ull, 0x0ull);
    {   /* 00f3f287 CMP dword ptr [EAX + 0x4],EDX */
        uint32_t ad_ = (c->r[0] + 0x4u);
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
    s3_instruction(c, 0x00f3f28au, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3f29c; }  /* 00f3f28a JE 0xf3f29c */
    s3_instruction(c, 0x00f3f28cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00f3f28c MOV ESI,ECX */
    s3_instruction(c, 0x00f3f28eu, 3u, 0xcf66bull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0xcu);  /* 00f3f28e IMUL ESI,ESI,0xc */
    s3_instruction(c, 0x00f3f291u, 4u, 0x8247403ull, 0x0ull);
    {   /* 00f3f291 ADD ESI,dword ptr [ESP + 0x8] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[4] + 0x8u));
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
    s3_instruction(c, 0x00f3f295u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00f3f295 ADD EAX,0xc */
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
    s3_instruction(c, 0x00f3f298u, 2u, 0xc63bull, 0x0ull);
    {   /* 00f3f298 CMP EAX,ESI */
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
    s3_instruction(c, 0x00f3f29au, 2u, 0xeb72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00f3f287; }  /* 00f3f29a JB 0xf3f287 */
L_00f3f29c: ;
    s3_instruction(c, 0x00f3f29cu, 3u, 0xcc96bull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0xcu);  /* 00f3f29c IMUL ECX,ECX,0xc */
    s3_instruction(c, 0x00f3f29fu, 4u, 0x8244c03ull, 0x0ull);
    {   /* 00f3f29f ADD ECX,dword ptr [ESP + 0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[4] + 0x8u));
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
    s3_instruction(c, 0x00f3f2a3u, 1u, 0x5eull, 0x0ull);
    {   /* 00f3f2a3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f3f2a4u, 2u, 0xc13bull, 0x0ull);
    {   /* 00f3f2a4 CMP EAX,ECX */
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
    s3_instruction(c, 0x00f3f2a6u, 2u, 0x573ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00f3f2ad; }  /* 00f3f2a6 JAE 0xf3f2ad */
    s3_instruction(c, 0x00f3f2a8u, 3u, 0x45039ull, 0x0ull);
    {   /* 00f3f2a8 CMP dword ptr [EAX + 0x4],EDX */
        uint32_t ad_ = (c->r[0] + 0x4u);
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
    s3_instruction(c, 0x00f3f2abu, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3f2af; }  /* 00f3f2ab JE 0xf3f2af */
L_00f3f2ad: ;
    s3_instruction(c, 0x00f3f2adu, 2u, 0xc033ull, 0x0ull);
    {   /* 00f3f2ad XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00f3f2af: ;
    s3_instruction(c, 0x00f3f2afu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3f2af RET */
}
void fn_00f3f2b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3f2b0u, 6u, 0xf698f035ffull, 0x0ull);
    {   /* 00f3f2b0 PUSH dword ptr [0xf698f0] */
        uint32_t v_ = rd32(0xf698f0u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3f2b6u, 5u, 0xffff9ac5e8ull, 0x0ull);
    {   /* 00f3f2b6 CALL 0xf38d80 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3f2bbu);
        recomp_call(c, 0xf38d80u);
    }
    s3_verify_return(c, 0x00f3f2bbu);
    s3_instruction(c, 0x00f3f2bbu, 1u, 0x59ull, 0x0ull);
    {   /* 00f3f2bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f3f2bcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3f2bc RET */
}
void fn_00f3f2bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3f2bdu, 2u, 0x206aull, 0x0ull);
    {   /* 00f3f2bd PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3f2bfu, 5u, 0xf6175868ull, 0x0ull);
    {   /* 00f3f2bf PUSH 0xf61758 */
        uint32_t v_ = 0xf61758u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3f2c4u, 5u, 0xffffa56be8ull, 0x0ull);
    {   /* 00f3f2c4 CALL 0xf39834 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3f2c9u);
        recomp_call(c, 0xf39834u);
    }
    s3_verify_return(c, 0x00f3f2c9u);
    s3_instruction(c, 0x00f3f2c9u, 2u, 0xff33ull, 0x0ull);
    {   /* 00f3f2c9 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f2cbu, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 00f3f2cb MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x00f3f2ceu, 3u, 0xd87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[7]));  /* 00f3f2ce MOV dword ptr [EBP + -0x28],EDI */
    s3_instruction(c, 0x00f3f2d1u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00f3f2d1 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00f3f2d4u, 3u, 0xbfb83ull, 0x0ull);
    {   /* 00f3f2d4 CMP EBX,0xb */
        uint32_t a_ = c->r[3], b_ = 0xbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f2d7u, 2u, 0x4c7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00f3f325; }  /* 00f3f2d7 JG 0xf3f325 */
    s3_instruction(c, 0x00f3f2d9u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3f2f0; }  /* 00f3f2d9 JE 0xf3f2f0 */
    s3_instruction(c, 0x00f3f2dbu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00f3f2db MOV EAX,EBX */
    s3_instruction(c, 0x00f3f2ddu, 2u, 0x26aull, 0x0ull);
    {   /* 00f3f2dd PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3f2dfu, 1u, 0x59ull, 0x0ull);
    {   /* 00f3f2df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f3f2e0u, 2u, 0xc12bull, 0x0ull);
    {   /* 00f3f2e0 SUB EAX,ECX */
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
    s3_instruction(c, 0x00f3f2e2u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3f306; }  /* 00f3f2e2 JE 0xf3f306 */
    s3_instruction(c, 0x00f3f2e4u, 2u, 0xc12bull, 0x0ull);
    {   /* 00f3f2e4 SUB EAX,ECX */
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
    s3_instruction(c, 0x00f3f2e6u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3f2f0; }  /* 00f3f2e6 JE 0xf3f2f0 */
    s3_instruction(c, 0x00f3f2e8u, 2u, 0xc12bull, 0x0ull);
    {   /* 00f3f2e8 SUB EAX,ECX */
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
    s3_instruction(c, 0x00f3f2eau, 2u, 0x6474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3f350; }  /* 00f3f2ea JE 0xf3f350 */
    s3_instruction(c, 0x00f3f2ecu, 2u, 0xc12bull, 0x0ull);
    {   /* 00f3f2ec SUB EAX,ECX */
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
    s3_instruction(c, 0x00f3f2eeu, 2u, 0x4475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f3f334; }  /* 00f3f2ee JNE 0xf3f334 */
L_00f3f2f0: ;
    s3_instruction(c, 0x00f3f2f0u, 5u, 0xffff9c30e8ull, 0x0ull);
    {   /* 00f3f2f0 CALL 0xf38f25 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3f2f5u);
        recomp_call(c, 0xf38f25u);
    }
    s3_verify_return(c, 0x00f3f2f5u);
    s3_instruction(c, 0x00f3f2f5u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00f3f2f5 MOV EDI,EAX */
    s3_instruction(c, 0x00f3f2f7u, 3u, 0xd87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[7]));  /* 00f3f2f7 MOV dword ptr [EBP + -0x28],EDI */
    s3_instruction(c, 0x00f3f2fau, 2u, 0xff85ull, 0x0ull);
    {   /* 00f3f2fa TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f2fcu, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f3f312; }  /* 00f3f2fc JNE 0xf3f312 */
L_00f3f2fe: ;
    s3_instruction(c, 0x00f3f2feu, 3u, 0xffc883ull, 0x0ull);
    {   /* 00f3f2fe OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f301u, 5u, 0x161e9ull, 0x0ull);
    goto L_00f3f467;  /* 00f3f301 JMP 0xf3f467 */
L_00f3f306: ;
    s3_instruction(c, 0x00f3f306u, 5u, 0xf698e8beull, 0x0ull);
    c->r[6] = 0xf698e8u;  /* 00f3f306 MOV ESI,0xf698e8 */
    s3_instruction(c, 0x00f3f30bu, 5u, 0xf698e8a1ull, 0x0ull);
    c->r[0] = rd32(0xf698e8u);  /* 00f3f30b MOV EAX,dword ptr [0xf698e8] */
    s3_instruction(c, 0x00f3f310u, 2u, 0x60ebull, 0x0ull);
    goto L_00f3f372;  /* 00f3f310 JMP 0xf3f372 */
L_00f3f312: ;
    s3_instruction(c, 0x00f3f312u, 3u, 0x5c77ffull, 0x0ull);
    {   /* 00f3f312 PUSH dword ptr [EDI + 0x5c] */
        uint32_t v_ = rd32((c->r[7] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3f315u, 2u, 0xd38bull, 0x0ull);
    c->r[2] = c->r[3];  /* 00f3f315 MOV EDX,EBX */
    s3_instruction(c, 0x00f3f317u, 5u, 0xffffff60e8ull, 0x0ull);
    {   /* 00f3f317 CALL 0xf3f27c */
        c->r[4] -= 4; wr32(c->r[4], 0xf3f31cu);
        CALL_FN(00f3f27c);
    }
    s3_verify_return(c, 0x00f3f31cu);
    s3_instruction(c, 0x00f3f31cu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00f3f31c MOV ESI,EAX */
    s3_instruction(c, 0x00f3f31eu, 3u, 0x8c683ull, 0x0ull);
    {   /* 00f3f31e ADD ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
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
    s3_instruction(c, 0x00f3f321u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00f3f321 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00f3f323u, 2u, 0x5aebull, 0x0ull);
    goto L_00f3f37f;  /* 00f3f323 JMP 0xf3f37f */
L_00f3f325: ;
    s3_instruction(c, 0x00f3f325u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00f3f325 MOV EAX,EBX */
    s3_instruction(c, 0x00f3f327u, 3u, 0xfe883ull, 0x0ull);
    {   /* 00f3f327 SUB EAX,0xf */
        uint32_t a_ = c->r[0], b_ = 0xfu;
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
    s3_instruction(c, 0x00f3f32au, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3f368; }  /* 00f3f32a JE 0xf3f368 */
    s3_instruction(c, 0x00f3f32cu, 3u, 0x6e883ull, 0x0ull);
    {   /* 00f3f32c SUB EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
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
    s3_instruction(c, 0x00f3f32fu, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3f35c; }  /* 00f3f32f JE 0xf3f35c */
    s3_instruction(c, 0x00f3f331u, 1u, 0x48ull, 0x0ull);
    {   /* 00f3f331 DEC EAX */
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
    s3_instruction(c, 0x00f3f332u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3f350; }  /* 00f3f332 JE 0xf3f350 */
L_00f3f334: ;
    s3_instruction(c, 0x00f3f334u, 5u, 0xffff8864e8ull, 0x0ull);
    {   /* 00f3f334 CALL 0xf37b9d */
        c->r[4] -= 4; wr32(c->r[4], 0xf3f339u);
        recomp_call(c, 0xf37b9du);
    }
    s3_verify_return(c, 0x00f3f339u);
    s3_instruction(c, 0x00f3f339u, 6u, 0x1600c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x16u));  /* 00f3f339 MOV dword ptr [EAX],0x16 */
    s3_instruction(c, 0x00f3f33fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00f3f33f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f341u, 1u, 0x50ull, 0x0ull);
    {   /* 00f3f341 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3f342u, 1u, 0x50ull, 0x0ull);
    {   /* 00f3f342 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3f343u, 1u, 0x50ull, 0x0ull);
    {   /* 00f3f343 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3f344u, 1u, 0x50ull, 0x0ull);
    {   /* 00f3f344 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3f345u, 1u, 0x50ull, 0x0ull);
    {   /* 00f3f345 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3f346u, 5u, 0xffff87f3e8ull, 0x0ull);
    {   /* 00f3f346 CALL 0xf37b3e */
        c->r[4] -= 4; wr32(c->r[4], 0xf3f34bu);
        recomp_call(c, 0xf37b3eu);
    }
    s3_verify_return(c, 0x00f3f34bu);
    s3_instruction(c, 0x00f3f34bu, 3u, 0x14c483ull, 0x0ull);
    {   /* 00f3f34b ADD ESP,0x14 */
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
    s3_instruction(c, 0x00f3f34eu, 2u, 0xaeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00f3f2fe;  /* 00f3f34e JMP 0xf3f2fe */
L_00f3f350: ;
    s3_instruction(c, 0x00f3f350u, 5u, 0xf698f0beull, 0x0ull);
    c->r[6] = 0xf698f0u;  /* 00f3f350 MOV ESI,0xf698f0 */
    s3_instruction(c, 0x00f3f355u, 5u, 0xf698f0a1ull, 0x0ull);
    c->r[0] = rd32(0xf698f0u);  /* 00f3f355 MOV EAX,dword ptr [0xf698f0] */
    s3_instruction(c, 0x00f3f35au, 2u, 0x16ebull, 0x0ull);
    goto L_00f3f372;  /* 00f3f35a JMP 0xf3f372 */
L_00f3f35c: ;
    s3_instruction(c, 0x00f3f35cu, 5u, 0xf698ecbeull, 0x0ull);
    c->r[6] = 0xf698ecu;  /* 00f3f35c MOV ESI,0xf698ec */
    s3_instruction(c, 0x00f3f361u, 5u, 0xf698eca1ull, 0x0ull);
    c->r[0] = rd32(0xf698ecu);  /* 00f3f361 MOV EAX,dword ptr [0xf698ec] */
    s3_instruction(c, 0x00f3f366u, 2u, 0xaebull, 0x0ull);
    goto L_00f3f372;  /* 00f3f366 JMP 0xf3f372 */
L_00f3f368: ;
    s3_instruction(c, 0x00f3f368u, 5u, 0xf698f4beull, 0x0ull);
    c->r[6] = 0xf698f4u;  /* 00f3f368 MOV ESI,0xf698f4 */
    s3_instruction(c, 0x00f3f36du, 5u, 0xf698f4a1ull, 0x0ull);
    c->r[0] = rd32(0xf698f4u);  /* 00f3f36d MOV EAX,dword ptr [0xf698f4] */
L_00f3f372: ;
    s3_instruction(c, 0x00f3f372u, 7u, 0x1e445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x1u));  /* 00f3f372 MOV dword ptr [EBP + -0x1c],0x1 */
    s3_instruction(c, 0x00f3f379u, 1u, 0x50ull, 0x0ull);
    {   /* 00f3f379 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3f37au, 5u, 0xffff9a01e8ull, 0x0ull);
    {   /* 00f3f37a CALL 0xf38d80 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3f37fu);
        recomp_call(c, 0xf38d80u);
    }
    s3_verify_return(c, 0x00f3f37fu);
L_00f3f37f: ;
    s3_instruction(c, 0x00f3f37fu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00f3f37f MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00f3f382u, 1u, 0x59ull, 0x0ull);
    {   /* 00f3f382 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f3f383u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f3f383 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f385u, 4u, 0x1e07d83ull, 0x0ull);
    {   /* 00f3f385 CMP dword ptr [EBP + -0x20],0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f389u, 6u, 0xd8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00f3f467; }  /* 00f3f389 JE 0xf3f467 */
    s3_instruction(c, 0x00f3f38fu, 3u, 0xe04539ull, 0x0ull);
    {   /* 00f3f38f CMP dword ptr [EBP + -0x20],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x00f3f392u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f3f39b; }  /* 00f3f392 JNE 0xf3f39b */
    s3_instruction(c, 0x00f3f394u, 2u, 0x36aull, 0x0ull);
    {   /* 00f3f394 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3f396u, 5u, 0xffffb204e8ull, 0x0ull);
    {   /* 00f3f396 CALL 0xf3a59f */
        c->r[4] -= 4; wr32(c->r[4], 0xf3f39bu);
        CALL_FN(00f3a59f);
    }
    s3_verify_return(c, 0x00f3f39bu);
L_00f3f39b: ;
    s3_instruction(c, 0x00f3f39bu, 3u, 0xe44539ull, 0x0ull);
    {   /* 00f3f39b CMP dword ptr [EBP + -0x1c],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x00f3f39eu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3f3a7; }  /* 00f3f39e JE 0xf3f3a7 */
    s3_instruction(c, 0x00f3f3a0u, 1u, 0x50ull, 0x0ull);
    {   /* 00f3f3a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3f3a1u, 5u, 0xffffd496e8ull, 0x0ull);
    {   /* 00f3f3a1 CALL 0xf3c83c */
        c->r[4] -= 4; wr32(c->r[4], 0xf3f3a6u);
        recomp_call(c, 0xf3c83cu);
    }
    s3_verify_return(c, 0x00f3f3a6u);
    s3_instruction(c, 0x00f3f3a6u, 1u, 0x59ull, 0x0ull);
    {   /* 00f3f3a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00f3f3a7: ;
    s3_instruction(c, 0x00f3f3a7u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f3f3a7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f3a9u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00f3f3a9 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00f3f3acu, 3u, 0x8fb83ull, 0x0ull);
    {   /* 00f3f3ac CMP EBX,0x8 */
        uint32_t a_ = c->r[3], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f3afu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3f3bb; }  /* 00f3f3af JE 0xf3f3bb */
    s3_instruction(c, 0x00f3f3b1u, 3u, 0xbfb83ull, 0x0ull);
    {   /* 00f3f3b1 CMP EBX,0xb */
        uint32_t a_ = c->r[3], b_ = 0xbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f3b4u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3f3bb; }  /* 00f3f3b4 JE 0xf3f3bb */
    s3_instruction(c, 0x00f3f3b6u, 3u, 0x4fb83ull, 0x0ull);
    {   /* 00f3f3b6 CMP EBX,0x4 */
        uint32_t a_ = c->r[3], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f3b9u, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f3f3d6; }  /* 00f3f3b9 JNE 0xf3f3d6 */
L_00f3f3bb: ;
    s3_instruction(c, 0x00f3f3bbu, 3u, 0x604f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x60u));  /* 00f3f3bb MOV ECX,dword ptr [EDI + 0x60] */
    s3_instruction(c, 0x00f3f3beu, 3u, 0xd44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[1]));  /* 00f3f3be MOV dword ptr [EBP + -0x2c],ECX */
    s3_instruction(c, 0x00f3f3c1u, 3u, 0x604789ull, 0x0ull);
    wr32((c->r[7] + 0x60u), (uint32_t)(c->r[0]));  /* 00f3f3c1 MOV dword ptr [EDI + 0x60],EAX */
    s3_instruction(c, 0x00f3f3c4u, 3u, 0x8fb83ull, 0x0ull);
    {   /* 00f3f3c4 CMP EBX,0x8 */
        uint32_t a_ = c->r[3], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f3c7u, 2u, 0x4075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f3f409; }  /* 00f3f3c7 JNE 0xf3f409 */
    s3_instruction(c, 0x00f3f3c9u, 3u, 0x644f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x64u));  /* 00f3f3c9 MOV ECX,dword ptr [EDI + 0x64] */
    s3_instruction(c, 0x00f3f3ccu, 3u, 0xd04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 00f3f3cc MOV dword ptr [EBP + -0x30],ECX */
    s3_instruction(c, 0x00f3f3cfu, 7u, 0x8c6447c7ull, 0x0ull);
    wr32((c->r[7] + 0x64u), (uint32_t)(0x8cu));  /* 00f3f3cf MOV dword ptr [EDI + 0x64],0x8c */
L_00f3f3d6: ;
    s3_instruction(c, 0x00f3f3d6u, 3u, 0x8fb83ull, 0x0ull);
    {   /* 00f3f3d6 CMP EBX,0x8 */
        uint32_t a_ = c->r[3], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f3d9u, 2u, 0x2e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f3f409; }  /* 00f3f3d9 JNE 0xf3f409 */
    s3_instruction(c, 0x00f3f3dbu, 6u, 0xf677080d8bull, 0x0ull);
    c->r[1] = rd32(0xf67708u);  /* 00f3f3db MOV ECX,dword ptr [0xf67708] */
    s3_instruction(c, 0x00f3f3e1u, 3u, 0xdc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 00f3f3e1 MOV dword ptr [EBP + -0x24],ECX */
L_00f3f3e4: ;
    s3_instruction(c, 0x00f3f3e4u, 6u, 0xf6770c0d8bull, 0x0ull);
    c->r[1] = rd32(0xf6770cu);  /* 00f3f3e4 MOV ECX,dword ptr [0xf6770c] */
    s3_instruction(c, 0x00f3f3eau, 6u, 0xf67708158bull, 0x0ull);
    c->r[2] = rd32(0xf67708u);  /* 00f3f3ea MOV EDX,dword ptr [0xf67708] */
    s3_instruction(c, 0x00f3f3f0u, 2u, 0xca03ull, 0x0ull);
    {   /* 00f3f3f0 ADD ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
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
    s3_instruction(c, 0x00f3f3f2u, 3u, 0xdc4d39ull, 0x0ull);
    {   /* 00f3f3f2 CMP dword ptr [EBP + -0x24],ECX */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x00f3f3f5u, 2u, 0x197dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00f3f410; }  /* 00f3f3f5 JGE 0xf3f410 */
    s3_instruction(c, 0x00f3f3f7u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00f3f3f7 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00f3f3fau, 3u, 0xcc96bull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0xcu);  /* 00f3f3fa IMUL ECX,ECX,0xc */
    s3_instruction(c, 0x00f3f3fdu, 3u, 0x5c578bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + 0x5cu));  /* 00f3f3fd MOV EDX,dword ptr [EDI + 0x5c] */
    s3_instruction(c, 0x00f3f400u, 4u, 0x8114489ull, 0x0ull);
    wr32((c->r[1] + c->r[2] + 0x8u), (uint32_t)(c->r[0]));  /* 00f3f400 MOV dword ptr [ECX + EDX*0x1 + 0x8],EAX */
    s3_instruction(c, 0x00f3f404u, 3u, 0xdc45ffull, 0x0ull);
    {   /* 00f3f404 INC dword ptr [EBP + -0x24] */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x00f3f407u, 2u, 0xdbebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00f3f3e4;  /* 00f3f407 JMP 0xf3f3e4 */
L_00f3f409: ;
    s3_instruction(c, 0x00f3f409u, 5u, 0xffff9969e8ull, 0x0ull);
    {   /* 00f3f409 CALL 0xf38d77 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3f40eu);
        recomp_call(c, 0xf38d77u);
    }
    s3_verify_return(c, 0x00f3f40eu);
    s3_instruction(c, 0x00f3f40eu, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00f3f40e MOV dword ptr [ESI],EAX */
L_00f3f410: ;
    s3_instruction(c, 0x00f3f410u, 7u, 0xfffffffefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xfffffffeu));  /* 00f3f410 MOV dword ptr [EBP + -0x4],0xfffffffe */
    s3_instruction(c, 0x00f3f417u, 5u, 0x15e8ull, 0x0ull);
    {   /* 00f3f417 CALL 0xf3f431 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3f41cu);
        CALL_FN(00f3f431);
    }
    s3_verify_return(c, 0x00f3f41cu);
    s3_instruction(c, 0x00f3f41cu, 3u, 0x8fb83ull, 0x0ull);
    {   /* 00f3f41c CMP EBX,0x8 */
        uint32_t a_ = c->r[3], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f41fu, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f3f440; }  /* 00f3f41f JNE 0xf3f440 */
    s3_instruction(c, 0x00f3f421u, 3u, 0x6477ffull, 0x0ull);
    {   /* 00f3f421 PUSH dword ptr [EDI + 0x64] */
        uint32_t v_ = rd32((c->r[7] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3f424u, 1u, 0x53ull, 0x0ull);
    {   /* 00f3f424 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3f425u, 3u, 0xe055ffull, 0x0ull);
    {   /* 00f3f425 CALL dword ptr [EBP + -0x20] */
        uint32_t t_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], 0xf3f428u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f3f428u);
    s3_instruction(c, 0x00f3f428u, 1u, 0x59ull, 0x0ull);
    {   /* 00f3f428 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f3f429u, 2u, 0x19ebull, 0x0ull);
    goto L_00f3f444;  /* 00f3f429 JMP 0xf3f444 */
L_00f3f440: ;
    s3_instruction(c, 0x00f3f440u, 1u, 0x53ull, 0x0ull);
    {   /* 00f3f440 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3f441u, 3u, 0xe055ffull, 0x0ull);
    {   /* 00f3f441 CALL dword ptr [EBP + -0x20] */
        uint32_t t_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], 0xf3f444u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f3f444u);
L_00f3f444: ;
    s3_instruction(c, 0x00f3f444u, 1u, 0x59ull, 0x0ull);
    {   /* 00f3f444 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f3f445u, 3u, 0x8fb83ull, 0x0ull);
    {   /* 00f3f445 CMP EBX,0x8 */
        uint32_t a_ = c->r[3], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f448u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3f454; }  /* 00f3f448 JE 0xf3f454 */
    s3_instruction(c, 0x00f3f44au, 3u, 0xbfb83ull, 0x0ull);
    {   /* 00f3f44a CMP EBX,0xb */
        uint32_t a_ = c->r[3], b_ = 0xbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f44du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3f454; }  /* 00f3f44d JE 0xf3f454 */
    s3_instruction(c, 0x00f3f44fu, 3u, 0x4fb83ull, 0x0ull);
    {   /* 00f3f44f CMP EBX,0x4 */
        uint32_t a_ = c->r[3], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f452u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f3f465; }  /* 00f3f452 JNE 0xf3f465 */
L_00f3f454: ;
    s3_instruction(c, 0x00f3f454u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00f3f454 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00f3f457u, 3u, 0x604789ull, 0x0ull);
    wr32((c->r[7] + 0x60u), (uint32_t)(c->r[0]));  /* 00f3f457 MOV dword ptr [EDI + 0x60],EAX */
    s3_instruction(c, 0x00f3f45au, 3u, 0x8fb83ull, 0x0ull);
    {   /* 00f3f45a CMP EBX,0x8 */
        uint32_t a_ = c->r[3], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f45du, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f3f465; }  /* 00f3f45d JNE 0xf3f465 */
    s3_instruction(c, 0x00f3f45fu, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00f3f45f MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00f3f462u, 3u, 0x644789ull, 0x0ull);
    wr32((c->r[7] + 0x64u), (uint32_t)(c->r[0]));  /* 00f3f462 MOV dword ptr [EDI + 0x64],EAX */
L_00f3f465: ;
    s3_instruction(c, 0x00f3f465u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f3f465 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00f3f467: ;
    s3_instruction(c, 0x00f3f467u, 5u, 0xffffa40de8ull, 0x0ull);
    {   /* 00f3f467 CALL 0xf39879 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3f46cu);
        recomp_call(c, 0xf39879u);
    }
    s3_verify_return(c, 0x00f3f46cu);
    s3_instruction(c, 0x00f3f46cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3f46c RET */
}
void fn_00f3f42b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3f42bu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00f3f42b MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00f3f42eu, 3u, 0xd87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffd8u));  /* 00f3f42e MOV EDI,dword ptr [EBP + -0x28] */
    TAIL_FN(00f3f431); return;
}
void fn_00f3f431(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3f431u, 4u, 0xe47d83ull, 0x0ull);
    {   /* 00f3f431 CMP dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x00f3f435u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3f43f; }  /* 00f3f435 JE 0xf3f43f */
    s3_instruction(c, 0x00f3f437u, 2u, 0x6aull, 0x0ull);
    {   /* 00f3f437 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3f439u, 5u, 0xffffd326e8ull, 0x0ull);
    {   /* 00f3f439 CALL 0xf3c764 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3f43eu);
        recomp_call(c, 0xf3c764u);
    }
    s3_verify_return(c, 0x00f3f43eu);
    s3_instruction(c, 0x00f3f43eu, 1u, 0x59ull, 0x0ull);
    {   /* 00f3f43e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00f3f43f: ;
    s3_instruction(c, 0x00f3f43fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3f43f RET */
}
void fn_00f3f5a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3f5a8u, 2u, 0xf3f6ull, 0x0ull);
    div8(c, (uint8_t)((uint8_t)c->r[3]), 0xf3f5a8u);  /* 00f3f5a8 DIV BL */
    s3_instruction(c, 0x00f3f5aau, 6u, 0xf3f5b89000ull, 0x0ull);
    {   /* 00f3f5aa ADD byte ptr [EAX + 0xf3f5b8],DL */
        uint32_t ad_ = (c->r[0] + 0xf3f5b8u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[2];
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
    s3_instruction(c, 0x00f3f5b0u, 2u, 0xf5e4ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((recomp_in(c, 0xf5u, 1)) & 0xffu);  /* 00f3f5b0 IN AL,0xf5 */
    s3_instruction(c, 0x00f3f5b2u, 3u, 0x800f3ull, 0x0ull);
    {   /* 00f3f5b2 ADD byte ptr [EAX],CL */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00f3f5b5u, 2u, 0xf3f6ull, 0x0ull);
    div8(c, (uint8_t)((uint8_t)c->r[3]), 0xf3f5b5u);  /* 00f3f5b5 DIV BL */
    s3_instruction(c, 0x00f3f5b7u, 2u, 0x2300ull, 0x0ull);
    {   /* 00f3f5b7 ADD byte ptr [EBX],AH */
        uint32_t ad_ = c->r[3];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[0] >> 8);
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
    s3_instruction(c, 0x00f3f5b9u, 6u, 0x8a0788068ad1ull, 0x0ull);
    {   /* 00f3f5b9 ROR dword ptr [EDX + -0x75f877fa],0x1 */
        uint32_t ad_ = (c->r[2] + 0x8a078806u);
        wr32(ad_, (uint32_t)(ror32_f(c, rd32(ad_), 0x1u)));
    }
    s3_instruction(c, 0x00f3f5bfu, 1u, 0x46ull, 0x0ull);
    {   /* 00f3f5bf INC ESI */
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
    s3_instruction(c, 0x00f3f5c0u, 6u, 0x468a01478801ull, 0x0ull);
    {   /* 00f3f5c0 ADD dword ptr [EAX + 0x468a0147],ECX */
        uint32_t ad_ = (c->r[0] + 0x468a0147u);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f5c6u, 2u, 0xc102ull, 0x0ull);
    {   /* 00f3f5c6 ADD AL,CL */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f5c8u, 5u, 0x2478802e9ull, 0x0ull);
    c->eip = 0xf3f5c8u; recomp_jump(c, 0x33b7dcfu); return;  /* 00f3f5c8 JMP 0x33b7dcf */
}
void fn_00f3f628(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3f628u, 2u, 0xf68bull, 0x0ull);
    c->r[6] = c->r[6];  /* 00f3f628 MOV ESI,ESI */
    s3_instruction(c, 0x00f3f62au, 4u, 0xf67800f3ull, 0x0ull);
    {   /* 00f3f62a ADD byte ptr [EAX + -0xa],BH */
        uint32_t ad_ = (c->r[0] + 0xfffffff6u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[3] >> 8);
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
    s3_instruction(c, 0x00f3f62eu, 4u, 0xf67000f3ull, 0x0ull);
    {   /* 00f3f62e ADD byte ptr [EAX + -0xa],DH */
        uint32_t ad_ = (c->r[0] + 0xfffffff6u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[2] >> 8);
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
    s3_instruction(c, 0x00f3f632u, 4u, 0xf66800f3ull, 0x0ull);
    {   /* 00f3f632 ADD byte ptr [EAX + -0xa],CH */
        uint32_t ad_ = (c->r[0] + 0xfffffff6u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[1] >> 8);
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
    s3_instruction(c, 0x00f3f636u, 4u, 0xf66000f3ull, 0x0ull);
    {   /* 00f3f636 ADD byte ptr [EAX + -0xa],AH */
        uint32_t ad_ = (c->r[0] + 0xfffffff6u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[0] >> 8);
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
    s3_instruction(c, 0x00f3f63au, 4u, 0xf65800f3ull, 0x0ull);
    {   /* 00f3f63a ADD byte ptr [EAX + -0xa],BL */
        uint32_t ad_ = (c->r[0] + 0xfffffff6u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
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
    s3_instruction(c, 0x00f3f63eu, 4u, 0xf65000f3ull, 0x0ull);
    {   /* 00f3f63e ADD byte ptr [EAX + -0xa],DL */
        uint32_t ad_ = (c->r[0] + 0xfffffff6u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[2];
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
    s3_instruction(c, 0x00f3f642u, 4u, 0xf64800f3ull, 0x0ull);
    {   /* 00f3f642 ADD byte ptr [EAX + -0xa],CL */
        uint32_t ad_ = (c->r[0] + 0xfffffff6u);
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
    s3_instruction(c, 0x00f3f646u, 7u, 0x89e48e448b00f3ull, 0x0ull);
    {   /* 00f3f646 ADD byte ptr [EBX + -0x761b71bc],CL */
        uint32_t ad_ = (c->r[3] + 0x89e48e44u);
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
    TAIL_FN(00f3f64d); return;
}
void fn_00f3f64d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3f64du, 1u, 0x44ull, 0x0ull);
    {   /* 00f3f64d INC ESP */
        uint32_t a_ = c->r[4], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xf3f64du; recomp_jump(c, 0xf3f64eu); return;
}
void fn_00f3f694(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3f694u, 1u, 0xa4ull, 0x0ull);
    movsb(c);  /* 00f3f694 MOVSB */
    s3_instruction(c, 0x00f3f695u, 2u, 0xf3f6ull, 0x0ull);
    div8(c, (uint8_t)((uint8_t)c->r[3]), 0xf3f695u);  /* 00f3f695 DIV BL */
    s3_instruction(c, 0x00f3f697u, 7u, 0xf6b800f3f6ac00ull, 0x0ull);
    {   /* 00f3f697 ADD byte ptr [ESI + ESI*0x8 + -0x947ff0d],CH */
        uint32_t ad_ = (c->r[6] + c->r[6] * 8u + 0xf6b800f3u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[1] >> 8);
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
    s3_instruction(c, 0x00f3f69eu, 3u, 0xcc00f3ull, 0x0ull);
    {   /* 00f3f69e ADD AH,CL */
        uint32_t a_ = (uint8_t)(c->r[0] >> 8), b_ = (uint8_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f6a1u, 2u, 0xf3f6ull, 0x0ull);
    div8(c, (uint8_t)((uint8_t)c->r[3]), 0xf3f6a1u);  /* 00f3f6a1 DIV BL */
    s3_instruction(c, 0x00f3f6a3u, 6u, 0x5f5e08458b00ull, 0x0ull);
    {   /* 00f3f6a3 ADD byte ptr [EBX + 0x5f5e0845],CL */
        uint32_t ad_ = (c->r[3] + 0x5f5e0845u);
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
    c->eip = 0xf3f6a3u; recomp_jump(c, 0xf3f6a9u); return;
}
void fn_00f3f734(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3f734u, 1u, 0xf8ull, 0x0ull);
    c->eflags_cf = 0;  /* 00f3f734 CLC */
    s3_instruction(c, 0x00f3f735u, 7u, 0xf3f7449000f3ull, 0x0ull);
    {   /* 00f3f735 ADD byte ptr [EAX + 0xf3f744],DL */
        uint32_t ad_ = (c->r[0] + 0xf3f744u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[2];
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
    s3_instruction(c, 0x00f3f73cu, 5u, 0x9000f3f768ull, 0x0ull);
    {   /* 00f3f73c PUSH 0x9000f3f7 */
        uint32_t v_ = 0x9000f3f7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3f741u, 2u, 0xf3f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[3]), 0xf3f741u);  /* 00f3f741 DIV EBX */
    s3_instruction(c, 0x00f3f743u, 6u, 0xd12303468a00ull, 0x0ull);
    {   /* 00f3f743 ADD byte ptr [EDX + -0x2edcfcba],CL */
        uint32_t ad_ = (c->r[2] + 0xd1230346u);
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
    s3_instruction(c, 0x00f3f749u, 3u, 0x34788ull, 0x0ull);
    wr8((c->r[7] + 0x3u), (uint8_t)((uint8_t)c->r[0]));  /* 00f3f749 MOV byte ptr [EDI + 0x3],AL */
    s3_instruction(c, 0x00f3f74cu, 3u, 0x1ee83ull, 0x0ull);
    {   /* 00f3f74c SUB ESI,0x1 */
        uint32_t a_ = c->r[6], b_ = 0x1u;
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
    s3_instruction(c, 0x00f3f74fu, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00f3f74f SHR ECX,0x2 */
    s3_instruction(c, 0x00f3f752u, 3u, 0x1ef83ull, 0x0ull);
    {   /* 00f3f752 SUB EDI,0x1 */
        uint32_t a_ = c->r[7], b_ = 0x1u;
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
    s3_instruction(c, 0x00f3f755u, 3u, 0x8f983ull, 0x0ull);
    {   /* 00f3f755 CMP ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f758u, 2u, 0xb272ull, 0x0ull);
    if (c->eflags_cf) { c->eip = 0xf3f758u; recomp_jump(c, 0xf3f70cu); return; }  /* 00f3f758 JB 0xf3f70c */
    s3_instruction(c, 0x00f3f75au, 1u, 0xfdull, 0x0ull);
    c->eflags_df = 1;  /* 00f3f75a STD */
    s3_instruction(c, 0x00f3f75bu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00f3f75b MOVSD.REP */
    s3_instruction(c, 0x00f3f75du, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 00f3f75d CLD */
    s3_instruction(c, 0x00f3f75eu, 7u, 0xf3f8309524ffull, 0x0ull);
    {   /* 00f3f75e JMP dword ptr [EDX*0x4 + 0xf3f830] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xf3f830u));
        switch (t_) {
        case 0xf3f840u: TAIL_FN(00f3f840); return;
        case 0xf3f848u: TAIL_FN(00f3f848); return;
        case 0xf3f858u: TAIL_FN(00f3f858); return;
        case 0xf3f86cu: TAIL_FN(00f3f86c); return;
        default: c->eip = 0xf3f75eu; recomp_jump(c, t_); return;
        }
    }
}
void fn_00f3f7e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3f7e0u, 1u, 0x27ull, 0x0ull);
    recomp_unmodelled(c, 0x00f3f7e0u);  /* 00f3f7e0 DAA */
    s3_instruction(c, 0x00f3f7e1u, 1u, 0xf8ull, 0x0ull);
    c->eflags_cf = 0;  /* 00f3f7e1 CLC */
    s3_instruction(c, 0x00f3f7e2u, 7u, 0x891c8e448b00f3ull, 0x0ull);
    {   /* 00f3f7e2 ADD byte ptr [EBX + -0x76e371bc],CL */
        uint32_t ad_ = (c->r[3] + 0x891c8e44u);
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
    TAIL_FN(00f3f7e9); return;
}
void fn_00f3f7e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3f7e9u, 1u, 0x44ull, 0x0ull);
    {   /* 00f3f7e9 INC ESP */
        uint32_t a_ = c->r[4], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xf3f7e9u; recomp_jump(c, 0xf3f7eau); return;
}
void fn_00f3f830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00f3f830u, 1u, 0x40ull, 0x0ull);
    {   /* 00f3f830 INC EAX */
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
    s3_instruction(c, 0x00f3f831u, 1u, 0xf8ull, 0x0ull);
    c->eflags_cf = 0;  /* 00f3f831 CLC */
    s3_instruction(c, 0x00f3f832u, 4u, 0xf84800f3ull, 0x0ull);
    {   /* 00f3f832 ADD byte ptr [EAX + -0x8],CL */
        uint32_t ad_ = (c->r[0] + 0xfffffff8u);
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
    s3_instruction(c, 0x00f3f836u, 4u, 0xf85800f3ull, 0x0ull);
    {   /* 00f3f836 ADD byte ptr [EAX + -0x8],BL */
        uint32_t ad_ = (c->r[0] + 0xfffffff8u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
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
    s3_instruction(c, 0x00f3f83au, 5u, 0xf3f86c00f3ull, 0x0ull);
    {   /* 00f3f83a ADD byte ptr [EAX + EDI*0x8 + -0xd],CH */
        uint32_t ad_ = (c->r[0] + c->r[7] * 8u + 0xfffffff3u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[1] >> 8);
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
    s3_instruction(c, 0x00f3f83fu, 6u, 0x5f5e08458b00ull, 0x0ull);
    {   /* 00f3f83f ADD byte ptr [EBX + 0x5f5e0845],CL */
        uint32_t ad_ = (c->r[3] + 0x5f5e0845u);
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
    c->eip = 0xf3f83fu; recomp_jump(c, 0xf3f845u); return;
}
