#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009602f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009602f3u, 5u, 0xadf4f8b8ull, 0x0ull);
    c->r[0] = 0xadf4f8u;  /* 009602f3 MOV EAX,0xadf4f8 */
    s3_instruction(c, 0x009602f8u, 5u, 0x10089be8ull, 0x0ull);
    {   /* 009602f8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9602fdu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009602fdu);
    s3_instruction(c, 0x009602fdu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009602fd SUB ESP,0x10 */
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
    s3_instruction(c, 0x00960300u, 6u, 0x3228898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x3228u));  /* 00960300 MOV ECX,dword ptr [ECX + 0x3228] */
    s3_instruction(c, 0x00960306u, 2u, 0xc985ull, 0x0ull);
    {   /* 00960306 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00960308u, 2u, 0x2c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00960336; }  /* 00960308 JNE 0x960336 */
    s3_instruction(c, 0x0096030au, 5u, 0xa368ull, 0x0ull);
    {   /* 0096030a PUSH 0xa3 */
        uint32_t v_ = 0xa3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096030fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0096030f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00960312u, 5u, 0xffd8c6b7e8ull, 0x0ull);
    {   /* 00960312 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x960317u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00960317u);
    s3_instruction(c, 0x00960317u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00960317 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0096031du, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0096031d AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00960321u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00960321 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00960324u, 1u, 0x50ull, 0x0ull);
    {   /* 00960324 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00960325u, 5u, 0xffb36051e8ull, 0x0ull);
    {   /* 00960325 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x96032au);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0096032au);
    s3_instruction(c, 0x0096032au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0096032a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096032eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0096032e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00960331u, 5u, 0xffac89bbe8ull, 0x0ull);
    {   /* 00960331 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x960336u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00960336u);
L_00960336: ;
    s3_instruction(c, 0x00960336u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00960336 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00960339u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00960339 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00960340u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00960340 LEAVE */
    s3_instruction(c, 0x00960341u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00960341 RET */
}
