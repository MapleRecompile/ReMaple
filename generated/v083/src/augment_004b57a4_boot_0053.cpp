#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00530043(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00530043u, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 00530043 CLD */
    s3_instruction(c, 0x00530044u, 2u, 0x3ull, 0x0ull);
    {   /* 00530044 ADD EAX,dword ptr [EAX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[0]);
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
    s3_instruction(c, 0x00530046u, 2u, 0x0ull, 0x0ull);
    {   /* 00530046 ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00530048u, 5u, 0xfff60668e8ull, 0x0ull);
    {   /* 00530048 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x53004du);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x0053004du);
    s3_instruction(c, 0x0053004du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0053004d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530051u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00530051 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00530054u, 1u, 0x59ull, 0x0ull);
    {   /* 00530054 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00530055u, 1u, 0x59ull, 0x0ull);
    {   /* 00530055 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00530056u, 2u, 0xc085ull, 0x0ull);
    {   /* 00530056 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530058u, 2u, 0x5774ull, 0x0ull);
    if (c->eflags_zf) { goto L_005300b1; }  /* 00530058 JE 0x5300b1 */
    s3_instruction(c, 0x0053005au, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0053005a ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x0053005du, 1u, 0x50ull, 0x0ull);
    {   /* 0053005d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053005eu, 5u, 0xffef8cb0e8ull, 0x0ull);
    {   /* 0053005e CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x530063u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00530063u);
    s3_instruction(c, 0x00530063u, 1u, 0x59ull, 0x0ull);
    {   /* 00530063 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00530064u, 2u, 0x4bebull, 0x0ull);
    goto L_005300b1;  /* 00530064 JMP 0x5300b1 */
L_005300b1: ;
    s3_instruction(c, 0x005300b1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005300b1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005300b4u, 1u, 0x5full, 0x0ull);
    {   /* 005300b4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005300b5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005300b5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005300bcu, 1u, 0x5eull, 0x0ull);
    {   /* 005300bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005300bdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005300bd LEAVE */
    s3_instruction(c, 0x005300beu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005300be RET 0x4 */
}
