#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005e6149(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e6149u, 1u, 0x56ull, 0x0ull);
    {   /* 005e6149 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e614au, 2u, 0xc6aull, 0x0ull);
    {   /* 005e614a PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e614cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e614c MOV ESI,ECX */
    s3_instruction(c, 0x005e614eu, 2u, 0x6aull, 0x0ull);
    {   /* 005e614e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e6150u, 1u, 0x56ull, 0x0ull);
    {   /* 005e6150 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e6151u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 005e6151 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x005e6157u, 5u, 0x47aee4e8ull, 0x0ull);
    {   /* 005e6157 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e615cu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x005e615cu);
    s3_instruction(c, 0x005e615cu, 7u, 0xaf67c00c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf67c0u));  /* 005e615c MOV dword ptr [ESI + 0xc],0xaf67c0 */
    s3_instruction(c, 0x005e6163u, 4u, 0x146683ull, 0x0ull);
    {   /* 005e6163 AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e6167u, 3u, 0xcc483ull, 0x0ull);
    {   /* 005e6167 ADD ESP,0xc */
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
    s3_instruction(c, 0x005e616au, 6u, 0xaf67bc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf67bcu));  /* 005e616a MOV dword ptr [ESI],0xaf67bc */
    s3_instruction(c, 0x005e6170u, 7u, 0xaf67b80c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf67b8u));  /* 005e6170 MOV dword ptr [ESI + 0xc],0xaf67b8 */
    s3_instruction(c, 0x005e6177u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e6177 MOV EAX,ESI */
    s3_instruction(c, 0x005e6179u, 1u, 0x5eull, 0x0ull);
    {   /* 005e6179 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e617au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e617a RET */
}
void fn_005e67d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e67d0u, 5u, 0xa962c8b8ull, 0x0ull);
    c->r[0] = 0xa962c8u;  /* 005e67d0 MOV EAX,0xa962c8 */
    s3_instruction(c, 0x005e67d5u, 5u, 0x47a3bee8ull, 0x0ull);
    {   /* 005e67d5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e67dau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005e67dau);
    s3_instruction(c, 0x005e67dau, 1u, 0x51ull, 0x0ull);
    {   /* 005e67da PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e67dbu, 1u, 0x56ull, 0x0ull);
    {   /* 005e67db PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e67dcu, 1u, 0x57ull, 0x0ull);
    {   /* 005e67dc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e67ddu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005e67dd MOV EDI,ECX */
    s3_instruction(c, 0x005e67dfu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005e67df LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005e67e2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005e67e2 MOV ECX,ESI */
    s3_instruction(c, 0x005e67e4u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005e67e4 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005e67e7u, 5u, 0xffe1c97ae8ull, 0x0ull);
    {   /* 005e67e7 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e67ecu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005e67ecu);
    s3_instruction(c, 0x005e67ecu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005e67ec AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e67f0u, 3u, 0x14c783ull, 0x0ull);
    {   /* 005e67f0 ADD EDI,0x14 */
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
    s3_instruction(c, 0x005e67f3u, 3u, 0x3f83ull, 0x0ull);
    {   /* 005e67f3 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x005e67f6u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005e6805; }  /* 005e67f6 JNE 0x5e6805 */
    s3_instruction(c, 0x005e67f8u, 2u, 0x106aull, 0x0ull);
    {   /* 005e67f8 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e67fau, 2u, 0x186aull, 0x0ull);
    {   /* 005e67fa PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e67fcu, 5u, 0xffe1c995e8ull, 0x0ull);
    {   /* 005e67fc CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e6801u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x005e6801u);
    s3_instruction(c, 0x005e6801u, 1u, 0x59ull, 0x0ull);
    {   /* 005e6801 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005e6802u, 1u, 0x59ull, 0x0ull);
    {   /* 005e6802 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005e6803u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 005e6803 MOV dword ptr [EDI],EAX */
L_005e6805: ;
    s3_instruction(c, 0x005e6805u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005e6805 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005e6807u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005e6807 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005e6809u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 005e6809 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x005e680bu, 3u, 0x44effull, 0x0ull);
    {   /* 005e680b DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005e680eu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005e6813; }  /* 005e680e JNE 0x5e6813 */
    s3_instruction(c, 0x005e6810u, 3u, 0x2683ull, 0x0ull);
    {   /* 005e6810 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005e6813: ;
    s3_instruction(c, 0x005e6813u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e6813 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005e6816u, 1u, 0x5full, 0x0ull);
    {   /* 005e6816 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005e6817u, 1u, 0x5eull, 0x0ull);
    {   /* 005e6817 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e6818u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e6818 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005e681fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e681f LEAVE */
    s3_instruction(c, 0x005e6820u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e6820 RET */
}
