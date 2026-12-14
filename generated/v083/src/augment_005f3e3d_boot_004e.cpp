#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004ecd34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ecd34u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004ecd34 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004ecd36u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ecd36 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ecd38u, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ecd3b; }  /* 004ecd38 JNE 0x4ecd3b */
    s3_instruction(c, 0x004ecd3au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ecd3a RET */
L_004ecd3b: ;
    s3_instruction(c, 0x004ecd3bu, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 004ecd3b MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x004ecd3eu, 2u, 0xc085ull, 0x0ull);
    {   /* 004ecd3e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ecd40u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004ecd44; }  /* 004ecd40 JGE 0x4ecd44 */
    s3_instruction(c, 0x004ecd42u, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 004ecd42 NOT EAX */
L_004ecd44: ;
    s3_instruction(c, 0x004ecd44u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 004ecd44 ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x004ecd47u, 3u, 0x3e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x3u);  /* 004ecd47 SHR EAX,0x3 */
    s3_instruction(c, 0x004ecd4au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ecd4a RET */
}
void fn_004ed241(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ed241u, 1u, 0x56ull, 0x0ull);
    {   /* 004ed241 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ed242u, 2u, 0xc6aull, 0x0ull);
    {   /* 004ed242 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ed244u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004ed244 MOV ESI,ECX */
    s3_instruction(c, 0x004ed246u, 2u, 0x6aull, 0x0ull);
    {   /* 004ed246 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ed248u, 1u, 0x56ull, 0x0ull);
    {   /* 004ed248 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ed249u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 004ed249 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x004ed24fu, 5u, 0x573dece8ull, 0x0ull);
    {   /* 004ed24f CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ed254u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x004ed254u);
    s3_instruction(c, 0x004ed254u, 7u, 0xaf34080c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf3408u));  /* 004ed254 MOV dword ptr [ESI + 0xc],0xaf3408 */
    s3_instruction(c, 0x004ed25bu, 3u, 0xcc483ull, 0x0ull);
    {   /* 004ed25b ADD ESP,0xc */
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
    s3_instruction(c, 0x004ed25eu, 6u, 0xaf340406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3404u));  /* 004ed25e MOV dword ptr [ESI],0xaf3404 */
    s3_instruction(c, 0x004ed264u, 7u, 0xaf34000c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf3400u));  /* 004ed264 MOV dword ptr [ESI + 0xc],0xaf3400 */
    s3_instruction(c, 0x004ed26bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004ed26b MOV EAX,ESI */
    s3_instruction(c, 0x004ed26du, 1u, 0x5eull, 0x0ull);
    {   /* 004ed26d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ed26eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ed26e RET */
}
void fn_004ed291(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ed291u, 1u, 0x56ull, 0x0ull);
    {   /* 004ed291 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ed292u, 2u, 0xc6aull, 0x0ull);
    {   /* 004ed292 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ed294u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004ed294 MOV ESI,ECX */
    s3_instruction(c, 0x004ed296u, 2u, 0x6aull, 0x0ull);
    {   /* 004ed296 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ed298u, 1u, 0x56ull, 0x0ull);
    {   /* 004ed298 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ed299u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 004ed299 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x004ed29fu, 5u, 0x573d9ce8ull, 0x0ull);
    {   /* 004ed29f CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ed2a4u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x004ed2a4u);
    s3_instruction(c, 0x004ed2a4u, 7u, 0xaf34140c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf3414u));  /* 004ed2a4 MOV dword ptr [ESI + 0xc],0xaf3414 */
    s3_instruction(c, 0x004ed2abu, 3u, 0xcc483ull, 0x0ull);
    {   /* 004ed2ab ADD ESP,0xc */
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
    s3_instruction(c, 0x004ed2aeu, 6u, 0xaf341006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3410u));  /* 004ed2ae MOV dword ptr [ESI],0xaf3410 */
    s3_instruction(c, 0x004ed2b4u, 7u, 0xaf340c0c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf340cu));  /* 004ed2b4 MOV dword ptr [ESI + 0xc],0xaf340c */
    s3_instruction(c, 0x004ed2bbu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004ed2bb MOV EAX,ESI */
    s3_instruction(c, 0x004ed2bdu, 1u, 0x5eull, 0x0ull);
    {   /* 004ed2bd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ed2beu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ed2be RET */
}
void fn_004ed710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ed710u, 5u, 0xa870ecb8ull, 0x0ull);
    c->r[0] = 0xa870ecu;  /* 004ed710 MOV EAX,0xa870ec */
    s3_instruction(c, 0x004ed715u, 5u, 0x57347ee8ull, 0x0ull);
    {   /* 004ed715 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ed71au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004ed71au);
    s3_instruction(c, 0x004ed71au, 1u, 0x51ull, 0x0ull);
    {   /* 004ed71a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ed71bu, 1u, 0x56ull, 0x0ull);
    {   /* 004ed71b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ed71cu, 1u, 0x57ull, 0x0ull);
    {   /* 004ed71c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ed71du, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004ed71d MOV EDI,ECX */
    s3_instruction(c, 0x004ed71fu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004ed71f LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004ed722u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ed722 MOV ECX,ESI */
    s3_instruction(c, 0x004ed724u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004ed724 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004ed727u, 5u, 0xfff15a3ae8ull, 0x0ull);
    {   /* 004ed727 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ed72cu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004ed72cu);
    s3_instruction(c, 0x004ed72cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004ed72c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ed730u, 3u, 0x14c783ull, 0x0ull);
    {   /* 004ed730 ADD EDI,0x14 */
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
    s3_instruction(c, 0x004ed733u, 3u, 0x3f83ull, 0x0ull);
    {   /* 004ed733 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x004ed736u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ed745; }  /* 004ed736 JNE 0x4ed745 */
    s3_instruction(c, 0x004ed738u, 2u, 0x106aull, 0x0ull);
    {   /* 004ed738 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ed73au, 2u, 0x346aull, 0x0ull);
    {   /* 004ed73a PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ed73cu, 5u, 0xfff15a55e8ull, 0x0ull);
    {   /* 004ed73c CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ed741u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x004ed741u);
    s3_instruction(c, 0x004ed741u, 1u, 0x59ull, 0x0ull);
    {   /* 004ed741 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ed742u, 1u, 0x59ull, 0x0ull);
    {   /* 004ed742 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ed743u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 004ed743 MOV dword ptr [EDI],EAX */
L_004ed745: ;
    s3_instruction(c, 0x004ed745u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004ed745 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004ed747u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004ed747 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004ed749u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 004ed749 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x004ed74bu, 3u, 0x44effull, 0x0ull);
    {   /* 004ed74b DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x004ed74eu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ed753; }  /* 004ed74e JNE 0x4ed753 */
    s3_instruction(c, 0x004ed750u, 3u, 0x2683ull, 0x0ull);
    {   /* 004ed750 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ed753: ;
    s3_instruction(c, 0x004ed753u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004ed753 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004ed756u, 1u, 0x5full, 0x0ull);
    {   /* 004ed756 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ed757u, 1u, 0x5eull, 0x0ull);
    {   /* 004ed757 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ed758u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004ed758 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004ed75fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004ed75f LEAVE */
    s3_instruction(c, 0x004ed760u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ed760 RET */
}
void fn_004ed761(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ed761u, 5u, 0xa87100b8ull, 0x0ull);
    c->r[0] = 0xa87100u;  /* 004ed761 MOV EAX,0xa87100 */
    s3_instruction(c, 0x004ed766u, 5u, 0x57342de8ull, 0x0ull);
    {   /* 004ed766 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ed76bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004ed76bu);
    s3_instruction(c, 0x004ed76bu, 1u, 0x51ull, 0x0ull);
    {   /* 004ed76b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ed76cu, 1u, 0x56ull, 0x0ull);
    {   /* 004ed76c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ed76du, 1u, 0x57ull, 0x0ull);
    {   /* 004ed76d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ed76eu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004ed76e MOV EDI,ECX */
    s3_instruction(c, 0x004ed770u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004ed770 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004ed773u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ed773 MOV ECX,ESI */
    s3_instruction(c, 0x004ed775u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004ed775 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004ed778u, 5u, 0xfff159e9e8ull, 0x0ull);
    {   /* 004ed778 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ed77du);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004ed77du);
    s3_instruction(c, 0x004ed77du, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004ed77d AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ed781u, 3u, 0x14c783ull, 0x0ull);
    {   /* 004ed781 ADD EDI,0x14 */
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
    s3_instruction(c, 0x004ed784u, 3u, 0x3f83ull, 0x0ull);
    {   /* 004ed784 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x004ed787u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ed796; }  /* 004ed787 JNE 0x4ed796 */
    s3_instruction(c, 0x004ed789u, 2u, 0x106aull, 0x0ull);
    {   /* 004ed789 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ed78bu, 2u, 0x386aull, 0x0ull);
    {   /* 004ed78b PUSH 0x38 */
        uint32_t v_ = 0x38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ed78du, 5u, 0xfff15a04e8ull, 0x0ull);
    {   /* 004ed78d CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ed792u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x004ed792u);
    s3_instruction(c, 0x004ed792u, 1u, 0x59ull, 0x0ull);
    {   /* 004ed792 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ed793u, 1u, 0x59ull, 0x0ull);
    {   /* 004ed793 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ed794u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 004ed794 MOV dword ptr [EDI],EAX */
L_004ed796: ;
    s3_instruction(c, 0x004ed796u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004ed796 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004ed798u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004ed798 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004ed79au, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 004ed79a MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x004ed79cu, 3u, 0x44effull, 0x0ull);
    {   /* 004ed79c DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x004ed79fu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ed7a4; }  /* 004ed79f JNE 0x4ed7a4 */
    s3_instruction(c, 0x004ed7a1u, 3u, 0x2683ull, 0x0ull);
    {   /* 004ed7a1 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ed7a4: ;
    s3_instruction(c, 0x004ed7a4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004ed7a4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004ed7a7u, 1u, 0x5full, 0x0ull);
    {   /* 004ed7a7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ed7a8u, 1u, 0x5eull, 0x0ull);
    {   /* 004ed7a8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ed7a9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004ed7a9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004ed7b0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004ed7b0 LEAVE */
    s3_instruction(c, 0x004ed7b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ed7b1 RET */
}
