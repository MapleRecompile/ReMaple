#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
static void body_00750069(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x750077u: goto L_00750077;
    default: break;
    }
    s3_instruction(c, 0x00750069u, 4u, 0x2c8ull, 0x0ull);
    recomp_unmodelled(c, 0x00750069u);  /* 00750069 ENTER 0x2,0x0 */
    s3_instruction(c, 0x0075006du, 5u, 0x302e8ull, 0x0ull);
    {   /* 0075006d CALL 0x750374 */
        c->r[4] -= 4; wr32(c->r[4], 0x750072u);
        recomp_call(c, 0x750374u);
    }
    s3_verify_return(c, 0x00750072u);
    s3_instruction(c, 0x00750072u, 5u, 0x33ce8ull, 0x0ull);
    {   /* 00750072 CALL 0x7503b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x750077u);
        recomp_call(c, 0x7503b3u);
    }
    s3_verify_return(c, 0x00750077u);
L_00750077: ;
    s3_instruction(c, 0x00750077u, 5u, 0x376e8ull, 0x0ull);
    {   /* 00750077 CALL 0x7503f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x75007cu);
        recomp_call(c, 0x7503f2u);
    }
    s3_verify_return(c, 0x0075007cu);
    s3_instruction(c, 0x0075007cu, 5u, 0x3b0e8ull, 0x0ull);
    {   /* 0075007c CALL 0x750431 */
        c->r[4] -= 4; wr32(c->r[4], 0x750081u);
        recomp_call(c, 0x750431u);
    }
    s3_verify_return(c, 0x00750081u);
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
    c->eip = 0x750121u; recomp_jump(c, 0x750126u); return;
}
void fn_00750069(X86 *RECOMP_CTX c) { body_00750069(c, 0u); }
void fn_00750077(X86 *RECOMP_CTX c) { body_00750069(c, 0x750077u); }
void fn_00750073(X86 *RECOMP_CTX c) {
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
    TAIL_FN(00750077); return;
}
