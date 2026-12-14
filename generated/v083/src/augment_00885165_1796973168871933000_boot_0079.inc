#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0079a601(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079a601u, 1u, 0x56ull, 0x0ull);
    {   /* 0079a601 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a602u, 1u, 0x57ull, 0x0ull);
    {   /* 0079a602 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a603u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 0079a603 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0079a607u, 6u, 0x3e8ff81ull, 0x0ull);
    {   /* 0079a607 CMP EDI,0x3e8 */
        uint32_t a_ = c->r[7], b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a60du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0079a60d MOV ESI,ECX */
    s3_instruction(c, 0x0079a60fu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0079a616; }  /* 0079a60f JNE 0x79a616 */
    s3_instruction(c, 0x0079a611u, 5u, 0xc04e8ull, 0x0ull);
    {   /* 0079a611 CALL 0x79b21a */
        c->r[4] -= 4; wr32(c->r[4], 0x79a616u);
        CALL_FN(0079b21a);
    }
    s3_verify_return(c, 0x0079a616u);
L_0079a616: ;
    s3_instruction(c, 0x0079a616u, 3u, 0x1ff83ull, 0x0ull);
    {   /* 0079a616 CMP EDI,0x1 */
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
    s3_instruction(c, 0x0079a619u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0079a620; }  /* 0079a619 JNE 0x79a620 */
    s3_instruction(c, 0x0079a61bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0079a61b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0079a61du, 1u, 0x57ull, 0x0ull);
    {   /* 0079a61d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a61eu, 2u, 0x8ebull, 0x0ull);
    goto L_0079a628;  /* 0079a61e JMP 0x79a628 */
L_0079a620: ;
    s3_instruction(c, 0x0079a620u, 3u, 0x2ff83ull, 0x0ull);
    {   /* 0079a620 CMP EDI,0x2 */
        uint32_t a_ = c->r[7], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a623u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0079a62d; }  /* 0079a623 JNE 0x79a62d */
    s3_instruction(c, 0x0079a625u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0079a625 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0079a627u, 1u, 0x57ull, 0x0ull);
    {   /* 0079a627 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0079a628: ;
    s3_instruction(c, 0x0079a628u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0079a628 MOV ECX,ESI */
    s3_instruction(c, 0x0079a62au, 3u, 0x3450ffull, 0x0ull);
    {   /* 0079a62a CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x79a62du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079a62du);
L_0079a62d: ;
    s3_instruction(c, 0x0079a62du, 1u, 0x5full, 0x0ull);
    {   /* 0079a62d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0079a62eu, 1u, 0x5eull, 0x0ull);
    {   /* 0079a62e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0079a62fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0079a62f RET 0x4 */
}
void fn_0079b21a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079b21au, 5u, 0xab6e08b8ull, 0x0ull);
    c->r[0] = 0xab6e08u;  /* 0079b21a MOV EAX,0xab6e08 */
    s3_instruction(c, 0x0079b21fu, 5u, 0x2c5974e8ull, 0x0ull);
    {   /* 0079b21f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b224u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0079b224u);
    s3_instruction(c, 0x0079b224u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0079b224 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0079b227u, 1u, 0x56ull, 0x0ull);
    {   /* 0079b227 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b228u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0079b228 MOV ESI,ECX */
    s3_instruction(c, 0x0079b22au, 7u, 0xbcbe83ull, 0x0ull);
    {   /* 0079b22a CMP dword ptr [ESI + 0xbc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xbcu);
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
    s3_instruction(c, 0x0079b231u, 2u, 0x3d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0079b270; }  /* 0079b231 JNE 0x79b270 */
    s3_instruction(c, 0x0079b233u, 2u, 0x406aull, 0x0ull);
    {   /* 0079b233 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b235u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0079b235 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0079b238u, 5u, 0xfff51791e8ull, 0x0ull);
    {   /* 0079b238 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x79b23du);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0079b23du);
    s3_instruction(c, 0x0079b23du, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0079b23d AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b241u, 2u, 0x1a6aull, 0x0ull);
    {   /* 0079b241 PUSH 0x1a */
        uint32_t v_ = 0x1au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b243u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0079b243 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0079b246u, 5u, 0xffc6b2fee8ull, 0x0ull);
    {   /* 0079b246 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b24bu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0079b24bu);
    s3_instruction(c, 0x0079b24bu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0079b24b MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0079b251u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0079b251 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0079b254u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b254 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b255u, 5u, 0xffcfb121e8ull, 0x0ull);
    {   /* 0079b255 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x79b25au);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0079b25au);
    s3_instruction(c, 0x0079b25au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0079b25a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b25eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0079b25e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0079b261u, 10u, 0x1000000bc86c7ull, 0x0ull);
    wr32((c->r[6] + 0xbcu), (uint32_t)(0x1u));  /* 0079b261 MOV dword ptr [ESI + 0xbc],0x1 */
    s3_instruction(c, 0x0079b26bu, 5u, 0xffc8da81e8ull, 0x0ull);
    {   /* 0079b26b CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b270u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0079b270u);
L_0079b270: ;
    s3_instruction(c, 0x0079b270u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0079b270 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0079b273u, 1u, 0x5eull, 0x0ull);
    {   /* 0079b273 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0079b274u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0079b274 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0079b27bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0079b27b LEAVE */
    s3_instruction(c, 0x0079b27cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0079b27c RET */
}
