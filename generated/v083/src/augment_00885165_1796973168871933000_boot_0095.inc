#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0095fb70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0095fb70u, 1u, 0x55ull, 0x0ull);
    {   /* 0095fb70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095fb71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0095fb71 MOV EBP,ESP */
    s3_instruction(c, 0x0095fb73u, 1u, 0x51ull, 0x0ull);
    {   /* 0095fb73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095fb74u, 1u, 0x51ull, 0x0ull);
    {   /* 0095fb74 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095fb75u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0095fb75 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0095fb7bu, 1u, 0x56ull, 0x0ull);
    {   /* 0095fb7b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095fb7cu, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0095fb7c LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0095fb7fu, 1u, 0x50ull, 0x0ull);
    {   /* 0095fb7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095fb80u, 5u, 0xffac6186e8ull, 0x0ull);
    {   /* 0095fb80 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x95fb85u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0095fb85u);
    s3_instruction(c, 0x0095fb85u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0095fb85 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0095fb88u, 2u, 0xc085ull, 0x0ull);
    {   /* 0095fb88 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095fb8au, 6u, 0x5f3b08bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x5f3u));  /* 0095fb8a MOV ESI,dword ptr [EAX + 0x5f3] */
    s3_instruction(c, 0x0095fb90u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095fb9c; }  /* 0095fb90 JE 0x95fb9c */
    s3_instruction(c, 0x0095fb92u, 2u, 0x6aull, 0x0ull);
    {   /* 0095fb92 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095fb94u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 0095fb94 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0095fb97u, 5u, 0xffac90a8e8ull, 0x0ull);
    {   /* 0095fb97 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x95fb9cu);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0095fb9cu);
L_0095fb9c: ;
    s3_instruction(c, 0x0095fb9cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0095fb9c MOV EAX,ESI */
    s3_instruction(c, 0x0095fb9eu, 1u, 0x5eull, 0x0ull);
    {   /* 0095fb9e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0095fb9fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0095fb9f LEAVE */
    s3_instruction(c, 0x0095fba0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0095fba0 RET */
}
void fn_0095fcb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0095fcb7u, 5u, 0xadf410b8ull, 0x0ull);
    c->r[0] = 0xadf410u;  /* 0095fcb7 MOV EAX,0xadf410 */
    s3_instruction(c, 0x0095fcbcu, 5u, 0x100ed7e8ull, 0x0ull);
    {   /* 0095fcbc CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x95fcc1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0095fcc1u);
    s3_instruction(c, 0x0095fcc1u, 1u, 0x51ull, 0x0ull);
    {   /* 0095fcc1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095fcc2u, 1u, 0x51ull, 0x0ull);
    {   /* 0095fcc2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095fcc3u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0095fcc3 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0095fcc9u, 1u, 0x56ull, 0x0ull);
    {   /* 0095fcc9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095fccau, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0095fcca LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0095fccdu, 1u, 0x50ull, 0x0ull);
    {   /* 0095fccd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095fcceu, 5u, 0xffac6038e8ull, 0x0ull);
    {   /* 0095fcce CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x95fcd3u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0095fcd3u);
    s3_instruction(c, 0x0095fcd3u, 3u, 0x875ffull, 0x0ull);
    {   /* 0095fcd3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095fcd6u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0095fcd6 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095fcdau, 3u, 0xf075ffull, 0x0ull);
    {   /* 0095fcda PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095fcddu, 5u, 0xffdc1fb6e8ull, 0x0ull);
    {   /* 0095fcdd CALL 0x721c98 */
        c->r[4] -= 4; wr32(c->r[4], 0x95fce2u);
        recomp_call(c, 0x721c98u);
    }
    s3_verify_return(c, 0x0095fce2u);
    s3_instruction(c, 0x0095fce2u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0095fce2 MOV ESI,EAX */
    s3_instruction(c, 0x0095fce4u, 3u, 0x5ee83ull, 0x0ull);
    {   /* 0095fce4 SUB ESI,0x5 */
        uint32_t a_ = c->r[6], b_ = 0x5u;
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
    s3_instruction(c, 0x0095fce7u, 2u, 0xdef7ull, 0x0ull);
    {   /* 0095fce7 NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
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
    s3_instruction(c, 0x0095fce9u, 2u, 0xf61bull, 0x0ull);
    {   /* 0095fce9 SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095fcebu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0095fceb OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095fcefu, 1u, 0x59ull, 0x0ull);
    {   /* 0095fcef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095fcf0u, 1u, 0x46ull, 0x0ull);
    {   /* 0095fcf0 INC ESI */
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
    s3_instruction(c, 0x0095fcf1u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 0095fcf1 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x0095fcf5u, 1u, 0x59ull, 0x0ull);
    {   /* 0095fcf5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095fcf6u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095fd02; }  /* 0095fcf6 JE 0x95fd02 */
    s3_instruction(c, 0x0095fcf8u, 2u, 0x6aull, 0x0ull);
    {   /* 0095fcf8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095fcfau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0095fcfa LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0095fcfdu, 5u, 0xffac8f42e8ull, 0x0ull);
    {   /* 0095fcfd CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x95fd02u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0095fd02u);
L_0095fd02: ;
    s3_instruction(c, 0x0095fd02u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0095fd02 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0095fd05u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0095fd05 MOV EAX,ESI */
    s3_instruction(c, 0x0095fd07u, 1u, 0x5eull, 0x0ull);
    {   /* 0095fd07 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0095fd08u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0095fd08 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0095fd0fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0095fd0f LEAVE */
    s3_instruction(c, 0x0095fd10u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0095fd10 RET */
}
void fn_0095fd59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0095fd59u, 5u, 0xadf44fb8ull, 0x0ull);
    c->r[0] = 0xadf44fu;  /* 0095fd59 MOV EAX,0xadf44f */
    s3_instruction(c, 0x0095fd5eu, 5u, 0x100e35e8ull, 0x0ull);
    {   /* 0095fd5e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x95fd63u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0095fd63u);
    s3_instruction(c, 0x0095fd63u, 3u, 0xcec83ull, 0x0ull);
    {   /* 0095fd63 SUB ESP,0xc */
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
    s3_instruction(c, 0x0095fd66u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0095fd66 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0095fd6cu, 4u, 0xf06583ull, 0x0ull);
    {   /* 0095fd6c AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095fd70u, 1u, 0x56ull, 0x0ull);
    {   /* 0095fd70 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095fd71u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0095fd71 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0095fd74u, 1u, 0x50ull, 0x0ull);
    {   /* 0095fd74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095fd75u, 5u, 0xffac5f91e8ull, 0x0ull);
    {   /* 0095fd75 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x95fd7au);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0095fd7au);
    s3_instruction(c, 0x0095fd7au, 2u, 0x16aull, 0x0ull);
    {   /* 0095fd7a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095fd7cu, 1u, 0x5eull, 0x0ull);
    {   /* 0095fd7c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0095fd7du, 3u, 0xec75ffull, 0x0ull);
    {   /* 0095fd7d PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095fd80u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0095fd80 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0095fd83u, 3u, 0x875ffull, 0x0ull);
    {   /* 0095fd83 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095fd86u, 5u, 0xffd25f78e8ull, 0x0ull);
    {   /* 0095fd86 CALL 0x685d03 */
        c->r[4] -= 4; wr32(c->r[4], 0x95fd8bu);
        recomp_call(c, 0x685d03u);
    }
    s3_verify_return(c, 0x0095fd8bu);
    s3_instruction(c, 0x0095fd8bu, 1u, 0x59ull, 0x0ull);
    {   /* 0095fd8b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095fd8cu, 1u, 0x59ull, 0x0ull);
    {   /* 0095fd8c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095fd8du, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0095fd8d MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0095fd90u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0095fd90 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095fd94u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 0095fd94 CMP dword ptr [EBP + -0x14],0x0 */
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
    s3_instruction(c, 0x0095fd98u, 1u, 0x5eull, 0x0ull);
    {   /* 0095fd98 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0095fd99u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095fda5; }  /* 0095fd99 JE 0x95fda5 */
    s3_instruction(c, 0x0095fd9bu, 2u, 0x6aull, 0x0ull);
    {   /* 0095fd9b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095fd9du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0095fd9d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0095fda0u, 5u, 0xffac8e9fe8ull, 0x0ull);
    {   /* 0095fda0 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x95fda5u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0095fda5u);
L_0095fda5: ;
    s3_instruction(c, 0x0095fda5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0095fda5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0095fda8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0095fda8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0095fdabu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0095fdab MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0095fdb2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0095fdb2 LEAVE */
    s3_instruction(c, 0x0095fdb3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0095fdb3 RET */
}
