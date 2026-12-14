#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00750042(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00750042u, 6u, 0xbf6b44258301ull, 0x0ull);
    {   /* 00750042 ADD dword ptr [EBX + -0x4094bbdb],EAX */
        uint32_t ad_ = (c->r[3] + 0xbf6b4425u);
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
    s3_instruction(c, 0x00750048u, 2u, 0x0ull, 0x0ull);
    {   /* 00750048 ADD byte ptr [EAX],AL */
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
    s3_instruction(c, 0x0075004au, 5u, 0x19fe8ull, 0x0ull);
    {   /* 0075004a CALL 0x7501ee */
        c->r[4] -= 4; wr32(c->r[4], 0x75004fu);
        recomp_call(c, 0x7501eeu);
    }
    s3_verify_return(c, 0x0075004fu);
    s3_instruction(c, 0x0075004fu, 5u, 0x1a6e8ull, 0x0ull);
    {   /* 0075004f CALL 0x7501fa */
        c->r[4] -= 4; wr32(c->r[4], 0x750054u);
        recomp_call(c, 0x7501fau);
    }
    s3_verify_return(c, 0x00750054u);
    s3_instruction(c, 0x00750054u, 5u, 0x1e0e8ull, 0x0ull);
    {   /* 00750054 CALL 0x750239 */
        c->r[4] -= 4; wr32(c->r[4], 0x750059u);
        recomp_call(c, 0x750239u);
    }
    s3_verify_return(c, 0x00750059u);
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
    s3_instruction(c, 0x00750063u, 5u, 0x28ee8ull, 0x0ull);
    {   /* 00750063 CALL 0x7502f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x750068u);
        recomp_call(c, 0x7502f6u);
    }
    s3_verify_return(c, 0x00750068u);
    s3_instruction(c, 0x00750068u, 5u, 0x2c8e8ull, 0x0ull);
    {   /* 00750068 CALL 0x750335 */
        c->r[4] -= 4; wr32(c->r[4], 0x75006du);
        recomp_call(c, 0x750335u);
    }
    s3_verify_return(c, 0x0075006du);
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
    TAIL_FN(007500fe); return;
}
void fn_007500fe(X86 *RECOMP_CTX c) {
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
    TAIL_FN(007501bc); return;
}
void fn_007501bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007501bcu, 5u, 0x1230e8ull, 0x0ull);
    {   /* 007501bc CALL 0x7513f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7501c1u);
        recomp_call(c, 0x7513f1u);
    }
    s3_verify_return(c, 0x007501c1u);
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
