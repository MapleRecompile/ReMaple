#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009486ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009486efu, 1u, 0x56ull, 0x0ull);
    {   /* 009486ef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009486f0u, 2u, 0xc6aull, 0x0ull);
    {   /* 009486f0 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009486f2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009486f2 MOV ESI,ECX */
    s3_instruction(c, 0x009486f4u, 2u, 0x6aull, 0x0ull);
    {   /* 009486f4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009486f6u, 1u, 0x56ull, 0x0ull);
    {   /* 009486f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009486f7u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 009486f7 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x009486fdu, 5u, 0x11893ee8ull, 0x0ull);
    {   /* 009486fd CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x948702u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00948702u);
    s3_instruction(c, 0x00948702u, 7u, 0xb3d1780c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xb3d178u));  /* 00948702 MOV dword ptr [ESI + 0xc],0xb3d178 */
    s3_instruction(c, 0x00948709u, 4u, 0x246683ull, 0x0ull);
    {   /* 00948709 AND dword ptr [ESI + 0x24],0x0 */
        uint32_t ad_ = (c->r[6] + 0x24u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094870du, 3u, 0xcc483ull, 0x0ull);
    {   /* 0094870d ADD ESP,0xc */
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
    s3_instruction(c, 0x00948710u, 6u, 0xb3d17406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d174u));  /* 00948710 MOV dword ptr [ESI],0xb3d174 */
    s3_instruction(c, 0x00948716u, 7u, 0xb3d1700c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xb3d170u));  /* 00948716 MOV dword ptr [ESI + 0xc],0xb3d170 */
    s3_instruction(c, 0x0094871du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0094871d MOV EAX,ESI */
    s3_instruction(c, 0x0094871fu, 1u, 0x5eull, 0x0ull);
    {   /* 0094871f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00948720u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00948720 RET */
}
void fn_00948937(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00948937u, 5u, 0xaddcfcb8ull, 0x0ull);
    c->r[0] = 0xaddcfcu;  /* 00948937 MOV EAX,0xaddcfc */
    s3_instruction(c, 0x0094893cu, 5u, 0x118257e8ull, 0x0ull);
    {   /* 0094893c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x948941u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00948941u);
    s3_instruction(c, 0x00948941u, 1u, 0x51ull, 0x0ull);
    {   /* 00948941 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948942u, 1u, 0x56ull, 0x0ull);
    {   /* 00948942 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948943u, 1u, 0x57ull, 0x0ull);
    {   /* 00948943 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948944u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00948944 MOV EDI,ECX */
    s3_instruction(c, 0x00948946u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00948946 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00948949u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00948949 MOV ECX,ESI */
    s3_instruction(c, 0x0094894bu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0094894b MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0094894eu, 5u, 0xffaba813e8ull, 0x0ull);
    {   /* 0094894e CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x948953u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00948953u);
    s3_instruction(c, 0x00948953u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00948953 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00948957u, 3u, 0x14c783ull, 0x0ull);
    {   /* 00948957 ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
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
    s3_instruction(c, 0x0094895au, 3u, 0x3f83ull, 0x0ull);
    {   /* 0094895a CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x0094895du, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094896c; }  /* 0094895d JNE 0x94896c */
    s3_instruction(c, 0x0094895fu, 2u, 0x106aull, 0x0ull);
    {   /* 0094895f PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948961u, 2u, 0x2c6aull, 0x0ull);
    {   /* 00948961 PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948963u, 5u, 0xffaba82ee8ull, 0x0ull);
    {   /* 00948963 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x948968u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x00948968u);
    s3_instruction(c, 0x00948968u, 1u, 0x59ull, 0x0ull);
    {   /* 00948968 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00948969u, 1u, 0x59ull, 0x0ull);
    {   /* 00948969 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094896au, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 0094896a MOV dword ptr [EDI],EAX */
L_0094896c: ;
    s3_instruction(c, 0x0094896cu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0094896c MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0094896eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0094896e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00948970u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 00948970 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x00948972u, 3u, 0x44effull, 0x0ull);
    {   /* 00948972 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00948975u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094897a; }  /* 00948975 JNE 0x94897a */
    s3_instruction(c, 0x00948977u, 3u, 0x2683ull, 0x0ull);
    {   /* 00948977 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0094897a: ;
    s3_instruction(c, 0x0094897au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0094897a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0094897du, 1u, 0x5full, 0x0ull);
    {   /* 0094897d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0094897eu, 1u, 0x5eull, 0x0ull);
    {   /* 0094897e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0094897fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0094897f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00948986u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00948986 LEAVE */
    s3_instruction(c, 0x00948987u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00948987 RET */
}
