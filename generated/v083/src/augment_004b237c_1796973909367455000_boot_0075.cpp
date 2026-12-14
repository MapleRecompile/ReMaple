#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
static void body_00750047(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x750051u: goto L_00750051;
    case 0x750053u: goto L_00750053;
    case 0x750063u: goto L_00750063;
    case 0x750068u: goto L_00750068;
    case 0x75006du: goto L_0075006d;
    case 0x750072u: goto L_00750072;
    case 0x75007cu: goto L_0075007c;
    case 0x750081u: goto L_00750081;
    default: break;
    }
    s3_instruction(c, 0x00750047u, 5u, 0x9fe80000bfull, 0x0ull);
    c->r[7] = 0x9fe80000u;  /* 00750047 MOV EDI,0x9fe80000 */
    s3_instruction(c, 0x0075004cu, 2u, 0x1ull, 0x0ull);
    {   /* 0075004c ADD dword ptr [EAX],EAX */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x0075004eu, 2u, 0xe800ull, 0x0ull);
    {   /* 0075004e ADD AL,CH */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)(c->r[1] >> 8);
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
    s3_instruction(c, 0x00750050u, 1u, 0xa6ull, 0x0ull);
    cmpsb(c);  /* 00750050 CMPSB */
L_00750051: ;
    s3_instruction(c, 0x00750051u, 2u, 0x1ull, 0x0ull);
    {   /* 00750051 ADD dword ptr [EAX],EAX */
        uint32_t ad_ = c->r[0];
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
L_00750053: ;
    s3_instruction(c, 0x00750053u, 2u, 0xe800ull, 0x0ull);
    {   /* 00750053 ADD AL,CH */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)(c->r[1] >> 8);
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
    s3_instruction(c, 0x00750055u, 2u, 0x1e0ull, 0x0ull);
    recomp_unmodelled(c, 0x00750055u);  /* 00750055 LOOPNE 0x750058 */
    s3_instruction(c, 0x00750057u, 2u, 0x0ull, 0x0ull);
    {   /* 00750057 ADD byte ptr [EAX],AL */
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
    s3_instruction(c, 0x00750059u, 5u, 0x21ae8ull, 0x0ull);
    {   /* 00750059 CALL 0x750278 */
        c->r[4] -= 4; wr32(c->r[4], 0x75005eu);
        recomp_call(c, 0x750278u);
    }
    s3_verify_return(c, 0x0075005eu);
    s3_instruction(c, 0x0075005eu, 5u, 0x254e8ull, 0x0ull);
    {   /* 0075005e CALL 0x7502b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x750063u);
        recomp_call(c, 0x7502b7u);
    }
    s3_verify_return(c, 0x00750063u);
L_00750063: ;
    s3_instruction(c, 0x00750063u, 5u, 0x28ee8ull, 0x0ull);
    {   /* 00750063 CALL 0x7502f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x750068u);
        recomp_call(c, 0x7502f6u);
    }
    s3_verify_return(c, 0x00750068u);
L_00750068: ;
    s3_instruction(c, 0x00750068u, 5u, 0x2c8e8ull, 0x0ull);
    {   /* 00750068 CALL 0x750335 */
        c->r[4] -= 4; wr32(c->r[4], 0x75006du);
        recomp_call(c, 0x750335u);
    }
    s3_verify_return(c, 0x0075006du);
L_0075006d: ;
    s3_instruction(c, 0x0075006du, 5u, 0x302e8ull, 0x0ull);
    {   /* 0075006d CALL 0x750374 */
        c->r[4] -= 4; wr32(c->r[4], 0x750072u);
        recomp_call(c, 0x750374u);
    }
    s3_verify_return(c, 0x00750072u);
L_00750072: ;
    s3_instruction(c, 0x00750072u, 5u, 0x33ce8ull, 0x0ull);
    {   /* 00750072 CALL 0x7503b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x750077u);
        recomp_call(c, 0x7503b3u);
    }
    s3_verify_return(c, 0x00750077u);
    s3_instruction(c, 0x00750077u, 5u, 0x376e8ull, 0x0ull);
    {   /* 00750077 CALL 0x7503f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x75007cu);
        recomp_call(c, 0x7503f2u);
    }
    s3_verify_return(c, 0x0075007cu);
L_0075007c: ;
    s3_instruction(c, 0x0075007cu, 5u, 0x3b0e8ull, 0x0ull);
    {   /* 0075007c CALL 0x750431 */
        c->r[4] -= 4; wr32(c->r[4], 0x750081u);
        recomp_call(c, 0x750431u);
    }
    s3_verify_return(c, 0x00750081u);
L_00750081: ;
    s3_instruction(c, 0x00750081u, 5u, 0x3eae8ull, 0x0ull);
    {   /* 00750081 CALL 0x750470 */
        c->r[4] -= 4; wr32(c->r[4], 0x750086u);
        recomp_call(c, 0x750470u);
    }
    s3_verify_return(c, 0x00750086u);
    s3_instruction(c, 0x00750086u, 5u, 0x424e8ull, 0x0ull);
    {   /* 00750086 CALL 0x7504af */
        c->r[4] -= 4; wr32(c->r[4], 0x75008bu);
        recomp_call(c, 0x7504afu);
    }
    s3_verify_return(c, 0x0075008bu);
    s3_instruction(c, 0x0075008bu, 5u, 0x45ee8ull, 0x0ull);
    {   /* 0075008b CALL 0x7504ee */
        c->r[4] -= 4; wr32(c->r[4], 0x750090u);
        recomp_call(c, 0x7504eeu);
    }
    s3_verify_return(c, 0x00750090u);
    s3_instruction(c, 0x00750090u, 5u, 0x498e8ull, 0x0ull);
    {   /* 00750090 CALL 0x75052d */
        c->r[4] -= 4; wr32(c->r[4], 0x750095u);
        recomp_call(c, 0x75052du);
    }
    s3_verify_return(c, 0x00750095u);
    s3_instruction(c, 0x00750095u, 5u, 0x4d2e8ull, 0x0ull);
    {   /* 00750095 CALL 0x75056c */
        c->r[4] -= 4; wr32(c->r[4], 0x75009au);
        recomp_call(c, 0x75056cu);
    }
    s3_verify_return(c, 0x0075009au);
    s3_instruction(c, 0x0075009au, 5u, 0x50ce8ull, 0x0ull);
    {   /* 0075009a CALL 0x7505ab */
        c->r[4] -= 4; wr32(c->r[4], 0x75009fu);
        recomp_call(c, 0x7505abu);
    }
    s3_verify_return(c, 0x0075009fu);
    s3_instruction(c, 0x0075009fu, 5u, 0x546e8ull, 0x0ull);
    {   /* 0075009f CALL 0x7505ea */
        c->r[4] -= 4; wr32(c->r[4], 0x7500a4u);
        recomp_call(c, 0x7505eau);
    }
    s3_verify_return(c, 0x007500a4u);
    s3_instruction(c, 0x007500a4u, 5u, 0x580e8ull, 0x0ull);
    {   /* 007500a4 CALL 0x750629 */
        c->r[4] -= 4; wr32(c->r[4], 0x7500a9u);
        recomp_call(c, 0x750629u);
    }
    s3_verify_return(c, 0x007500a9u);
    s3_instruction(c, 0x007500a9u, 5u, 0x5bae8ull, 0x0ull);
    {   /* 007500a9 CALL 0x750668 */
        c->r[4] -= 4; wr32(c->r[4], 0x7500aeu);
        recomp_call(c, 0x750668u);
    }
    s3_verify_return(c, 0x007500aeu);
    s3_instruction(c, 0x007500aeu, 5u, 0x5f4e8ull, 0x0ull);
    {   /* 007500ae CALL 0x7506a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7500b3u);
        recomp_call(c, 0x7506a7u);
    }
    s3_verify_return(c, 0x007500b3u);
    s3_instruction(c, 0x007500b3u, 5u, 0x62ee8ull, 0x0ull);
    {   /* 007500b3 CALL 0x7506e6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7500b8u);
        recomp_call(c, 0x7506e6u);
    }
    s3_verify_return(c, 0x007500b8u);
    s3_instruction(c, 0x007500b8u, 5u, 0x668e8ull, 0x0ull);
    {   /* 007500b8 CALL 0x750725 */
        c->r[4] -= 4; wr32(c->r[4], 0x7500bdu);
        recomp_call(c, 0x750725u);
    }
    s3_verify_return(c, 0x007500bdu);
    s3_instruction(c, 0x007500bdu, 5u, 0x6a2e8ull, 0x0ull);
    {   /* 007500bd CALL 0x750764 */
        c->r[4] -= 4; wr32(c->r[4], 0x7500c2u);
        recomp_call(c, 0x750764u);
    }
    s3_verify_return(c, 0x007500c2u);
    s3_instruction(c, 0x007500c2u, 5u, 0x6dce8ull, 0x0ull);
    {   /* 007500c2 CALL 0x7507a3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7500c7u);
        recomp_call(c, 0x7507a3u);
    }
    s3_verify_return(c, 0x007500c7u);
    s3_instruction(c, 0x007500c7u, 5u, 0x716e8ull, 0x0ull);
    {   /* 007500c7 CALL 0x7507e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7500ccu);
        recomp_call(c, 0x7507e2u);
    }
    s3_verify_return(c, 0x007500ccu);
    s3_instruction(c, 0x007500ccu, 5u, 0x750e8ull, 0x0ull);
    {   /* 007500cc CALL 0x750821 */
        c->r[4] -= 4; wr32(c->r[4], 0x7500d1u);
        recomp_call(c, 0x750821u);
    }
    s3_verify_return(c, 0x007500d1u);
    s3_instruction(c, 0x007500d1u, 5u, 0x78ae8ull, 0x0ull);
    {   /* 007500d1 CALL 0x750860 */
        c->r[4] -= 4; wr32(c->r[4], 0x7500d6u);
        recomp_call(c, 0x750860u);
    }
    s3_verify_return(c, 0x007500d6u);
    s3_instruction(c, 0x007500d6u, 5u, 0x7c4e8ull, 0x0ull);
    {   /* 007500d6 CALL 0x75089f */
        c->r[4] -= 4; wr32(c->r[4], 0x7500dbu);
        recomp_call(c, 0x75089fu);
    }
    s3_verify_return(c, 0x007500dbu);
    s3_instruction(c, 0x007500dbu, 5u, 0x7fee8ull, 0x0ull);
    {   /* 007500db CALL 0x7508de */
        c->r[4] -= 4; wr32(c->r[4], 0x7500e0u);
        recomp_call(c, 0x7508deu);
    }
    s3_verify_return(c, 0x007500e0u);
    s3_instruction(c, 0x007500e0u, 5u, 0x838e8ull, 0x0ull);
    {   /* 007500e0 CALL 0x75091d */
        c->r[4] -= 4; wr32(c->r[4], 0x7500e5u);
        recomp_call(c, 0x75091du);
    }
    s3_verify_return(c, 0x007500e5u);
    s3_instruction(c, 0x007500e5u, 5u, 0x872e8ull, 0x0ull);
    {   /* 007500e5 CALL 0x75095c */
        c->r[4] -= 4; wr32(c->r[4], 0x7500eau);
        recomp_call(c, 0x75095cu);
    }
    s3_verify_return(c, 0x007500eau);
    s3_instruction(c, 0x007500eau, 5u, 0x8ace8ull, 0x0ull);
    {   /* 007500ea CALL 0x75099b */
        c->r[4] -= 4; wr32(c->r[4], 0x7500efu);
        recomp_call(c, 0x75099bu);
    }
    s3_verify_return(c, 0x007500efu);
    s3_instruction(c, 0x007500efu, 5u, 0x8e6e8ull, 0x0ull);
    {   /* 007500ef CALL 0x7509da */
        c->r[4] -= 4; wr32(c->r[4], 0x7500f4u);
        recomp_call(c, 0x7509dau);
    }
    s3_verify_return(c, 0x007500f4u);
    s3_instruction(c, 0x007500f4u, 5u, 0x920e8ull, 0x0ull);
    {   /* 007500f4 CALL 0x750a19 */
        c->r[4] -= 4; wr32(c->r[4], 0x7500f9u);
        recomp_call(c, 0x750a19u);
    }
    s3_verify_return(c, 0x007500f9u);
    s3_instruction(c, 0x007500f9u, 5u, 0x95ae8ull, 0x0ull);
    {   /* 007500f9 CALL 0x750a58 */
        c->r[4] -= 4; wr32(c->r[4], 0x7500feu);
        recomp_call(c, 0x750a58u);
    }
    s3_verify_return(c, 0x007500feu);
    s3_instruction(c, 0x007500feu, 5u, 0x994e8ull, 0x0ull);
    {   /* 007500fe CALL 0x750a97 */
        c->r[4] -= 4; wr32(c->r[4], 0x750103u);
        recomp_call(c, 0x750a97u);
    }
    s3_verify_return(c, 0x00750103u);
    TAIL_FN2(00750103); return;
}
void fn_00750047(X86 *RECOMP_CTX c) { body_00750047(c, 0u); }
void fn_00750051(X86 *RECOMP_CTX c) { body_00750047(c, 0x750051u); }
void fn_00750053(X86 *RECOMP_CTX c) { body_00750047(c, 0x750053u); }
void fn_00750063(X86 *RECOMP_CTX c) { body_00750047(c, 0x750063u); }
void fn_00750068(X86 *RECOMP_CTX c) { body_00750047(c, 0x750068u); }
void fn_0075006d(X86 *RECOMP_CTX c) { body_00750047(c, 0x75006du); }
void fn_00750072(X86 *RECOMP_CTX c) { body_00750047(c, 0x750072u); }
void fn_0075007c(X86 *RECOMP_CTX c) { body_00750047(c, 0x75007cu); }
void fn_00750081(X86 *RECOMP_CTX c) { body_00750047(c, 0x750081u); }
void fn_00750061(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00750061u, 2u, 0x0ull, 0x0ull);
    {   /* 00750061 ADD byte ptr [EAX],AL */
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
    TAIL_FN(00750063); return;
}
void fn_00750064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00750064u, 2u, 0x28eull, 0x0ull);
    ;  /* 00750064 MOV ES,word ptr [EDX] */
    s3_instruction(c, 0x00750066u, 2u, 0x0ull, 0x0ull);
    {   /* 00750066 ADD byte ptr [EAX],AL */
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
    TAIL_FN(00750068); return;
}
static void body_0075006a(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x75006cu: goto L_0075006c;
    case 0x75006eu: goto L_0075006e;
    default: break;
    }
    s3_instruction(c, 0x0075006au, 2u, 0x2ull, 0x0ull);
    {   /* 0075006a ADD AL,byte ptr [EAX] */
        uint32_t a_ = (uint8_t)c->r[0], b_ = rd8(c->r[0]);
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
L_0075006c: ;
    s3_instruction(c, 0x0075006cu, 2u, 0xe800ull, 0x0ull);
    {   /* 0075006c ADD AL,CH */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)(c->r[1] >> 8);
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
L_0075006e: ;
    s3_instruction(c, 0x0075006eu, 2u, 0x302ull, 0x0ull);
    {   /* 0075006e ADD AL,byte ptr [EBX] */
        uint32_t a_ = (uint8_t)c->r[0], b_ = rd8(c->r[3]);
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
    s3_instruction(c, 0x00750070u, 2u, 0x0ull, 0x0ull);
    {   /* 00750070 ADD byte ptr [EAX],AL */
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
    TAIL_FN2(00750072); return;
}
void fn_0075006a(X86 *RECOMP_CTX c) { body_0075006a(c, 0u); }
void fn_0075006c(X86 *RECOMP_CTX c) { body_0075006a(c, 0x75006cu); }
void fn_0075006e(X86 *RECOMP_CTX c) { body_0075006a(c, 0x75006eu); }
static void body_0075006f(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x750071u: goto L_00750071;
    default: break;
    }
    s3_instruction(c, 0x0075006fu, 2u, 0x3ull, 0x0ull);
    {   /* 0075006f ADD EAX,dword ptr [EAX] */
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
L_00750071: ;
    s3_instruction(c, 0x00750071u, 2u, 0xe800ull, 0x0ull);
    {   /* 00750071 ADD AL,CH */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)(c->r[1] >> 8);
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
    s3_instruction(c, 0x00750073u, 2u, 0x33cull, 0x0ull);
    {   /* 00750073 CMP AL,0x3 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00750075u, 2u, 0x0ull, 0x0ull);
    {   /* 00750075 ADD byte ptr [EAX],AL */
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
    c->eip = 0x750075u; recomp_jump(c, 0x750077u); return;
}
void fn_0075006f(X86 *RECOMP_CTX c) { body_0075006f(c, 0u); }
void fn_00750071(X86 *RECOMP_CTX c) { body_0075006f(c, 0x750071u); }
void fn_00750074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00750074u, 2u, 0x3ull, 0x0ull);
    {   /* 00750074 ADD EAX,dword ptr [EAX] */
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
    s3_instruction(c, 0x00750076u, 2u, 0xe800ull, 0x0ull);
    {   /* 00750076 ADD AL,CH */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)(c->r[1] >> 8);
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
    s3_instruction(c, 0x00750078u, 2u, 0x376ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_0075007d; }  /* 00750078 JBE 0x75007d */
    s3_instruction(c, 0x0075007au, 2u, 0x0ull, 0x0ull);
    {   /* 0075007a ADD byte ptr [EAX],AL */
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
    TAIL_FN(0075007c); return;
L_0075007d: ;
    s3_instruction(c, 0x0075007du, 2u, 0x3b0ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x3u) & 0xffu);  /* 0075007d MOV AL,0x3 */
    s3_instruction(c, 0x0075007fu, 2u, 0x0ull, 0x0ull);
    {   /* 0075007f ADD byte ptr [EAX],AL */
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
    TAIL_FN(00750081); return;
}
void fn_00750103(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00750103u, 5u, 0x9cee8ull, 0x0ull);
    {   /* 00750103 CALL 0x750ad6 */
        c->r[4] -= 4; wr32(c->r[4], 0x750108u);
        recomp_call(c, 0x750ad6u);
    }
    s3_verify_return(c, 0x00750108u);
    s3_instruction(c, 0x00750108u, 5u, 0xa08e8ull, 0x0ull);
    {   /* 00750108 CALL 0x750b15 */
        c->r[4] -= 4; wr32(c->r[4], 0x75010du);
        recomp_call(c, 0x750b15u);
    }
    s3_verify_return(c, 0x0075010du);
    s3_instruction(c, 0x0075010du, 5u, 0xa42e8ull, 0x0ull);
    {   /* 0075010d CALL 0x750b54 */
        c->r[4] -= 4; wr32(c->r[4], 0x750112u);
        recomp_call(c, 0x750b54u);
    }
    s3_verify_return(c, 0x00750112u);
    s3_instruction(c, 0x00750112u, 5u, 0xa7ce8ull, 0x0ull);
    {   /* 00750112 CALL 0x750b93 */
        c->r[4] -= 4; wr32(c->r[4], 0x750117u);
        recomp_call(c, 0x750b93u);
    }
    s3_verify_return(c, 0x00750117u);
    s3_instruction(c, 0x00750117u, 5u, 0xab6e8ull, 0x0ull);
    {   /* 00750117 CALL 0x750bd2 */
        c->r[4] -= 4; wr32(c->r[4], 0x75011cu);
        recomp_call(c, 0x750bd2u);
    }
    s3_verify_return(c, 0x0075011cu);
    s3_instruction(c, 0x0075011cu, 5u, 0xaf0e8ull, 0x0ull);
    {   /* 0075011c CALL 0x750c11 */
        c->r[4] -= 4; wr32(c->r[4], 0x750121u);
        recomp_call(c, 0x750c11u);
    }
    s3_verify_return(c, 0x00750121u);
    s3_instruction(c, 0x00750121u, 5u, 0xb2ae8ull, 0x0ull);
    {   /* 00750121 CALL 0x750c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x750126u);
        recomp_call(c, 0x750c50u);
    }
    s3_verify_return(c, 0x00750126u);
    s3_instruction(c, 0x00750126u, 5u, 0xb64e8ull, 0x0ull);
    {   /* 00750126 CALL 0x750c8f */
        c->r[4] -= 4; wr32(c->r[4], 0x75012bu);
        recomp_call(c, 0x750c8fu);
    }
    s3_verify_return(c, 0x0075012bu);
    s3_instruction(c, 0x0075012bu, 5u, 0xb9ee8ull, 0x0ull);
    {   /* 0075012b CALL 0x750cce */
        c->r[4] -= 4; wr32(c->r[4], 0x750130u);
        recomp_call(c, 0x750cceu);
    }
    s3_verify_return(c, 0x00750130u);
    s3_instruction(c, 0x00750130u, 5u, 0xbd8e8ull, 0x0ull);
    {   /* 00750130 CALL 0x750d0d */
        c->r[4] -= 4; wr32(c->r[4], 0x750135u);
        recomp_call(c, 0x750d0du);
    }
    s3_verify_return(c, 0x00750135u);
    s3_instruction(c, 0x00750135u, 5u, 0xc12e8ull, 0x0ull);
    {   /* 00750135 CALL 0x750d4c */
        c->r[4] -= 4; wr32(c->r[4], 0x75013au);
        recomp_call(c, 0x750d4cu);
    }
    s3_verify_return(c, 0x0075013au);
    s3_instruction(c, 0x0075013au, 5u, 0xc4ce8ull, 0x0ull);
    {   /* 0075013a CALL 0x750d8b */
        c->r[4] -= 4; wr32(c->r[4], 0x75013fu);
        recomp_call(c, 0x750d8bu);
    }
    s3_verify_return(c, 0x0075013fu);
    s3_instruction(c, 0x0075013fu, 5u, 0xc86e8ull, 0x0ull);
    {   /* 0075013f CALL 0x750dca */
        c->r[4] -= 4; wr32(c->r[4], 0x750144u);
        recomp_call(c, 0x750dcau);
    }
    s3_verify_return(c, 0x00750144u);
    s3_instruction(c, 0x00750144u, 5u, 0xcc0e8ull, 0x0ull);
    {   /* 00750144 CALL 0x750e09 */
        c->r[4] -= 4; wr32(c->r[4], 0x750149u);
        recomp_call(c, 0x750e09u);
    }
    s3_verify_return(c, 0x00750149u);
    s3_instruction(c, 0x00750149u, 5u, 0xcfae8ull, 0x0ull);
    {   /* 00750149 CALL 0x750e48 */
        c->r[4] -= 4; wr32(c->r[4], 0x75014eu);
        recomp_call(c, 0x750e48u);
    }
    s3_verify_return(c, 0x0075014eu);
    s3_instruction(c, 0x0075014eu, 5u, 0xd34e8ull, 0x0ull);
    {   /* 0075014e CALL 0x750e87 */
        c->r[4] -= 4; wr32(c->r[4], 0x750153u);
        recomp_call(c, 0x750e87u);
    }
    s3_verify_return(c, 0x00750153u);
    s3_instruction(c, 0x00750153u, 5u, 0xd6ee8ull, 0x0ull);
    {   /* 00750153 CALL 0x750ec6 */
        c->r[4] -= 4; wr32(c->r[4], 0x750158u);
        recomp_call(c, 0x750ec6u);
    }
    s3_verify_return(c, 0x00750158u);
    s3_instruction(c, 0x00750158u, 5u, 0xda8e8ull, 0x0ull);
    {   /* 00750158 CALL 0x750f05 */
        c->r[4] -= 4; wr32(c->r[4], 0x75015du);
        recomp_call(c, 0x750f05u);
    }
    s3_verify_return(c, 0x0075015du);
    s3_instruction(c, 0x0075015du, 5u, 0xde2e8ull, 0x0ull);
    {   /* 0075015d CALL 0x750f44 */
        c->r[4] -= 4; wr32(c->r[4], 0x750162u);
        recomp_call(c, 0x750f44u);
    }
    s3_verify_return(c, 0x00750162u);
    s3_instruction(c, 0x00750162u, 5u, 0xe1ce8ull, 0x0ull);
    {   /* 00750162 CALL 0x750f83 */
        c->r[4] -= 4; wr32(c->r[4], 0x750167u);
        recomp_call(c, 0x750f83u);
    }
    s3_verify_return(c, 0x00750167u);
    s3_instruction(c, 0x00750167u, 5u, 0xe56e8ull, 0x0ull);
    {   /* 00750167 CALL 0x750fc2 */
        c->r[4] -= 4; wr32(c->r[4], 0x75016cu);
        recomp_call(c, 0x750fc2u);
    }
    s3_verify_return(c, 0x0075016cu);
    s3_instruction(c, 0x0075016cu, 5u, 0xe90e8ull, 0x0ull);
    {   /* 0075016c CALL 0x751001 */
        c->r[4] -= 4; wr32(c->r[4], 0x750171u);
        recomp_call(c, 0x751001u);
    }
    s3_verify_return(c, 0x00750171u);
    s3_instruction(c, 0x00750171u, 5u, 0xecae8ull, 0x0ull);
    {   /* 00750171 CALL 0x751040 */
        c->r[4] -= 4; wr32(c->r[4], 0x750176u);
        recomp_call(c, 0x751040u);
    }
    s3_verify_return(c, 0x00750176u);
    s3_instruction(c, 0x00750176u, 5u, 0xf04e8ull, 0x0ull);
    {   /* 00750176 CALL 0x75107f */
        c->r[4] -= 4; wr32(c->r[4], 0x75017bu);
        recomp_call(c, 0x75107fu);
    }
    s3_verify_return(c, 0x0075017bu);
    s3_instruction(c, 0x0075017bu, 5u, 0xf3ee8ull, 0x0ull);
    {   /* 0075017b CALL 0x7510be */
        c->r[4] -= 4; wr32(c->r[4], 0x750180u);
        recomp_call(c, 0x7510beu);
    }
    s3_verify_return(c, 0x00750180u);
    s3_instruction(c, 0x00750180u, 5u, 0xf78e8ull, 0x0ull);
    {   /* 00750180 CALL 0x7510fd */
        c->r[4] -= 4; wr32(c->r[4], 0x750185u);
        recomp_call(c, 0x7510fdu);
    }
    s3_verify_return(c, 0x00750185u);
    s3_instruction(c, 0x00750185u, 5u, 0xfb2e8ull, 0x0ull);
    {   /* 00750185 CALL 0x75113c */
        c->r[4] -= 4; wr32(c->r[4], 0x75018au);
        recomp_call(c, 0x75113cu);
    }
    s3_verify_return(c, 0x0075018au);
    s3_instruction(c, 0x0075018au, 5u, 0xfece8ull, 0x0ull);
    {   /* 0075018a CALL 0x75117b */
        c->r[4] -= 4; wr32(c->r[4], 0x75018fu);
        recomp_call(c, 0x75117bu);
    }
    s3_verify_return(c, 0x0075018fu);
    s3_instruction(c, 0x0075018fu, 5u, 0x1026e8ull, 0x0ull);
    {   /* 0075018f CALL 0x7511ba */
        c->r[4] -= 4; wr32(c->r[4], 0x750194u);
        recomp_call(c, 0x7511bau);
    }
    s3_verify_return(c, 0x00750194u);
    s3_instruction(c, 0x00750194u, 5u, 0x1060e8ull, 0x0ull);
    {   /* 00750194 CALL 0x7511f9 */
        c->r[4] -= 4; wr32(c->r[4], 0x750199u);
        recomp_call(c, 0x7511f9u);
    }
    s3_verify_return(c, 0x00750199u);
    s3_instruction(c, 0x00750199u, 5u, 0x109ae8ull, 0x0ull);
    {   /* 00750199 CALL 0x751238 */
        c->r[4] -= 4; wr32(c->r[4], 0x75019eu);
        recomp_call(c, 0x751238u);
    }
    s3_verify_return(c, 0x0075019eu);
    s3_instruction(c, 0x0075019eu, 5u, 0x10d4e8ull, 0x0ull);
    {   /* 0075019e CALL 0x751277 */
        c->r[4] -= 4; wr32(c->r[4], 0x7501a3u);
        recomp_call(c, 0x751277u);
    }
    s3_verify_return(c, 0x007501a3u);
    s3_instruction(c, 0x007501a3u, 5u, 0x110ee8ull, 0x0ull);
    {   /* 007501a3 CALL 0x7512b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7501a8u);
        recomp_call(c, 0x7512b6u);
    }
    s3_verify_return(c, 0x007501a8u);
    s3_instruction(c, 0x007501a8u, 5u, 0x1148e8ull, 0x0ull);
    {   /* 007501a8 CALL 0x7512f5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7501adu);
        recomp_call(c, 0x7512f5u);
    }
    s3_verify_return(c, 0x007501adu);
    s3_instruction(c, 0x007501adu, 5u, 0x1182e8ull, 0x0ull);
    {   /* 007501ad CALL 0x751334 */
        c->r[4] -= 4; wr32(c->r[4], 0x7501b2u);
        recomp_call(c, 0x751334u);
    }
    s3_verify_return(c, 0x007501b2u);
    s3_instruction(c, 0x007501b2u, 5u, 0x11bce8ull, 0x0ull);
    {   /* 007501b2 CALL 0x751373 */
        c->r[4] -= 4; wr32(c->r[4], 0x7501b7u);
        recomp_call(c, 0x751373u);
    }
    s3_verify_return(c, 0x007501b7u);
    s3_instruction(c, 0x007501b7u, 5u, 0x11f6e8ull, 0x0ull);
    {   /* 007501b7 CALL 0x7513b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7501bcu);
        recomp_call(c, 0x7513b2u);
    }
    s3_verify_return(c, 0x007501bcu);
    s3_instruction(c, 0x007501bcu, 5u, 0x1230e8ull, 0x0ull);
    {   /* 007501bc CALL 0x7513f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7501c1u);
        recomp_call(c, 0x7513f1u);
    }
    s3_verify_return(c, 0x007501c1u);
    TAIL_FN(007501c1); return;
}
void fn_007501c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007501c1u, 5u, 0x126ae8ull, 0x0ull);
    {   /* 007501c1 CALL 0x751430 */
        c->r[4] -= 4; wr32(c->r[4], 0x7501c6u);
        recomp_call(c, 0x751430u);
    }
    s3_verify_return(c, 0x007501c6u);
    s3_instruction(c, 0x007501c6u, 5u, 0x12a4e8ull, 0x0ull);
    {   /* 007501c6 CALL 0x75146f */
        c->r[4] -= 4; wr32(c->r[4], 0x7501cbu);
        recomp_call(c, 0x75146fu);
    }
    s3_verify_return(c, 0x007501cbu);
    s3_instruction(c, 0x007501cbu, 5u, 0x12dee8ull, 0x0ull);
    {   /* 007501cb CALL 0x7514ae */
        c->r[4] -= 4; wr32(c->r[4], 0x7501d0u);
        recomp_call(c, 0x7514aeu);
    }
    s3_verify_return(c, 0x007501d0u);
    s3_instruction(c, 0x007501d0u, 5u, 0x1318e8ull, 0x0ull);
    {   /* 007501d0 CALL 0x7514ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7501d5u);
        recomp_call(c, 0x7514edu);
    }
    s3_verify_return(c, 0x007501d5u);
    s3_instruction(c, 0x007501d5u, 5u, 0x1352e8ull, 0x0ull);
    {   /* 007501d5 CALL 0x75152c */
        c->r[4] -= 4; wr32(c->r[4], 0x7501dau);
        recomp_call(c, 0x75152cu);
    }
    s3_verify_return(c, 0x007501dau);
    s3_instruction(c, 0x007501dau, 5u, 0x138ce8ull, 0x0ull);
    {   /* 007501da CALL 0x75156b */
        c->r[4] -= 4; wr32(c->r[4], 0x7501dfu);
        recomp_call(c, 0x75156bu);
    }
    s3_verify_return(c, 0x007501dfu);
    s3_instruction(c, 0x007501dfu, 5u, 0x13c6e8ull, 0x0ull);
    {   /* 007501df CALL 0x7515aa */
        c->r[4] -= 4; wr32(c->r[4], 0x7501e4u);
        recomp_call(c, 0x7515aau);
    }
    s3_verify_return(c, 0x007501e4u);
    s3_instruction(c, 0x007501e4u, 5u, 0x1400e8ull, 0x0ull);
    {   /* 007501e4 CALL 0x7515e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7501e9u);
        recomp_call(c, 0x7515e9u);
    }
    s3_verify_return(c, 0x007501e9u);
    s3_instruction(c, 0x007501e9u, 5u, 0x143ae9ull, 0x0ull);
    c->eip = 0x7501e9u; recomp_jump(c, 0x751628u); return;  /* 007501e9 JMP 0x751628 */
}
void fn_007517d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007517d9u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 007517d9 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007517deu, 1u, 0x56ull, 0x0ull);
    {   /* 007517de PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007517dfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007517df MOV ESI,ECX */
    s3_instruction(c, 0x007517e1u, 6u, 0xafe07406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe074u));  /* 007517e1 MOV dword ptr [ESI],0xafe074 */
    s3_instruction(c, 0x007517e7u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007517f5; }  /* 007517e7 JE 0x7517f5 */
    s3_instruction(c, 0x007517e9u, 6u, 0xbf68e80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68e8u);  /* 007517e9 MOV ECX,dword ptr [0xbf68e8] */
    s3_instruction(c, 0x007517efu, 1u, 0x56ull, 0x0ull);
    {   /* 007517ef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007517f0u, 5u, 0xffffff23e8ull, 0x0ull);
    {   /* 007517f0 CALL 0x751718 */
        c->r[4] -= 4; wr32(c->r[4], 0x7517f5u);
        recomp_call(c, 0x751718u);
    }
    s3_verify_return(c, 0x007517f5u);
L_007517f5: ;
    s3_instruction(c, 0x007517f5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007517f5 MOV EAX,ESI */
    s3_instruction(c, 0x007517f7u, 1u, 0x5eull, 0x0ull);
    {   /* 007517f7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007517f8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007517f8 RET 0x4 */
}
void fn_0075182d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0075182du, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0075182d TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00751832u, 1u, 0x56ull, 0x0ull);
    {   /* 00751832 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00751833u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00751833 MOV ESI,ECX */
    s3_instruction(c, 0x00751835u, 6u, 0xafe08006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe080u));  /* 00751835 MOV dword ptr [ESI],0xafe080 */
    s3_instruction(c, 0x0075183bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00751849; }  /* 0075183b JE 0x751849 */
    s3_instruction(c, 0x0075183du, 6u, 0xbf68e40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68e4u);  /* 0075183d MOV ECX,dword ptr [0xbf68e4] */
    s3_instruction(c, 0x00751843u, 1u, 0x56ull, 0x0ull);
    {   /* 00751843 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00751844u, 5u, 0xffffff3be8ull, 0x0ull);
    {   /* 00751844 CALL 0x751784 */
        c->r[4] -= 4; wr32(c->r[4], 0x751849u);
        recomp_call(c, 0x751784u);
    }
    s3_verify_return(c, 0x00751849u);
L_00751849: ;
    s3_instruction(c, 0x00751849u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00751849 MOV EAX,ESI */
    s3_instruction(c, 0x0075184bu, 1u, 0x5eull, 0x0ull);
    {   /* 0075184b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0075184cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0075184c RET 0x4 */
}
void fn_007519a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007519a6u, 3u, 0xce983ull, 0x0ull);
    {   /* 007519a6 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x007519a9u, 5u, 0xfffffea1e9ull, 0x0ull);
    c->eip = 0x7519a9u; recomp_jump(c, 0x75184fu); return;  /* 007519a9 JMP 0x75184f */
}
void fn_007519ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007519aeu, 3u, 0xce983ull, 0x0ull);
    {   /* 007519ae SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x007519b1u, 5u, 0xfffffebae9ull, 0x0ull);
    c->eip = 0x7519b1u; recomp_jump(c, 0x751870u); return;  /* 007519b1 JMP 0x751870 */
}
void fn_00756854(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00756854u, 5u, 0xcc196fe815ull, 0x0ull);
    {   /* 00756854 ADC EAX,0xcc196fe8 */
        uint32_t a_ = c->r[0], b_ = 0xcc196fe8u;
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00756859u, 6u, 0x45c6c04d8dffull, 0x0ull);
    {   /* 00756859 DEC dword ptr [EBP + 0x45c6c04d] */
        uint32_t ad_ = (c->r[5] + 0x45c6c04du);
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
    s3_instruction(c, 0x0075685fu, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 0075685f CLD */
    s3_instruction(c, 0x00756860u, 2u, 0xe814ull, 0x0ull);
    {   /* 00756860 ADC AL,0xe8 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xe8u;
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00756862u, 2u, 0xfa79ull, 0x0ull);
    if (!c->eflags_sf) { TAIL_FN(0075685e); return; }  /* 00756862 JNS 0x75685e */
    s3_instruction(c, 0x00756864u, 3u, 0x8dffcaull, 0x0ull);
    recomp_unmodelled(c, 0x00756864u);  /* 00756864 RETF 0x8dff */
    s3_instruction(c, 0x00756867u, 1u, 0x4dull, 0x0ull);
    {   /* 00756867 DEC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00756868u, 4u, 0xfc5d88c8ull, 0x0ull);
    recomp_unmodelled(c, 0x00756868u);  /* 00756868 ENTER 0x5d88,-0x4 */
    s3_instruction(c, 0x0075686cu, 5u, 0xffcafa6ee8ull, 0x0ull);
    {   /* 0075686c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x756871u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00756871u);
    s3_instruction(c, 0x00756871u, 1u, 0x53ull, 0x0ull);
    {   /* 00756871 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756872u, 1u, 0x53ull, 0x0ull);
    {   /* 00756872 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756873u, 1u, 0x53ull, 0x0ull);
    {   /* 00756873 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756874u, 1u, 0x53ull, 0x0ull);
    {   /* 00756874 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756875u, 1u, 0x51ull, 0x0ull);
    {   /* 00756875 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756876u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00756876 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00756879u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00756879 MOV ECX,ESP */
    s3_instruction(c, 0x0075687bu, 3u, 0xc06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[4]));  /* 0075687b MOV dword ptr [EBP + -0x40],ESP */
    s3_instruction(c, 0x0075687eu, 1u, 0x50ull, 0x0ull);
    {   /* 0075687e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075687fu, 5u, 0xffcd198de8ull, 0x0ull);
    {   /* 0075687f CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x756884u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00756884u);
    s3_instruction(c, 0x00756884u, 5u, 0x23c374e8ull, 0x0ull);
    {   /* 00756884 CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x756889u);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x00756889u);
    s3_instruction(c, 0x00756889u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00756889 ADD ESP,0x14 */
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
    s3_instruction(c, 0x0075688cu, 3u, 0x6f883ull, 0x0ull);
    {   /* 0075688c CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075688fu, 6u, 0x154850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007569e9; }  /* 0075688f JNE 0x7569e9 */
    s3_instruction(c, 0x00756895u, 3u, 0x1c7e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x1cu));  /* 00756895 MOV EDI,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x00756898u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00756898 CMP EDI,EBX */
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
    s3_instruction(c, 0x0075689au, 2u, 0x97eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007568a5; }  /* 0075689a JLE 0x7568a5 */
    s3_instruction(c, 0x0075689cu, 3u, 0xec7d39ull, 0x0ull);
    {   /* 0075689c CMP dword ptr [EBP + -0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0075689fu, 6u, 0x9f8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00756944; }  /* 0075689f JGE 0x756944 */
L_007568a5: ;
    s3_instruction(c, 0x007568a5u, 1u, 0x53ull, 0x0ull);
    {   /* 007568a5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007568a6u, 1u, 0x53ull, 0x0ull);
    {   /* 007568a6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007568a7u, 1u, 0x53ull, 0x0ull);
    {   /* 007568a7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007568a8u, 1u, 0x53ull, 0x0ull);
    {   /* 007568a8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007568a9u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007568a9 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007568acu, 5u, 0x41c3f068ull, 0x0ull);
    {   /* 007568ac PUSH 0x41c3f0 */
        uint32_t v_ = 0x41c3f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007568b1u, 1u, 0x50ull, 0x0ull);
    {   /* 007568b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007568b2u, 5u, 0xffcd1b41e8ull, 0x0ull);
    {   /* 007568b2 CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7568b7u);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x007568b7u);
    s3_instruction(c, 0x007568b7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007568b7 MOV ECX,EAX */
    s3_instruction(c, 0x007568b9u, 5u, 0xffe78d80e8ull, 0x0ull);
    {   /* 007568b9 CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x7568beu);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x007568beu);
    s3_instruction(c, 0x007568beu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007568be MOV ESI,EAX */
    s3_instruction(c, 0x007568c0u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007568c0 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007568c3u, 5u, 0x153968ull, 0x0ull);
    {   /* 007568c3 PUSH 0x1539 */
        uint32_t v_ = 0x1539u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007568c8u, 1u, 0x50ull, 0x0ull);
    {   /* 007568c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007568c9u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 007568c9 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x007568cdu, 5u, 0x47f33e8ull, 0x0ull);
    {   /* 007568cd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7568d2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007568d2u);
    s3_instruction(c, 0x007568d2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007568d2 MOV ECX,EAX */
    s3_instruction(c, 0x007568d4u, 5u, 0xffcafb7ce8ull, 0x0ull);
    {   /* 007568d4 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7568d9u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007568d9u);
    s3_instruction(c, 0x007568d9u, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 007568d9 MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x007568dcu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007568dc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007568dfu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 007568df MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x007568e3u, 5u, 0xffd533f6e8ull, 0x0ull);
    {   /* 007568e3 CALL 0x4a9cde */
        c->r[4] -= 4; wr32(c->r[4], 0x7568e8u);
        recomp_call(c, 0x4a9cdeu);
    }
    s3_verify_return(c, 0x007568e8u);
    s3_instruction(c, 0x007568e8u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 007568e8 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x007568ebu, 2u, 0x36ffull, 0x0ull);
    {   /* 007568eb PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007568edu, 3u, 0xec7d2bull, 0x0ull);
    {   /* 007568ed SUB EDI,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xffffffecu));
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
    s3_instruction(c, 0x007568f0u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 007568f0 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007568f3u, 1u, 0x57ull, 0x0ull);
    {   /* 007568f3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007568f4u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 007568f4 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x007568f8u, 5u, 0xffcd1929e8ull, 0x0ull);
    {   /* 007568f8 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x7568fdu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x007568fdu);
    s3_instruction(c, 0x007568fdu, 1u, 0x50ull, 0x0ull);
    {   /* 007568fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007568feu, 3u, 0xc875ffull, 0x0ull);
    {   /* 007568fe PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756901u, 5u, 0xffcef245e8ull, 0x0ull);
    {   /* 00756901 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x756906u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00756906u);
    s3_instruction(c, 0x00756906u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00756906 ADD ESP,0xc */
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
    s3_instruction(c, 0x00756909u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00756909 MOV ECX,ESP */
    s3_instruction(c, 0x0075690bu, 3u, 0xb86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[4]));  /* 0075690b MOV dword ptr [EBP + -0x48],ESP */
    s3_instruction(c, 0x0075690eu, 1u, 0x50ull, 0x0ull);
    {   /* 0075690e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075690fu, 5u, 0xffcd18fde8ull, 0x0ull);
    {   /* 0075690f CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x756914u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00756914u);
    s3_instruction(c, 0x00756914u, 5u, 0x23c0c4e8ull, 0x0ull);
    {   /* 00756914 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x756919u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00756919u);
    s3_instruction(c, 0x00756919u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00756919 ADD ESP,0x14 */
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
    s3_instruction(c, 0x0075691cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0075691c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0075691fu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0075691f MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00756923u, 5u, 0xffcaf9b7e8ull, 0x0ull);
    {   /* 00756923 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x756928u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00756928u);
    s3_instruction(c, 0x00756928u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00756928 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0075692bu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0075692b MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0075692fu, 5u, 0xffcaf9abe8ull, 0x0ull);
    {   /* 0075692f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x756934u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00756934u);
    s3_instruction(c, 0x00756934u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00756934 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00756937u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00756937 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0075693au, 5u, 0xffcaf9a0e8ull, 0x0ull);
    {   /* 0075693a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x75693fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0075693fu);
    s3_instruction(c, 0x0075693fu, 5u, 0xa5e9ull, 0x0ull);
    goto L_007569e9;  /* 0075693f JMP 0x7569e9 */
L_00756944: ;
    s3_instruction(c, 0x00756944u, 2u, 0x3d6aull, 0x0ull);
    {   /* 00756944 PUSH 0x3d */
        uint32_t v_ = 0x3du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756946u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00756946 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00756949u, 5u, 0xfff96080e8ull, 0x0ull);
    {   /* 00756949 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x75694eu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0075694eu);
    s3_instruction(c, 0x0075694eu, 1u, 0x53ull, 0x0ull);
    {   /* 0075694e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075694fu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0075694f LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00756952u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00756952 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00756956u, 5u, 0xffcafbeee8ull, 0x0ull);
    {   /* 00756956 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x75695bu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0075695bu);
    s3_instruction(c, 0x0075695bu, 3u, 0xb85d39ull, 0x0ull);
    {   /* 0075695b CMP dword ptr [EBP + -0x48],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffb8u);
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
    s3_instruction(c, 0x0075695eu, 3u, 0xe07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe0u));  /* 0075695e MOV EDI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00756961u, 6u, 0xf0878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xf0u));  /* 00756961 MOV EAX,dword ptr [EDI + 0xf0] */
    s3_instruction(c, 0x00756967u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00756972; }  /* 00756967 JE 0x756972 */
    s3_instruction(c, 0x00756969u, 6u, 0xcc8f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0xccu));  /* 00756969 MOV ECX,dword ptr [EDI + 0xcc] */
    s3_instruction(c, 0x0075696fu, 3u, 0x81048bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 4u));  /* 0075696f MOV EAX,dword ptr [ECX + EAX*0x4] */
L_00756972: ;
    s3_instruction(c, 0x00756972u, 1u, 0x50ull, 0x0ull);
    {   /* 00756972 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756973u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00756973 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00756976u, 5u, 0xffcd15f9e8ull, 0x0ull);
    {   /* 00756976 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x75697bu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x0075697bu);
    s3_instruction(c, 0x0075697bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0075697b MOV ECX,ESI */
    s3_instruction(c, 0x0075697du, 5u, 0xffcd1dbbe8ull, 0x0ull);
    {   /* 0075697d CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x756982u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00756982u);
    s3_instruction(c, 0x00756982u, 1u, 0x50ull, 0x0ull);
    {   /* 00756982 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756983u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00756983 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00756986u, 5u, 0xffcafc1be8ull, 0x0ull);
    {   /* 00756986 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x75698bu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0075698bu);
    s3_instruction(c, 0x0075698bu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0075698b PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075698eu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0075698e LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00756991u, 5u, 0xffcd15dee8ull, 0x0ull);
    {   /* 00756991 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x756996u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00756996u);
    s3_instruction(c, 0x00756996u, 3u, 0x1876ffull, 0x0ull);
    {   /* 00756996 PUSH dword ptr [ESI + 0x18] */
        uint32_t v_ = rd32((c->r[6] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756999u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00756999 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0075699cu, 5u, 0xffcafc05e8ull, 0x0ull);
    {   /* 0075699c CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7569a1u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x007569a1u);
    s3_instruction(c, 0x007569a1u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 007569a1 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x007569a7u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 007569a7 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x007569aau, 1u, 0x50ull, 0x0ull);
    {   /* 007569aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007569abu, 5u, 0xffd3f9cbe8ull, 0x0ull);
    {   /* 007569ab CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x7569b0u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x007569b0u);
    s3_instruction(c, 0x007569b0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007569b0 MOV ECX,ESI */
    s3_instruction(c, 0x007569b2u, 10u, 0x1000000fc87c7ull, 0x0ull);
    wr32((c->r[7] + 0xfcu), (uint32_t)(0x1u));  /* 007569b2 MOV dword ptr [EDI + 0xfc],0x1 */
    s3_instruction(c, 0x007569bcu, 5u, 0xffcd1d7ce8ull, 0x0ull);
    {   /* 007569bc CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x7569c1u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x007569c1u);
    s3_instruction(c, 0x007569c1u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007569c1 CDQ */
    s3_instruction(c, 0x007569c2u, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 007569c2 MOV ECX,0xf4240 */
    s3_instruction(c, 0x007569c7u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x7569c7u);  /* 007569c7 IDIV ECX */
    s3_instruction(c, 0x007569c9u, 6u, 0xd88f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xd8u);  /* 007569c9 LEA ECX,dword ptr [EDI + 0xd8] */
    s3_instruction(c, 0x007569cfu, 1u, 0x51ull, 0x0ull);
    {   /* 007569cf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007569d0u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007569d0 MOV ECX,EDI */
    s3_instruction(c, 0x007569d2u, 1u, 0x50ull, 0x0ull);
    {   /* 007569d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007569d3u, 6u, 0xf88789ull, 0x0ull);
    wr32((c->r[7] + 0xf8u), (uint32_t)(c->r[0]));  /* 007569d3 MOV dword ptr [EDI + 0xf8],EAX */
    s3_instruction(c, 0x007569d9u, 5u, 0xffffda17e8ull, 0x0ull);
    {   /* 007569d9 CALL 0x7543f5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7569deu);
        recomp_call(c, 0x7543f5u);
    }
    s3_verify_return(c, 0x007569deu);
    s3_instruction(c, 0x007569deu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 007569de LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007569e1u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007569e1 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007569e4u, 5u, 0xffcd2308e8ull, 0x0ull);
    {   /* 007569e4 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7569e9u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x007569e9u);
L_007569e9: ;
    s3_instruction(c, 0x007569e9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007569e9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007569edu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007569ed LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007569f0u, 5u, 0xffcaf8eae8ull, 0x0ull);
    {   /* 007569f0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7569f5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007569f5u);
    s3_instruction(c, 0x007569f5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007569f5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007569f8u, 1u, 0x5full, 0x0ull);
    {   /* 007569f8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007569f9u, 1u, 0x5eull, 0x0ull);
    {   /* 007569f9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007569fau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007569fa MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00756a01u, 1u, 0x5bull, 0x0ull);
    {   /* 00756a01 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00756a02u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00756a02 LEAVE */
    s3_instruction(c, 0x00756a03u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00756a03 RET */
}
void fn_0075685e(X86 *RECOMP_CTX c) {
L_0075685e: ;
    s3_instruction(c, 0x0075685eu, 1u, 0x45ull, 0x0ull);
    {   /* 0075685e INC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075685fu, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 0075685f CLD */
    s3_instruction(c, 0x00756860u, 2u, 0xe814ull, 0x0ull);
    {   /* 00756860 ADC AL,0xe8 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xe8u;
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00756862u, 2u, 0xfa79ull, 0x0ull);
    if (!c->eflags_sf) { RECOMP_BACKEDGE(c); goto L_0075685e; }  /* 00756862 JNS 0x75685e */
    s3_instruction(c, 0x00756864u, 3u, 0x8dffcaull, 0x0ull);
    recomp_unmodelled(c, 0x00756864u);  /* 00756864 RETF 0x8dff */
    c->eip = 0x756864u; recomp_jump(c, 0x756867u); return;
}
void fn_00756c25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00756c25u, 1u, 0x5bull, 0x0ull);
    {   /* 00756c25 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00756c26u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00756c26 LEAVE */
    s3_instruction(c, 0x00756c27u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00756c27 RET */
}
