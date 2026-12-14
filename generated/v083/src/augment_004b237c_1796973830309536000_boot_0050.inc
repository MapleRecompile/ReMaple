#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0050090d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050090du, 1u, 0x55ull, 0x0ull);
    {   /* 0050090d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050090eu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0050090e MOV EBP,ESP */
    s3_instruction(c, 0x00500910u, 1u, 0x56ull, 0x0ull);
    {   /* 00500910 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500911u, 3u, 0x875ffull, 0x0ull);
    {   /* 00500911 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500914u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00500914 MOV ESI,ECX */
    s3_instruction(c, 0x00500916u, 5u, 0x56e8ull, 0x0ull);
    {   /* 00500916 CALL 0x500971 */
        c->r[4] -= 4; wr32(c->r[4], 0x50091bu);
        recomp_call(c, 0x500971u);
    }
    s3_verify_return(c, 0x0050091bu);
    s3_instruction(c, 0x0050091bu, 5u, 0x3e83dull, 0x0ull);
    {   /* 0050091b CMP EAX,0x3e8 */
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
    s3_instruction(c, 0x00500920u, 1u, 0x59ull, 0x0ull);
    {   /* 00500920 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500921u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00500945; }  /* 00500921 JE 0x500945 */
    s3_instruction(c, 0x00500923u, 5u, 0x7d03dull, 0x0ull);
    {   /* 00500923 CMP EAX,0x7d0 */
        uint32_t a_ = c->r[0], b_ = 0x7d0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500928u, 2u, 0x2875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00500952; }  /* 00500928 JNE 0x500952 */
    s3_instruction(c, 0x0050092au, 5u, 0x486928e8ull, 0x0ull);
    {   /* 0050092a CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x50092fu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0050092fu);
    s3_instruction(c, 0x0050092fu, 3u, 0xc452bull, 0x0ull);
    {   /* 0050092f SUB EAX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xcu));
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
    s3_instruction(c, 0x00500932u, 2u, 0x1e6aull, 0x0ull);
    {   /* 00500932 PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500934u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00500934 CDQ */
L_00500935: ;
    s3_instruction(c, 0x00500935u, 1u, 0x59ull, 0x0ull);
    {   /* 00500935 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500936u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x500936u);  /* 00500936 IDIV ECX */
    s3_instruction(c, 0x00500938u, 2u, 0x456aull, 0x0ull);
    {   /* 00500938 PUSH 0x45 */
        uint32_t v_ = 0x45u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050093au, 1u, 0x59ull, 0x0ull);
    {   /* 0050093a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050093bu, 1u, 0x40ull, 0x0ull);
    {   /* 0050093b INC EAX */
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
    s3_instruction(c, 0x0050093cu, 1u, 0x40ull, 0x0ull);
    {   /* 0050093c INC EAX */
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
    s3_instruction(c, 0x0050093du, 2u, 0xc13bull, 0x0ull);
    {   /* 0050093d CMP EAX,ECX */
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
    s3_instruction(c, 0x0050093fu, 2u, 0x147dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500955; }  /* 0050093f JGE 0x500955 */
    s3_instruction(c, 0x00500941u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00500941 MOV ECX,EAX */
    s3_instruction(c, 0x00500943u, 2u, 0x10ebull, 0x0ull);
    goto L_00500955;  /* 00500943 JMP 0x500955 */
L_00500945: ;
    s3_instruction(c, 0x00500945u, 5u, 0x48690de8ull, 0x0ull);
    {   /* 00500945 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x50094au);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0050094au);
    s3_instruction(c, 0x0050094au, 3u, 0xc452bull, 0x0ull);
    {   /* 0050094a SUB EAX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xcu));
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
    s3_instruction(c, 0x0050094du, 2u, 0xf6aull, 0x0ull);
    {   /* 0050094d PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050094fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0050094f CDQ */
    s3_instruction(c, 0x00500950u, 2u, 0xe3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00500935;  /* 00500950 JMP 0x500935 */
L_00500952: ;
    s3_instruction(c, 0x00500952u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00500952 MOV ECX,dword ptr [EBP + 0xc] */
L_00500955: ;
    s3_instruction(c, 0x00500955u, 6u, 0xd48e39ull, 0x0ull);
    {   /* 00500955 CMP dword ptr [ESI + 0xd4],ECX */
        uint32_t ad_ = (c->r[6] + 0xd4u);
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
    s3_instruction(c, 0x0050095bu, 6u, 0xd4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xd4u);  /* 0050095b LEA EAX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x00500961u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050096c; }  /* 00500961 JE 0x50096c */
    s3_instruction(c, 0x00500963u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00500963 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00500965u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00500965 MOV ECX,ESI */
    s3_instruction(c, 0x00500967u, 5u, 0xfffff65ce8ull, 0x0ull);
    {   /* 00500967 CALL 0x4fffc8 */
        c->r[4] -= 4; wr32(c->r[4], 0x50096cu);
        recomp_call(c, 0x4fffc8u);
    }
    s3_verify_return(c, 0x0050096cu);
L_0050096c: ;
    s3_instruction(c, 0x0050096cu, 1u, 0x5eull, 0x0ull);
    {   /* 0050096c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050096du, 1u, 0x5dull, 0x0ull);
    {   /* 0050096d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0050096eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0050096e RET 0x8 */
}
