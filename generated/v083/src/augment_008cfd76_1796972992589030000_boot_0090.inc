#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009010ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009010bau, 1u, 0x56ull, 0x0ull);
    {   /* 009010ba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009010bbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009010bb MOV ESI,ECX */
    s3_instruction(c, 0x009010bdu, 5u, 0xdf5bce8ull, 0x0ull);
    {   /* 009010bd CALL 0x9e067e */
        c->r[4] -= 4; wr32(c->r[4], 0x9010c2u);
        recomp_call(c, 0x9e067eu);
    }
    s3_verify_return(c, 0x009010c2u);
    s3_instruction(c, 0x009010c2u, 6u, 0x6548e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x654u));  /* 009010c2 MOV ECX,dword ptr [ESI + 0x654] */
    s3_instruction(c, 0x009010c8u, 2u, 0xc985ull, 0x0ull);
    {   /* 009010c8 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009010cau, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009010d1; }  /* 009010ca JE 0x9010d1 */
    s3_instruction(c, 0x009010ccu, 5u, 0xffb511d5e8ull, 0x0ull);
    {   /* 009010cc CALL 0x4522a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9010d1u);
        recomp_call(c, 0x4522a6u);
    }
    s3_verify_return(c, 0x009010d1u);
L_009010d1: ;
    s3_instruction(c, 0x009010d1u, 6u, 0x65c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x65cu));  /* 009010d1 MOV ECX,dword ptr [ESI + 0x65c] */
    s3_instruction(c, 0x009010d7u, 2u, 0xc985ull, 0x0ull);
    {   /* 009010d7 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009010d9u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009010e0; }  /* 009010d9 JE 0x9010e0 */
    s3_instruction(c, 0x009010dbu, 5u, 0xffb511c6e8ull, 0x0ull);
    {   /* 009010db CALL 0x4522a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9010e0u);
        recomp_call(c, 0x4522a6u);
    }
    s3_verify_return(c, 0x009010e0u);
L_009010e0: ;
    s3_instruction(c, 0x009010e0u, 6u, 0x5a4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5a4u));  /* 009010e0 MOV EAX,dword ptr [ESI + 0x5a4] */
    s3_instruction(c, 0x009010e6u, 2u, 0xc085ull, 0x0ull);
    {   /* 009010e6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009010e8u, 2u, 0x3575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0090111f; }  /* 009010e8 JNE 0x90111f */
    s3_instruction(c, 0x009010eau, 6u, 0x70c8639ull, 0x0ull);
    {   /* 009010ea CMP dword ptr [ESI + 0x70c],EAX */
        uint32_t ad_ = (c->r[6] + 0x70cu);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009010f0u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0090111f; }  /* 009010f0 JNE 0x90111f */
    s3_instruction(c, 0x009010f2u, 6u, 0x7108639ull, 0x0ull);
    {   /* 009010f2 CMP dword ptr [ESI + 0x710],EAX */
        uint32_t ad_ = (c->r[6] + 0x710u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009010f8u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0090111f; }  /* 009010f8 JNE 0x90111f */
    s3_instruction(c, 0x009010fau, 7u, 0xe2000007148683ull, 0x0ull);
    {   /* 009010fa ADD dword ptr [ESI + 0x714],-0x1e */
        uint32_t ad_ = (c->r[6] + 0x714u);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffe2u;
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
    s3_instruction(c, 0x00901101u, 2u, 0x1c79ull, 0x0ull);
    if (!c->eflags_sf) { goto L_0090111f; }  /* 00901101 JNS 0x90111f */
    s3_instruction(c, 0x00901103u, 6u, 0x62c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x62cu));  /* 00901103 MOV ECX,dword ptr [ESI + 0x62c] */
    s3_instruction(c, 0x00901109u, 2u, 0xc985ull, 0x0ull);
    {   /* 00901109 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090110bu, 2u, 0x5c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00901169; }  /* 0090110b JE 0x901169 */
    s3_instruction(c, 0x0090110du, 5u, 0xdef9de8ull, 0x0ull);
    {   /* 0090110d CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x901112u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00901112u);
    s3_instruction(c, 0x00901112u, 6u, 0x6288e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x628u);  /* 00901112 LEA ECX,dword ptr [ESI + 0x628] */
    s3_instruction(c, 0x00901118u, 5u, 0x3e64e8ull, 0x0ull);
    {   /* 00901118 CALL 0x904f81 */
        c->r[4] -= 4; wr32(c->r[4], 0x90111du);
        recomp_call(c, 0x904f81u);
    }
    s3_verify_return(c, 0x0090111du);
    s3_instruction(c, 0x0090111du, 2u, 0x4aebull, 0x0ull);
    goto L_00901169;  /* 0090111d JMP 0x901169 */
L_0090111f: ;
    s3_instruction(c, 0x0090111fu, 3u, 0x1f883ull, 0x0ull);
    {   /* 0090111f CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00901122u, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00901152; }  /* 00901122 JE 0x901152 */
    s3_instruction(c, 0x00901124u, 7u, 0x70cbe83ull, 0x0ull);
    {   /* 00901124 CMP dword ptr [ESI + 0x70c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x70cu);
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
    s3_instruction(c, 0x0090112bu, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00901152; }  /* 0090112b JNE 0x901152 */
    s3_instruction(c, 0x0090112du, 7u, 0xe2000007148683ull, 0x0ull);
    {   /* 0090112d ADD dword ptr [ESI + 0x714],-0x1e */
        uint32_t ad_ = (c->r[6] + 0x714u);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffe2u;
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
    s3_instruction(c, 0x00901134u, 2u, 0x1c79ull, 0x0ull);
    if (!c->eflags_sf) { goto L_00901152; }  /* 00901134 JNS 0x901152 */
    s3_instruction(c, 0x00901136u, 6u, 0x62c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x62cu));  /* 00901136 MOV ECX,dword ptr [ESI + 0x62c] */
    s3_instruction(c, 0x0090113cu, 2u, 0xc985ull, 0x0ull);
    {   /* 0090113c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090113eu, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00901183; }  /* 0090113e JE 0x901183 */
    s3_instruction(c, 0x00901140u, 5u, 0xdef6ae8ull, 0x0ull);
    {   /* 00901140 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x901145u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00901145u);
    s3_instruction(c, 0x00901145u, 6u, 0x6288e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x628u);  /* 00901145 LEA ECX,dword ptr [ESI + 0x628] */
    s3_instruction(c, 0x0090114bu, 5u, 0x3e31e8ull, 0x0ull);
    {   /* 0090114b CALL 0x904f81 */
        c->r[4] -= 4; wr32(c->r[4], 0x901150u);
        recomp_call(c, 0x904f81u);
    }
    s3_verify_return(c, 0x00901150u);
    s3_instruction(c, 0x00901150u, 1u, 0x5eull, 0x0ull);
    {   /* 00901150 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00901151u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00901151 RET */
L_00901152: ;
    s3_instruction(c, 0x00901152u, 3u, 0x2f883ull, 0x0ull);
    {   /* 00901152 CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00901155u, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00901183; }  /* 00901155 JE 0x901183 */
    s3_instruction(c, 0x00901157u, 7u, 0x710be83ull, 0x0ull);
    {   /* 00901157 CMP dword ptr [ESI + 0x710],0x0 */
        uint32_t ad_ = (c->r[6] + 0x710u);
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
    s3_instruction(c, 0x0090115eu, 2u, 0x2375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00901183; }  /* 0090115e JNE 0x901183 */
    s3_instruction(c, 0x00901160u, 7u, 0xe2000007148683ull, 0x0ull);
    {   /* 00901160 ADD dword ptr [ESI + 0x714],-0x1e */
        uint32_t ad_ = (c->r[6] + 0x714u);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffe2u;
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
    s3_instruction(c, 0x00901167u, 2u, 0x1a79ull, 0x0ull);
    if (!c->eflags_sf) { goto L_00901183; }  /* 00901167 JNS 0x901183 */
L_00901169: ;
    s3_instruction(c, 0x00901169u, 6u, 0x6348e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x634u));  /* 00901169 MOV ECX,dword ptr [ESI + 0x634] */
    s3_instruction(c, 0x0090116fu, 2u, 0xc985ull, 0x0ull);
    {   /* 0090116f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00901171u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00901183; }  /* 00901171 JE 0x901183 */
    s3_instruction(c, 0x00901173u, 5u, 0xdef37e8ull, 0x0ull);
    {   /* 00901173 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x901178u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00901178u);
    s3_instruction(c, 0x00901178u, 6u, 0x6308e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x630u);  /* 00901178 LEA ECX,dword ptr [ESI + 0x630] */
    s3_instruction(c, 0x0090117eu, 5u, 0x3e14e8ull, 0x0ull);
    {   /* 0090117e CALL 0x904f97 */
        c->r[4] -= 4; wr32(c->r[4], 0x901183u);
        recomp_call(c, 0x904f97u);
    }
    s3_verify_return(c, 0x00901183u);
L_00901183: ;
    s3_instruction(c, 0x00901183u, 1u, 0x5eull, 0x0ull);
    {   /* 00901183 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00901184u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00901184 RET */
}
void fn_00901185(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00901185u, 5u, 0xad77c7b8ull, 0x0ull);
    c->r[0] = 0xad77c7u;  /* 00901185 MOV EAX,0xad77c7 */
    s3_instruction(c, 0x0090118au, 5u, 0x15fa09e8ull, 0x0ull);
    {   /* 0090118a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x90118fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0090118fu);
    s3_instruction(c, 0x0090118fu, 6u, 0xccec81ull, 0x0ull);
    {   /* 0090118f SUB ESP,0xcc */
        uint32_t a_ = c->r[4], b_ = 0xccu;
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
    s3_instruction(c, 0x00901195u, 1u, 0x53ull, 0x0ull);
    {   /* 00901195 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901196u, 1u, 0x56ull, 0x0ull);
    {   /* 00901196 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901197u, 1u, 0x57ull, 0x0ull);
    {   /* 00901197 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901198u, 3u, 0x875ffull, 0x0ull);
    {   /* 00901198 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090119bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0090119b MOV ESI,ECX */
    s3_instruction(c, 0x0090119du, 3u, 0xb87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[6]));  /* 0090119d MOV dword ptr [EBP + -0x48],ESI */
    s3_instruction(c, 0x009011a0u, 5u, 0xdf35de8ull, 0x0ull);
    {   /* 009011a0 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x9011a5u);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x009011a5u);
    s3_instruction(c, 0x009011a5u, 2u, 0xff33ull, 0x0ull);
    {   /* 009011a5 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009011a7u, 3u, 0xb07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[7]));  /* 009011a7 MOV dword ptr [EBP + -0x50],EDI */
    s3_instruction(c, 0x009011aau, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 009011aa LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009011adu, 1u, 0x50ull, 0x0ull);
    {   /* 009011ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009011aeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009011ae MOV ECX,ESI */
    s3_instruction(c, 0x009011b0u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 009011b0 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x009011b3u, 5u, 0xffb24a94e8ull, 0x0ull);
    {   /* 009011b3 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x9011b8u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x009011b8u);
    s3_instruction(c, 0x009011b8u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 009011b8 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x009011bdu, 1u, 0x53ull, 0x0ull);
    {   /* 009011bd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009011beu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 009011be LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x009011c1u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009011c1 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009011c5u, 5u, 0xffb01dbbe8ull, 0x0ull);
    {   /* 009011c5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9011cau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009011cau);
    s3_instruction(c, 0x009011cau, 1u, 0x53ull, 0x0ull);
    {   /* 009011ca PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009011cbu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 009011cb LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009011ceu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009011ce MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009011d2u, 5u, 0xffb01daee8ull, 0x0ull);
    {   /* 009011d2 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9011d7u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009011d7u);
    s3_instruction(c, 0x009011d7u, 1u, 0x53ull, 0x0ull);
    {   /* 009011d7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009011d8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 009011d8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009011dbu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009011db MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009011dfu, 5u, 0xffb01da1e8ull, 0x0ull);
    {   /* 009011df CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9011e4u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009011e4u);
    s3_instruction(c, 0x009011e4u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 009011e4 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x009011e7u, 1u, 0x50ull, 0x0ull);
    {   /* 009011e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009011e8u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009011e8 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009011ebu, 1u, 0x50ull, 0x0ull);
    {   /* 009011eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009011ecu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 009011ec LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x009011efu, 1u, 0x57ull, 0x0ull);
    {   /* 009011ef PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009011f0u, 1u, 0x50ull, 0x0ull);
    {   /* 009011f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009011f1u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009011f1 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009011f5u, 5u, 0x8950de8ull, 0x0ull);
    {   /* 009011f5 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x9011fau);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x009011fau);
    s3_instruction(c, 0x009011fau, 1u, 0x59ull, 0x0ull);
    {   /* 009011fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009011fbu, 1u, 0x59ull, 0x0ull);
    {   /* 009011fb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009011fcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009011fc MOV ECX,EAX */
    s3_instruction(c, 0x009011feu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009011fe MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00901202u, 5u, 0xffb2729ee8ull, 0x0ull);
    {   /* 00901202 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x901207u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00901207u);
    s3_instruction(c, 0x00901207u, 1u, 0x50ull, 0x0ull);
    {   /* 00901207 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901208u, 6u, 0x6688e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x668u);  /* 00901208 LEA ECX,dword ptr [ESI + 0x668] */
    s3_instruction(c, 0x0090120eu, 5u, 0xffb27013e8ull, 0x0ull);
    {   /* 0090120e CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x901213u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00901213u);
    s3_instruction(c, 0x00901213u, 1u, 0x51ull, 0x0ull);
    {   /* 00901213 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901214u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00901214 MOV ECX,ESP */
    s3_instruction(c, 0x00901216u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00901216 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00901219u, 1u, 0x50ull, 0x0ull);
    {   /* 00901219 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090121au, 5u, 0xffb248bee8ull, 0x0ull);
    {   /* 0090121a CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x90121fu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0090121fu);
    s3_instruction(c, 0x0090121fu, 5u, 0x9068ull, 0x0ull);
    {   /* 0090121f PUSH 0x90 */
        uint32_t v_ = 0x90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901224u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00901224 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00901227u, 1u, 0x50ull, 0x0ull);
    {   /* 00901227 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901228u, 6u, 0x6688e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x668u);  /* 00901228 LEA ECX,dword ptr [ESI + 0x668] */
    s3_instruction(c, 0x0090122eu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0090122e MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00901232u, 5u, 0xffb26fefe8ull, 0x0ull);
    {   /* 00901232 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x901237u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00901237u);
    s3_instruction(c, 0x00901237u, 1u, 0x51ull, 0x0ull);
    {   /* 00901237 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901238u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00901238 MOV ECX,ESP */
    s3_instruction(c, 0x0090123au, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0090123a MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0090123du, 1u, 0x50ull, 0x0ull);
    {   /* 0090123d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090123eu, 5u, 0xffb2489ae8ull, 0x0ull);
    {   /* 0090123e CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x901243u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00901243u);
    s3_instruction(c, 0x00901243u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00901243 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00901246u, 1u, 0x57ull, 0x0ull);
    {   /* 00901246 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901247u, 1u, 0x50ull, 0x0ull);
    {   /* 00901247 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901248u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00901248 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0090124cu, 5u, 0x894b6e8ull, 0x0ull);
    {   /* 0090124c CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x901251u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00901251u);
    s3_instruction(c, 0x00901251u, 1u, 0x59ull, 0x0ull);
    {   /* 00901251 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901252u, 1u, 0x59ull, 0x0ull);
    {   /* 00901252 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901253u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00901253 MOV ECX,EAX */
    s3_instruction(c, 0x00901255u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00901255 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00901259u, 5u, 0xffb2724ae8ull, 0x0ull);
    {   /* 00901259 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x90125eu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0090125eu);
    s3_instruction(c, 0x0090125eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0090125e MOV ECX,EAX */
    s3_instruction(c, 0x00901260u, 5u, 0xffb265c9e8ull, 0x0ull);
    {   /* 00901260 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x901265u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x00901265u);
    s3_instruction(c, 0x00901265u, 2u, 0x346aull, 0x0ull);
    {   /* 00901265 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901267u, 1u, 0x59ull, 0x0ull);
    {   /* 00901267 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901268u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 00901268 SHR EAX,0x1 */
    s3_instruction(c, 0x0090126au, 2u, 0xc82bull, 0x0ull);
    {   /* 0090126a SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x0090126cu, 1u, 0x51ull, 0x0ull);
    {   /* 0090126c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090126du, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0090126d LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00901270u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00901270 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00901274u, 5u, 0xffb132fde8ull, 0x0ull);
    {   /* 00901274 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x901279u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00901279u);
    s3_instruction(c, 0x00901279u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00901279 MOV ECX,EAX */
    s3_instruction(c, 0x0090127bu, 5u, 0xffb2652de8ull, 0x0ull);
    {   /* 0090127b CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x901280u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00901280u);
    s3_instruction(c, 0x00901280u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00901280 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00901283u, 5u, 0xffb5a866e8ull, 0x0ull);
    {   /* 00901283 CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x901288u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x00901288u);
    s3_instruction(c, 0x00901288u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00901288 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0090128bu, 5u, 0xffb5a85ee8ull, 0x0ull);
    {   /* 0090128b CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x901290u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x00901290u);
    s3_instruction(c, 0x00901290u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00901290 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00901293u, 1u, 0x50ull, 0x0ull);
    {   /* 00901293 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901294u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00901294 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00901298u, 5u, 0xffb01680e8ull, 0x0ull);
    {   /* 00901298 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x90129du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0090129du);
    s3_instruction(c, 0x0090129du, 2u, 0xc73bull, 0x0ull);
    {   /* 0090129d CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090129fu, 1u, 0x59ull, 0x0ull);
    {   /* 0090129f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009012a0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009012a8; }  /* 009012a0 JGE 0x9012a8 */
    s3_instruction(c, 0x009012a2u, 1u, 0x50ull, 0x0ull);
    {   /* 009012a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009012a3u, 5u, 0x15eb3ce8ull, 0x0ull);
    {   /* 009012a3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9012a8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009012a8u);
L_009012a8: ;
    s3_instruction(c, 0x009012a8u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009012a8 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009012abu, 1u, 0x50ull, 0x0ull);
    {   /* 009012ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009012acu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009012ac MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009012b0u, 5u, 0xffb01668e8ull, 0x0ull);
    {   /* 009012b0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9012b5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009012b5u);
    s3_instruction(c, 0x009012b5u, 2u, 0xc73bull, 0x0ull);
    {   /* 009012b5 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009012b7u, 1u, 0x59ull, 0x0ull);
    {   /* 009012b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009012b8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009012c0; }  /* 009012b8 JGE 0x9012c0 */
    s3_instruction(c, 0x009012bau, 1u, 0x50ull, 0x0ull);
    {   /* 009012ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009012bbu, 5u, 0x15eb24e8ull, 0x0ull);
    {   /* 009012bb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9012c0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009012c0u);
L_009012c0: ;
    s3_instruction(c, 0x009012c0u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 009012c0 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x009012c3u, 1u, 0x50ull, 0x0ull);
    {   /* 009012c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009012c4u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009012c4 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009012c8u, 5u, 0xffb01650e8ull, 0x0ull);
    {   /* 009012c8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9012cdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009012cdu);
    s3_instruction(c, 0x009012cdu, 2u, 0xc73bull, 0x0ull);
    {   /* 009012cd CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009012cfu, 1u, 0x59ull, 0x0ull);
    {   /* 009012cf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009012d0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009012d8; }  /* 009012d0 JGE 0x9012d8 */
    s3_instruction(c, 0x009012d2u, 1u, 0x50ull, 0x0ull);
    {   /* 009012d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009012d3u, 5u, 0x15eb0ce8ull, 0x0ull);
    {   /* 009012d3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9012d8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009012d8u);
L_009012d8: ;
    s3_instruction(c, 0x009012d8u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 009012d8 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009012dbu, 5u, 0x158b68ull, 0x0ull);
    {   /* 009012db PUSH 0x158b */
        uint32_t v_ = 0x158bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009012e0u, 1u, 0x50ull, 0x0ull);
    {   /* 009012e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009012e1u, 5u, 0xffe9d51fe8ull, 0x0ull);
    {   /* 009012e1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9012e6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009012e6u);
    s3_instruction(c, 0x009012e6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009012e6 MOV ECX,EAX */
    s3_instruction(c, 0x009012e8u, 5u, 0xffb05168e8ull, 0x0ull);
    {   /* 009012e8 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9012edu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009012edu);
    s3_instruction(c, 0x009012edu, 7u, 0x66c8eb60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[6] + 0x66cu)));  /* 009012ed MOVZX ECX,byte ptr [ESI + 0x66c] */
    s3_instruction(c, 0x009012f4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009012f4 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009012f6u, 1u, 0x51ull, 0x0ull);
    {   /* 009012f6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009012f7u, 1u, 0x50ull, 0x0ull);
    {   /* 009012f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009012f8u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 009012f8 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x009012fbu, 1u, 0x50ull, 0x0ull);
    {   /* 009012fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009012fcu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 009012fc MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00901300u, 5u, 0xffb44846e8ull, 0x0ull);
    {   /* 00901300 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x901305u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00901305u);
    s3_instruction(c, 0x00901305u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00901305 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00901308u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00901308 ADD ESP,0xc */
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
    s3_instruction(c, 0x0090130bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0090130b CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090130du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0090130d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00901311u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0090131d; }  /* 00901311 JE 0x90131d */
    s3_instruction(c, 0x00901313u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00901313 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00901316u, 1u, 0x50ull, 0x0ull);
    {   /* 00901316 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901317u, 5u, 0xffb279f7e8ull, 0x0ull);
    {   /* 00901317 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x90131cu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0090131cu);
    s3_instruction(c, 0x0090131cu, 1u, 0x59ull, 0x0ull);
    {   /* 0090131c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0090131d: ;
    s3_instruction(c, 0x0090131du, 1u, 0x53ull, 0x0ull);
    {   /* 0090131d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090131eu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0090131e LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00901321u, 5u, 0xffb01c5fe8ull, 0x0ull);
    {   /* 00901321 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x901326u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00901326u);
    s3_instruction(c, 0x00901326u, 1u, 0x53ull, 0x0ull);
    {   /* 00901326 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901327u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00901327 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0090132au, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0090132a MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0090132eu, 5u, 0xffb01c52e8ull, 0x0ull);
    {   /* 0090132e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x901333u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00901333u);
    s3_instruction(c, 0x00901333u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00901333 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00901336u, 1u, 0x50ull, 0x0ull);
    {   /* 00901336 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901337u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00901337 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0090133au, 1u, 0x50ull, 0x0ull);
    {   /* 0090133a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090133bu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0090133b LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0090133eu, 2u, 0x16aull, 0x0ull);
    {   /* 0090133e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901340u, 1u, 0x50ull, 0x0ull);
    {   /* 00901340 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901341u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00901341 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00901345u, 5u, 0x893bde8ull, 0x0ull);
    {   /* 00901345 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x90134au);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x0090134au);
    s3_instruction(c, 0x0090134au, 1u, 0x59ull, 0x0ull);
    {   /* 0090134a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0090134bu, 1u, 0x59ull, 0x0ull);
    {   /* 0090134b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0090134cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0090134c MOV ECX,EAX */
    s3_instruction(c, 0x0090134eu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0090134e MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00901352u, 5u, 0xffb2714ee8ull, 0x0ull);
    {   /* 00901352 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x901357u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00901357u);
    s3_instruction(c, 0x00901357u, 1u, 0x50ull, 0x0ull);
    {   /* 00901357 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901358u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00901358 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0090135bu, 5u, 0xffb26ec6e8ull, 0x0ull);
    {   /* 0090135b CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x901360u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00901360u);
    s3_instruction(c, 0x00901360u, 1u, 0x51ull, 0x0ull);
    {   /* 00901360 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901361u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00901361 MOV ECX,ESP */
    s3_instruction(c, 0x00901363u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00901363 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00901366u, 1u, 0x50ull, 0x0ull);
    {   /* 00901366 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901367u, 5u, 0xffb24771e8ull, 0x0ull);
    {   /* 00901367 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x90136cu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0090136cu);
    s3_instruction(c, 0x0090136cu, 2u, 0x4d6aull, 0x0ull);
    {   /* 0090136c PUSH 0x4d */
        uint32_t v_ = 0x4du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090136eu, 5u, 0xa068ull, 0x0ull);
    {   /* 0090136e PUSH 0xa0 */
        uint32_t v_ = 0xa0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901373u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00901373 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00901376u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00901376 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0090137au, 5u, 0xffb131f7e8ull, 0x0ull);
    {   /* 0090137a CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x90137fu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0090137fu);
    s3_instruction(c, 0x0090137fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0090137f MOV ECX,EAX */
    s3_instruction(c, 0x00901381u, 5u, 0xffb26427e8ull, 0x0ull);
    {   /* 00901381 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x901386u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00901386u);
    s3_instruction(c, 0x00901386u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00901386 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00901389u, 5u, 0xffb5a760e8ull, 0x0ull);
    {   /* 00901389 CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x90138eu);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x0090138eu);
    s3_instruction(c, 0x0090138eu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0090138e LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00901391u, 1u, 0x50ull, 0x0ull);
    {   /* 00901391 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901392u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00901392 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00901396u, 5u, 0xffb01582e8ull, 0x0ull);
    {   /* 00901396 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x90139bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0090139bu);
    s3_instruction(c, 0x0090139bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0090139b CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090139du, 1u, 0x59ull, 0x0ull);
    {   /* 0090139d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0090139eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009013a6; }  /* 0090139e JGE 0x9013a6 */
    s3_instruction(c, 0x009013a0u, 1u, 0x50ull, 0x0ull);
    {   /* 009013a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009013a1u, 5u, 0x15ea3ee8ull, 0x0ull);
    {   /* 009013a1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9013a6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009013a6u);
L_009013a6: ;
    s3_instruction(c, 0x009013a6u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009013a6 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009013a9u, 1u, 0x50ull, 0x0ull);
    {   /* 009013a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009013aau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009013aa MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009013aeu, 5u, 0xffb0156ae8ull, 0x0ull);
    {   /* 009013ae CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9013b3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009013b3u);
    s3_instruction(c, 0x009013b3u, 2u, 0xc73bull, 0x0ull);
    {   /* 009013b3 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009013b5u, 1u, 0x59ull, 0x0ull);
    {   /* 009013b5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009013b6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009013be; }  /* 009013b6 JGE 0x9013be */
    s3_instruction(c, 0x009013b8u, 1u, 0x50ull, 0x0ull);
    {   /* 009013b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009013b9u, 5u, 0x15ea26e8ull, 0x0ull);
    {   /* 009013b9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9013beu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009013beu);
L_009013be: ;
    s3_instruction(c, 0x009013beu, 7u, 0x66e86bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[6] + 0x66eu)));  /* 009013be MOVSX EAX,word ptr [ESI + 0x66e] */
    s3_instruction(c, 0x009013c5u, 1u, 0x50ull, 0x0ull);
    {   /* 009013c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009013c6u, 5u, 0xffba6424e8ull, 0x0ull);
    {   /* 009013c6 CALL 0x4a77ef */
        c->r[4] -= 4; wr32(c->r[4], 0x9013cbu);
        recomp_call(c, 0x4a77efu);
    }
    s3_verify_return(c, 0x009013cbu);
    s3_instruction(c, 0x009013cbu, 1u, 0x59ull, 0x0ull);
    {   /* 009013cb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009013ccu, 2u, 0xff6aull, 0x0ull);
    {   /* 009013cc PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009013ceu, 1u, 0x50ull, 0x0ull);
    {   /* 009013ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009013cfu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 009013cf LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x009013d2u, 5u, 0xffb13240e8ull, 0x0ull);
    {   /* 009013d2 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x9013d7u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x009013d7u);
    s3_instruction(c, 0x009013d7u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 009013d7 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x009013dau, 5u, 0xffc376cde8ull, 0x0ull);
    {   /* 009013da CALL 0x538aac */
        c->r[4] -= 4; wr32(c->r[4], 0x9013dfu);
        recomp_call(c, 0x538aacu);
    }
    s3_verify_return(c, 0x009013dfu);
    s3_instruction(c, 0x009013dfu, 1u, 0x53ull, 0x0ull);
    {   /* 009013df PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009013e0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 009013e0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009013e3u, 5u, 0xffb01b9de8ull, 0x0ull);
    {   /* 009013e3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9013e8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009013e8u);
    s3_instruction(c, 0x009013e8u, 1u, 0x53ull, 0x0ull);
    {   /* 009013e8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009013e9u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 009013e9 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009013ecu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 009013ec MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x009013f0u, 5u, 0xffb01b90e8ull, 0x0ull);
    {   /* 009013f0 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9013f5u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009013f5u);
    s3_instruction(c, 0x009013f5u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009013f5 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009013f8u, 1u, 0x50ull, 0x0ull);
    {   /* 009013f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009013f9u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009013f9 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009013fcu, 1u, 0x50ull, 0x0ull);
    {   /* 009013fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009013fdu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 009013fd LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00901400u, 2u, 0x2c6aull, 0x0ull);
    {   /* 00901400 PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901402u, 1u, 0x50ull, 0x0ull);
    {   /* 00901402 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901403u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00901403 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00901407u, 5u, 0x892fbe8ull, 0x0ull);
    {   /* 00901407 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x90140cu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x0090140cu);
    s3_instruction(c, 0x0090140cu, 1u, 0x59ull, 0x0ull);
    {   /* 0090140c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0090140du, 1u, 0x59ull, 0x0ull);
    {   /* 0090140d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0090140eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0090140e MOV ECX,EAX */
    s3_instruction(c, 0x00901410u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00901410 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00901414u, 5u, 0xffb2708ce8ull, 0x0ull);
    {   /* 00901414 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x901419u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00901419u);
    s3_instruction(c, 0x00901419u, 1u, 0x50ull, 0x0ull);
    {   /* 00901419 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090141au, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0090141a LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0090141du, 5u, 0xffb26e04e8ull, 0x0ull);
    {   /* 0090141d CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x901422u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00901422u);
    s3_instruction(c, 0x00901422u, 1u, 0x51ull, 0x0ull);
    {   /* 00901422 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901423u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00901423 MOV ECX,ESP */
    s3_instruction(c, 0x00901425u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00901425 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00901428u, 1u, 0x50ull, 0x0ull);
    {   /* 00901428 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901429u, 5u, 0xffb246afe8ull, 0x0ull);
    {   /* 00901429 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x90142eu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0090142eu);
    s3_instruction(c, 0x0090142eu, 2u, 0x606aull, 0x0ull);
    {   /* 0090142e PUSH 0x60 */
        uint32_t v_ = 0x60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901430u, 5u, 0xa068ull, 0x0ull);
    {   /* 00901430 PUSH 0xa0 */
        uint32_t v_ = 0xa0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901435u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00901435 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00901438u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00901438 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0090143cu, 5u, 0xffb13135e8ull, 0x0ull);
    {   /* 0090143c CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x901441u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00901441u);
    s3_instruction(c, 0x00901441u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00901441 MOV ECX,EAX */
    s3_instruction(c, 0x00901443u, 5u, 0xffb26365e8ull, 0x0ull);
    {   /* 00901443 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x901448u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00901448u);
    s3_instruction(c, 0x00901448u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00901448 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0090144bu, 5u, 0xffb5a69ee8ull, 0x0ull);
    {   /* 0090144b CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x901450u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x00901450u);
    s3_instruction(c, 0x00901450u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00901450 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00901453u, 1u, 0x50ull, 0x0ull);
    {   /* 00901453 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901454u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00901454 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00901458u, 5u, 0xffb014c0e8ull, 0x0ull);
    {   /* 00901458 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x90145du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0090145du);
    s3_instruction(c, 0x0090145du, 2u, 0xc73bull, 0x0ull);
    {   /* 0090145d CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090145fu, 1u, 0x59ull, 0x0ull);
    {   /* 0090145f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901460u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00901468; }  /* 00901460 JGE 0x901468 */
    s3_instruction(c, 0x00901462u, 1u, 0x50ull, 0x0ull);
    {   /* 00901462 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901463u, 5u, 0x15e97ce8ull, 0x0ull);
    {   /* 00901463 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x901468u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00901468u);
L_00901468: ;
    s3_instruction(c, 0x00901468u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00901468 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0090146bu, 1u, 0x50ull, 0x0ull);
    {   /* 0090146b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090146cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0090146c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00901470u, 5u, 0xffb014a8e8ull, 0x0ull);
    {   /* 00901470 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x901475u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00901475u);
    s3_instruction(c, 0x00901475u, 2u, 0xc73bull, 0x0ull);
    {   /* 00901475 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00901477u, 1u, 0x59ull, 0x0ull);
    {   /* 00901477 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901478u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00901480; }  /* 00901478 JGE 0x901480 */
    s3_instruction(c, 0x0090147au, 1u, 0x50ull, 0x0ull);
    {   /* 0090147a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090147bu, 5u, 0x15e964e8ull, 0x0ull);
    {   /* 0090147b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x901480u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00901480u);
L_00901480: ;
    s3_instruction(c, 0x00901480u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00901480 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00901483u, 5u, 0x158b68ull, 0x0ull);
    {   /* 00901483 PUSH 0x158b */
        uint32_t v_ = 0x158bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901488u, 1u, 0x50ull, 0x0ull);
    {   /* 00901488 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901489u, 5u, 0xffe9d377e8ull, 0x0ull);
    {   /* 00901489 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x90148eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0090148eu);
    s3_instruction(c, 0x0090148eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0090148e MOV ECX,EAX */
    s3_instruction(c, 0x00901490u, 5u, 0xffb04fc0e8ull, 0x0ull);
    {   /* 00901490 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x901495u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00901495u);
    s3_instruction(c, 0x00901495u, 7u, 0x6708ebf0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[6] + 0x670u)));  /* 00901495 MOVSX ECX,word ptr [ESI + 0x670] */
    s3_instruction(c, 0x0090149cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0090149c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0090149eu, 1u, 0x51ull, 0x0ull);
    {   /* 0090149e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090149fu, 1u, 0x50ull, 0x0ull);
    {   /* 0090149f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009014a0u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 009014a0 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x009014a3u, 1u, 0x50ull, 0x0ull);
    {   /* 009014a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009014a4u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 009014a4 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x009014a8u, 5u, 0xffb4469ee8ull, 0x0ull);
    {   /* 009014a8 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x9014adu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x009014adu);
    s3_instruction(c, 0x009014adu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009014ad MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009014b0u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009014b0 ADD ESP,0xc */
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
    s3_instruction(c, 0x009014b3u, 2u, 0xc73bull, 0x0ull);
    {   /* 009014b3 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009014b5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009014b5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009014b9u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009014c5; }  /* 009014b9 JE 0x9014c5 */
    s3_instruction(c, 0x009014bbu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 009014bb ADD EAX,-0xc */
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
    s3_instruction(c, 0x009014beu, 1u, 0x50ull, 0x0ull);
    {   /* 009014be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009014bfu, 5u, 0xffb2784fe8ull, 0x0ull);
    {   /* 009014bf CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x9014c4u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x009014c4u);
    s3_instruction(c, 0x009014c4u, 1u, 0x59ull, 0x0ull);
    {   /* 009014c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_009014c5: ;
    s3_instruction(c, 0x009014c5u, 1u, 0x53ull, 0x0ull);
    {   /* 009014c5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009014c6u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 009014c6 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009014c9u, 5u, 0xffb01ab7e8ull, 0x0ull);
    {   /* 009014c9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9014ceu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009014ceu);
    s3_instruction(c, 0x009014ceu, 1u, 0x53ull, 0x0ull);
    {   /* 009014ce PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009014cfu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 009014cf LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009014d2u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 009014d2 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x009014d6u, 5u, 0xffb01aaae8ull, 0x0ull);
    {   /* 009014d6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9014dbu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009014dbu);
    s3_instruction(c, 0x009014dbu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009014db LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009014deu, 1u, 0x50ull, 0x0ull);
    {   /* 009014de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009014dfu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009014df LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009014e2u, 1u, 0x50ull, 0x0ull);
    {   /* 009014e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009014e3u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 009014e3 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009014e6u, 2u, 0x16aull, 0x0ull);
    {   /* 009014e6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009014e8u, 1u, 0x50ull, 0x0ull);
    {   /* 009014e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009014e9u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 009014e9 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x009014edu, 5u, 0x89215e8ull, 0x0ull);
    {   /* 009014ed CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x9014f2u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x009014f2u);
    s3_instruction(c, 0x009014f2u, 1u, 0x59ull, 0x0ull);
    {   /* 009014f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009014f3u, 1u, 0x59ull, 0x0ull);
    {   /* 009014f3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009014f4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009014f4 MOV ECX,EAX */
    s3_instruction(c, 0x009014f6u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 009014f6 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x009014fau, 5u, 0xffb26fa6e8ull, 0x0ull);
    {   /* 009014fa CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9014ffu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x009014ffu);
    s3_instruction(c, 0x009014ffu, 1u, 0x50ull, 0x0ull);
    {   /* 009014ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901500u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00901500 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00901503u, 5u, 0xffb26d1ee8ull, 0x0ull);
    {   /* 00901503 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x901508u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00901508u);
    s3_instruction(c, 0x00901508u, 1u, 0x51ull, 0x0ull);
    {   /* 00901508 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901509u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00901509 MOV ECX,ESP */
    s3_instruction(c, 0x0090150bu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0090150b MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0090150eu, 1u, 0x50ull, 0x0ull);
    {   /* 0090150e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090150fu, 5u, 0xffb245c9e8ull, 0x0ull);
    {   /* 0090150f CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x901514u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00901514u);
    s3_instruction(c, 0x00901514u, 2u, 0x716aull, 0x0ull);
    {   /* 00901514 PUSH 0x71 */
        uint32_t v_ = 0x71u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901516u, 5u, 0xa068ull, 0x0ull);
    {   /* 00901516 PUSH 0xa0 */
        uint32_t v_ = 0xa0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090151bu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0090151b LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0090151eu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0090151e MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00901522u, 5u, 0xffb1304fe8ull, 0x0ull);
    {   /* 00901522 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x901527u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00901527u);
    s3_instruction(c, 0x00901527u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00901527 MOV ECX,EAX */
    s3_instruction(c, 0x00901529u, 5u, 0xffb2627fe8ull, 0x0ull);
    {   /* 00901529 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x90152eu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0090152eu);
    s3_instruction(c, 0x0090152eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0090152e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00901531u, 5u, 0xffb5a5b8e8ull, 0x0ull);
    {   /* 00901531 CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x901536u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x00901536u);
    s3_instruction(c, 0x00901536u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00901536 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00901539u, 1u, 0x50ull, 0x0ull);
    {   /* 00901539 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090153au, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0090153a MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0090153eu, 5u, 0xffb013dae8ull, 0x0ull);
    {   /* 0090153e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x901543u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00901543u);
    s3_instruction(c, 0x00901543u, 2u, 0xc73bull, 0x0ull);
    {   /* 00901543 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00901545u, 1u, 0x59ull, 0x0ull);
    {   /* 00901545 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901546u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0090154e; }  /* 00901546 JGE 0x90154e */
    s3_instruction(c, 0x00901548u, 1u, 0x50ull, 0x0ull);
    {   /* 00901548 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901549u, 5u, 0x15e896e8ull, 0x0ull);
    {   /* 00901549 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x90154eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0090154eu);
L_0090154e: ;
    s3_instruction(c, 0x0090154eu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0090154e LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00901551u, 1u, 0x50ull, 0x0ull);
    {   /* 00901551 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901552u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00901552 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00901556u, 5u, 0xffb013c2e8ull, 0x0ull);
    {   /* 00901556 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x90155bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0090155bu);
    s3_instruction(c, 0x0090155bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0090155b CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090155du, 1u, 0x59ull, 0x0ull);
    {   /* 0090155d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0090155eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00901566; }  /* 0090155e JGE 0x901566 */
    s3_instruction(c, 0x00901560u, 1u, 0x50ull, 0x0ull);
    {   /* 00901560 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901561u, 5u, 0x15e87ee8ull, 0x0ull);
    {   /* 00901561 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x901566u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00901566u);
L_00901566: ;
    s3_instruction(c, 0x00901566u, 6u, 0x674868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x674u);  /* 00901566 LEA EAX,dword ptr [ESI + 0x674] */
    s3_instruction(c, 0x0090156cu, 1u, 0x50ull, 0x0ull);
    {   /* 0090156c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090156du, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0090156d LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00901570u, 5u, 0xffb16c54e8ull, 0x0ull);
    {   /* 00901570 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x901575u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00901575u);
    s3_instruction(c, 0x00901575u, 2u, 0x546aull, 0x0ull);
    {   /* 00901575 PUSH 0x54 */
        uint32_t v_ = 0x54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901577u, 1u, 0x51ull, 0x0ull);
    {   /* 00901577 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901578u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00901578 MOV EAX,ESP */
    s3_instruction(c, 0x0090157au, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0090157a MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0090157du, 2u, 0x16aull, 0x0ull);
    {   /* 0090157d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090157fu, 1u, 0x50ull, 0x0ull);
    {   /* 0090157f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901580u, 5u, 0x89182e8ull, 0x0ull);
    {   /* 00901580 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x901585u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00901585u);
    s3_instruction(c, 0x00901585u, 1u, 0x59ull, 0x0ull);
    {   /* 00901585 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901586u, 1u, 0x59ull, 0x0ull);
    {   /* 00901586 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901587u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00901587 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0090158au, 1u, 0x50ull, 0x0ull);
    {   /* 0090158a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090158bu, 5u, 0x87763e8ull, 0x0ull);
    {   /* 0090158b CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x901590u);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x00901590u);
    s3_instruction(c, 0x00901590u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00901590 ADD ESP,0xc */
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
    s3_instruction(c, 0x00901593u, 1u, 0x53ull, 0x0ull);
    {   /* 00901593 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901594u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00901594 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00901597u, 5u, 0xffb019e9e8ull, 0x0ull);
    {   /* 00901597 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x90159cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0090159cu);
    s3_instruction(c, 0x0090159cu, 1u, 0x53ull, 0x0ull);
    {   /* 0090159c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090159du, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0090159d LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009015a0u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 009015a0 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x009015a4u, 5u, 0xffb019dce8ull, 0x0ull);
    {   /* 009015a4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9015a9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009015a9u);
    s3_instruction(c, 0x009015a9u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009015a9 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009015acu, 1u, 0x50ull, 0x0ull);
    {   /* 009015ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009015adu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009015ad LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009015b0u, 1u, 0x50ull, 0x0ull);
    {   /* 009015b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009015b1u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 009015b1 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009015b4u, 2u, 0x16aull, 0x0ull);
    {   /* 009015b4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009015b6u, 1u, 0x50ull, 0x0ull);
    {   /* 009015b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009015b7u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 009015b7 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x009015bbu, 5u, 0x89147e8ull, 0x0ull);
    {   /* 009015bb CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x9015c0u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x009015c0u);
    s3_instruction(c, 0x009015c0u, 1u, 0x59ull, 0x0ull);
    {   /* 009015c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009015c1u, 1u, 0x59ull, 0x0ull);
    {   /* 009015c1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009015c2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009015c2 MOV ECX,EAX */
    s3_instruction(c, 0x009015c4u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 009015c4 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x009015c8u, 5u, 0xffb26ed8e8ull, 0x0ull);
    {   /* 009015c8 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9015cdu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x009015cdu);
    s3_instruction(c, 0x009015cdu, 1u, 0x50ull, 0x0ull);
    {   /* 009015cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009015ceu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 009015ce LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x009015d1u, 5u, 0xffb26c50e8ull, 0x0ull);
    {   /* 009015d1 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x9015d6u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x009015d6u);
    s3_instruction(c, 0x009015d6u, 1u, 0x51ull, 0x0ull);
    {   /* 009015d6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009015d7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009015d7 MOV ECX,ESP */
    s3_instruction(c, 0x009015d9u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 009015d9 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x009015dcu, 1u, 0x50ull, 0x0ull);
    {   /* 009015dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009015ddu, 5u, 0xffb244fbe8ull, 0x0ull);
    {   /* 009015dd CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x9015e2u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x009015e2u);
    s3_instruction(c, 0x009015e2u, 5u, 0x8368ull, 0x0ull);
    {   /* 009015e2 PUSH 0x83 */
        uint32_t v_ = 0x83u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009015e7u, 5u, 0xa068ull, 0x0ull);
    {   /* 009015e7 PUSH 0xa0 */
        uint32_t v_ = 0xa0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009015ecu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 009015ec LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009015efu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 009015ef MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x009015f3u, 5u, 0xffb12f7ee8ull, 0x0ull);
    {   /* 009015f3 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x9015f8u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x009015f8u);
    s3_instruction(c, 0x009015f8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009015f8 MOV ECX,EAX */
    s3_instruction(c, 0x009015fau, 5u, 0xffb261aee8ull, 0x0ull);
    {   /* 009015fa CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x9015ffu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x009015ffu);
    s3_instruction(c, 0x009015ffu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009015ff LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00901602u, 5u, 0xffb5a4e7e8ull, 0x0ull);
    {   /* 00901602 CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x901607u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x00901607u);
    s3_instruction(c, 0x00901607u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00901607 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0090160au, 1u, 0x50ull, 0x0ull);
    {   /* 0090160a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090160bu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0090160b MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0090160fu, 5u, 0xffb01309e8ull, 0x0ull);
    {   /* 0090160f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x901614u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00901614u);
    s3_instruction(c, 0x00901614u, 2u, 0xc73bull, 0x0ull);
    {   /* 00901614 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00901616u, 1u, 0x59ull, 0x0ull);
    {   /* 00901616 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901617u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0090161f; }  /* 00901617 JGE 0x90161f */
    s3_instruction(c, 0x00901619u, 1u, 0x50ull, 0x0ull);
    {   /* 00901619 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090161au, 5u, 0x15e7c5e8ull, 0x0ull);
    {   /* 0090161a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x90161fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0090161fu);
L_0090161f: ;
    s3_instruction(c, 0x0090161fu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0090161f LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00901622u, 1u, 0x50ull, 0x0ull);
    {   /* 00901622 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901623u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00901623 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00901627u, 5u, 0xffb012f1e8ull, 0x0ull);
    {   /* 00901627 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x90162cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0090162cu);
    s3_instruction(c, 0x0090162cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0090162c CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090162eu, 1u, 0x59ull, 0x0ull);
    {   /* 0090162e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0090162fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00901637; }  /* 0090162f JGE 0x901637 */
    s3_instruction(c, 0x00901631u, 1u, 0x50ull, 0x0ull);
    {   /* 00901631 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901632u, 5u, 0x15e7ade8ull, 0x0ull);
    {   /* 00901632 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x901637u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00901637u);
L_00901637: ;
    s3_instruction(c, 0x00901637u, 6u, 0x660868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x660u));  /* 00901637 MOV EAX,dword ptr [ESI + 0x660] */
    s3_instruction(c, 0x0090163du, 3u, 0x1f883ull, 0x0ull);
    {   /* 0090163d CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00901640u, 6u, 0xa14850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0090205a; }  /* 00901640 JNE 0x90205a */
    s3_instruction(c, 0x00901646u, 3u, 0x87d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 00901646 MOV dword ptr [EBP + 0x8],EDI */
    s3_instruction(c, 0x00901649u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00901649 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0090164cu, 1u, 0x50ull, 0x0ull);
    {   /* 0090164c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090164du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0090164d MOV ECX,ESI */
    s3_instruction(c, 0x0090164fu, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 0090164f MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00901653u, 5u, 0xffb245f4e8ull, 0x0ull);
    {   /* 00901653 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x901658u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x00901658u);
    s3_instruction(c, 0x00901658u, 1u, 0x53ull, 0x0ull);
    {   /* 00901658 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901659u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00901659 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0090165cu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0090165c MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00901660u, 5u, 0xffb01920e8ull, 0x0ull);
    {   /* 00901660 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x901665u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00901665u);
    s3_instruction(c, 0x00901665u, 1u, 0x53ull, 0x0ull);
    {   /* 00901665 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901666u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00901666 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00901669u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 00901669 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x0090166du, 5u, 0xffb01913e8ull, 0x0ull);
    {   /* 0090166d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x901672u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00901672u);
    s3_instruction(c, 0x00901672u, 1u, 0x57ull, 0x0ull);
    {   /* 00901672 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901673u, 1u, 0x57ull, 0x0ull);
    {   /* 00901673 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901674u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00901674 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00901677u, 1u, 0x50ull, 0x0ull);
    {   /* 00901677 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901678u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00901678 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0090167bu, 1u, 0x50ull, 0x0ull);
    {   /* 0090167b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090167cu, 1u, 0x51ull, 0x0ull);
    {   /* 0090167c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090167du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0090167d MOV EAX,ESP */
    s3_instruction(c, 0x0090167fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0090167f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00901682u, 5u, 0xa0468ull, 0x0ull);
    {   /* 00901682 PUSH 0xa04 */
        uint32_t v_ = 0xa04u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901687u, 1u, 0x50ull, 0x0ull);
    {   /* 00901687 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901688u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00901688 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0090168cu, 5u, 0xffe9d174e8ull, 0x0ull);
    {   /* 0090168c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x901691u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00901691u);
    s3_instruction(c, 0x00901691u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00901691 MOV ECX,EAX */
    s3_instruction(c, 0x00901693u, 5u, 0xffb04bfae8ull, 0x0ull);
    {   /* 00901693 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x901698u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00901698u);
    s3_instruction(c, 0x00901698u, 6u, 0xffffff28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff28u);  /* 00901698 LEA EAX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x0090169eu, 1u, 0x50ull, 0x0ull);
    {   /* 0090169e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090169fu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0090169f MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x009016a3u, 5u, 0xffb04dcae8ull, 0x0ull);
    {   /* 009016a3 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x9016a8u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x009016a8u);
    s3_instruction(c, 0x009016a8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009016a8 MOV ECX,EAX */
    s3_instruction(c, 0x009016aau, 5u, 0xffb00fd1e8ull, 0x0ull);
    {   /* 009016aa CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x9016afu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x009016afu);
    s3_instruction(c, 0x009016afu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009016af MOV ECX,EAX */
    s3_instruction(c, 0x009016b1u, 5u, 0xffb023dde8ull, 0x0ull);
    {   /* 009016b1 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9016b6u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x009016b6u);
    s3_instruction(c, 0x009016b6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009016b6 MOV ECX,EAX */
    s3_instruction(c, 0x009016b8u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 009016b8 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x009016bcu, 5u, 0xffb01bf1e8ull, 0x0ull);
    {   /* 009016bc CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9016c1u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009016c1u);
    s3_instruction(c, 0x009016c1u, 2u, 0xc73bull, 0x0ull);
    {   /* 009016c1 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009016c3u, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 009016c3 MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x009016c6u, 3u, 0xac7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[7]));  /* 009016c6 MOV dword ptr [EBP + -0x54],EDI */
    s3_instruction(c, 0x009016c9u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009016e8; }  /* 009016c9 JE 0x9016e8 */
    s3_instruction(c, 0x009016cbu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 009016cb LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x009016ceu, 1u, 0x50ull, 0x0ull);
    {   /* 009016ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009016cfu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 009016cf LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009016d2u, 5u, 0xffb1ce50e8ull, 0x0ull);
    {   /* 009016d2 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x9016d7u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x009016d7u);
    s3_instruction(c, 0x009016d7u, 2u, 0xc73bull, 0x0ull);
    {   /* 009016d7 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009016d9u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009016e8; }  /* 009016d9 JGE 0x9016e8 */
    s3_instruction(c, 0x009016dbu, 5u, 0x800040023dull, 0x0ull);
    {   /* 009016db CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009016e0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009016e8; }  /* 009016e0 JE 0x9016e8 */
    s3_instruction(c, 0x009016e2u, 1u, 0x50ull, 0x0ull);
    {   /* 009016e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009016e3u, 5u, 0x15e6fce8ull, 0x0ull);
    {   /* 009016e3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9016e8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009016e8u);
L_009016e8: ;
    s3_instruction(c, 0x009016e8u, 6u, 0xffffff28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff28u);  /* 009016e8 LEA EAX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x009016eeu, 1u, 0x50ull, 0x0ull);
    {   /* 009016ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009016efu, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 009016ef MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x009016f3u, 5u, 0xffb01225e8ull, 0x0ull);
    {   /* 009016f3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9016f8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009016f8u);
    s3_instruction(c, 0x009016f8u, 2u, 0xc73bull, 0x0ull);
    {   /* 009016f8 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009016fau, 1u, 0x59ull, 0x0ull);
    {   /* 009016fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009016fbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00901703; }  /* 009016fb JGE 0x901703 */
    s3_instruction(c, 0x009016fdu, 1u, 0x50ull, 0x0ull);
    {   /* 009016fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009016feu, 5u, 0x15e6e1e8ull, 0x0ull);
    {   /* 009016fe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x901703u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00901703u);
L_00901703: ;
    s3_instruction(c, 0x00901703u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00901703 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00901706u, 1u, 0x50ull, 0x0ull);
    {   /* 00901706 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901707u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 00901707 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x0090170bu, 5u, 0xffb0120de8ull, 0x0ull);
    {   /* 0090170b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x901710u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00901710u);
    s3_instruction(c, 0x00901710u, 2u, 0xc73bull, 0x0ull);
    {   /* 00901710 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00901712u, 1u, 0x59ull, 0x0ull);
    {   /* 00901712 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901713u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0090171b; }  /* 00901713 JGE 0x90171b */
    s3_instruction(c, 0x00901715u, 1u, 0x50ull, 0x0ull);
    {   /* 00901715 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901716u, 5u, 0x15e6c9e8ull, 0x0ull);
    {   /* 00901716 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x90171bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0090171bu);
L_0090171b: ;
    s3_instruction(c, 0x0090171bu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0090171b LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0090171eu, 1u, 0x50ull, 0x0ull);
    {   /* 0090171e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090171fu, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 0090171f MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x00901723u, 5u, 0xffb011f5e8ull, 0x0ull);
    {   /* 00901723 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x901728u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00901728u);
    s3_instruction(c, 0x00901728u, 2u, 0xc73bull, 0x0ull);
    {   /* 00901728 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090172au, 1u, 0x59ull, 0x0ull);
    {   /* 0090172a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0090172bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00901733; }  /* 0090172b JGE 0x901733 */
    s3_instruction(c, 0x0090172du, 1u, 0x50ull, 0x0ull);
    {   /* 0090172d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090172eu, 5u, 0x15e6b1e8ull, 0x0ull);
    {   /* 0090172e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x901733u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00901733u);
L_00901733: ;
    s3_instruction(c, 0x00901733u, 1u, 0x53ull, 0x0ull);
    {   /* 00901733 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901734u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00901734 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x0090173au, 5u, 0xffb01846e8ull, 0x0ull);
    {   /* 0090173a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x90173fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0090173fu);
    s3_instruction(c, 0x0090173fu, 1u, 0x53ull, 0x0ull);
    {   /* 0090173f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901740u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00901740 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00901743u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 00901743 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x00901747u, 5u, 0xffb01839e8ull, 0x0ull);
    {   /* 00901747 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x90174cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0090174cu);
    s3_instruction(c, 0x0090174cu, 1u, 0x53ull, 0x0ull);
    {   /* 0090174c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090174du, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 0090174d LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00901750u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 00901750 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x00901754u, 5u, 0xffb0182ce8ull, 0x0ull);
    {   /* 00901754 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x901759u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00901759u);
    s3_instruction(c, 0x00901759u, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 00901759 LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x0090175fu, 1u, 0x50ull, 0x0ull);
    {   /* 0090175f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901760u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00901760 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00901763u, 1u, 0x50ull, 0x0ull);
    {   /* 00901763 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901764u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00901764 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00901767u, 1u, 0x57ull, 0x0ull);
    {   /* 00901767 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901768u, 1u, 0x50ull, 0x0ull);
    {   /* 00901768 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901769u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 00901769 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x0090176du, 5u, 0x88f95e8ull, 0x0ull);
    {   /* 0090176d CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x901772u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00901772u);
    s3_instruction(c, 0x00901772u, 1u, 0x59ull, 0x0ull);
    {   /* 00901772 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901773u, 1u, 0x59ull, 0x0ull);
    {   /* 00901773 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901774u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00901774 MOV ECX,EAX */
    s3_instruction(c, 0x00901776u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 00901776 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x0090177au, 5u, 0xffb26d26e8ull, 0x0ull);
    {   /* 0090177a CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x90177fu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0090177fu);
    s3_instruction(c, 0x0090177fu, 1u, 0x50ull, 0x0ull);
    {   /* 0090177f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901780u, 6u, 0x684868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x684u));  /* 00901780 MOV EAX,dword ptr [ESI + 0x684] */
    s3_instruction(c, 0x00901786u, 7u, 0x694868c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[0] * 4u + 0x694u);  /* 00901786 LEA ECX,dword ptr [ESI + EAX*0x4 + 0x694] */
    s3_instruction(c, 0x0090178du, 5u, 0xffb26a94e8ull, 0x0ull);
    {   /* 0090178d CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x901792u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00901792u);
    s3_instruction(c, 0x00901792u, 1u, 0x51ull, 0x0ull);
    {   /* 00901792 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901793u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00901793 MOV ECX,ESP */
    s3_instruction(c, 0x00901795u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00901795 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00901798u, 1u, 0x50ull, 0x0ull);
    {   /* 00901798 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901799u, 5u, 0xffb2433fe8ull, 0x0ull);
    {   /* 00901799 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x90179eu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0090179eu);
    s3_instruction(c, 0x0090179eu, 5u, 0x13268ull, 0x0ull);
    {   /* 0090179e PUSH 0x132 */
        uint32_t v_ = 0x132u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009017a3u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 009017a3 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x009017a6u, 1u, 0x50ull, 0x0ull);
    {   /* 009017a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009017a7u, 6u, 0x684868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x684u));  /* 009017a7 MOV EAX,dword ptr [ESI + 0x684] */
    s3_instruction(c, 0x009017adu, 7u, 0x694868c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[0] * 4u + 0x694u);  /* 009017ad LEA ECX,dword ptr [ESI + EAX*0x4 + 0x694] */
    s3_instruction(c, 0x009017b4u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 009017b4 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x009017b8u, 5u, 0xffb26a69e8ull, 0x0ull);
    {   /* 009017b8 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x9017bdu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x009017bdu);
    s3_instruction(c, 0x009017bdu, 1u, 0x51ull, 0x0ull);
    {   /* 009017bd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009017beu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009017be MOV ECX,ESP */
    s3_instruction(c, 0x009017c0u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 009017c0 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x009017c3u, 1u, 0x50ull, 0x0ull);
    {   /* 009017c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009017c4u, 5u, 0xffb24314e8ull, 0x0ull);
    {   /* 009017c4 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x9017c9u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x009017c9u);
    s3_instruction(c, 0x009017c9u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 009017c9 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009017ccu, 1u, 0x57ull, 0x0ull);
    {   /* 009017cc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009017cdu, 1u, 0x50ull, 0x0ull);
    {   /* 009017cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009017ceu, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 009017ce MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x009017d2u, 5u, 0x88f30e8ull, 0x0ull);
    {   /* 009017d2 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x9017d7u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x009017d7u);
    s3_instruction(c, 0x009017d7u, 1u, 0x59ull, 0x0ull);
    {   /* 009017d7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009017d8u, 1u, 0x59ull, 0x0ull);
    {   /* 009017d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009017d9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009017d9 MOV ECX,EAX */
    s3_instruction(c, 0x009017dbu, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 009017db MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x009017dfu, 5u, 0xffb26cc4e8ull, 0x0ull);
    {   /* 009017df CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9017e4u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x009017e4u);
    s3_instruction(c, 0x009017e4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009017e4 MOV ECX,EAX */
    s3_instruction(c, 0x009017e6u, 5u, 0xffb26043e8ull, 0x0ull);
    {   /* 009017e6 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x9017ebu);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x009017ebu);
    s3_instruction(c, 0x009017ebu, 2u, 0x346aull, 0x0ull);
    {   /* 009017eb PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009017edu, 1u, 0x59ull, 0x0ull);
    {   /* 009017ed POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009017eeu, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 009017ee SHR EAX,0x1 */
    s3_instruction(c, 0x009017f0u, 2u, 0xc82bull, 0x0ull);
    {   /* 009017f0 SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x009017f2u, 1u, 0x51ull, 0x0ull);
    {   /* 009017f2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009017f3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009017f3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009017f6u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 009017f6 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x009017fau, 5u, 0xffb12d77e8ull, 0x0ull);
    {   /* 009017fa CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x9017ffu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x009017ffu);
    s3_instruction(c, 0x009017ffu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009017ff MOV ECX,EAX */
    s3_instruction(c, 0x00901801u, 5u, 0xffb25fa7e8ull, 0x0ull);
    {   /* 00901801 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x901806u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00901806u);
    s3_instruction(c, 0x00901806u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00901806 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00901809u, 5u, 0xffb5a2e0e8ull, 0x0ull);
    {   /* 00901809 CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x90180eu);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x0090180eu);
    s3_instruction(c, 0x0090180eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0090180e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00901811u, 5u, 0xffb5a2d8e8ull, 0x0ull);
    {   /* 00901811 CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x901816u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x00901816u);
    s3_instruction(c, 0x00901816u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00901816 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00901819u, 1u, 0x50ull, 0x0ull);
    {   /* 00901819 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090181au, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 0090181a MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x0090181eu, 5u, 0xffb010fae8ull, 0x0ull);
    {   /* 0090181e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x901823u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00901823u);
    s3_instruction(c, 0x00901823u, 2u, 0xc73bull, 0x0ull);
    {   /* 00901823 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00901825u, 1u, 0x59ull, 0x0ull);
    {   /* 00901825 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901826u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0090182e; }  /* 00901826 JGE 0x90182e */
    s3_instruction(c, 0x00901828u, 1u, 0x50ull, 0x0ull);
    {   /* 00901828 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901829u, 5u, 0x15e5b6e8ull, 0x0ull);
    {   /* 00901829 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x90182eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0090182eu);
L_0090182e: ;
    s3_instruction(c, 0x0090182eu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 0090182e LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00901831u, 1u, 0x50ull, 0x0ull);
    {   /* 00901831 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901832u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 00901832 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x00901836u, 5u, 0xffb010e2e8ull, 0x0ull);
    {   /* 00901836 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x90183bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0090183bu);
    s3_instruction(c, 0x0090183bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0090183b CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090183du, 1u, 0x59ull, 0x0ull);
    {   /* 0090183d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0090183eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00901846; }  /* 0090183e JGE 0x901846 */
    s3_instruction(c, 0x00901840u, 1u, 0x50ull, 0x0ull);
    {   /* 00901840 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901841u, 5u, 0x15e59ee8ull, 0x0ull);
    {   /* 00901841 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x901846u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00901846u);
L_00901846: ;
    s3_instruction(c, 0x00901846u, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 00901846 LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x0090184cu, 1u, 0x50ull, 0x0ull);
    {   /* 0090184c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090184du, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 0090184d MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x00901851u, 5u, 0xffb010c7e8ull, 0x0ull);
    {   /* 00901851 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x901856u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00901856u);
    s3_instruction(c, 0x00901856u, 2u, 0xc73bull, 0x0ull);
    {   /* 00901856 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00901858u, 1u, 0x59ull, 0x0ull);
    {   /* 00901858 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901859u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00901861; }  /* 00901859 JGE 0x901861 */
    s3_instruction(c, 0x0090185bu, 1u, 0x50ull, 0x0ull);
    {   /* 0090185b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090185cu, 5u, 0x15e583e8ull, 0x0ull);
    {   /* 0090185c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x901861u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00901861u);
L_00901861: ;
    s3_instruction(c, 0x00901861u, 6u, 0x684868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x684u));  /* 00901861 MOV EAX,dword ptr [ESI + 0x684] */
    s3_instruction(c, 0x00901867u, 7u, 0x68886848bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0] * 4u + 0x688u));  /* 00901867 MOV EAX,dword ptr [ESI + EAX*0x4 + 0x688] */
    s3_instruction(c, 0x0090186eu, 3u, 0x4c083ull, 0x0ull);
    {   /* 0090186e ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00901871u, 1u, 0x50ull, 0x0ull);
    {   /* 00901871 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901872u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00901872 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00901875u, 5u, 0xffb1694fe8ull, 0x0ull);
    {   /* 00901875 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x90187au);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0090187au);
    s3_instruction(c, 0x0090187au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0090187a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0090187du, 5u, 0xffc3722ae8ull, 0x0ull);
    {   /* 0090187d CALL 0x538aac */
        c->r[4] -= 4; wr32(c->r[4], 0x901882u);
        recomp_call(c, 0x538aacu);
    }
    s3_verify_return(c, 0x00901882u);
    s3_instruction(c, 0x00901882u, 1u, 0x53ull, 0x0ull);
    {   /* 00901882 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901883u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00901883 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00901886u, 5u, 0xffb016fae8ull, 0x0ull);
    {   /* 00901886 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x90188bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0090188bu);
    s3_instruction(c, 0x0090188bu, 1u, 0x53ull, 0x0ull);
    {   /* 0090188b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090188cu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 0090188c LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0090188fu, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 0090188f MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x00901893u, 5u, 0xffb016ede8ull, 0x0ull);
    {   /* 00901893 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x901898u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00901898u);
    s3_instruction(c, 0x00901898u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00901898 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0090189bu, 1u, 0x50ull, 0x0ull);
    {   /* 0090189b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090189cu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0090189c LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0090189fu, 1u, 0x50ull, 0x0ull);
    {   /* 0090189f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009018a0u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 009018a0 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009018a3u, 2u, 0x16aull, 0x0ull);
    {   /* 009018a3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009018a5u, 1u, 0x50ull, 0x0ull);
    {   /* 009018a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009018a6u, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 009018a6 MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x009018aau, 5u, 0x88e58e8ull, 0x0ull);
    {   /* 009018aa CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x9018afu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x009018afu);
    s3_instruction(c, 0x009018afu, 1u, 0x59ull, 0x0ull);
    {   /* 009018af POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009018b0u, 1u, 0x59ull, 0x0ull);
    {   /* 009018b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009018b1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009018b1 MOV ECX,EAX */
    s3_instruction(c, 0x009018b3u, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 009018b3 MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x009018b7u, 5u, 0xffb26be9e8ull, 0x0ull);
    {   /* 009018b7 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9018bcu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x009018bcu);
    s3_instruction(c, 0x009018bcu, 1u, 0x50ull, 0x0ull);
    {   /* 009018bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009018bdu, 6u, 0x684868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x684u));  /* 009018bd MOV EAX,dword ptr [ESI + 0x684] */
    s3_instruction(c, 0x009018c3u, 7u, 0x688868c8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + c->r[0] * 4u + 0x688u));  /* 009018c3 MOV ECX,dword ptr [ESI + EAX*0x4 + 0x688] */
    s3_instruction(c, 0x009018cau, 3u, 0x4c183ull, 0x0ull);
    {   /* 009018ca ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009018cdu, 5u, 0xffb26954e8ull, 0x0ull);
    {   /* 009018cd CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x9018d2u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x009018d2u);
    s3_instruction(c, 0x009018d2u, 1u, 0x51ull, 0x0ull);
    {   /* 009018d2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009018d3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009018d3 MOV ECX,ESP */
    s3_instruction(c, 0x009018d5u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 009018d5 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x009018d8u, 1u, 0x50ull, 0x0ull);
    {   /* 009018d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009018d9u, 5u, 0xffb241ffe8ull, 0x0ull);
    {   /* 009018d9 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x9018deu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x009018deu);
    s3_instruction(c, 0x009018deu, 5u, 0x14b68ull, 0x0ull);
    {   /* 009018de PUSH 0x14b */
        uint32_t v_ = 0x14bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009018e3u, 2u, 0x3a6aull, 0x0ull);
    {   /* 009018e3 PUSH 0x3a */
        uint32_t v_ = 0x3au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009018e5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009018e5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009018e8u, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 009018e8 MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x009018ecu, 5u, 0xffb12c85e8ull, 0x0ull);
    {   /* 009018ec CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x9018f1u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x009018f1u);
    s3_instruction(c, 0x009018f1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009018f1 MOV ECX,EAX */
    s3_instruction(c, 0x009018f3u, 5u, 0xffb25eb5e8ull, 0x0ull);
    {   /* 009018f3 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x9018f8u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x009018f8u);
    s3_instruction(c, 0x009018f8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 009018f8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009018fbu, 5u, 0xffb5a1eee8ull, 0x0ull);
    {   /* 009018fb CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x901900u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x00901900u);
    s3_instruction(c, 0x00901900u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00901900 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00901903u, 1u, 0x50ull, 0x0ull);
    {   /* 00901903 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901904u, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 00901904 MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x00901908u, 5u, 0xffb01010e8ull, 0x0ull);
    {   /* 00901908 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x90190du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0090190du);
    s3_instruction(c, 0x0090190du, 2u, 0xc73bull, 0x0ull);
    {   /* 0090190d CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090190fu, 1u, 0x59ull, 0x0ull);
    {   /* 0090190f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901910u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00901918; }  /* 00901910 JGE 0x901918 */
    s3_instruction(c, 0x00901912u, 1u, 0x50ull, 0x0ull);
    {   /* 00901912 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901913u, 5u, 0x15e4cce8ull, 0x0ull);
    {   /* 00901913 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x901918u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00901918u);
L_00901918: ;
    s3_instruction(c, 0x00901918u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00901918 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0090191bu, 1u, 0x50ull, 0x0ull);
    {   /* 0090191b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090191cu, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 0090191c MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x00901920u, 5u, 0xffb00ff8e8ull, 0x0ull);
    {   /* 00901920 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x901925u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00901925u);
    s3_instruction(c, 0x00901925u, 2u, 0xc73bull, 0x0ull);
    {   /* 00901925 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00901927u, 1u, 0x59ull, 0x0ull);
    {   /* 00901927 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901928u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00901930; }  /* 00901928 JGE 0x901930 */
    s3_instruction(c, 0x0090192au, 1u, 0x50ull, 0x0ull);
    {   /* 0090192a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090192bu, 5u, 0x15e4b4e8ull, 0x0ull);
    {   /* 0090192b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x901930u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00901930u);
L_00901930: ;
    s3_instruction(c, 0x00901930u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00901930 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00901933u, 5u, 0x158b68ull, 0x0ull);
    {   /* 00901933 PUSH 0x158b */
        uint32_t v_ = 0x158bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901938u, 1u, 0x50ull, 0x0ull);
    {   /* 00901938 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901939u, 5u, 0xffe9cec7e8ull, 0x0ull);
    {   /* 00901939 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x90193eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0090193eu);
    s3_instruction(c, 0x0090193eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0090193e MOV ECX,EAX */
    s3_instruction(c, 0x00901940u, 5u, 0xffb04b10e8ull, 0x0ull);
    {   /* 00901940 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x901945u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00901945u);
    s3_instruction(c, 0x00901945u, 6u, 0x6848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x684u));  /* 00901945 MOV ECX,dword ptr [ESI + 0x684] */
    s3_instruction(c, 0x0090194bu, 8u, 0x6a0318cb60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[1] + c->r[6] + 0x6a0u)));  /* 0090194b MOVZX ECX,byte ptr [ECX + ESI*0x1 + 0x6a0] */
    s3_instruction(c, 0x00901953u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00901953 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00901955u, 1u, 0x51ull, 0x0ull);
    {   /* 00901955 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901956u, 1u, 0x50ull, 0x0ull);
    {   /* 00901956 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901957u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00901957 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0090195au, 1u, 0x50ull, 0x0ull);
    {   /* 0090195a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090195bu, 4u, 0x34fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x34u));  /* 0090195b MOV byte ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x0090195fu, 5u, 0xffb441e7e8ull, 0x0ull);
    {   /* 0090195f CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x901964u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00901964u);
    s3_instruction(c, 0x00901964u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00901964 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00901967u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00901967 ADD ESP,0xc */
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
    s3_instruction(c, 0x0090196au, 2u, 0xc73bull, 0x0ull);
    {   /* 0090196a CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090196cu, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 0090196c MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x00901970u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0090197c; }  /* 00901970 JE 0x90197c */
    s3_instruction(c, 0x00901972u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00901972 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00901975u, 1u, 0x50ull, 0x0ull);
    {   /* 00901975 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901976u, 5u, 0xffb27398e8ull, 0x0ull);
    {   /* 00901976 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x90197bu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0090197bu);
    s3_instruction(c, 0x0090197bu, 1u, 0x59ull, 0x0ull);
    {   /* 0090197b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0090197c: ;
    s3_instruction(c, 0x0090197cu, 1u, 0x53ull, 0x0ull);
    {   /* 0090197c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090197du, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 0090197d LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00901980u, 5u, 0xffb01600e8ull, 0x0ull);
    {   /* 00901980 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x901985u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00901985u);
    s3_instruction(c, 0x00901985u, 1u, 0x53ull, 0x0ull);
    {   /* 00901985 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901986u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00901986 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00901989u, 4u, 0x35fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x35u));  /* 00901989 MOV byte ptr [EBP + -0x4],0x35 */
    s3_instruction(c, 0x0090198du, 5u, 0xffb015f3e8ull, 0x0ull);
    {   /* 0090198d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x901992u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00901992u);
    s3_instruction(c, 0x00901992u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00901992 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00901995u, 1u, 0x50ull, 0x0ull);
    {   /* 00901995 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901996u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00901996 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00901999u, 1u, 0x50ull, 0x0ull);
    {   /* 00901999 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090199au, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0090199a LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0090199du, 2u, 0x16aull, 0x0ull);
    {   /* 0090199d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090199fu, 1u, 0x50ull, 0x0ull);
    {   /* 0090199f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009019a0u, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 009019a0 MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x009019a4u, 5u, 0x88d5ee8ull, 0x0ull);
    {   /* 009019a4 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x9019a9u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x009019a9u);
    s3_instruction(c, 0x009019a9u, 1u, 0x59ull, 0x0ull);
    {   /* 009019a9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009019aau, 1u, 0x59ull, 0x0ull);
    {   /* 009019aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009019abu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009019ab MOV ECX,EAX */
    s3_instruction(c, 0x009019adu, 4u, 0x37fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x37u));  /* 009019ad MOV byte ptr [EBP + -0x4],0x37 */
    s3_instruction(c, 0x009019b1u, 5u, 0xffb26aefe8ull, 0x0ull);
    {   /* 009019b1 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9019b6u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x009019b6u);
    s3_instruction(c, 0x009019b6u, 1u, 0x50ull, 0x0ull);
    {   /* 009019b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009019b7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009019b7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009019bau, 5u, 0xffb26867e8ull, 0x0ull);
    {   /* 009019ba CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x9019bfu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x009019bfu);
    s3_instruction(c, 0x009019bfu, 1u, 0x51ull, 0x0ull);
    {   /* 009019bf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009019c0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009019c0 MOV ECX,ESP */
    s3_instruction(c, 0x009019c2u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 009019c2 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x009019c5u, 1u, 0x50ull, 0x0ull);
    {   /* 009019c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009019c6u, 5u, 0xffb24112e8ull, 0x0ull);
    {   /* 009019c6 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x9019cbu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x009019cbu);
    s3_instruction(c, 0x009019cbu, 5u, 0x15c68ull, 0x0ull);
    {   /* 009019cb PUSH 0x15c */
        uint32_t v_ = 0x15cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009019d0u, 2u, 0x3a6aull, 0x0ull);
    {   /* 009019d0 PUSH 0x3a */
        uint32_t v_ = 0x3au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009019d2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009019d2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009019d5u, 4u, 0x37fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x37u));  /* 009019d5 MOV byte ptr [EBP + -0x4],0x37 */
    s3_instruction(c, 0x009019d9u, 5u, 0xffb12b98e8ull, 0x0ull);
    {   /* 009019d9 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x9019deu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x009019deu);
    s3_instruction(c, 0x009019deu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009019de MOV ECX,EAX */
    s3_instruction(c, 0x009019e0u, 5u, 0xffb25dc8e8ull, 0x0ull);
    {   /* 009019e0 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x9019e5u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x009019e5u);
    s3_instruction(c, 0x009019e5u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 009019e5 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009019e8u, 5u, 0xffb5a101e8ull, 0x0ull);
    {   /* 009019e8 CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x9019edu);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x009019edu);
    s3_instruction(c, 0x009019edu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 009019ed LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x009019f0u, 1u, 0x50ull, 0x0ull);
    {   /* 009019f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009019f1u, 4u, 0x35fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x35u));  /* 009019f1 MOV byte ptr [EBP + -0x4],0x35 */
    s3_instruction(c, 0x009019f5u, 5u, 0xffb00f23e8ull, 0x0ull);
    {   /* 009019f5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9019fau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009019fau);
    s3_instruction(c, 0x009019fau, 2u, 0xc73bull, 0x0ull);
    {   /* 009019fa CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009019fcu, 1u, 0x59ull, 0x0ull);
    {   /* 009019fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009019fdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00901a05; }  /* 009019fd JGE 0x901a05 */
    s3_instruction(c, 0x009019ffu, 1u, 0x50ull, 0x0ull);
    {   /* 009019ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901a00u, 5u, 0x15e3dfe8ull, 0x0ull);
    {   /* 00901a00 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x901a05u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00901a05u);
L_00901a05: ;
    s3_instruction(c, 0x00901a05u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00901a05 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00901a08u, 1u, 0x50ull, 0x0ull);
    {   /* 00901a08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901a09u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00901a09 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x00901a0du, 5u, 0xffb00f0be8ull, 0x0ull);
    {   /* 00901a0d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x901a12u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00901a12u);
    s3_instruction(c, 0x00901a12u, 2u, 0xc73bull, 0x0ull);
    {   /* 00901a12 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00901a14u, 1u, 0x59ull, 0x0ull);
    {   /* 00901a14 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901a15u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00901a1d; }  /* 00901a15 JGE 0x901a1d */
    s3_instruction(c, 0x00901a17u, 1u, 0x50ull, 0x0ull);
    {   /* 00901a17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901a18u, 5u, 0x15e3c7e8ull, 0x0ull);
    {   /* 00901a18 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x901a1du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00901a1du);
L_00901a1d: ;
    s3_instruction(c, 0x00901a1du, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00901a1d LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00901a20u, 5u, 0x158b68ull, 0x0ull);
    {   /* 00901a20 PUSH 0x158b */
        uint32_t v_ = 0x158bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901a25u, 1u, 0x50ull, 0x0ull);
    {   /* 00901a25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901a26u, 5u, 0xffe9cddae8ull, 0x0ull);
    {   /* 00901a26 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x901a2bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00901a2bu);
    s3_instruction(c, 0x00901a2bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00901a2b MOV ECX,EAX */
    s3_instruction(c, 0x00901a2du, 5u, 0xffb04a23e8ull, 0x0ull);
    {   /* 00901a2d CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x901a32u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00901a32u);
    s3_instruction(c, 0x00901a32u, 6u, 0x6848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x684u));  /* 00901a32 MOV ECX,dword ptr [ESI + 0x684] */
    s3_instruction(c, 0x00901a38u, 8u, 0x6a44e8cbf0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[6] + c->r[1] * 2u + 0x6a4u)));  /* 00901a38 MOVSX ECX,word ptr [ESI + ECX*0x2 + 0x6a4] */
    s3_instruction(c, 0x00901a40u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00901a40 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00901a42u, 1u, 0x51ull, 0x0ull);
    {   /* 00901a42 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901a43u, 1u, 0x50ull, 0x0ull);
    {   /* 00901a43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901a44u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00901a44 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00901a47u, 1u, 0x50ull, 0x0ull);
    {   /* 00901a47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901a48u, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 00901a48 MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x00901a4cu, 5u, 0xffb440fae8ull, 0x0ull);
    {   /* 00901a4c CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x901a51u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00901a51u);
    s3_instruction(c, 0x00901a51u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00901a51 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00901a54u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00901a54 ADD ESP,0xc */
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
    s3_instruction(c, 0x00901a57u, 2u, 0xc73bull, 0x0ull);
    {   /* 00901a57 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00901a59u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00901a59 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x00901a5du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00901a69; }  /* 00901a5d JE 0x901a69 */
    s3_instruction(c, 0x00901a5fu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00901a5f ADD EAX,-0xc */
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
    s3_instruction(c, 0x00901a62u, 1u, 0x50ull, 0x0ull);
    {   /* 00901a62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901a63u, 5u, 0xffb272abe8ull, 0x0ull);
    {   /* 00901a63 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x901a68u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00901a68u);
    s3_instruction(c, 0x00901a68u, 1u, 0x59ull, 0x0ull);
    {   /* 00901a68 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00901a69: ;
    s3_instruction(c, 0x00901a69u, 1u, 0x53ull, 0x0ull);
    {   /* 00901a69 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901a6au, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00901a6a LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00901a6du, 5u, 0xffb01513e8ull, 0x0ull);
    {   /* 00901a6d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x901a72u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00901a72u);
    s3_instruction(c, 0x00901a72u, 1u, 0x53ull, 0x0ull);
    {   /* 00901a72 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901a73u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00901a73 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00901a76u, 4u, 0x3afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3au));  /* 00901a76 MOV byte ptr [EBP + -0x4],0x3a */
    s3_instruction(c, 0x00901a7au, 5u, 0xffb01506e8ull, 0x0ull);
    {   /* 00901a7a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x901a7fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00901a7fu);
    s3_instruction(c, 0x00901a7fu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00901a7f LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00901a82u, 1u, 0x50ull, 0x0ull);
    {   /* 00901a82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901a83u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00901a83 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00901a86u, 1u, 0x50ull, 0x0ull);
    {   /* 00901a86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901a87u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00901a87 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00901a8au, 2u, 0x16aull, 0x0ull);
    {   /* 00901a8a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901a8cu, 1u, 0x50ull, 0x0ull);
    {   /* 00901a8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901a8du, 4u, 0x3bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3bu));  /* 00901a8d MOV byte ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x00901a91u, 5u, 0x88c71e8ull, 0x0ull);
    {   /* 00901a91 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x901a96u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00901a96u);
    s3_instruction(c, 0x00901a96u, 1u, 0x59ull, 0x0ull);
    {   /* 00901a96 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901a97u, 1u, 0x59ull, 0x0ull);
    {   /* 00901a97 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901a98u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00901a98 MOV ECX,EAX */
    s3_instruction(c, 0x00901a9au, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 00901a9a MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x00901a9eu, 5u, 0xffb26a02e8ull, 0x0ull);
    {   /* 00901a9e CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x901aa3u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00901aa3u);
    s3_instruction(c, 0x00901aa3u, 1u, 0x50ull, 0x0ull);
    {   /* 00901aa3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901aa4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00901aa4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00901aa7u, 5u, 0xffb2677ae8ull, 0x0ull);
    {   /* 00901aa7 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x901aacu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00901aacu);
    s3_instruction(c, 0x00901aacu, 1u, 0x51ull, 0x0ull);
    {   /* 00901aac PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901aadu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00901aad MOV ECX,ESP */
    s3_instruction(c, 0x00901aafu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00901aaf MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00901ab2u, 1u, 0x50ull, 0x0ull);
    {   /* 00901ab2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901ab3u, 5u, 0xffb24025e8ull, 0x0ull);
    {   /* 00901ab3 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x901ab8u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00901ab8u);
    s3_instruction(c, 0x00901ab8u, 5u, 0x14a68ull, 0x0ull);
    {   /* 00901ab8 PUSH 0x14a */
        uint32_t v_ = 0x14au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901abdu, 5u, 0xbd68ull, 0x0ull);
    {   /* 00901abd PUSH 0xbd */
        uint32_t v_ = 0xbdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901ac2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00901ac2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00901ac5u, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 00901ac5 MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x00901ac9u, 5u, 0xffb12aa8e8ull, 0x0ull);
    {   /* 00901ac9 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x901aceu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00901aceu);
    s3_instruction(c, 0x00901aceu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00901ace MOV ECX,EAX */
    s3_instruction(c, 0x00901ad0u, 5u, 0xffb25cd8e8ull, 0x0ull);
    {   /* 00901ad0 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x901ad5u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00901ad5u);
    s3_instruction(c, 0x00901ad5u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00901ad5 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00901ad8u, 5u, 0xffb5a011e8ull, 0x0ull);
    {   /* 00901ad8 CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x901addu);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x00901addu);
    s3_instruction(c, 0x00901addu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00901add LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00901ae0u, 1u, 0x50ull, 0x0ull);
    {   /* 00901ae0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901ae1u, 4u, 0x3afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3au));  /* 00901ae1 MOV byte ptr [EBP + -0x4],0x3a */
    s3_instruction(c, 0x00901ae5u, 5u, 0xffb00e33e8ull, 0x0ull);
    {   /* 00901ae5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x901aeau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00901aeau);
    s3_instruction(c, 0x00901aeau, 2u, 0xc73bull, 0x0ull);
    {   /* 00901aea CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00901aecu, 1u, 0x59ull, 0x0ull);
    {   /* 00901aec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901aedu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00901af5; }  /* 00901aed JGE 0x901af5 */
    s3_instruction(c, 0x00901aefu, 1u, 0x50ull, 0x0ull);
    {   /* 00901aef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901af0u, 5u, 0x15e2efe8ull, 0x0ull);
    {   /* 00901af0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x901af5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00901af5u);
L_00901af5: ;
    s3_instruction(c, 0x00901af5u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00901af5 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00901af8u, 1u, 0x50ull, 0x0ull);
    {   /* 00901af8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901af9u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00901af9 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x00901afdu, 5u, 0xffb00e1be8ull, 0x0ull);
    {   /* 00901afd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x901b02u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00901b02u);
    s3_instruction(c, 0x00901b02u, 2u, 0xc73bull, 0x0ull);
    {   /* 00901b02 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00901b04u, 1u, 0x59ull, 0x0ull);
    {   /* 00901b04 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901b05u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00901b0d; }  /* 00901b05 JGE 0x901b0d */
    s3_instruction(c, 0x00901b07u, 1u, 0x50ull, 0x0ull);
    {   /* 00901b07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901b08u, 5u, 0x15e2d7e8ull, 0x0ull);
    {   /* 00901b08 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x901b0du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00901b0du);
L_00901b0d: ;
    s3_instruction(c, 0x00901b0du, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00901b0d LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00901b10u, 5u, 0x158b68ull, 0x0ull);
    {   /* 00901b10 PUSH 0x158b */
        uint32_t v_ = 0x158bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901b15u, 1u, 0x50ull, 0x0ull);
    {   /* 00901b15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901b16u, 5u, 0xffe9cceae8ull, 0x0ull);
    {   /* 00901b16 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x901b1bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00901b1bu);
    s3_instruction(c, 0x00901b1bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00901b1b MOV ECX,EAX */
    s3_instruction(c, 0x00901b1du, 5u, 0xffb04933e8ull, 0x0ull);
    {   /* 00901b1d CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x901b22u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00901b22u);
    s3_instruction(c, 0x00901b22u, 6u, 0x6848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x684u));  /* 00901b22 MOV ECX,dword ptr [ESI + 0x684] */
    s3_instruction(c, 0x00901b28u, 8u, 0x6aa318cb60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[1] + c->r[6] + 0x6aau)));  /* 00901b28 MOVZX ECX,byte ptr [ECX + ESI*0x1 + 0x6aa] */
    s3_instruction(c, 0x00901b30u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00901b30 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00901b32u, 1u, 0x51ull, 0x0ull);
    {   /* 00901b32 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901b33u, 1u, 0x50ull, 0x0ull);
    {   /* 00901b33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901b34u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00901b34 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00901b37u, 1u, 0x50ull, 0x0ull);
    {   /* 00901b37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901b38u, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 00901b38 MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x00901b3cu, 5u, 0xffb4400ae8ull, 0x0ull);
    {   /* 00901b3c CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x901b41u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00901b41u);
    s3_instruction(c, 0x00901b41u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00901b41 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00901b44u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00901b44 ADD ESP,0xc */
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
    s3_instruction(c, 0x00901b47u, 2u, 0xc73bull, 0x0ull);
    {   /* 00901b47 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00901b49u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00901b49 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x00901b4du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00901b59; }  /* 00901b4d JE 0x901b59 */
    s3_instruction(c, 0x00901b4fu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00901b4f ADD EAX,-0xc */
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
    s3_instruction(c, 0x00901b52u, 1u, 0x50ull, 0x0ull);
    {   /* 00901b52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901b53u, 5u, 0xffb271bbe8ull, 0x0ull);
    {   /* 00901b53 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x901b58u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00901b58u);
    s3_instruction(c, 0x00901b58u, 1u, 0x59ull, 0x0ull);
    {   /* 00901b58 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00901b59: ;
    s3_instruction(c, 0x00901b59u, 1u, 0x53ull, 0x0ull);
    {   /* 00901b59 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901b5au, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00901b5a LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00901b5du, 5u, 0xffb01423e8ull, 0x0ull);
    {   /* 00901b5d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x901b62u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00901b62u);
    s3_instruction(c, 0x00901b62u, 1u, 0x53ull, 0x0ull);
    {   /* 00901b62 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901b63u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00901b63 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00901b66u, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 00901b66 MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x00901b6au, 5u, 0xffb01416e8ull, 0x0ull);
    {   /* 00901b6a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x901b6fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00901b6fu);
    s3_instruction(c, 0x00901b6fu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00901b6f LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00901b72u, 1u, 0x50ull, 0x0ull);
    {   /* 00901b72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901b73u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00901b73 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00901b76u, 1u, 0x50ull, 0x0ull);
    {   /* 00901b76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901b77u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00901b77 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00901b7au, 2u, 0x16aull, 0x0ull);
    {   /* 00901b7a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901b7cu, 1u, 0x50ull, 0x0ull);
    {   /* 00901b7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901b7du, 4u, 0x40fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x40u));  /* 00901b7d MOV byte ptr [EBP + -0x4],0x40 */
    s3_instruction(c, 0x00901b81u, 5u, 0x88b81e8ull, 0x0ull);
    {   /* 00901b81 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x901b86u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00901b86u);
    s3_instruction(c, 0x00901b86u, 1u, 0x59ull, 0x0ull);
    {   /* 00901b86 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901b87u, 1u, 0x59ull, 0x0ull);
    {   /* 00901b87 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901b88u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00901b88 MOV ECX,EAX */
    s3_instruction(c, 0x00901b8au, 4u, 0x41fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x41u));  /* 00901b8a MOV byte ptr [EBP + -0x4],0x41 */
    s3_instruction(c, 0x00901b8eu, 5u, 0xffb26912e8ull, 0x0ull);
    {   /* 00901b8e CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x901b93u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00901b93u);
    s3_instruction(c, 0x00901b93u, 1u, 0x50ull, 0x0ull);
    {   /* 00901b93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901b94u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00901b94 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00901b97u, 5u, 0xffb2668ae8ull, 0x0ull);
    {   /* 00901b97 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x901b9cu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00901b9cu);
    s3_instruction(c, 0x00901b9cu, 1u, 0x51ull, 0x0ull);
    {   /* 00901b9c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901b9du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00901b9d MOV ECX,ESP */
    s3_instruction(c, 0x00901b9fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00901b9f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00901ba2u, 1u, 0x50ull, 0x0ull);
    {   /* 00901ba2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901ba3u, 5u, 0xffb23f35e8ull, 0x0ull);
    {   /* 00901ba3 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x901ba8u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00901ba8u);
    s3_instruction(c, 0x00901ba8u, 5u, 0x15c68ull, 0x0ull);
    {   /* 00901ba8 PUSH 0x15c */
        uint32_t v_ = 0x15cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901badu, 5u, 0xbd68ull, 0x0ull);
    {   /* 00901bad PUSH 0xbd */
        uint32_t v_ = 0xbdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901bb2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00901bb2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00901bb5u, 4u, 0x41fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x41u));  /* 00901bb5 MOV byte ptr [EBP + -0x4],0x41 */
    s3_instruction(c, 0x00901bb9u, 5u, 0xffb129b8e8ull, 0x0ull);
    {   /* 00901bb9 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x901bbeu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00901bbeu);
    s3_instruction(c, 0x00901bbeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00901bbe MOV ECX,EAX */
    s3_instruction(c, 0x00901bc0u, 5u, 0xffb25be8e8ull, 0x0ull);
    {   /* 00901bc0 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x901bc5u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00901bc5u);
    s3_instruction(c, 0x00901bc5u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00901bc5 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00901bc8u, 5u, 0xffb59f21e8ull, 0x0ull);
    {   /* 00901bc8 CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x901bcdu);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x00901bcdu);
    s3_instruction(c, 0x00901bcdu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00901bcd LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00901bd0u, 1u, 0x50ull, 0x0ull);
    {   /* 00901bd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901bd1u, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 00901bd1 MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x00901bd5u, 5u, 0xffb00d43e8ull, 0x0ull);
    {   /* 00901bd5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x901bdau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00901bdau);
    s3_instruction(c, 0x00901bdau, 2u, 0xc73bull, 0x0ull);
    {   /* 00901bda CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00901bdcu, 1u, 0x59ull, 0x0ull);
    {   /* 00901bdc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901bddu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00901be5; }  /* 00901bdd JGE 0x901be5 */
    s3_instruction(c, 0x00901bdfu, 1u, 0x50ull, 0x0ull);
    {   /* 00901bdf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901be0u, 5u, 0x15e1ffe8ull, 0x0ull);
    {   /* 00901be0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x901be5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00901be5u);
L_00901be5: ;
    s3_instruction(c, 0x00901be5u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00901be5 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00901be8u, 1u, 0x50ull, 0x0ull);
    {   /* 00901be8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901be9u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00901be9 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x00901bedu, 5u, 0xffb00d2be8ull, 0x0ull);
    {   /* 00901bed CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x901bf2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00901bf2u);
    s3_instruction(c, 0x00901bf2u, 2u, 0xc73bull, 0x0ull);
    {   /* 00901bf2 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00901bf4u, 1u, 0x59ull, 0x0ull);
    {   /* 00901bf4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901bf5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00901bfd; }  /* 00901bf5 JGE 0x901bfd */
    s3_instruction(c, 0x00901bf7u, 1u, 0x50ull, 0x0ull);
    {   /* 00901bf7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901bf8u, 5u, 0x15e1e7e8ull, 0x0ull);
    {   /* 00901bf8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x901bfdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00901bfdu);
L_00901bfd: ;
    s3_instruction(c, 0x00901bfdu, 6u, 0x684868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x684u));  /* 00901bfd MOV EAX,dword ptr [ESI + 0x684] */
    s3_instruction(c, 0x00901c03u, 7u, 0x64086848dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] * 4u + 0x640u);  /* 00901c03 LEA EAX,dword ptr [ESI + EAX*0x4 + 0x640] */
    s3_instruction(c, 0x00901c0au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00901c0a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00901c0cu, 2u, 0xc73bull, 0x0ull);
    {   /* 00901c0c CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00901c0eu, 6u, 0x425840full, 0x0ull);
    if (c->eflags_zf) { goto L_00902039; }  /* 00901c0e JE 0x902039 */
    s3_instruction(c, 0x00901c14u, 3u, 0xfc7839ull, 0x0ull);
    {   /* 00901c14 CMP dword ptr [EAX + -0x4],EDI */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x00901c17u, 6u, 0x41c840full, 0x0ull);
    if (c->eflags_zf) { goto L_00902039; }  /* 00901c17 JE 0x902039 */
    s3_instruction(c, 0x00901c1du, 6u, 0x624868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x624u));  /* 00901c1d MOV EAX,dword ptr [ESI + 0x624] */
    s3_instruction(c, 0x00901c23u, 3u, 0x38488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x38u));  /* 00901c23 MOV ECX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x00901c26u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 00901c26 MOV dword ptr [EBP + -0x18],ECX */
L_00901c29: ;
    s3_instruction(c, 0x00901c29u, 6u, 0x684868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x684u));  /* 00901c29 MOV EAX,dword ptr [ESI + 0x684] */
    s3_instruction(c, 0x00901c2fu, 7u, 0x64086848dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] * 4u + 0x640u);  /* 00901c2f LEA EAX,dword ptr [ESI + EAX*0x4 + 0x640] */
    s3_instruction(c, 0x00901c36u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00901c36 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00901c38u, 2u, 0xc73bull, 0x0ull);
    {   /* 00901c38 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00901c3au, 6u, 0x3f9840full, 0x0ull);
    if (c->eflags_zf) { goto L_00902039; }  /* 00901c3a JE 0x902039 */
    s3_instruction(c, 0x00901c40u, 3u, 0xfc483bull, 0x0ull);
    {   /* 00901c40 CMP ECX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00901c43u, 6u, 0x3f0830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00902039; }  /* 00901c43 JAE 0x902039 */
    s3_instruction(c, 0x00901c49u, 6u, 0x624868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x624u));  /* 00901c49 MOV EAX,dword ptr [ESI + 0x624] */
    s3_instruction(c, 0x00901c4fu, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 00901c4f MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x00901c52u, 3u, 0x3c083ull, 0x0ull);
    {   /* 00901c52 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x00901c55u, 2u, 0xc83bull, 0x0ull);
    {   /* 00901c55 CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00901c57u, 6u, 0x3dc8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00902039; }  /* 00901c57 JGE 0x902039 */
    s3_instruction(c, 0x00901c5du, 1u, 0x57ull, 0x0ull);
    {   /* 00901c5d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901c5eu, 1u, 0x57ull, 0x0ull);
    {   /* 00901c5e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901c5fu, 1u, 0x57ull, 0x0ull);
    {   /* 00901c5f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901c60u, 1u, 0x57ull, 0x0ull);
    {   /* 00901c60 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901c61u, 1u, 0x57ull, 0x0ull);
    {   /* 00901c61 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901c62u, 1u, 0x57ull, 0x0ull);
    {   /* 00901c62 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901c63u, 6u, 0x6208e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x620u);  /* 00901c63 LEA ECX,dword ptr [ESI + 0x620] */
    s3_instruction(c, 0x00901c69u, 5u, 0xffd4a05ee8ull, 0x0ull);
    {   /* 00901c69 CALL 0x64bccc */
        c->r[4] -= 4; wr32(c->r[4], 0x901c6eu);
        recomp_call(c, 0x64bcccu);
    }
    s3_verify_return(c, 0x00901c6eu);
    s3_instruction(c, 0x00901c6eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00901c6e MOV ECX,EAX */
    s3_instruction(c, 0x00901c70u, 5u, 0xffd4952ce8ull, 0x0ull);
    {   /* 00901c70 CALL 0x64b1a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x901c75u);
        recomp_call(c, 0x64b1a1u);
    }
    s3_verify_return(c, 0x00901c75u);
    s3_instruction(c, 0x00901c75u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00901c75 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00901c78u, 2u, 0xc82bull, 0x0ull);
    {   /* 00901c78 SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x00901c7au, 6u, 0x684868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x684u));  /* 00901c7a MOV EAX,dword ptr [ESI + 0x684] */
    s3_instruction(c, 0x00901c80u, 3u, 0x26c96bull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x26u);  /* 00901c80 IMUL ECX,ECX,0x26 */
    s3_instruction(c, 0x00901c83u, 6u, 0xf8c181ull, 0x0ull);
    {   /* 00901c83 ADD ECX,0xf8 */
        uint32_t a_ = c->r[1], b_ = 0xf8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00901c89u, 1u, 0x51ull, 0x0ull);
    {   /* 00901c89 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901c8au, 2u, 0x6a6aull, 0x0ull);
    {   /* 00901c8a PUSH 0x6a */
        uint32_t v_ = 0x6au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901c8cu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00901c8c PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901c8fu, 7u, 0x640868c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[0] * 4u + 0x640u);  /* 00901c8f LEA ECX,dword ptr [ESI + EAX*0x4 + 0x640] */
    s3_instruction(c, 0x00901c96u, 5u, 0xffcac00fe8ull, 0x0ull);
    {   /* 00901c96 CALL 0x5adcaa */
        c->r[4] -= 4; wr32(c->r[4], 0x901c9bu);
        recomp_call(c, 0x5adcaau);
    }
    s3_verify_return(c, 0x00901c9bu);
    s3_instruction(c, 0x00901c9bu, 2u, 0x30ffull, 0x0ull);
    {   /* 00901c9b PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901c9du, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00901c9d LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00901ca0u, 1u, 0x51ull, 0x0ull);
    {   /* 00901ca0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901ca1u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00901ca1 MOV ECX,ESP */
    s3_instruction(c, 0x00901ca3u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00901ca3 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00901ca6u, 1u, 0x50ull, 0x0ull);
    {   /* 00901ca6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901ca7u, 5u, 0xffb26531e8ull, 0x0ull);
    {   /* 00901ca7 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x901cacu);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x00901cacu);
    s3_instruction(c, 0x00901cacu, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00901cac MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x00901cb0u, 5u, 0xffb26743e8ull, 0x0ull);
    {   /* 00901cb0 CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x901cb5u);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x00901cb5u);
    s3_instruction(c, 0x00901cb5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00901cb5 MOV ECX,EAX */
    s3_instruction(c, 0x00901cb7u, 5u, 0xffcd479ce8ull, 0x0ull);
    {   /* 00901cb7 CALL 0x5d6458 */
        c->r[4] -= 4; wr32(c->r[4], 0x901cbcu);
        recomp_call(c, 0x5d6458u);
    }
    s3_verify_return(c, 0x00901cbcu);
    s3_instruction(c, 0x00901cbcu, 6u, 0x684868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x684u));  /* 00901cbc MOV EAX,dword ptr [ESI + 0x684] */
    s3_instruction(c, 0x00901cc2u, 7u, 0x64086848bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0] * 4u + 0x640u));  /* 00901cc2 MOV EAX,dword ptr [ESI + EAX*0x4 + 0x640] */
    s3_instruction(c, 0x00901cc9u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00901cc9 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00901cccu, 3u, 0x8834ffull, 0x0ull);
    {   /* 00901ccc PUSH dword ptr [EAX + ECX*0x4] */
        uint32_t v_ = rd32((c->r[0] + c->r[1] * 4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901ccfu, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 00901ccf MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00901cd5u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 00901cd5 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00901cdbu, 1u, 0x50ull, 0x0ull);
    {   /* 00901cdb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901cdcu, 5u, 0xffccd95de8ull, 0x0ull);
    {   /* 00901cdc CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x901ce1u);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x00901ce1u);
    s3_instruction(c, 0x00901ce1u, 1u, 0x50ull, 0x0ull);
    {   /* 00901ce1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901ce2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00901ce2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00901ce5u, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 00901ce5 MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x00901ce9u, 5u, 0xffb164dbe8ull, 0x0ull);
    {   /* 00901ce9 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x901ceeu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00901ceeu);
    s3_instruction(c, 0x00901ceeu, 6u, 0xffffff68858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff68u));  /* 00901cee MOV EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00901cf4u, 2u, 0xc73bull, 0x0ull);
    {   /* 00901cf4 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00901cf6u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00901cf6 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x00901cfau, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00901d06; }  /* 00901cfa JE 0x901d06 */
    s3_instruction(c, 0x00901cfcu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00901cfc ADD EAX,-0xc */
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
    s3_instruction(c, 0x00901cffu, 1u, 0x50ull, 0x0ull);
    {   /* 00901cff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901d00u, 5u, 0xffb2700ee8ull, 0x0ull);
    {   /* 00901d00 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x901d05u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00901d05u);
    s3_instruction(c, 0x00901d05u, 1u, 0x59ull, 0x0ull);
    {   /* 00901d05 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00901d06: ;
    s3_instruction(c, 0x00901d06u, 2u, 0x646aull, 0x0ull);
    {   /* 00901d06 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901d08u, 1u, 0x51ull, 0x0ull);
    {   /* 00901d08 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901d09u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00901d09 MOV EAX,ESP */
    s3_instruction(c, 0x00901d0bu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00901d0b MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00901d0eu, 2u, 0x16aull, 0x0ull);
    {   /* 00901d0e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901d10u, 1u, 0x50ull, 0x0ull);
    {   /* 00901d10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901d11u, 5u, 0x889f1e8ull, 0x0ull);
    {   /* 00901d11 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x901d16u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00901d16u);
    s3_instruction(c, 0x00901d16u, 1u, 0x59ull, 0x0ull);
    {   /* 00901d16 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901d17u, 1u, 0x59ull, 0x0ull);
    {   /* 00901d17 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901d18u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00901d18 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00901d1bu, 1u, 0x50ull, 0x0ull);
    {   /* 00901d1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901d1cu, 5u, 0x86fd2e8ull, 0x0ull);
    {   /* 00901d1c CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x901d21u);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x00901d21u);
    s3_instruction(c, 0x00901d21u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00901d21 ADD ESP,0xc */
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
    s3_instruction(c, 0x00901d24u, 1u, 0x53ull, 0x0ull);
    {   /* 00901d24 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901d25u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00901d25 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00901d28u, 5u, 0xffb01258e8ull, 0x0ull);
    {   /* 00901d28 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x901d2du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00901d2du);
    s3_instruction(c, 0x00901d2du, 1u, 0x53ull, 0x0ull);
    {   /* 00901d2d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901d2eu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00901d2e LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00901d31u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 00901d31 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x00901d35u, 5u, 0xffb0124be8ull, 0x0ull);
    {   /* 00901d35 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x901d3au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00901d3au);
    s3_instruction(c, 0x00901d3au, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00901d3a LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00901d3du, 1u, 0x50ull, 0x0ull);
    {   /* 00901d3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901d3eu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00901d3e LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00901d41u, 1u, 0x50ull, 0x0ull);
    {   /* 00901d41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901d42u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00901d42 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00901d45u, 2u, 0x16aull, 0x0ull);
    {   /* 00901d45 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901d47u, 1u, 0x50ull, 0x0ull);
    {   /* 00901d47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901d48u, 4u, 0x46fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x46u));  /* 00901d48 MOV byte ptr [EBP + -0x4],0x46 */
    s3_instruction(c, 0x00901d4cu, 5u, 0x889b6e8ull, 0x0ull);
    {   /* 00901d4c CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x901d51u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00901d51u);
    s3_instruction(c, 0x00901d51u, 1u, 0x59ull, 0x0ull);
    {   /* 00901d51 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901d52u, 1u, 0x59ull, 0x0ull);
    {   /* 00901d52 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901d53u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00901d53 MOV ECX,EAX */
    s3_instruction(c, 0x00901d55u, 4u, 0x47fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x47u));  /* 00901d55 MOV byte ptr [EBP + -0x4],0x47 */
    s3_instruction(c, 0x00901d59u, 5u, 0xffb26747e8ull, 0x0ull);
    {   /* 00901d59 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x901d5eu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00901d5eu);
    s3_instruction(c, 0x00901d5eu, 1u, 0x50ull, 0x0ull);
    {   /* 00901d5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901d5fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00901d5f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00901d62u, 5u, 0xffb264bfe8ull, 0x0ull);
    {   /* 00901d62 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x901d67u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00901d67u);
    s3_instruction(c, 0x00901d67u, 1u, 0x51ull, 0x0ull);
    {   /* 00901d67 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901d68u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00901d68 MOV ECX,ESP */
    s3_instruction(c, 0x00901d6au, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00901d6a MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00901d6du, 1u, 0x50ull, 0x0ull);
    {   /* 00901d6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901d6eu, 5u, 0xffb23d6ae8ull, 0x0ull);
    {   /* 00901d6e CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x901d73u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00901d73u);
    s3_instruction(c, 0x00901d73u, 6u, 0x6208e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x620u);  /* 00901d73 LEA ECX,dword ptr [ESI + 0x620] */
    s3_instruction(c, 0x00901d79u, 4u, 0x47fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x47u));  /* 00901d79 MOV byte ptr [EBP + -0x4],0x47 */
    s3_instruction(c, 0x00901d7du, 5u, 0xffd49f4ae8ull, 0x0ull);
    {   /* 00901d7d CALL 0x64bccc */
        c->r[4] -= 4; wr32(c->r[4], 0x901d82u);
        recomp_call(c, 0x64bcccu);
    }
    s3_verify_return(c, 0x00901d82u);
    s3_instruction(c, 0x00901d82u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00901d82 MOV ECX,EAX */
    s3_instruction(c, 0x00901d84u, 5u, 0xffd49418e8ull, 0x0ull);
    {   /* 00901d84 CALL 0x64b1a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x901d89u);
        recomp_call(c, 0x64b1a1u);
    }
    s3_verify_return(c, 0x00901d89u);
    s3_instruction(c, 0x00901d89u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00901d89 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00901d8cu, 2u, 0xc82bull, 0x0ull);
    {   /* 00901d8c SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x00901d8eu, 3u, 0x26c96bull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x26u);  /* 00901d8e IMUL ECX,ECX,0x26 */
    s3_instruction(c, 0x00901d91u, 6u, 0xd9c181ull, 0x0ull);
    {   /* 00901d91 ADD ECX,0xd9 */
        uint32_t a_ = c->r[1], b_ = 0xd9u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00901d97u, 1u, 0x51ull, 0x0ull);
    {   /* 00901d97 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901d98u, 5u, 0x9368ull, 0x0ull);
    {   /* 00901d98 PUSH 0x93 */
        uint32_t v_ = 0x93u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901d9du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00901d9d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00901da0u, 5u, 0xffb127d1e8ull, 0x0ull);
    {   /* 00901da0 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x901da5u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00901da5u);
    s3_instruction(c, 0x00901da5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00901da5 MOV ECX,EAX */
    s3_instruction(c, 0x00901da7u, 5u, 0xffb25a01e8ull, 0x0ull);
    {   /* 00901da7 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x901dacu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00901dacu);
    s3_instruction(c, 0x00901dacu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00901dac LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00901dafu, 5u, 0xffb59d3ae8ull, 0x0ull);
    {   /* 00901daf CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x901db4u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x00901db4u);
    s3_instruction(c, 0x00901db4u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00901db4 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00901db7u, 1u, 0x50ull, 0x0ull);
    {   /* 00901db7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901db8u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 00901db8 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x00901dbcu, 5u, 0xffb00b5ce8ull, 0x0ull);
    {   /* 00901dbc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x901dc1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00901dc1u);
    s3_instruction(c, 0x00901dc1u, 2u, 0xc73bull, 0x0ull);
    {   /* 00901dc1 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00901dc3u, 1u, 0x59ull, 0x0ull);
    {   /* 00901dc3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901dc4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00901dcc; }  /* 00901dc4 JGE 0x901dcc */
    s3_instruction(c, 0x00901dc6u, 1u, 0x50ull, 0x0ull);
    {   /* 00901dc6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901dc7u, 5u, 0x15e018e8ull, 0x0ull);
    {   /* 00901dc7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x901dccu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00901dccu);
L_00901dcc: ;
    s3_instruction(c, 0x00901dccu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00901dcc LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00901dcfu, 1u, 0x50ull, 0x0ull);
    {   /* 00901dcf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901dd0u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00901dd0 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x00901dd4u, 5u, 0xffb00b44e8ull, 0x0ull);
    {   /* 00901dd4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x901dd9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00901dd9u);
    s3_instruction(c, 0x00901dd9u, 2u, 0xc73bull, 0x0ull);
    {   /* 00901dd9 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00901ddbu, 1u, 0x59ull, 0x0ull);
    {   /* 00901ddb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901ddcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00901de4; }  /* 00901ddc JGE 0x901de4 */
    s3_instruction(c, 0x00901ddeu, 1u, 0x50ull, 0x0ull);
    {   /* 00901dde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901ddfu, 5u, 0x15e000e8ull, 0x0ull);
    {   /* 00901ddf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x901de4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00901de4u);
L_00901de4: ;
    s3_instruction(c, 0x00901de4u, 1u, 0x53ull, 0x0ull);
    {   /* 00901de4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901de5u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00901de5 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00901debu, 5u, 0xffb01195e8ull, 0x0ull);
    {   /* 00901deb CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x901df0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00901df0u);
    s3_instruction(c, 0x00901df0u, 6u, 0x624b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x624u));  /* 00901df0 MOV ESI,dword ptr [ESI + 0x624] */
    s3_instruction(c, 0x00901df6u, 3u, 0x38468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x38u));  /* 00901df6 MOV EAX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x00901df9u, 3u, 0xb44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[0]));  /* 00901df9 MOV dword ptr [EBP + -0x4c],EAX */
    s3_instruction(c, 0x00901dfcu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00901dfc MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00901dffu, 2u, 0xc73bull, 0x0ull);
    {   /* 00901dff CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00901e01u, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 00901e01 MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00901e05u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00901e14; }  /* 00901e05 JNE 0x901e14 */
    s3_instruction(c, 0x00901e07u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00901e07 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901e0cu, 5u, 0x15dfd3e8ull, 0x0ull);
    {   /* 00901e0c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x901e11u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00901e11u);
    s3_instruction(c, 0x00901e11u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00901e11 MOV EAX,dword ptr [EBP + -0x1c] */
L_00901e14: ;
    s3_instruction(c, 0x00901e14u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 00901e14 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00901e17u, 3u, 0xb4552bull, 0x0ull);
    {   /* 00901e17 SUB EDX,dword ptr [EBP + -0x4c] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xffffffb4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00901e1au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00901e1a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00901e1cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00901e1c SUB ESP,0x10 */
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
    s3_instruction(c, 0x00901e1fu, 3u, 0x26d26bull, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], 0x26u);  /* 00901e1f IMUL EDX,EDX,0x26 */
    s3_instruction(c, 0x00901e22u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00901e22 MOV EDI,ESP */
    s3_instruction(c, 0x00901e24u, 3u, 0xac75ffull, 0x0ull);
    {   /* 00901e24 PUSH dword ptr [EBP + -0x54] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffacu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901e27u, 6u, 0xffffff48b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff48u);  /* 00901e27 LEA ESI,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00901e2du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00901e2d MOVSD */
    s3_instruction(c, 0x00901e2eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00901e2e MOVSD */
    s3_instruction(c, 0x00901e2fu, 6u, 0xecc281ull, 0x0ull);
    {   /* 00901e2f ADD EDX,0xec */
        uint32_t a_ = c->r[2], b_ = 0xecu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00901e35u, 1u, 0x52ull, 0x0ull);
    {   /* 00901e35 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901e36u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00901e36 MOVSD */
    s3_instruction(c, 0x00901e37u, 5u, 0x9368ull, 0x0ull);
    {   /* 00901e37 PUSH 0x93 */
        uint32_t v_ = 0x93u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901e3cu, 1u, 0x50ull, 0x0ull);
    {   /* 00901e3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901e3du, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00901e3d MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00901e40u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00901e40 MOVSD */
    s3_instruction(c, 0x00901e41u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00901e41 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x901e47u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00901e47u);
    s3_instruction(c, 0x00901e47u, 2u, 0xc085ull, 0x0ull);
    {   /* 00901e47 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00901e49u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00901e59; }  /* 00901e49 JGE 0x901e59 */
    s3_instruction(c, 0x00901e4bu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00901e4b PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901e50u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00901e50 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901e53u, 1u, 0x50ull, 0x0ull);
    {   /* 00901e53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901e54u, 5u, 0x15df99e8ull, 0x0ull);
    {   /* 00901e54 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x901e59u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00901e59u);
L_00901e59: ;
    s3_instruction(c, 0x00901e59u, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 00901e59 LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00901e5fu, 1u, 0x50ull, 0x0ull);
    {   /* 00901e5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901e60u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00901e60 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x00901e64u, 5u, 0xffb00ab4e8ull, 0x0ull);
    {   /* 00901e64 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x901e69u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00901e69u);
    s3_instruction(c, 0x00901e69u, 2u, 0xc085ull, 0x0ull);
    {   /* 00901e69 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00901e6bu, 1u, 0x59ull, 0x0ull);
    {   /* 00901e6b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901e6cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00901e74; }  /* 00901e6c JGE 0x901e74 */
    s3_instruction(c, 0x00901e6eu, 1u, 0x50ull, 0x0ull);
    {   /* 00901e6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901e6fu, 5u, 0x15df70e8ull, 0x0ull);
    {   /* 00901e6f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x901e74u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00901e74u);
L_00901e74: ;
    s3_instruction(c, 0x00901e74u, 3u, 0xb8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffb8u));  /* 00901e74 MOV ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00901e77u, 6u, 0x684868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x684u));  /* 00901e77 MOV EAX,dword ptr [ESI + 0x684] */
    s3_instruction(c, 0x00901e7du, 7u, 0x64086848bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0] * 4u + 0x640u));  /* 00901e7d MOV EAX,dword ptr [ESI + EAX*0x4 + 0x640] */
    s3_instruction(c, 0x00901e84u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00901e84 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00901e87u, 3u, 0x8834ffull, 0x0ull);
    {   /* 00901e87 PUSH dword ptr [EAX + ECX*0x4] */
        uint32_t v_ = rd32((c->r[0] + c->r[1] * 4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901e8au, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 00901e8a MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00901e90u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00901e90 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00901e93u, 1u, 0x50ull, 0x0ull);
    {   /* 00901e93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901e94u, 5u, 0xffcd89a3e8ull, 0x0ull);
    {   /* 00901e94 CALL 0x5da83c */
        c->r[4] -= 4; wr32(c->r[4], 0x901e99u);
        recomp_call(c, 0x5da83cu);
    }
    s3_verify_return(c, 0x00901e99u);
    s3_instruction(c, 0x00901e99u, 4u, 0xe07d83ull, 0x0ull);
    {   /* 00901e99 CMP dword ptr [EBP + -0x20],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x00901e9du, 4u, 0x4afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4au));  /* 00901e9d MOV byte ptr [EBP + -0x4],0x4a */
    s3_instruction(c, 0x00901ea1u, 6u, 0x176840full, 0x0ull);
    if (c->eflags_zf) { goto L_0090201d; }  /* 00901ea1 JE 0x90201d */
    s3_instruction(c, 0x00901ea7u, 2u, 0x6aull, 0x0ull);
    {   /* 00901ea7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901ea9u, 1u, 0x51ull, 0x0ull);
    {   /* 00901ea9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901eaau, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00901eaa MOV EAX,ESP */
    s3_instruction(c, 0x00901eacu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00901eac MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00901eafu, 5u, 0x75f68ull, 0x0ull);
    {   /* 00901eaf PUSH 0x75f */
        uint32_t v_ = 0x75fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901eb4u, 1u, 0x50ull, 0x0ull);
    {   /* 00901eb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901eb5u, 5u, 0xffe9c94be8ull, 0x0ull);
    {   /* 00901eb5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x901ebau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00901ebau);
    s3_instruction(c, 0x00901ebau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00901eba MOV ECX,EAX */
    s3_instruction(c, 0x00901ebcu, 5u, 0xffb043d1e8ull, 0x0ull);
    {   /* 00901ebc CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x901ec1u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00901ec1u);
    s3_instruction(c, 0x00901ec1u, 6u, 0xffffff38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff38u);  /* 00901ec1 LEA EAX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00901ec7u, 1u, 0x50ull, 0x0ull);
    {   /* 00901ec7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901ec8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00901ec8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00901ecbu, 4u, 0x4afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4au));  /* 00901ecb MOV byte ptr [EBP + -0x4],0x4a */
    s3_instruction(c, 0x00901ecfu, 5u, 0xffb00767e8ull, 0x0ull);
    {   /* 00901ecf CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x901ed4u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00901ed4u);
    s3_instruction(c, 0x00901ed4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00901ed4 MOV ECX,EAX */
    s3_instruction(c, 0x00901ed6u, 5u, 0xffb01a5ae8ull, 0x0ull);
    {   /* 00901ed6 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x901edbu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00901edbu);
    s3_instruction(c, 0x00901edbu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00901edb MOV EDI,EAX */
    s3_instruction(c, 0x00901eddu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00901edd LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00901ee0u, 5u, 0x158b68ull, 0x0ull);
    {   /* 00901ee0 PUSH 0x158b */
        uint32_t v_ = 0x158bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901ee5u, 1u, 0x50ull, 0x0ull);
    {   /* 00901ee5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901ee6u, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 00901ee6 MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x00901eeau, 5u, 0xffe9c916e8ull, 0x0ull);
    {   /* 00901eea CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x901eefu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00901eefu);
    s3_instruction(c, 0x00901eefu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00901eef MOV ECX,EAX */
    s3_instruction(c, 0x00901ef1u, 5u, 0xffb0455fe8ull, 0x0ull);
    {   /* 00901ef1 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x901ef6u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00901ef6u);
    s3_instruction(c, 0x00901ef6u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00901ef6 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00901ef9u, 1u, 0x57ull, 0x0ull);
    {   /* 00901ef9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901efau, 4u, 0x4dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4du));  /* 00901efa MOV byte ptr [EBP + -0x4],0x4d */
    s3_instruction(c, 0x00901efeu, 5u, 0xffb12e3de8ull, 0x0ull);
    {   /* 00901efe CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x901f03u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00901f03u);
    s3_instruction(c, 0x00901f03u, 1u, 0x59ull, 0x0ull);
    {   /* 00901f03 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901f04u, 1u, 0x59ull, 0x0ull);
    {   /* 00901f04 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901f05u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00901f05 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00901f08u, 1u, 0x50ull, 0x0ull);
    {   /* 00901f08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901f09u, 5u, 0xffb26318e8ull, 0x0ull);
    {   /* 00901f09 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x901f0eu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00901f0eu);
    s3_instruction(c, 0x00901f0eu, 1u, 0x50ull, 0x0ull);
    {   /* 00901f0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901f0fu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00901f0f LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00901f12u, 1u, 0x50ull, 0x0ull);
    {   /* 00901f12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901f13u, 5u, 0xffb43c33e8ull, 0x0ull);
    {   /* 00901f13 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x901f18u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00901f18u);
    s3_instruction(c, 0x00901f18u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00901f18 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00901f1bu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00901f1b ADD ESP,0xc */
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
    s3_instruction(c, 0x00901f1eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00901f1e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00901f20u, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 00901f20 MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x00901f24u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00901f30; }  /* 00901f24 JE 0x901f30 */
    s3_instruction(c, 0x00901f26u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00901f26 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00901f29u, 1u, 0x50ull, 0x0ull);
    {   /* 00901f29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901f2au, 5u, 0xffb26de4e8ull, 0x0ull);
    {   /* 00901f2a CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x901f2fu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00901f2fu);
    s3_instruction(c, 0x00901f2fu, 1u, 0x59ull, 0x0ull);
    {   /* 00901f2f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00901f30: ;
    s3_instruction(c, 0x00901f30u, 6u, 0xffffff38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff38u);  /* 00901f30 LEA EAX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00901f36u, 1u, 0x50ull, 0x0ull);
    {   /* 00901f36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901f37u, 4u, 0x4afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4au));  /* 00901f37 MOV byte ptr [EBP + -0x4],0x4a */
    s3_instruction(c, 0x00901f3bu, 5u, 0xffb009dde8ull, 0x0ull);
    {   /* 00901f3b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x901f40u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00901f40u);
    s3_instruction(c, 0x00901f40u, 2u, 0xc085ull, 0x0ull);
    {   /* 00901f40 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00901f42u, 1u, 0x59ull, 0x0ull);
    {   /* 00901f42 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901f43u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00901f4b; }  /* 00901f43 JGE 0x901f4b */
    s3_instruction(c, 0x00901f45u, 1u, 0x50ull, 0x0ull);
    {   /* 00901f45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901f46u, 5u, 0x15de99e8ull, 0x0ull);
    {   /* 00901f46 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x901f4bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00901f4bu);
L_00901f4b: ;
    s3_instruction(c, 0x00901f4bu, 1u, 0x53ull, 0x0ull);
    {   /* 00901f4b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901f4cu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00901f4c LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00901f52u, 5u, 0xffb0102ee8ull, 0x0ull);
    {   /* 00901f52 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x901f57u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00901f57u);
    s3_instruction(c, 0x00901f57u, 1u, 0x53ull, 0x0ull);
    {   /* 00901f57 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901f58u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00901f58 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00901f5eu, 4u, 0x4efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4eu));  /* 00901f5e MOV byte ptr [EBP + -0x4],0x4e */
    s3_instruction(c, 0x00901f62u, 5u, 0xffb0101ee8ull, 0x0ull);
    {   /* 00901f62 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x901f67u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00901f67u);
    s3_instruction(c, 0x00901f67u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00901f67 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00901f6du, 1u, 0x50ull, 0x0ull);
    {   /* 00901f6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901f6eu, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 00901f6e LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00901f74u, 1u, 0x50ull, 0x0ull);
    {   /* 00901f74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901f75u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00901f75 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00901f78u, 2u, 0x16aull, 0x0ull);
    {   /* 00901f78 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901f7au, 1u, 0x50ull, 0x0ull);
    {   /* 00901f7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901f7bu, 4u, 0x4ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4fu));  /* 00901f7b MOV byte ptr [EBP + -0x4],0x4f */
    s3_instruction(c, 0x00901f7fu, 5u, 0x88783e8ull, 0x0ull);
    {   /* 00901f7f CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x901f84u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00901f84u);
    s3_instruction(c, 0x00901f84u, 1u, 0x59ull, 0x0ull);
    {   /* 00901f84 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901f85u, 1u, 0x59ull, 0x0ull);
    {   /* 00901f85 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901f86u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00901f86 MOV ECX,EAX */
    s3_instruction(c, 0x00901f88u, 4u, 0x50fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x50u));  /* 00901f88 MOV byte ptr [EBP + -0x4],0x50 */
    s3_instruction(c, 0x00901f8cu, 5u, 0xffb26514e8ull, 0x0ull);
    {   /* 00901f8c CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x901f91u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00901f91u);
    s3_instruction(c, 0x00901f91u, 1u, 0x50ull, 0x0ull);
    {   /* 00901f91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901f92u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00901f92 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00901f95u, 5u, 0xffb2628ce8ull, 0x0ull);
    {   /* 00901f95 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x901f9au);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00901f9au);
    s3_instruction(c, 0x00901f9au, 1u, 0x51ull, 0x0ull);
    {   /* 00901f9a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901f9bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00901f9b MOV ECX,ESP */
    s3_instruction(c, 0x00901f9du, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00901f9d MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00901fa0u, 1u, 0x50ull, 0x0ull);
    {   /* 00901fa0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901fa1u, 5u, 0xffb23b37e8ull, 0x0ull);
    {   /* 00901fa1 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x901fa6u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00901fa6u);
    s3_instruction(c, 0x00901fa6u, 6u, 0x6208e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x620u);  /* 00901fa6 LEA ECX,dword ptr [ESI + 0x620] */
    s3_instruction(c, 0x00901facu, 4u, 0x50fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x50u));  /* 00901fac MOV byte ptr [EBP + -0x4],0x50 */
    s3_instruction(c, 0x00901fb0u, 5u, 0xffd49d17e8ull, 0x0ull);
    {   /* 00901fb0 CALL 0x64bccc */
        c->r[4] -= 4; wr32(c->r[4], 0x901fb5u);
        recomp_call(c, 0x64bcccu);
    }
    s3_verify_return(c, 0x00901fb5u);
    s3_instruction(c, 0x00901fb5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00901fb5 MOV ECX,EAX */
    s3_instruction(c, 0x00901fb7u, 5u, 0xffd491e5e8ull, 0x0ull);
    {   /* 00901fb7 CALL 0x64b1a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x901fbcu);
        recomp_call(c, 0x64b1a1u);
    }
    s3_verify_return(c, 0x00901fbcu);
    s3_instruction(c, 0x00901fbcu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00901fbc MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00901fbfu, 2u, 0xc82bull, 0x0ull);
    {   /* 00901fbf SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x00901fc1u, 3u, 0x26c96bull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x26u);  /* 00901fc1 IMUL ECX,ECX,0x26 */
    s3_instruction(c, 0x00901fc4u, 6u, 0xebc181ull, 0x0ull);
    {   /* 00901fc4 ADD ECX,0xeb */
        uint32_t a_ = c->r[1], b_ = 0xebu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00901fcau, 1u, 0x51ull, 0x0ull);
    {   /* 00901fca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901fcbu, 5u, 0xb768ull, 0x0ull);
    {   /* 00901fcb PUSH 0xb7 */
        uint32_t v_ = 0xb7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901fd0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00901fd0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00901fd3u, 5u, 0xffb1259ee8ull, 0x0ull);
    {   /* 00901fd3 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x901fd8u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00901fd8u);
    s3_instruction(c, 0x00901fd8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00901fd8 MOV ECX,EAX */
    s3_instruction(c, 0x00901fdau, 5u, 0xffb257cee8ull, 0x0ull);
    {   /* 00901fda CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x901fdfu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00901fdfu);
    s3_instruction(c, 0x00901fdfu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00901fdf LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00901fe2u, 5u, 0xffb59b07e8ull, 0x0ull);
    {   /* 00901fe2 CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x901fe7u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x00901fe7u);
    s3_instruction(c, 0x00901fe7u, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 00901fe7 LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00901fedu, 1u, 0x50ull, 0x0ull);
    {   /* 00901fed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901feeu, 4u, 0x4efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4eu));  /* 00901fee MOV byte ptr [EBP + -0x4],0x4e */
    s3_instruction(c, 0x00901ff2u, 5u, 0xffb00926e8ull, 0x0ull);
    {   /* 00901ff2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x901ff7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00901ff7u);
    s3_instruction(c, 0x00901ff7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00901ff7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00901ff9u, 1u, 0x59ull, 0x0ull);
    {   /* 00901ff9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00901ffau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00902002; }  /* 00901ffa JGE 0x902002 */
    s3_instruction(c, 0x00901ffcu, 1u, 0x50ull, 0x0ull);
    {   /* 00901ffc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00901ffdu, 5u, 0x15dde2e8ull, 0x0ull);
    {   /* 00901ffd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x902002u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00902002u);
L_00902002: ;
    s3_instruction(c, 0x00902002u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00902002 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00902008u, 1u, 0x50ull, 0x0ull);
    {   /* 00902008 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902009u, 4u, 0x4afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4au));  /* 00902009 MOV byte ptr [EBP + -0x4],0x4a */
    s3_instruction(c, 0x0090200du, 5u, 0xffb0090be8ull, 0x0ull);
    {   /* 0090200d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x902012u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00902012u);
    s3_instruction(c, 0x00902012u, 2u, 0xc085ull, 0x0ull);
    {   /* 00902012 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902014u, 1u, 0x59ull, 0x0ull);
    {   /* 00902014 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902015u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0090201d; }  /* 00902015 JGE 0x90201d */
    s3_instruction(c, 0x00902017u, 1u, 0x50ull, 0x0ull);
    {   /* 00902017 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902018u, 5u, 0x15ddc7e8ull, 0x0ull);
    {   /* 00902018 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x90201du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0090201du);
L_0090201d: ;
    s3_instruction(c, 0x0090201du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0090201d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00902020u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00902020 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x00902024u, 5u, 0xffb007c0e8ull, 0x0ull);
    {   /* 00902024 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x902029u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x00902029u);
    s3_instruction(c, 0x00902029u, 3u, 0xe845ffull, 0x0ull);
    {   /* 00902029 INC dword ptr [EBP + -0x18] */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090202cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0090202c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0090202fu, 3u, 0xb8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffb8u));  /* 0090202f MOV ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00902032u, 2u, 0xff33ull, 0x0ull);
    {   /* 00902032 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902034u, 5u, 0xfffffbf0e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00901c29;  /* 00902034 JMP 0x901c29 */
L_00902039: ;
    s3_instruction(c, 0x00902039u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00902039 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0090203cu, 5u, 0xffb1366ae8ull, 0x0ull);
    {   /* 0090203c CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x902041u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00902041u);
    s3_instruction(c, 0x00902041u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00902041 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00902044u, 5u, 0xffb13662e8ull, 0x0ull);
    {   /* 00902044 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x902049u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00902049u);
    s3_instruction(c, 0x00902049u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00902049 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0090204du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0090204d LEA ECX,dword ptr [EBP + 0x8] */
L_00902050: ;
    s3_instruction(c, 0x00902050u, 5u, 0xffb0428ae8ull, 0x0ull);
    {   /* 00902050 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x902055u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00902055u);
    s3_instruction(c, 0x00902055u, 5u, 0x14f8e9ull, 0x0ull);
    goto L_00903552;  /* 00902055 JMP 0x903552 */
L_0090205a: ;
    s3_instruction(c, 0x0090205au, 3u, 0x2f883ull, 0x0ull);
    {   /* 0090205a CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090205du, 6u, 0xa78850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00902adb; }  /* 0090205d JNE 0x902adb */
    s3_instruction(c, 0x00902063u, 3u, 0x87d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 00902063 MOV dword ptr [EBP + 0x8],EDI */
    s3_instruction(c, 0x00902066u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00902066 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00902069u, 1u, 0x50ull, 0x0ull);
    {   /* 00902069 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090206au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0090206a MOV ECX,ESI */
    s3_instruction(c, 0x0090206cu, 4u, 0x52fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x52u));  /* 0090206c MOV byte ptr [EBP + -0x4],0x52 */
    s3_instruction(c, 0x00902070u, 5u, 0xffb23bd7e8ull, 0x0ull);
    {   /* 00902070 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x902075u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x00902075u);
    s3_instruction(c, 0x00902075u, 1u, 0x53ull, 0x0ull);
    {   /* 00902075 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902076u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00902076 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x0090207cu, 4u, 0x53fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x53u));  /* 0090207c MOV byte ptr [EBP + -0x4],0x53 */
    s3_instruction(c, 0x00902080u, 5u, 0xffb00f00e8ull, 0x0ull);
    {   /* 00902080 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x902085u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00902085u);
    s3_instruction(c, 0x00902085u, 1u, 0x53ull, 0x0ull);
    {   /* 00902085 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902086u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00902086 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x0090208cu, 4u, 0x54fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x54u));  /* 0090208c MOV byte ptr [EBP + -0x4],0x54 */
    s3_instruction(c, 0x00902090u, 5u, 0xffb00ef0e8ull, 0x0ull);
    {   /* 00902090 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x902095u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00902095u);
    s3_instruction(c, 0x00902095u, 1u, 0x57ull, 0x0ull);
    {   /* 00902095 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902096u, 1u, 0x57ull, 0x0ull);
    {   /* 00902096 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902097u, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 00902097 LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x0090209du, 1u, 0x50ull, 0x0ull);
    {   /* 0090209d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090209eu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 0090209e LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x009020a4u, 1u, 0x50ull, 0x0ull);
    {   /* 009020a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009020a5u, 1u, 0x51ull, 0x0ull);
    {   /* 009020a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009020a6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009020a6 MOV EAX,ESP */
    s3_instruction(c, 0x009020a8u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 009020a8 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x009020abu, 5u, 0xa0468ull, 0x0ull);
    {   /* 009020ab PUSH 0xa04 */
        uint32_t v_ = 0xa04u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009020b0u, 1u, 0x50ull, 0x0ull);
    {   /* 009020b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009020b1u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 009020b1 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x009020b5u, 5u, 0xffe9c74be8ull, 0x0ull);
    {   /* 009020b5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9020bau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009020bau);
    s3_instruction(c, 0x009020bau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009020ba MOV ECX,EAX */
    s3_instruction(c, 0x009020bcu, 5u, 0xffb041d1e8ull, 0x0ull);
    {   /* 009020bc CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9020c1u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009020c1u);
    s3_instruction(c, 0x009020c1u, 6u, 0xffffff38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff38u);  /* 009020c1 LEA EAX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x009020c7u, 1u, 0x50ull, 0x0ull);
    {   /* 009020c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009020c8u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 009020c8 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x009020ccu, 5u, 0xffb043a1e8ull, 0x0ull);
    {   /* 009020cc CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x9020d1u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x009020d1u);
    s3_instruction(c, 0x009020d1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009020d1 MOV ECX,EAX */
    s3_instruction(c, 0x009020d3u, 5u, 0xffb005a8e8ull, 0x0ull);
    {   /* 009020d3 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x9020d8u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x009020d8u);
    s3_instruction(c, 0x009020d8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009020d8 MOV ECX,EAX */
    s3_instruction(c, 0x009020dau, 5u, 0xffb019b4e8ull, 0x0ull);
    {   /* 009020da CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9020dfu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x009020dfu);
    s3_instruction(c, 0x009020dfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009020df MOV ECX,EAX */
    s3_instruction(c, 0x009020e1u, 4u, 0x57fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x57u));  /* 009020e1 MOV byte ptr [EBP + -0x4],0x57 */
    s3_instruction(c, 0x009020e5u, 5u, 0xffb011c8e8ull, 0x0ull);
    {   /* 009020e5 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9020eau);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009020eau);
    s3_instruction(c, 0x009020eau, 2u, 0xc73bull, 0x0ull);
    {   /* 009020ea CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009020ecu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 009020ec MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x009020efu, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 009020ef MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x009020f2u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00902111; }  /* 009020f2 JE 0x902111 */
    s3_instruction(c, 0x009020f4u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009020f4 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009020f7u, 1u, 0x50ull, 0x0ull);
    {   /* 009020f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009020f8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 009020f8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009020fbu, 5u, 0xffb1c427e8ull, 0x0ull);
    {   /* 009020fb CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x902100u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00902100u);
    s3_instruction(c, 0x00902100u, 2u, 0xc73bull, 0x0ull);
    {   /* 00902100 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902102u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00902111; }  /* 00902102 JGE 0x902111 */
    s3_instruction(c, 0x00902104u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00902104 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902109u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00902111; }  /* 00902109 JE 0x902111 */
    s3_instruction(c, 0x0090210bu, 1u, 0x50ull, 0x0ull);
    {   /* 0090210b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090210cu, 5u, 0x15dcd3e8ull, 0x0ull);
    {   /* 0090210c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x902111u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00902111u);
L_00902111: ;
    s3_instruction(c, 0x00902111u, 6u, 0xffffff38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff38u);  /* 00902111 LEA EAX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00902117u, 1u, 0x50ull, 0x0ull);
    {   /* 00902117 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902118u, 4u, 0x5bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5bu));  /* 00902118 MOV byte ptr [EBP + -0x4],0x5b */
    s3_instruction(c, 0x0090211cu, 5u, 0xffb007fce8ull, 0x0ull);
    {   /* 0090211c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x902121u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00902121u);
    s3_instruction(c, 0x00902121u, 2u, 0xc73bull, 0x0ull);
    {   /* 00902121 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902123u, 1u, 0x59ull, 0x0ull);
    {   /* 00902123 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902124u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0090212c; }  /* 00902124 JGE 0x90212c */
    s3_instruction(c, 0x00902126u, 1u, 0x50ull, 0x0ull);
    {   /* 00902126 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902127u, 5u, 0x15dcb8e8ull, 0x0ull);
    {   /* 00902127 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x90212cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0090212cu);
L_0090212c: ;
    s3_instruction(c, 0x0090212cu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 0090212c LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00902132u, 1u, 0x50ull, 0x0ull);
    {   /* 00902132 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902133u, 4u, 0x5afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5au));  /* 00902133 MOV byte ptr [EBP + -0x4],0x5a */
    s3_instruction(c, 0x00902137u, 5u, 0xffb007e1e8ull, 0x0ull);
    {   /* 00902137 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x90213cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0090213cu);
    s3_instruction(c, 0x0090213cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0090213c CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090213eu, 1u, 0x59ull, 0x0ull);
    {   /* 0090213e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0090213fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00902147; }  /* 0090213f JGE 0x902147 */
    s3_instruction(c, 0x00902141u, 1u, 0x50ull, 0x0ull);
    {   /* 00902141 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902142u, 5u, 0x15dc9de8ull, 0x0ull);
    {   /* 00902142 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x902147u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00902147u);
L_00902147: ;
    s3_instruction(c, 0x00902147u, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 00902147 LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x0090214du, 1u, 0x50ull, 0x0ull);
    {   /* 0090214d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090214eu, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 0090214e MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x00902152u, 5u, 0xffb007c6e8ull, 0x0ull);
    {   /* 00902152 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x902157u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00902157u);
    s3_instruction(c, 0x00902157u, 2u, 0xc73bull, 0x0ull);
    {   /* 00902157 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902159u, 1u, 0x59ull, 0x0ull);
    {   /* 00902159 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0090215au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00902162; }  /* 0090215a JGE 0x902162 */
    s3_instruction(c, 0x0090215cu, 1u, 0x50ull, 0x0ull);
    {   /* 0090215c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090215du, 5u, 0x15dc82e8ull, 0x0ull);
    {   /* 0090215d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x902162u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00902162u);
L_00902162: ;
    s3_instruction(c, 0x00902162u, 1u, 0x53ull, 0x0ull);
    {   /* 00902162 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902163u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00902163 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00902166u, 5u, 0xffb00e1ae8ull, 0x0ull);
    {   /* 00902166 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x90216bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0090216bu);
    s3_instruction(c, 0x0090216bu, 1u, 0x53ull, 0x0ull);
    {   /* 0090216b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090216cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0090216c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0090216fu, 4u, 0x5cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5cu));  /* 0090216f MOV byte ptr [EBP + -0x4],0x5c */
    s3_instruction(c, 0x00902173u, 5u, 0xffb00e0de8ull, 0x0ull);
    {   /* 00902173 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x902178u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00902178u);
    s3_instruction(c, 0x00902178u, 1u, 0x53ull, 0x0ull);
    {   /* 00902178 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902179u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00902179 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0090217cu, 4u, 0x5dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5du));  /* 0090217c MOV byte ptr [EBP + -0x4],0x5d */
    s3_instruction(c, 0x00902180u, 5u, 0xffb00e00e8ull, 0x0ull);
    {   /* 00902180 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x902185u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00902185u);
    s3_instruction(c, 0x00902185u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00902185 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00902188u, 1u, 0x50ull, 0x0ull);
    {   /* 00902188 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902189u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00902189 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0090218cu, 1u, 0x50ull, 0x0ull);
    {   /* 0090218c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090218du, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0090218d LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00902190u, 1u, 0x57ull, 0x0ull);
    {   /* 00902190 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902191u, 1u, 0x50ull, 0x0ull);
    {   /* 00902191 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902192u, 4u, 0x5efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5eu));  /* 00902192 MOV byte ptr [EBP + -0x4],0x5e */
    s3_instruction(c, 0x00902196u, 5u, 0x8856ce8ull, 0x0ull);
    {   /* 00902196 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x90219bu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x0090219bu);
    s3_instruction(c, 0x0090219bu, 1u, 0x59ull, 0x0ull);
    {   /* 0090219b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0090219cu, 1u, 0x59ull, 0x0ull);
    {   /* 0090219c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0090219du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0090219d MOV ECX,EAX */
    s3_instruction(c, 0x0090219fu, 4u, 0x5ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5fu));  /* 0090219f MOV byte ptr [EBP + -0x4],0x5f */
    s3_instruction(c, 0x009021a3u, 5u, 0xffb262fde8ull, 0x0ull);
    {   /* 009021a3 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9021a8u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x009021a8u);
    s3_instruction(c, 0x009021a8u, 1u, 0x50ull, 0x0ull);
    {   /* 009021a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009021a9u, 6u, 0x6c48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6c4u);  /* 009021a9 LEA ECX,dword ptr [ESI + 0x6c4] */
    s3_instruction(c, 0x009021afu, 5u, 0xffb26072e8ull, 0x0ull);
    {   /* 009021af CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x9021b4u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x009021b4u);
    s3_instruction(c, 0x009021b4u, 1u, 0x51ull, 0x0ull);
    {   /* 009021b4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009021b5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009021b5 MOV ECX,ESP */
    s3_instruction(c, 0x009021b7u, 3u, 0xb46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[4]));  /* 009021b7 MOV dword ptr [EBP + -0x4c],ESP */
    s3_instruction(c, 0x009021bau, 1u, 0x50ull, 0x0ull);
    {   /* 009021ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009021bbu, 5u, 0xffb2391de8ull, 0x0ull);
    {   /* 009021bb CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x9021c0u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x009021c0u);
    s3_instruction(c, 0x009021c0u, 5u, 0x10d68ull, 0x0ull);
    {   /* 009021c0 PUSH 0x10d */
        uint32_t v_ = 0x10du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009021c5u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009021c5 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009021c8u, 1u, 0x50ull, 0x0ull);
    {   /* 009021c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009021c9u, 6u, 0x6c48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6c4u);  /* 009021c9 LEA ECX,dword ptr [ESI + 0x6c4] */
    s3_instruction(c, 0x009021cfu, 4u, 0x60fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x60u));  /* 009021cf MOV byte ptr [EBP + -0x4],0x60 */
    s3_instruction(c, 0x009021d3u, 5u, 0xffb2604ee8ull, 0x0ull);
    {   /* 009021d3 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x9021d8u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x009021d8u);
    s3_instruction(c, 0x009021d8u, 1u, 0x51ull, 0x0ull);
    {   /* 009021d8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009021d9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009021d9 MOV ECX,ESP */
    s3_instruction(c, 0x009021dbu, 3u, 0xa06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[4]));  /* 009021db MOV dword ptr [EBP + -0x60],ESP */
    s3_instruction(c, 0x009021deu, 1u, 0x50ull, 0x0ull);
    {   /* 009021de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009021dfu, 5u, 0xffb238f9e8ull, 0x0ull);
    {   /* 009021df CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x9021e4u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x009021e4u);
    s3_instruction(c, 0x009021e4u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 009021e4 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009021e7u, 1u, 0x57ull, 0x0ull);
    {   /* 009021e7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009021e8u, 1u, 0x50ull, 0x0ull);
    {   /* 009021e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009021e9u, 4u, 0x61fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x61u));  /* 009021e9 MOV byte ptr [EBP + -0x4],0x61 */
    s3_instruction(c, 0x009021edu, 5u, 0x88515e8ull, 0x0ull);
    {   /* 009021ed CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x9021f2u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x009021f2u);
    s3_instruction(c, 0x009021f2u, 1u, 0x59ull, 0x0ull);
    {   /* 009021f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009021f3u, 1u, 0x59ull, 0x0ull);
    {   /* 009021f3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009021f4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009021f4 MOV ECX,EAX */
    s3_instruction(c, 0x009021f6u, 4u, 0x63fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x63u));  /* 009021f6 MOV byte ptr [EBP + -0x4],0x63 */
    s3_instruction(c, 0x009021fau, 5u, 0xffb262a9e8ull, 0x0ull);
    {   /* 009021fa CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9021ffu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x009021ffu);
    s3_instruction(c, 0x009021ffu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009021ff MOV ECX,EAX */
    s3_instruction(c, 0x00902201u, 5u, 0xffb25628e8ull, 0x0ull);
    {   /* 00902201 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x902206u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x00902206u);
    s3_instruction(c, 0x00902206u, 2u, 0x346aull, 0x0ull);
    {   /* 00902206 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902208u, 1u, 0x59ull, 0x0ull);
    {   /* 00902208 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902209u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 00902209 SHR EAX,0x1 */
    s3_instruction(c, 0x0090220bu, 2u, 0xc82bull, 0x0ull);
    {   /* 0090220b SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x0090220du, 1u, 0x51ull, 0x0ull);
    {   /* 0090220d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090220eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0090220e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00902211u, 4u, 0x64fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x64u));  /* 00902211 MOV byte ptr [EBP + -0x4],0x64 */
    s3_instruction(c, 0x00902215u, 5u, 0xffb1235ce8ull, 0x0ull);
    {   /* 00902215 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x90221au);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0090221au);
    s3_instruction(c, 0x0090221au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0090221a MOV ECX,EAX */
    s3_instruction(c, 0x0090221cu, 5u, 0xffb2558ce8ull, 0x0ull);
    {   /* 0090221c CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x902221u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00902221u);
    s3_instruction(c, 0x00902221u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00902221 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00902224u, 2u, 0xc73bull, 0x0ull);
    {   /* 00902224 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902226u, 4u, 0x5ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5fu));  /* 00902226 MOV byte ptr [EBP + -0x4],0x5f */
    s3_instruction(c, 0x0090222au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00902232; }  /* 0090222a JE 0x902232 */
    s3_instruction(c, 0x0090222cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0090222c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0090222eu, 1u, 0x50ull, 0x0ull);
    {   /* 0090222e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090222fu, 3u, 0x851ffull, 0x0ull);
    {   /* 0090222f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x902232u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00902232u);
L_00902232: ;
    s3_instruction(c, 0x00902232u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00902232 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00902235u, 2u, 0xc73bull, 0x0ull);
    {   /* 00902235 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902237u, 4u, 0x5efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5eu));  /* 00902237 MOV byte ptr [EBP + -0x4],0x5e */
    s3_instruction(c, 0x0090223bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00902243; }  /* 0090223b JE 0x902243 */
    s3_instruction(c, 0x0090223du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0090223d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0090223fu, 1u, 0x50ull, 0x0ull);
    {   /* 0090223f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902240u, 3u, 0x851ffull, 0x0ull);
    {   /* 00902240 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x902243u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00902243u);
L_00902243: ;
    s3_instruction(c, 0x00902243u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00902243 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00902246u, 1u, 0x50ull, 0x0ull);
    {   /* 00902246 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902247u, 4u, 0x5dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5du));  /* 00902247 MOV byte ptr [EBP + -0x4],0x5d */
    s3_instruction(c, 0x0090224bu, 5u, 0xffb006cde8ull, 0x0ull);
    {   /* 0090224b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x902250u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00902250u);
    s3_instruction(c, 0x00902250u, 2u, 0xc73bull, 0x0ull);
    {   /* 00902250 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902252u, 1u, 0x59ull, 0x0ull);
    {   /* 00902252 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902253u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0090225b; }  /* 00902253 JGE 0x90225b */
    s3_instruction(c, 0x00902255u, 1u, 0x50ull, 0x0ull);
    {   /* 00902255 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902256u, 5u, 0x15db89e8ull, 0x0ull);
    {   /* 00902256 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x90225bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0090225bu);
L_0090225b: ;
    s3_instruction(c, 0x0090225bu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0090225b LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0090225eu, 1u, 0x50ull, 0x0ull);
    {   /* 0090225e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090225fu, 4u, 0x5cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5cu));  /* 0090225f MOV byte ptr [EBP + -0x4],0x5c */
    s3_instruction(c, 0x00902263u, 5u, 0xffb006b5e8ull, 0x0ull);
    {   /* 00902263 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x902268u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00902268u);
    s3_instruction(c, 0x00902268u, 2u, 0xc73bull, 0x0ull);
    {   /* 00902268 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090226au, 1u, 0x59ull, 0x0ull);
    {   /* 0090226a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0090226bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00902273; }  /* 0090226b JGE 0x902273 */
    s3_instruction(c, 0x0090226du, 1u, 0x50ull, 0x0ull);
    {   /* 0090226d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090226eu, 5u, 0x15db71e8ull, 0x0ull);
    {   /* 0090226e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x902273u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00902273u);
L_00902273: ;
    s3_instruction(c, 0x00902273u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00902273 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00902276u, 1u, 0x50ull, 0x0ull);
    {   /* 00902276 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902277u, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 00902277 MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x0090227bu, 5u, 0xffb0069de8ull, 0x0ull);
    {   /* 0090227b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x902280u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00902280u);
    s3_instruction(c, 0x00902280u, 2u, 0xc73bull, 0x0ull);
    {   /* 00902280 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902282u, 1u, 0x59ull, 0x0ull);
    {   /* 00902282 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902283u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0090228b; }  /* 00902283 JGE 0x90228b */
    s3_instruction(c, 0x00902285u, 1u, 0x50ull, 0x0ull);
    {   /* 00902285 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902286u, 5u, 0x15db59e8ull, 0x0ull);
    {   /* 00902286 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x90228bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0090228bu);
L_0090228b: ;
    s3_instruction(c, 0x0090228bu, 1u, 0x53ull, 0x0ull);
    {   /* 0090228b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090228cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0090228c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0090228fu, 5u, 0xffb00cf1e8ull, 0x0ull);
    {   /* 0090228f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x902294u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00902294u);
    s3_instruction(c, 0x00902294u, 1u, 0x53ull, 0x0ull);
    {   /* 00902294 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902295u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00902295 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00902298u, 4u, 0x65fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x65u));  /* 00902298 MOV byte ptr [EBP + -0x4],0x65 */
    s3_instruction(c, 0x0090229cu, 5u, 0xffb00ce4e8ull, 0x0ull);
    {   /* 0090229c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9022a1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009022a1u);
    s3_instruction(c, 0x009022a1u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009022a1 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009022a4u, 1u, 0x50ull, 0x0ull);
    {   /* 009022a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009022a5u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009022a5 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009022a8u, 1u, 0x50ull, 0x0ull);
    {   /* 009022a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009022a9u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 009022a9 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009022acu, 2u, 0x16aull, 0x0ull);
    {   /* 009022ac PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009022aeu, 1u, 0x50ull, 0x0ull);
    {   /* 009022ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009022afu, 4u, 0x66fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x66u));  /* 009022af MOV byte ptr [EBP + -0x4],0x66 */
    s3_instruction(c, 0x009022b3u, 5u, 0x8844fe8ull, 0x0ull);
    {   /* 009022b3 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x9022b8u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x009022b8u);
    s3_instruction(c, 0x009022b8u, 1u, 0x59ull, 0x0ull);
    {   /* 009022b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009022b9u, 1u, 0x59ull, 0x0ull);
    {   /* 009022b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009022bau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009022ba MOV ECX,EAX */
    s3_instruction(c, 0x009022bcu, 4u, 0x67fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x67u));  /* 009022bc MOV byte ptr [EBP + -0x4],0x67 */
    s3_instruction(c, 0x009022c0u, 5u, 0xffb261e0e8ull, 0x0ull);
    {   /* 009022c0 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9022c5u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x009022c5u);
    s3_instruction(c, 0x009022c5u, 1u, 0x50ull, 0x0ull);
    {   /* 009022c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009022c6u, 6u, 0x6c48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6c4u);  /* 009022c6 LEA ECX,dword ptr [ESI + 0x6c4] */
    s3_instruction(c, 0x009022ccu, 5u, 0xffb25f55e8ull, 0x0ull);
    {   /* 009022cc CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x9022d1u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x009022d1u);
    s3_instruction(c, 0x009022d1u, 1u, 0x51ull, 0x0ull);
    {   /* 009022d1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009022d2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009022d2 MOV ECX,ESP */
    s3_instruction(c, 0x009022d4u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 009022d4 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x009022d7u, 1u, 0x50ull, 0x0ull);
    {   /* 009022d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009022d8u, 5u, 0xffb23800e8ull, 0x0ull);
    {   /* 009022d8 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x9022ddu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x009022ddu);
    s3_instruction(c, 0x009022ddu, 5u, 0x12568ull, 0x0ull);
    {   /* 009022dd PUSH 0x125 */
        uint32_t v_ = 0x125u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009022e2u, 2u, 0x3a6aull, 0x0ull);
    {   /* 009022e2 PUSH 0x3a */
        uint32_t v_ = 0x3au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009022e4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009022e4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009022e7u, 4u, 0x67fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x67u));  /* 009022e7 MOV byte ptr [EBP + -0x4],0x67 */
    s3_instruction(c, 0x009022ebu, 5u, 0xffb12286e8ull, 0x0ull);
    {   /* 009022eb CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x9022f0u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x009022f0u);
    s3_instruction(c, 0x009022f0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009022f0 MOV ECX,EAX */
    s3_instruction(c, 0x009022f2u, 5u, 0xffb254b6e8ull, 0x0ull);
    {   /* 009022f2 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x9022f7u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x009022f7u);
    s3_instruction(c, 0x009022f7u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009022f7 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009022fau, 2u, 0xc73bull, 0x0ull);
    {   /* 009022fa CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009022fcu, 4u, 0x66fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x66u));  /* 009022fc MOV byte ptr [EBP + -0x4],0x66 */
    s3_instruction(c, 0x00902300u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00902308; }  /* 00902300 JE 0x902308 */
    s3_instruction(c, 0x00902302u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00902302 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00902304u, 1u, 0x50ull, 0x0ull);
    {   /* 00902304 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902305u, 3u, 0x851ffull, 0x0ull);
    {   /* 00902305 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x902308u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00902308u);
L_00902308: ;
    s3_instruction(c, 0x00902308u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00902308 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0090230bu, 1u, 0x50ull, 0x0ull);
    {   /* 0090230b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090230cu, 4u, 0x65fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x65u));  /* 0090230c MOV byte ptr [EBP + -0x4],0x65 */
    s3_instruction(c, 0x00902310u, 5u, 0xffb00608e8ull, 0x0ull);
    {   /* 00902310 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x902315u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00902315u);
    s3_instruction(c, 0x00902315u, 2u, 0xc73bull, 0x0ull);
    {   /* 00902315 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902317u, 1u, 0x59ull, 0x0ull);
    {   /* 00902317 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902318u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00902320; }  /* 00902318 JGE 0x902320 */
    s3_instruction(c, 0x0090231au, 1u, 0x50ull, 0x0ull);
    {   /* 0090231a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090231bu, 5u, 0x15dac4e8ull, 0x0ull);
    {   /* 0090231b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x902320u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00902320u);
L_00902320: ;
    s3_instruction(c, 0x00902320u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00902320 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00902323u, 1u, 0x50ull, 0x0ull);
    {   /* 00902323 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902324u, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 00902324 MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x00902328u, 5u, 0xffb005f0e8ull, 0x0ull);
    {   /* 00902328 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x90232du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0090232du);
    s3_instruction(c, 0x0090232du, 2u, 0xc73bull, 0x0ull);
    {   /* 0090232d CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090232fu, 1u, 0x59ull, 0x0ull);
    {   /* 0090232f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902330u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00902338; }  /* 00902330 JGE 0x902338 */
    s3_instruction(c, 0x00902332u, 1u, 0x50ull, 0x0ull);
    {   /* 00902332 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902333u, 5u, 0x15daace8ull, 0x0ull);
    {   /* 00902333 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x902338u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00902338u);
L_00902338: ;
    s3_instruction(c, 0x00902338u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00902338 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0090233bu, 5u, 0x158b68ull, 0x0ull);
    {   /* 0090233b PUSH 0x158b */
        uint32_t v_ = 0x158bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902340u, 1u, 0x50ull, 0x0ull);
    {   /* 00902340 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902341u, 5u, 0xffe9c4bfe8ull, 0x0ull);
    {   /* 00902341 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x902346u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00902346u);
    s3_instruction(c, 0x00902346u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00902346 MOV ECX,EAX */
    s3_instruction(c, 0x00902348u, 5u, 0xffb04108e8ull, 0x0ull);
    {   /* 00902348 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x90234du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0090234du);
    s3_instruction(c, 0x0090234du, 6u, 0x6d8b6ffull, 0x0ull);
    {   /* 0090234d PUSH dword ptr [ESI + 0x6d8] */
        uint32_t v_ = rd32((c->r[6] + 0x6d8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902353u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00902353 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00902355u, 1u, 0x50ull, 0x0ull);
    {   /* 00902355 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902356u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00902356 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00902359u, 1u, 0x50ull, 0x0ull);
    {   /* 00902359 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090235au, 4u, 0x69fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x69u));  /* 0090235a MOV byte ptr [EBP + -0x4],0x69 */
    s3_instruction(c, 0x0090235eu, 5u, 0xffb437e8e8ull, 0x0ull);
    {   /* 0090235e CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x902363u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00902363u);
    s3_instruction(c, 0x00902363u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00902363 ADD ESP,0xc */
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
    s3_instruction(c, 0x00902366u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00902366 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00902369u, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 00902369 MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x0090236du, 5u, 0xffb03f6de8ull, 0x0ull);
    {   /* 0090236d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x902372u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00902372u);
    s3_instruction(c, 0x00902372u, 1u, 0x53ull, 0x0ull);
    {   /* 00902372 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902373u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00902373 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00902376u, 5u, 0xffb00c0ae8ull, 0x0ull);
    {   /* 00902376 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x90237bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0090237bu);
    s3_instruction(c, 0x0090237bu, 1u, 0x53ull, 0x0ull);
    {   /* 0090237b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090237cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0090237c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0090237fu, 4u, 0x6afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6au));  /* 0090237f MOV byte ptr [EBP + -0x4],0x6a */
    s3_instruction(c, 0x00902383u, 5u, 0xffb00bfde8ull, 0x0ull);
    {   /* 00902383 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x902388u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00902388u);
    s3_instruction(c, 0x00902388u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00902388 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0090238bu, 1u, 0x50ull, 0x0ull);
    {   /* 0090238b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090238cu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0090238c LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0090238fu, 1u, 0x50ull, 0x0ull);
    {   /* 0090238f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902390u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00902390 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00902393u, 2u, 0x16aull, 0x0ull);
    {   /* 00902393 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902395u, 1u, 0x50ull, 0x0ull);
    {   /* 00902395 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902396u, 4u, 0x6bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6bu));  /* 00902396 MOV byte ptr [EBP + -0x4],0x6b */
    s3_instruction(c, 0x0090239au, 5u, 0x88368e8ull, 0x0ull);
    {   /* 0090239a CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x90239fu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x0090239fu);
    s3_instruction(c, 0x0090239fu, 1u, 0x59ull, 0x0ull);
    {   /* 0090239f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009023a0u, 1u, 0x59ull, 0x0ull);
    {   /* 009023a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009023a1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009023a1 MOV ECX,EAX */
    s3_instruction(c, 0x009023a3u, 4u, 0x6cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6cu));  /* 009023a3 MOV byte ptr [EBP + -0x4],0x6c */
    s3_instruction(c, 0x009023a7u, 5u, 0xffb260f9e8ull, 0x0ull);
    {   /* 009023a7 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9023acu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x009023acu);
    s3_instruction(c, 0x009023acu, 1u, 0x50ull, 0x0ull);
    {   /* 009023ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009023adu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009023ad LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009023b0u, 5u, 0xffb25e71e8ull, 0x0ull);
    {   /* 009023b0 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x9023b5u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x009023b5u);
    s3_instruction(c, 0x009023b5u, 1u, 0x51ull, 0x0ull);
    {   /* 009023b5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009023b6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009023b6 MOV ECX,ESP */
    s3_instruction(c, 0x009023b8u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 009023b8 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x009023bbu, 1u, 0x50ull, 0x0ull);
    {   /* 009023bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009023bcu, 5u, 0xffb2371ce8ull, 0x0ull);
    {   /* 009023bc CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x9023c1u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x009023c1u);
    s3_instruction(c, 0x009023c1u, 5u, 0x13768ull, 0x0ull);
    {   /* 009023c1 PUSH 0x137 */
        uint32_t v_ = 0x137u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009023c6u, 2u, 0x3a6aull, 0x0ull);
    {   /* 009023c6 PUSH 0x3a */
        uint32_t v_ = 0x3au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009023c8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009023c8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009023cbu, 4u, 0x6cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6cu));  /* 009023cb MOV byte ptr [EBP + -0x4],0x6c */
    s3_instruction(c, 0x009023cfu, 5u, 0xffb121a2e8ull, 0x0ull);
    {   /* 009023cf CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x9023d4u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x009023d4u);
    s3_instruction(c, 0x009023d4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009023d4 MOV ECX,EAX */
    s3_instruction(c, 0x009023d6u, 5u, 0xffb253d2e8ull, 0x0ull);
    {   /* 009023d6 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x9023dbu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x009023dbu);
    s3_instruction(c, 0x009023dbu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009023db MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009023deu, 2u, 0xc73bull, 0x0ull);
    {   /* 009023de CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009023e0u, 4u, 0x6bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6bu));  /* 009023e0 MOV byte ptr [EBP + -0x4],0x6b */
    s3_instruction(c, 0x009023e4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009023ec; }  /* 009023e4 JE 0x9023ec */
    s3_instruction(c, 0x009023e6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009023e6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009023e8u, 1u, 0x50ull, 0x0ull);
    {   /* 009023e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009023e9u, 3u, 0x851ffull, 0x0ull);
    {   /* 009023e9 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9023ecu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009023ecu);
L_009023ec: ;
    s3_instruction(c, 0x009023ecu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009023ec LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009023efu, 1u, 0x50ull, 0x0ull);
    {   /* 009023ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009023f0u, 4u, 0x6afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6au));  /* 009023f0 MOV byte ptr [EBP + -0x4],0x6a */
    s3_instruction(c, 0x009023f4u, 5u, 0xffb00524e8ull, 0x0ull);
    {   /* 009023f4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9023f9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009023f9u);
    s3_instruction(c, 0x009023f9u, 2u, 0xc73bull, 0x0ull);
    {   /* 009023f9 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009023fbu, 1u, 0x59ull, 0x0ull);
    {   /* 009023fb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009023fcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00902404; }  /* 009023fc JGE 0x902404 */
    s3_instruction(c, 0x009023feu, 1u, 0x50ull, 0x0ull);
    {   /* 009023fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009023ffu, 5u, 0x15d9e0e8ull, 0x0ull);
    {   /* 009023ff CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x902404u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00902404u);
L_00902404: ;
    s3_instruction(c, 0x00902404u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00902404 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00902407u, 1u, 0x50ull, 0x0ull);
    {   /* 00902407 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902408u, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 00902408 MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x0090240cu, 5u, 0xffb0050ce8ull, 0x0ull);
    {   /* 0090240c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x902411u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00902411u);
    s3_instruction(c, 0x00902411u, 2u, 0xc73bull, 0x0ull);
    {   /* 00902411 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902413u, 1u, 0x59ull, 0x0ull);
    {   /* 00902413 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902414u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0090241c; }  /* 00902414 JGE 0x90241c */
    s3_instruction(c, 0x00902416u, 1u, 0x50ull, 0x0ull);
    {   /* 00902416 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902417u, 5u, 0x15d9c8e8ull, 0x0ull);
    {   /* 00902417 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x90241cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0090241cu);
L_0090241c: ;
    s3_instruction(c, 0x0090241cu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0090241c LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0090241fu, 5u, 0x158b68ull, 0x0ull);
    {   /* 0090241f PUSH 0x158b */
        uint32_t v_ = 0x158bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902424u, 1u, 0x50ull, 0x0ull);
    {   /* 00902424 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902425u, 5u, 0xffe9c3dbe8ull, 0x0ull);
    {   /* 00902425 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x90242au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0090242au);
    s3_instruction(c, 0x0090242au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0090242a MOV ECX,EAX */
    s3_instruction(c, 0x0090242cu, 5u, 0xffb04024e8ull, 0x0ull);
    {   /* 0090242c CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x902431u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00902431u);
    s3_instruction(c, 0x00902431u, 6u, 0x6dcb6ffull, 0x0ull);
    {   /* 00902431 PUSH dword ptr [ESI + 0x6dc] */
        uint32_t v_ = rd32((c->r[6] + 0x6dcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902437u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00902437 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00902439u, 1u, 0x50ull, 0x0ull);
    {   /* 00902439 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090243au, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0090243a LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0090243du, 1u, 0x50ull, 0x0ull);
    {   /* 0090243d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090243eu, 4u, 0x6efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6eu));  /* 0090243e MOV byte ptr [EBP + -0x4],0x6e */
    s3_instruction(c, 0x00902442u, 5u, 0xffb43704e8ull, 0x0ull);
    {   /* 00902442 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x902447u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00902447u);
    s3_instruction(c, 0x00902447u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00902447 ADD ESP,0xc */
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
    s3_instruction(c, 0x0090244au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0090244a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0090244du, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 0090244d MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x00902451u, 5u, 0xffb03e89e8ull, 0x0ull);
    {   /* 00902451 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x902456u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00902456u);
    s3_instruction(c, 0x00902456u, 1u, 0x53ull, 0x0ull);
    {   /* 00902456 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902457u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00902457 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0090245au, 5u, 0xffb00b26e8ull, 0x0ull);
    {   /* 0090245a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x90245fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0090245fu);
    s3_instruction(c, 0x0090245fu, 1u, 0x53ull, 0x0ull);
    {   /* 0090245f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902460u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00902460 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00902463u, 4u, 0x6ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6fu));  /* 00902463 MOV byte ptr [EBP + -0x4],0x6f */
    s3_instruction(c, 0x00902467u, 5u, 0xffb00b19e8ull, 0x0ull);
    {   /* 00902467 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x90246cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0090246cu);
    s3_instruction(c, 0x0090246cu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0090246c LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0090246fu, 1u, 0x50ull, 0x0ull);
    {   /* 0090246f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902470u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00902470 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00902473u, 1u, 0x50ull, 0x0ull);
    {   /* 00902473 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902474u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00902474 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00902477u, 2u, 0x16aull, 0x0ull);
    {   /* 00902477 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902479u, 1u, 0x50ull, 0x0ull);
    {   /* 00902479 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090247au, 4u, 0x70fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x70u));  /* 0090247a MOV byte ptr [EBP + -0x4],0x70 */
    s3_instruction(c, 0x0090247eu, 5u, 0x88284e8ull, 0x0ull);
    {   /* 0090247e CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x902483u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00902483u);
    s3_instruction(c, 0x00902483u, 1u, 0x59ull, 0x0ull);
    {   /* 00902483 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902484u, 1u, 0x59ull, 0x0ull);
    {   /* 00902484 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902485u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00902485 MOV ECX,EAX */
    s3_instruction(c, 0x00902487u, 4u, 0x71fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x71u));  /* 00902487 MOV byte ptr [EBP + -0x4],0x71 */
    s3_instruction(c, 0x0090248bu, 5u, 0xffb26015e8ull, 0x0ull);
    {   /* 0090248b CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x902490u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00902490u);
    s3_instruction(c, 0x00902490u, 1u, 0x50ull, 0x0ull);
    {   /* 00902490 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902491u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00902491 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00902494u, 5u, 0xffb25d8de8ull, 0x0ull);
    {   /* 00902494 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x902499u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00902499u);
    s3_instruction(c, 0x00902499u, 1u, 0x51ull, 0x0ull);
    {   /* 00902499 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090249au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0090249a MOV ECX,ESP */
    s3_instruction(c, 0x0090249cu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 0090249c MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x0090249fu, 1u, 0x50ull, 0x0ull);
    {   /* 0090249f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009024a0u, 5u, 0xffb23638e8ull, 0x0ull);
    {   /* 009024a0 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x9024a5u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x009024a5u);
    s3_instruction(c, 0x009024a5u, 5u, 0x12568ull, 0x0ull);
    {   /* 009024a5 PUSH 0x125 */
        uint32_t v_ = 0x125u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009024aau, 5u, 0xbd68ull, 0x0ull);
    {   /* 009024aa PUSH 0xbd */
        uint32_t v_ = 0xbdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009024afu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009024af LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009024b2u, 4u, 0x71fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x71u));  /* 009024b2 MOV byte ptr [EBP + -0x4],0x71 */
    s3_instruction(c, 0x009024b6u, 5u, 0xffb120bbe8ull, 0x0ull);
    {   /* 009024b6 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x9024bbu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x009024bbu);
    s3_instruction(c, 0x009024bbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009024bb MOV ECX,EAX */
    s3_instruction(c, 0x009024bdu, 5u, 0xffb252ebe8ull, 0x0ull);
    {   /* 009024bd CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x9024c2u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x009024c2u);
    s3_instruction(c, 0x009024c2u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009024c2 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009024c5u, 2u, 0xc73bull, 0x0ull);
    {   /* 009024c5 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009024c7u, 4u, 0x70fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x70u));  /* 009024c7 MOV byte ptr [EBP + -0x4],0x70 */
    s3_instruction(c, 0x009024cbu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009024d3; }  /* 009024cb JE 0x9024d3 */
    s3_instruction(c, 0x009024cdu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009024cd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009024cfu, 1u, 0x50ull, 0x0ull);
    {   /* 009024cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009024d0u, 3u, 0x851ffull, 0x0ull);
    {   /* 009024d0 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9024d3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009024d3u);
L_009024d3: ;
    s3_instruction(c, 0x009024d3u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009024d3 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009024d6u, 1u, 0x50ull, 0x0ull);
    {   /* 009024d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009024d7u, 4u, 0x6ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6fu));  /* 009024d7 MOV byte ptr [EBP + -0x4],0x6f */
    s3_instruction(c, 0x009024dbu, 5u, 0xffb0043de8ull, 0x0ull);
    {   /* 009024db CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9024e0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009024e0u);
    s3_instruction(c, 0x009024e0u, 2u, 0xc73bull, 0x0ull);
    {   /* 009024e0 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009024e2u, 1u, 0x59ull, 0x0ull);
    {   /* 009024e2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009024e3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009024eb; }  /* 009024e3 JGE 0x9024eb */
    s3_instruction(c, 0x009024e5u, 1u, 0x50ull, 0x0ull);
    {   /* 009024e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009024e6u, 5u, 0x15d8f9e8ull, 0x0ull);
    {   /* 009024e6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9024ebu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009024ebu);
L_009024eb: ;
    s3_instruction(c, 0x009024ebu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009024eb LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009024eeu, 1u, 0x50ull, 0x0ull);
    {   /* 009024ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009024efu, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 009024ef MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x009024f3u, 5u, 0xffb00425e8ull, 0x0ull);
    {   /* 009024f3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9024f8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009024f8u);
    s3_instruction(c, 0x009024f8u, 2u, 0xc73bull, 0x0ull);
    {   /* 009024f8 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009024fau, 1u, 0x59ull, 0x0ull);
    {   /* 009024fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009024fbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00902503; }  /* 009024fb JGE 0x902503 */
    s3_instruction(c, 0x009024fdu, 1u, 0x50ull, 0x0ull);
    {   /* 009024fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009024feu, 5u, 0x15d8e1e8ull, 0x0ull);
    {   /* 009024fe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x902503u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00902503u);
L_00902503: ;
    s3_instruction(c, 0x00902503u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00902503 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00902506u, 5u, 0x158b68ull, 0x0ull);
    {   /* 00902506 PUSH 0x158b */
        uint32_t v_ = 0x158bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090250bu, 1u, 0x50ull, 0x0ull);
    {   /* 0090250b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090250cu, 5u, 0xffe9c2f4e8ull, 0x0ull);
    {   /* 0090250c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x902511u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00902511u);
    s3_instruction(c, 0x00902511u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00902511 MOV ECX,EAX */
    s3_instruction(c, 0x00902513u, 5u, 0xffb03f3de8ull, 0x0ull);
    {   /* 00902513 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x902518u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00902518u);
    s3_instruction(c, 0x00902518u, 6u, 0x6e0b6ffull, 0x0ull);
    {   /* 00902518 PUSH dword ptr [ESI + 0x6e0] */
        uint32_t v_ = rd32((c->r[6] + 0x6e0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090251eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0090251e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00902520u, 1u, 0x50ull, 0x0ull);
    {   /* 00902520 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902521u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00902521 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00902524u, 1u, 0x50ull, 0x0ull);
    {   /* 00902524 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902525u, 4u, 0x73fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x73u));  /* 00902525 MOV byte ptr [EBP + -0x4],0x73 */
    s3_instruction(c, 0x00902529u, 5u, 0xffb4361de8ull, 0x0ull);
    {   /* 00902529 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x90252eu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0090252eu);
    s3_instruction(c, 0x0090252eu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0090252e ADD ESP,0xc */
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
    s3_instruction(c, 0x00902531u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00902531 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00902534u, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 00902534 MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x00902538u, 5u, 0xffb03da2e8ull, 0x0ull);
    {   /* 00902538 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x90253du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0090253du);
    s3_instruction(c, 0x0090253du, 1u, 0x53ull, 0x0ull);
    {   /* 0090253d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090253eu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0090253e LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00902541u, 5u, 0xffb00a3fe8ull, 0x0ull);
    {   /* 00902541 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x902546u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00902546u);
    s3_instruction(c, 0x00902546u, 1u, 0x53ull, 0x0ull);
    {   /* 00902546 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902547u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00902547 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0090254au, 4u, 0x74fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x74u));  /* 0090254a MOV byte ptr [EBP + -0x4],0x74 */
    s3_instruction(c, 0x0090254eu, 5u, 0xffb00a32e8ull, 0x0ull);
    {   /* 0090254e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x902553u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00902553u);
    s3_instruction(c, 0x00902553u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00902553 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00902556u, 1u, 0x50ull, 0x0ull);
    {   /* 00902556 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902557u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00902557 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0090255au, 1u, 0x50ull, 0x0ull);
    {   /* 0090255a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090255bu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0090255b LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0090255eu, 2u, 0x16aull, 0x0ull);
    {   /* 0090255e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902560u, 1u, 0x50ull, 0x0ull);
    {   /* 00902560 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902561u, 4u, 0x75fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x75u));  /* 00902561 MOV byte ptr [EBP + -0x4],0x75 */
    s3_instruction(c, 0x00902565u, 5u, 0x8819de8ull, 0x0ull);
    {   /* 00902565 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x90256au);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x0090256au);
    s3_instruction(c, 0x0090256au, 1u, 0x59ull, 0x0ull);
    {   /* 0090256a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0090256bu, 1u, 0x59ull, 0x0ull);
    {   /* 0090256b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0090256cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0090256c MOV ECX,EAX */
    s3_instruction(c, 0x0090256eu, 4u, 0x76fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x76u));  /* 0090256e MOV byte ptr [EBP + -0x4],0x76 */
    s3_instruction(c, 0x00902572u, 5u, 0xffb25f2ee8ull, 0x0ull);
    {   /* 00902572 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x902577u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00902577u);
    s3_instruction(c, 0x00902577u, 1u, 0x50ull, 0x0ull);
    {   /* 00902577 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902578u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00902578 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0090257bu, 5u, 0xffb25ca6e8ull, 0x0ull);
    {   /* 0090257b CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x902580u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00902580u);
    s3_instruction(c, 0x00902580u, 1u, 0x51ull, 0x0ull);
    {   /* 00902580 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902581u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00902581 MOV ECX,ESP */
    s3_instruction(c, 0x00902583u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00902583 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00902586u, 1u, 0x50ull, 0x0ull);
    {   /* 00902586 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902587u, 5u, 0xffb23551e8ull, 0x0ull);
    {   /* 00902587 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x90258cu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0090258cu);
    s3_instruction(c, 0x0090258cu, 5u, 0x13768ull, 0x0ull);
    {   /* 0090258c PUSH 0x137 */
        uint32_t v_ = 0x137u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902591u, 5u, 0xbd68ull, 0x0ull);
    {   /* 00902591 PUSH 0xbd */
        uint32_t v_ = 0xbdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902596u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00902596 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00902599u, 4u, 0x76fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x76u));  /* 00902599 MOV byte ptr [EBP + -0x4],0x76 */
    s3_instruction(c, 0x0090259du, 5u, 0xffb11fd4e8ull, 0x0ull);
    {   /* 0090259d CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x9025a2u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x009025a2u);
    s3_instruction(c, 0x009025a2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009025a2 MOV ECX,EAX */
    s3_instruction(c, 0x009025a4u, 5u, 0xffb25204e8ull, 0x0ull);
    {   /* 009025a4 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x9025a9u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x009025a9u);
    s3_instruction(c, 0x009025a9u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009025a9 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009025acu, 2u, 0xc73bull, 0x0ull);
    {   /* 009025ac CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009025aeu, 4u, 0x75fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x75u));  /* 009025ae MOV byte ptr [EBP + -0x4],0x75 */
    s3_instruction(c, 0x009025b2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009025ba; }  /* 009025b2 JE 0x9025ba */
    s3_instruction(c, 0x009025b4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009025b4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009025b6u, 1u, 0x50ull, 0x0ull);
    {   /* 009025b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009025b7u, 3u, 0x851ffull, 0x0ull);
    {   /* 009025b7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9025bau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009025bau);
L_009025ba: ;
    s3_instruction(c, 0x009025bau, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009025ba LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009025bdu, 1u, 0x50ull, 0x0ull);
    {   /* 009025bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009025beu, 4u, 0x74fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x74u));  /* 009025be MOV byte ptr [EBP + -0x4],0x74 */
    s3_instruction(c, 0x009025c2u, 5u, 0xffb00356e8ull, 0x0ull);
    {   /* 009025c2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9025c7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009025c7u);
    s3_instruction(c, 0x009025c7u, 2u, 0xc73bull, 0x0ull);
    {   /* 009025c7 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009025c9u, 1u, 0x59ull, 0x0ull);
    {   /* 009025c9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009025cau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009025d2; }  /* 009025ca JGE 0x9025d2 */
    s3_instruction(c, 0x009025ccu, 1u, 0x50ull, 0x0ull);
    {   /* 009025cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009025cdu, 5u, 0x15d812e8ull, 0x0ull);
    {   /* 009025cd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9025d2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009025d2u);
L_009025d2: ;
    s3_instruction(c, 0x009025d2u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009025d2 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009025d5u, 1u, 0x50ull, 0x0ull);
    {   /* 009025d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009025d6u, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 009025d6 MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x009025dau, 5u, 0xffb0033ee8ull, 0x0ull);
    {   /* 009025da CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9025dfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009025dfu);
    s3_instruction(c, 0x009025dfu, 2u, 0xc73bull, 0x0ull);
    {   /* 009025df CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009025e1u, 1u, 0x59ull, 0x0ull);
    {   /* 009025e1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009025e2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009025ea; }  /* 009025e2 JGE 0x9025ea */
    s3_instruction(c, 0x009025e4u, 1u, 0x50ull, 0x0ull);
    {   /* 009025e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009025e5u, 5u, 0x15d7fae8ull, 0x0ull);
    {   /* 009025e5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9025eau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009025eau);
L_009025ea: ;
    s3_instruction(c, 0x009025eau, 6u, 0x64c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x64cu));  /* 009025ea MOV EAX,dword ptr [ESI + 0x64c] */
    s3_instruction(c, 0x009025f0u, 2u, 0xc73bull, 0x0ull);
    {   /* 009025f0 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009025f2u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009025f9; }  /* 009025f2 JE 0x9025f9 */
    s3_instruction(c, 0x009025f4u, 3u, 0xfc7839ull, 0x0ull);
    {   /* 009025f4 CMP dword ptr [EAX + -0x4],EDI */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x009025f7u, 2u, 0x4875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00902641; }  /* 009025f7 JNE 0x902641 */
L_009025f9: ;
    s3_instruction(c, 0x009025f9u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 009025f9 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009025fcu, 2u, 0xc73bull, 0x0ull);
    {   /* 009025fc CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009025feu, 4u, 0x53fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x53u));  /* 009025fe MOV byte ptr [EBP + -0x4],0x53 */
    s3_instruction(c, 0x00902602u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0090260a; }  /* 00902602 JE 0x90260a */
    s3_instruction(c, 0x00902604u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00902604 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00902606u, 1u, 0x50ull, 0x0ull);
    {   /* 00902606 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902607u, 3u, 0x851ffull, 0x0ull);
    {   /* 00902607 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x90260au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0090260au);
L_0090260a: ;
    s3_instruction(c, 0x0090260au, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0090260a MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0090260du, 2u, 0xc73bull, 0x0ull);
    {   /* 0090260d CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090260fu, 4u, 0x52fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x52u));  /* 0090260f MOV byte ptr [EBP + -0x4],0x52 */
    s3_instruction(c, 0x00902613u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0090261b; }  /* 00902613 JE 0x90261b */
    s3_instruction(c, 0x00902615u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00902615 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00902617u, 1u, 0x50ull, 0x0ull);
    {   /* 00902617 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902618u, 3u, 0x851ffull, 0x0ull);
    {   /* 00902618 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x90261bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0090261bu);
L_0090261b: ;
    s3_instruction(c, 0x0090261bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0090261b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0090261eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0090261e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00902622u, 5u, 0xffb03cb8e8ull, 0x0ull);
    {   /* 00902622 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x902627u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00902627u);
    s3_instruction(c, 0x00902627u, 3u, 0xa8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa8u));  /* 00902627 MOV EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0090262au, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0090262a AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090262eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0090262e CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902630u, 6u, 0x10f4840full, 0x0ull);
    if (c->eflags_zf) { goto L_0090372a; }  /* 00902630 JE 0x90372a */
    s3_instruction(c, 0x00902636u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00902636 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00902638u, 1u, 0x50ull, 0x0ull);
    {   /* 00902638 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902639u, 3u, 0x851ffull, 0x0ull);
    {   /* 00902639 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x90263cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0090263cu);
    s3_instruction(c, 0x0090263cu, 5u, 0x10e9e9ull, 0x0ull);
    goto L_0090372a;  /* 0090263c JMP 0x90372a */
L_00902641: ;
    s3_instruction(c, 0x00902641u, 6u, 0x624868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x624u));  /* 00902641 MOV EAX,dword ptr [ESI + 0x624] */
    s3_instruction(c, 0x00902647u, 3u, 0x38488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x38u));  /* 00902647 MOV ECX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x0090264au, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 0090264a MOV dword ptr [EBP + -0x18],ECX */
L_0090264d: ;
    s3_instruction(c, 0x0090264du, 6u, 0x64c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x64cu));  /* 0090264d MOV EAX,dword ptr [ESI + 0x64c] */
    s3_instruction(c, 0x00902653u, 2u, 0xc73bull, 0x0ull);
    {   /* 00902653 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902655u, 6u, 0x452840full, 0x0ull);
    if (c->eflags_zf) { goto L_00902aad; }  /* 00902655 JE 0x902aad */
    s3_instruction(c, 0x0090265bu, 3u, 0xfc483bull, 0x0ull);
    {   /* 0090265b CMP ECX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090265eu, 6u, 0x449830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00902aad; }  /* 0090265e JAE 0x902aad */
    s3_instruction(c, 0x00902664u, 6u, 0x624868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x624u));  /* 00902664 MOV EAX,dword ptr [ESI + 0x624] */
    s3_instruction(c, 0x0090266au, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 0090266a MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x0090266du, 3u, 0x3c083ull, 0x0ull);
    {   /* 0090266d ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x00902670u, 2u, 0xc83bull, 0x0ull);
    {   /* 00902670 CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902672u, 6u, 0x4358d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00902aad; }  /* 00902672 JGE 0x902aad */
    s3_instruction(c, 0x00902678u, 1u, 0x57ull, 0x0ull);
    {   /* 00902678 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902679u, 1u, 0x57ull, 0x0ull);
    {   /* 00902679 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090267au, 1u, 0x57ull, 0x0ull);
    {   /* 0090267a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090267bu, 1u, 0x57ull, 0x0ull);
    {   /* 0090267b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090267cu, 1u, 0x57ull, 0x0ull);
    {   /* 0090267c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090267du, 1u, 0x57ull, 0x0ull);
    {   /* 0090267d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090267eu, 6u, 0x6208e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x620u);  /* 0090267e LEA ECX,dword ptr [ESI + 0x620] */
    s3_instruction(c, 0x00902684u, 5u, 0xffd49643e8ull, 0x0ull);
    {   /* 00902684 CALL 0x64bccc */
        c->r[4] -= 4; wr32(c->r[4], 0x902689u);
        recomp_call(c, 0x64bcccu);
    }
    s3_verify_return(c, 0x00902689u);
    s3_instruction(c, 0x00902689u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00902689 MOV ECX,EAX */
    s3_instruction(c, 0x0090268bu, 5u, 0xffd48b11e8ull, 0x0ull);
    {   /* 0090268b CALL 0x64b1a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x902690u);
        recomp_call(c, 0x64b1a1u);
    }
    s3_verify_return(c, 0x00902690u);
    s3_instruction(c, 0x00902690u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00902690 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00902693u, 2u, 0xc82bull, 0x0ull);
    {   /* 00902693 SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x00902695u, 3u, 0x26c96bull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x26u);  /* 00902695 IMUL ECX,ECX,0x26 */
    s3_instruction(c, 0x00902698u, 6u, 0xd4c181ull, 0x0ull);
    {   /* 00902698 ADD ECX,0xd4 */
        uint32_t a_ = c->r[1], b_ = 0xd4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090269eu, 1u, 0x51ull, 0x0ull);
    {   /* 0090269e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090269fu, 2u, 0x6a6aull, 0x0ull);
    {   /* 0090269f PUSH 0x6a */
        uint32_t v_ = 0x6au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009026a1u, 3u, 0xe875ffull, 0x0ull);
    {   /* 009026a1 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009026a4u, 6u, 0x64c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x64cu);  /* 009026a4 LEA ECX,dword ptr [ESI + 0x64c] */
    s3_instruction(c, 0x009026aau, 5u, 0xffcab5fbe8ull, 0x0ull);
    {   /* 009026aa CALL 0x5adcaa */
        c->r[4] -= 4; wr32(c->r[4], 0x9026afu);
        recomp_call(c, 0x5adcaau);
    }
    s3_verify_return(c, 0x009026afu);
    s3_instruction(c, 0x009026afu, 2u, 0x30ffull, 0x0ull);
    {   /* 009026af PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009026b1u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 009026b1 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009026b4u, 1u, 0x51ull, 0x0ull);
    {   /* 009026b4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009026b5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009026b5 MOV ECX,ESP */
    s3_instruction(c, 0x009026b7u, 3u, 0xb46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[4]));  /* 009026b7 MOV dword ptr [EBP + -0x4c],ESP */
    s3_instruction(c, 0x009026bau, 1u, 0x50ull, 0x0ull);
    {   /* 009026ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009026bbu, 5u, 0xffb25b1de8ull, 0x0ull);
    {   /* 009026bb CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x9026c0u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x009026c0u);
    s3_instruction(c, 0x009026c0u, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 009026c0 MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x009026c4u, 5u, 0xffb25d2fe8ull, 0x0ull);
    {   /* 009026c4 CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9026c9u);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x009026c9u);
    s3_instruction(c, 0x009026c9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009026c9 MOV ECX,EAX */
    s3_instruction(c, 0x009026cbu, 5u, 0xffcd3d88e8ull, 0x0ull);
    {   /* 009026cb CALL 0x5d6458 */
        c->r[4] -= 4; wr32(c->r[4], 0x9026d0u);
        recomp_call(c, 0x5d6458u);
    }
    s3_verify_return(c, 0x009026d0u);
    s3_instruction(c, 0x009026d0u, 6u, 0x64c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x64cu));  /* 009026d0 MOV EAX,dword ptr [ESI + 0x64c] */
    s3_instruction(c, 0x009026d6u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 009026d6 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009026d9u, 3u, 0x8834ffull, 0x0ull);
    {   /* 009026d9 PUSH dword ptr [EAX + ECX*0x4] */
        uint32_t v_ = rd32((c->r[0] + c->r[1] * 4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009026dcu, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 009026dc MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x009026e2u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 009026e2 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009026e5u, 1u, 0x50ull, 0x0ull);
    {   /* 009026e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009026e6u, 5u, 0xffcccf53e8ull, 0x0ull);
    {   /* 009026e6 CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x9026ebu);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x009026ebu);
    s3_instruction(c, 0x009026ebu, 1u, 0x50ull, 0x0ull);
    {   /* 009026eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009026ecu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009026ec LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009026efu, 4u, 0x79fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x79u));  /* 009026ef MOV byte ptr [EBP + -0x4],0x79 */
    s3_instruction(c, 0x009026f3u, 5u, 0xffb15ad1e8ull, 0x0ull);
    {   /* 009026f3 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9026f8u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009026f8u);
    s3_instruction(c, 0x009026f8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009026f8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009026fbu, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 009026fb MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x009026ffu, 5u, 0xffb03bdbe8ull, 0x0ull);
    {   /* 009026ff CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x902704u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00902704u);
    s3_instruction(c, 0x00902704u, 2u, 0x646aull, 0x0ull);
    {   /* 00902704 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902706u, 1u, 0x51ull, 0x0ull);
    {   /* 00902706 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902707u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00902707 MOV EAX,ESP */
    s3_instruction(c, 0x00902709u, 3u, 0xb46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[4]));  /* 00902709 MOV dword ptr [EBP + -0x4c],ESP */
    s3_instruction(c, 0x0090270cu, 2u, 0x16aull, 0x0ull);
    {   /* 0090270c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090270eu, 1u, 0x50ull, 0x0ull);
    {   /* 0090270e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090270fu, 5u, 0x87ff3e8ull, 0x0ull);
    {   /* 0090270f CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x902714u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00902714u);
    s3_instruction(c, 0x00902714u, 1u, 0x59ull, 0x0ull);
    {   /* 00902714 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902715u, 1u, 0x59ull, 0x0ull);
    {   /* 00902715 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902716u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00902716 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00902719u, 1u, 0x50ull, 0x0ull);
    {   /* 00902719 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090271au, 5u, 0x865d4e8ull, 0x0ull);
    {   /* 0090271a CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x90271fu);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x0090271fu);
    s3_instruction(c, 0x0090271fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0090271f ADD ESP,0xc */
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
    s3_instruction(c, 0x00902722u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00902722 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00902725u, 1u, 0x50ull, 0x0ull);
    {   /* 00902725 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902726u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00902726 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x90272cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0090272cu);
    s3_instruction(c, 0x0090272cu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 0090272c LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0090272fu, 1u, 0x53ull, 0x0ull);
    {   /* 0090272f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902730u, 1u, 0x50ull, 0x0ull);
    {   /* 00902730 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902731u, 5u, 0xffb00456e8ull, 0x0ull);
    {   /* 00902731 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x902736u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00902736u);
    s3_instruction(c, 0x00902736u, 2u, 0xc73bull, 0x0ull);
    {   /* 00902736 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902738u, 1u, 0x59ull, 0x0ull);
    {   /* 00902738 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902739u, 1u, 0x59ull, 0x0ull);
    {   /* 00902739 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0090273au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00902742; }  /* 0090273a JGE 0x902742 */
    s3_instruction(c, 0x0090273cu, 1u, 0x50ull, 0x0ull);
    {   /* 0090273c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090273du, 5u, 0x15d6a2e8ull, 0x0ull);
    {   /* 0090273d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x902742u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00902742u);
L_00902742: ;
    s3_instruction(c, 0x00902742u, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 00902742 LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00902748u, 1u, 0x50ull, 0x0ull);
    {   /* 00902748 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902749u, 4u, 0x7afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7au));  /* 00902749 MOV byte ptr [EBP + -0x4],0x7a */
    s3_instruction(c, 0x0090274du, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0090274d CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x902753u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00902753u);
    s3_instruction(c, 0x00902753u, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 00902753 LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00902759u, 1u, 0x53ull, 0x0ull);
    {   /* 00902759 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090275au, 1u, 0x50ull, 0x0ull);
    {   /* 0090275a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090275bu, 5u, 0xffb0042ce8ull, 0x0ull);
    {   /* 0090275b CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x902760u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00902760u);
    s3_instruction(c, 0x00902760u, 2u, 0xc73bull, 0x0ull);
    {   /* 00902760 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902762u, 1u, 0x59ull, 0x0ull);
    {   /* 00902762 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902763u, 1u, 0x59ull, 0x0ull);
    {   /* 00902763 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902764u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0090276c; }  /* 00902764 JGE 0x90276c */
    s3_instruction(c, 0x00902766u, 1u, 0x50ull, 0x0ull);
    {   /* 00902766 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902767u, 5u, 0x15d678e8ull, 0x0ull);
    {   /* 00902767 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x90276cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0090276cu);
L_0090276c: ;
    s3_instruction(c, 0x0090276cu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 0090276c LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0090276fu, 1u, 0x50ull, 0x0ull);
    {   /* 0090276f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902770u, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 00902770 LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00902776u, 1u, 0x50ull, 0x0ull);
    {   /* 00902776 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902777u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00902777 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0090277au, 2u, 0x16aull, 0x0ull);
    {   /* 0090277a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090277cu, 1u, 0x50ull, 0x0ull);
    {   /* 0090277c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090277du, 4u, 0x7bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7bu));  /* 0090277d MOV byte ptr [EBP + -0x4],0x7b */
    s3_instruction(c, 0x00902781u, 5u, 0x87f81e8ull, 0x0ull);
    {   /* 00902781 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x902786u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00902786u);
    s3_instruction(c, 0x00902786u, 1u, 0x59ull, 0x0ull);
    {   /* 00902786 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902787u, 1u, 0x59ull, 0x0ull);
    {   /* 00902787 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902788u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00902788 MOV ECX,EAX */
    s3_instruction(c, 0x0090278au, 4u, 0x7cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7cu));  /* 0090278a MOV byte ptr [EBP + -0x4],0x7c */
    s3_instruction(c, 0x0090278eu, 5u, 0xffb25d12e8ull, 0x0ull);
    {   /* 0090278e CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x902793u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00902793u);
    s3_instruction(c, 0x00902793u, 1u, 0x50ull, 0x0ull);
    {   /* 00902793 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902794u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00902794 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00902797u, 5u, 0xffb25a8ae8ull, 0x0ull);
    {   /* 00902797 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x90279cu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0090279cu);
    s3_instruction(c, 0x0090279cu, 1u, 0x51ull, 0x0ull);
    {   /* 0090279c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090279du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0090279d MOV ECX,ESP */
    s3_instruction(c, 0x0090279fu, 3u, 0xb46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[4]));  /* 0090279f MOV dword ptr [EBP + -0x4c],ESP */
    s3_instruction(c, 0x009027a2u, 1u, 0x50ull, 0x0ull);
    {   /* 009027a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009027a3u, 5u, 0xffb23335e8ull, 0x0ull);
    {   /* 009027a3 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x9027a8u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x009027a8u);
    s3_instruction(c, 0x009027a8u, 6u, 0x6208e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x620u);  /* 009027a8 LEA ECX,dword ptr [ESI + 0x620] */
    s3_instruction(c, 0x009027aeu, 4u, 0x7cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7cu));  /* 009027ae MOV byte ptr [EBP + -0x4],0x7c */
    s3_instruction(c, 0x009027b2u, 5u, 0xffd49515e8ull, 0x0ull);
    {   /* 009027b2 CALL 0x64bccc */
        c->r[4] -= 4; wr32(c->r[4], 0x9027b7u);
        recomp_call(c, 0x64bcccu);
    }
    s3_verify_return(c, 0x009027b7u);
    s3_instruction(c, 0x009027b7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009027b7 MOV ECX,EAX */
    s3_instruction(c, 0x009027b9u, 5u, 0xffd489e3e8ull, 0x0ull);
    {   /* 009027b9 CALL 0x64b1a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9027beu);
        recomp_call(c, 0x64b1a1u);
    }
    s3_verify_return(c, 0x009027beu);
    s3_instruction(c, 0x009027beu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 009027be MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009027c1u, 2u, 0xc82bull, 0x0ull);
    {   /* 009027c1 SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x009027c3u, 3u, 0x26c96bull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x26u);  /* 009027c3 IMUL ECX,ECX,0x26 */
    s3_instruction(c, 0x009027c6u, 6u, 0xb3c181ull, 0x0ull);
    {   /* 009027c6 ADD ECX,0xb3 */
        uint32_t a_ = c->r[1], b_ = 0xb3u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009027ccu, 1u, 0x51ull, 0x0ull);
    {   /* 009027cc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009027cdu, 5u, 0x9368ull, 0x0ull);
    {   /* 009027cd PUSH 0x93 */
        uint32_t v_ = 0x93u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009027d2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009027d2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009027d5u, 5u, 0xffb11d9ce8ull, 0x0ull);
    {   /* 009027d5 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x9027dau);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x009027dau);
    s3_instruction(c, 0x009027dau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009027da MOV ECX,EAX */
    s3_instruction(c, 0x009027dcu, 5u, 0xffb24fcce8ull, 0x0ull);
    {   /* 009027dc CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x9027e1u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x009027e1u);
    s3_instruction(c, 0x009027e1u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 009027e1 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009027e4u, 2u, 0xc73bull, 0x0ull);
    {   /* 009027e4 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009027e6u, 4u, 0x7bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7bu));  /* 009027e6 MOV byte ptr [EBP + -0x4],0x7b */
    s3_instruction(c, 0x009027eau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009027f2; }  /* 009027ea JE 0x9027f2 */
    s3_instruction(c, 0x009027ecu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009027ec MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009027eeu, 1u, 0x50ull, 0x0ull);
    {   /* 009027ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009027efu, 3u, 0x851ffull, 0x0ull);
    {   /* 009027ef CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9027f2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009027f2u);
L_009027f2: ;
    s3_instruction(c, 0x009027f2u, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 009027f2 LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x009027f8u, 1u, 0x50ull, 0x0ull);
    {   /* 009027f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009027f9u, 4u, 0x7afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7au));  /* 009027f9 MOV byte ptr [EBP + -0x4],0x7a */
    s3_instruction(c, 0x009027fdu, 5u, 0xffb0011be8ull, 0x0ull);
    {   /* 009027fd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x902802u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00902802u);
    s3_instruction(c, 0x00902802u, 2u, 0xc73bull, 0x0ull);
    {   /* 00902802 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902804u, 1u, 0x59ull, 0x0ull);
    {   /* 00902804 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902805u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0090280d; }  /* 00902805 JGE 0x90280d */
    s3_instruction(c, 0x00902807u, 1u, 0x50ull, 0x0ull);
    {   /* 00902807 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902808u, 5u, 0x15d5d7e8ull, 0x0ull);
    {   /* 00902808 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x90280du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0090280du);
L_0090280d: ;
    s3_instruction(c, 0x0090280du, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 0090280d LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00902810u, 1u, 0x50ull, 0x0ull);
    {   /* 00902810 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902811u, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 00902811 MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x00902815u, 5u, 0xffb00103e8ull, 0x0ull);
    {   /* 00902815 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x90281au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0090281au);
    s3_instruction(c, 0x0090281au, 2u, 0xc73bull, 0x0ull);
    {   /* 0090281a CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090281cu, 1u, 0x59ull, 0x0ull);
    {   /* 0090281c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0090281du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00902825; }  /* 0090281d JGE 0x902825 */
    s3_instruction(c, 0x0090281fu, 1u, 0x50ull, 0x0ull);
    {   /* 0090281f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902820u, 5u, 0x15d5bfe8ull, 0x0ull);
    {   /* 00902820 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x902825u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00902825u);
L_00902825: ;
    s3_instruction(c, 0x00902825u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00902825 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00902828u, 1u, 0x50ull, 0x0ull);
    {   /* 00902828 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902829u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00902829 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x90282fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0090282fu);
    s3_instruction(c, 0x0090282fu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0090282f LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00902832u, 1u, 0x53ull, 0x0ull);
    {   /* 00902832 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902833u, 1u, 0x50ull, 0x0ull);
    {   /* 00902833 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902834u, 5u, 0xffb00353e8ull, 0x0ull);
    {   /* 00902834 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x902839u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00902839u);
    s3_instruction(c, 0x00902839u, 2u, 0xc73bull, 0x0ull);
    {   /* 00902839 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090283bu, 1u, 0x59ull, 0x0ull);
    {   /* 0090283b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0090283cu, 1u, 0x59ull, 0x0ull);
    {   /* 0090283c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0090283du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00902845; }  /* 0090283d JGE 0x902845 */
    s3_instruction(c, 0x0090283fu, 1u, 0x50ull, 0x0ull);
    {   /* 0090283f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902840u, 5u, 0x15d59fe8ull, 0x0ull);
    {   /* 00902840 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x902845u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00902845u);
L_00902845: ;
    s3_instruction(c, 0x00902845u, 6u, 0x624b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x624u));  /* 00902845 MOV ESI,dword ptr [ESI + 0x624] */
    s3_instruction(c, 0x0090284bu, 3u, 0x38468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x38u));  /* 0090284b MOV EAX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x0090284eu, 3u, 0xb44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[0]));  /* 0090284e MOV dword ptr [EBP + -0x4c],EAX */
    s3_instruction(c, 0x00902851u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00902851 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00902854u, 2u, 0xc73bull, 0x0ull);
    {   /* 00902854 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902856u, 4u, 0x7efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7eu));  /* 00902856 MOV byte ptr [EBP + -0x4],0x7e */
    s3_instruction(c, 0x0090285au, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00902869; }  /* 0090285a JNE 0x902869 */
    s3_instruction(c, 0x0090285cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0090285c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902861u, 5u, 0x15d57ee8ull, 0x0ull);
    {   /* 00902861 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x902866u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00902866u);
    s3_instruction(c, 0x00902866u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00902866 MOV EAX,dword ptr [EBP + -0x1c] */
L_00902869: ;
    s3_instruction(c, 0x00902869u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 00902869 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0090286cu, 3u, 0xb4552bull, 0x0ull);
    {   /* 0090286c SUB EDX,dword ptr [EBP + -0x4c] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xffffffb4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090286fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0090286f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00902871u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00902871 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00902874u, 3u, 0x26d26bull, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], 0x26u);  /* 00902874 IMUL EDX,EDX,0x26 */
    s3_instruction(c, 0x00902877u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00902877 MOV EDI,ESP */
    s3_instruction(c, 0x00902879u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00902879 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090287cu, 3u, 0x90758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff90u);  /* 0090287c LEA ESI,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0090287fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0090287f MOVSD */
    s3_instruction(c, 0x00902880u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00902880 MOVSD */
    s3_instruction(c, 0x00902881u, 6u, 0xc8c281ull, 0x0ull);
    {   /* 00902881 ADD EDX,0xc8 */
        uint32_t a_ = c->r[2], b_ = 0xc8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902887u, 1u, 0x52ull, 0x0ull);
    {   /* 00902887 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902888u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00902888 MOVSD */
    s3_instruction(c, 0x00902889u, 5u, 0x9368ull, 0x0ull);
    {   /* 00902889 PUSH 0x93 */
        uint32_t v_ = 0x93u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090288eu, 1u, 0x50ull, 0x0ull);
    {   /* 0090288e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090288fu, 3u, 0xa04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[0]));  /* 0090288f MOV dword ptr [EBP + -0x60],EAX */
    s3_instruction(c, 0x00902892u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00902892 MOVSD */
    s3_instruction(c, 0x00902893u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00902893 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x902899u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00902899u);
    s3_instruction(c, 0x00902899u, 2u, 0xc085ull, 0x0ull);
    {   /* 00902899 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090289bu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009028ab; }  /* 0090289b JGE 0x9028ab */
    s3_instruction(c, 0x0090289du, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0090289d PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009028a2u, 3u, 0xa075ffull, 0x0ull);
    {   /* 009028a2 PUSH dword ptr [EBP + -0x60] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffa0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009028a5u, 1u, 0x50ull, 0x0ull);
    {   /* 009028a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009028a6u, 5u, 0x15d547e8ull, 0x0ull);
    {   /* 009028a6 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9028abu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009028abu);
L_009028ab: ;
    s3_instruction(c, 0x009028abu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 009028ab LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x009028aeu, 1u, 0x50ull, 0x0ull);
    {   /* 009028ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009028afu, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 009028af MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x009028b3u, 5u, 0xffb00065e8ull, 0x0ull);
    {   /* 009028b3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9028b8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009028b8u);
    s3_instruction(c, 0x009028b8u, 2u, 0xc085ull, 0x0ull);
    {   /* 009028b8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009028bau, 1u, 0x59ull, 0x0ull);
    {   /* 009028ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009028bbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009028c3; }  /* 009028bb JGE 0x9028c3 */
    s3_instruction(c, 0x009028bdu, 1u, 0x50ull, 0x0ull);
    {   /* 009028bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009028beu, 5u, 0x15d521e8ull, 0x0ull);
    {   /* 009028be CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9028c3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009028c3u);
L_009028c3: ;
    s3_instruction(c, 0x009028c3u, 3u, 0xb8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 009028c3 MOV EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x009028c6u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 009028c6 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009028c9u, 5u, 0x64c05ull, 0x0ull);
    {   /* 009028c9 ADD EAX,0x64c */
        uint32_t a_ = c->r[0], b_ = 0x64cu;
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
    s3_instruction(c, 0x009028ceu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009028ce MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009028d0u, 3u, 0x8834ffull, 0x0ull);
    {   /* 009028d0 PUSH dword ptr [EAX + ECX*0x4] */
        uint32_t v_ = rd32((c->r[0] + c->r[1] * 4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009028d3u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 009028d3 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x009028d9u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009028d9 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009028dcu, 1u, 0x50ull, 0x0ull);
    {   /* 009028dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009028ddu, 5u, 0xffcd7f5ae8ull, 0x0ull);
    {   /* 009028dd CALL 0x5da83c */
        c->r[4] -= 4; wr32(c->r[4], 0x9028e2u);
        recomp_call(c, 0x5da83cu);
    }
    s3_verify_return(c, 0x009028e2u);
    s3_instruction(c, 0x009028e2u, 4u, 0xac7d83ull, 0x0ull);
    {   /* 009028e2 CMP dword ptr [EBP + -0x54],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffacu);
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
    s3_instruction(c, 0x009028e6u, 4u, 0x7ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7fu));  /* 009028e6 MOV byte ptr [EBP + -0x4],0x7f */
    s3_instruction(c, 0x009028eau, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009028f5; }  /* 009028ea JNE 0x9028f5 */
    s3_instruction(c, 0x009028ecu, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 009028ec MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x009028f0u, 5u, 0x1a8e9ull, 0x0ull);
    goto L_00902a9d;  /* 009028f0 JMP 0x902a9d */
L_009028f5: ;
    s3_instruction(c, 0x009028f5u, 2u, 0x6aull, 0x0ull);
    {   /* 009028f5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009028f7u, 1u, 0x51ull, 0x0ull);
    {   /* 009028f7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009028f8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009028f8 MOV EAX,ESP */
    s3_instruction(c, 0x009028fau, 3u, 0xb46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[4]));  /* 009028fa MOV dword ptr [EBP + -0x4c],ESP */
    s3_instruction(c, 0x009028fdu, 5u, 0x75f68ull, 0x0ull);
    {   /* 009028fd PUSH 0x75f */
        uint32_t v_ = 0x75fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902902u, 1u, 0x50ull, 0x0ull);
    {   /* 00902902 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902903u, 5u, 0xffe9befde8ull, 0x0ull);
    {   /* 00902903 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x902908u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00902908u);
    s3_instruction(c, 0x00902908u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00902908 MOV ECX,EAX */
    s3_instruction(c, 0x0090290au, 5u, 0xffb03983e8ull, 0x0ull);
    {   /* 0090290a CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x90290fu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0090290fu);
    s3_instruction(c, 0x0090290fu, 6u, 0xffffff28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff28u);  /* 0090290f LEA EAX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00902915u, 1u, 0x50ull, 0x0ull);
    {   /* 00902915 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902916u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00902916 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00902919u, 4u, 0x7ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7fu));  /* 00902919 MOV byte ptr [EBP + -0x4],0x7f */
    s3_instruction(c, 0x0090291du, 5u, 0xffaffd19e8ull, 0x0ull);
    {   /* 0090291d CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x902922u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00902922u);
    s3_instruction(c, 0x00902922u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00902922 MOV ECX,EAX */
    s3_instruction(c, 0x00902924u, 5u, 0xffb0100ce8ull, 0x0ull);
    {   /* 00902924 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x902929u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00902929u);
    s3_instruction(c, 0x00902929u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00902929 MOV ESI,EAX */
    s3_instruction(c, 0x0090292bu, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 0090292b LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00902931u, 5u, 0x158b68ull, 0x0ull);
    {   /* 00902931 PUSH 0x158b */
        uint32_t v_ = 0x158bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902936u, 1u, 0x50ull, 0x0ull);
    {   /* 00902936 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902937u, 4u, 0x81fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x81u));  /* 00902937 MOV byte ptr [EBP + -0x4],0x81 */
    s3_instruction(c, 0x0090293bu, 5u, 0xffe9bec5e8ull, 0x0ull);
    {   /* 0090293b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x902940u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00902940u);
    s3_instruction(c, 0x00902940u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00902940 MOV ECX,EAX */
    s3_instruction(c, 0x00902942u, 5u, 0xffb03b0ee8ull, 0x0ull);
    {   /* 00902942 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x902947u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00902947u);
    s3_instruction(c, 0x00902947u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00902947 MOV EDI,EAX */
    s3_instruction(c, 0x00902949u, 1u, 0x56ull, 0x0ull);
    {   /* 00902949 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090294au, 4u, 0x82fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x82u));  /* 0090294a MOV byte ptr [EBP + -0x4],0x82 */
    s3_instruction(c, 0x0090294eu, 5u, 0xffb123ede8ull, 0x0ull);
    {   /* 0090294e CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x902953u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00902953u);
    s3_instruction(c, 0x00902953u, 1u, 0x59ull, 0x0ull);
    {   /* 00902953 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902954u, 1u, 0x59ull, 0x0ull);
    {   /* 00902954 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902955u, 1u, 0x50ull, 0x0ull);
    {   /* 00902955 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902956u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00902956 MOV ECX,EDI */
    s3_instruction(c, 0x00902958u, 5u, 0xffb258c9e8ull, 0x0ull);
    {   /* 00902958 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x90295du);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0090295du);
    s3_instruction(c, 0x0090295du, 1u, 0x50ull, 0x0ull);
    {   /* 0090295d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090295eu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0090295e LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00902961u, 1u, 0x50ull, 0x0ull);
    {   /* 00902961 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902962u, 5u, 0xffb431e4e8ull, 0x0ull);
    {   /* 00902962 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x902967u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00902967u);
    s3_instruction(c, 0x00902967u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00902967 ADD ESP,0xc */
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
    s3_instruction(c, 0x0090296au, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 0090296a LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00902970u, 4u, 0x81fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x81u));  /* 00902970 MOV byte ptr [EBP + -0x4],0x81 */
    s3_instruction(c, 0x00902974u, 5u, 0xffb03966e8ull, 0x0ull);
    {   /* 00902974 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x902979u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00902979u);
    s3_instruction(c, 0x00902979u, 6u, 0xffffff28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff28u);  /* 00902979 LEA EAX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x0090297fu, 1u, 0x50ull, 0x0ull);
    {   /* 0090297f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902980u, 4u, 0x7ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7fu));  /* 00902980 MOV byte ptr [EBP + -0x4],0x7f */
    s3_instruction(c, 0x00902984u, 5u, 0xffafff94e8ull, 0x0ull);
    {   /* 00902984 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x902989u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00902989u);
    s3_instruction(c, 0x00902989u, 2u, 0xc085ull, 0x0ull);
    {   /* 00902989 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090298bu, 1u, 0x59ull, 0x0ull);
    {   /* 0090298b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0090298cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00902994; }  /* 0090298c JGE 0x902994 */
    s3_instruction(c, 0x0090298eu, 1u, 0x50ull, 0x0ull);
    {   /* 0090298e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090298fu, 5u, 0x15d450e8ull, 0x0ull);
    {   /* 0090298f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x902994u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00902994u);
L_00902994: ;
    s3_instruction(c, 0x00902994u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 00902994 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0090299au, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0090299a LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0090299du, 1u, 0x50ull, 0x0ull);
    {   /* 0090299d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090299eu, 2u, 0xd6ffull, 0x0ull);
    {   /* 0090299e CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x9029a0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009029a0u);
    s3_instruction(c, 0x009029a0u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009029a0 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009029a3u, 1u, 0x53ull, 0x0ull);
    {   /* 009029a3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009029a4u, 1u, 0x50ull, 0x0ull);
    {   /* 009029a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009029a5u, 5u, 0xffb001e2e8ull, 0x0ull);
    {   /* 009029a5 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x9029aau);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x009029aau);
    s3_instruction(c, 0x009029aau, 2u, 0xc085ull, 0x0ull);
    {   /* 009029aa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009029acu, 1u, 0x59ull, 0x0ull);
    {   /* 009029ac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009029adu, 1u, 0x59ull, 0x0ull);
    {   /* 009029ad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009029aeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009029b6; }  /* 009029ae JGE 0x9029b6 */
    s3_instruction(c, 0x009029b0u, 1u, 0x50ull, 0x0ull);
    {   /* 009029b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009029b1u, 5u, 0x15d42ee8ull, 0x0ull);
    {   /* 009029b1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9029b6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009029b6u);
L_009029b6: ;
    s3_instruction(c, 0x009029b6u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009029b6 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009029b9u, 1u, 0x50ull, 0x0ull);
    {   /* 009029b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009029bau, 4u, 0x83fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x83u));  /* 009029ba MOV byte ptr [EBP + -0x4],0x83 */
    s3_instruction(c, 0x009029beu, 2u, 0xd6ffull, 0x0ull);
    {   /* 009029be CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x9029c0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009029c0u);
    s3_instruction(c, 0x009029c0u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009029c0 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009029c3u, 1u, 0x53ull, 0x0ull);
    {   /* 009029c3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009029c4u, 1u, 0x50ull, 0x0ull);
    {   /* 009029c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009029c5u, 5u, 0xffb001c2e8ull, 0x0ull);
    {   /* 009029c5 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x9029cau);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x009029cau);
    s3_instruction(c, 0x009029cau, 2u, 0xc085ull, 0x0ull);
    {   /* 009029ca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009029ccu, 1u, 0x59ull, 0x0ull);
    {   /* 009029cc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009029cdu, 1u, 0x59ull, 0x0ull);
    {   /* 009029cd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009029ceu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009029d6; }  /* 009029ce JGE 0x9029d6 */
    s3_instruction(c, 0x009029d0u, 1u, 0x50ull, 0x0ull);
    {   /* 009029d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009029d1u, 5u, 0x15d40ee8ull, 0x0ull);
    {   /* 009029d1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9029d6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009029d6u);
L_009029d6: ;
    s3_instruction(c, 0x009029d6u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009029d6 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009029d9u, 1u, 0x50ull, 0x0ull);
    {   /* 009029d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009029dau, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009029da LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009029ddu, 1u, 0x50ull, 0x0ull);
    {   /* 009029dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009029deu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 009029de LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x009029e1u, 2u, 0x16aull, 0x0ull);
    {   /* 009029e1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009029e3u, 1u, 0x50ull, 0x0ull);
    {   /* 009029e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009029e4u, 4u, 0x84fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x84u));  /* 009029e4 MOV byte ptr [EBP + -0x4],0x84 */
    s3_instruction(c, 0x009029e8u, 5u, 0x87d1ae8ull, 0x0ull);
    {   /* 009029e8 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x9029edu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x009029edu);
    s3_instruction(c, 0x009029edu, 1u, 0x59ull, 0x0ull);
    {   /* 009029ed POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009029eeu, 1u, 0x59ull, 0x0ull);
    {   /* 009029ee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009029efu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009029ef MOV ECX,EAX */
    s3_instruction(c, 0x009029f1u, 4u, 0x85fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x85u));  /* 009029f1 MOV byte ptr [EBP + -0x4],0x85 */
    s3_instruction(c, 0x009029f5u, 5u, 0xffb25aabe8ull, 0x0ull);
    {   /* 009029f5 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9029fau);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x009029fau);
    s3_instruction(c, 0x009029fau, 1u, 0x50ull, 0x0ull);
    {   /* 009029fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009029fbu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009029fb LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009029feu, 5u, 0xffb25823e8ull, 0x0ull);
    {   /* 009029fe CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x902a03u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00902a03u);
    s3_instruction(c, 0x00902a03u, 1u, 0x51ull, 0x0ull);
    {   /* 00902a03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902a04u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00902a04 MOV ECX,ESP */
    s3_instruction(c, 0x00902a06u, 3u, 0xb46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[4]));  /* 00902a06 MOV dword ptr [EBP + -0x4c],ESP */
    s3_instruction(c, 0x00902a09u, 1u, 0x50ull, 0x0ull);
    {   /* 00902a09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902a0au, 5u, 0xffb230cee8ull, 0x0ull);
    {   /* 00902a0a CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x902a0fu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00902a0fu);
    s3_instruction(c, 0x00902a0fu, 3u, 0xb8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 00902a0f MOV EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00902a12u, 6u, 0x620888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x620u);  /* 00902a12 LEA ECX,dword ptr [EAX + 0x620] */
    s3_instruction(c, 0x00902a18u, 4u, 0x85fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x85u));  /* 00902a18 MOV byte ptr [EBP + -0x4],0x85 */
    s3_instruction(c, 0x00902a1cu, 5u, 0xffd492abe8ull, 0x0ull);
    {   /* 00902a1c CALL 0x64bccc */
        c->r[4] -= 4; wr32(c->r[4], 0x902a21u);
        recomp_call(c, 0x64bcccu);
    }
    s3_verify_return(c, 0x00902a21u);
    s3_instruction(c, 0x00902a21u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00902a21 MOV ECX,EAX */
    s3_instruction(c, 0x00902a23u, 5u, 0xffd48779e8ull, 0x0ull);
    {   /* 00902a23 CALL 0x64b1a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x902a28u);
        recomp_call(c, 0x64b1a1u);
    }
    s3_verify_return(c, 0x00902a28u);
    s3_instruction(c, 0x00902a28u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00902a28 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00902a2bu, 2u, 0xc82bull, 0x0ull);
    {   /* 00902a2b SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x00902a2du, 3u, 0x26c96bull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x26u);  /* 00902a2d IMUL ECX,ECX,0x26 */
    s3_instruction(c, 0x00902a30u, 6u, 0xc5c181ull, 0x0ull);
    {   /* 00902a30 ADD ECX,0xc5 */
        uint32_t a_ = c->r[1], b_ = 0xc5u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902a36u, 1u, 0x51ull, 0x0ull);
    {   /* 00902a36 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902a37u, 5u, 0xb768ull, 0x0ull);
    {   /* 00902a37 PUSH 0xb7 */
        uint32_t v_ = 0xb7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902a3cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00902a3c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00902a3fu, 5u, 0xffb11b32e8ull, 0x0ull);
    {   /* 00902a3f CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x902a44u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00902a44u);
    s3_instruction(c, 0x00902a44u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00902a44 MOV ECX,EAX */
    s3_instruction(c, 0x00902a46u, 5u, 0xffb24d62e8ull, 0x0ull);
    {   /* 00902a46 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x902a4bu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00902a4bu);
    s3_instruction(c, 0x00902a4bu, 3u, 0xa4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa4u));  /* 00902a4b MOV EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00902a4eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00902a4e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902a50u, 4u, 0x84fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x84u));  /* 00902a50 MOV byte ptr [EBP + -0x4],0x84 */
    s3_instruction(c, 0x00902a54u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00902a5c; }  /* 00902a54 JE 0x902a5c */
    s3_instruction(c, 0x00902a56u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00902a56 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00902a58u, 1u, 0x50ull, 0x0ull);
    {   /* 00902a58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902a59u, 3u, 0x851ffull, 0x0ull);
    {   /* 00902a59 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x902a5cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00902a5cu);
L_00902a5c: ;
    s3_instruction(c, 0x00902a5cu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00902a5c LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00902a5fu, 1u, 0x50ull, 0x0ull);
    {   /* 00902a5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902a60u, 4u, 0x83fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x83u));  /* 00902a60 MOV byte ptr [EBP + -0x4],0x83 */
    s3_instruction(c, 0x00902a64u, 5u, 0xffaffeb4e8ull, 0x0ull);
    {   /* 00902a64 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x902a69u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00902a69u);
    s3_instruction(c, 0x00902a69u, 2u, 0xc085ull, 0x0ull);
    {   /* 00902a69 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902a6bu, 1u, 0x59ull, 0x0ull);
    {   /* 00902a6b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902a6cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00902a74; }  /* 00902a6c JGE 0x902a74 */
    s3_instruction(c, 0x00902a6eu, 1u, 0x50ull, 0x0ull);
    {   /* 00902a6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902a6fu, 5u, 0x15d370e8ull, 0x0ull);
    {   /* 00902a6f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x902a74u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00902a74u);
L_00902a74: ;
    s3_instruction(c, 0x00902a74u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00902a74 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00902a77u, 1u, 0x50ull, 0x0ull);
    {   /* 00902a77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902a78u, 4u, 0x7ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7fu));  /* 00902a78 MOV byte ptr [EBP + -0x4],0x7f */
    s3_instruction(c, 0x00902a7cu, 5u, 0xffaffe9ce8ull, 0x0ull);
    {   /* 00902a7c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x902a81u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00902a81u);
    s3_instruction(c, 0x00902a81u, 2u, 0xc085ull, 0x0ull);
    {   /* 00902a81 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902a83u, 1u, 0x59ull, 0x0ull);
    {   /* 00902a83 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902a84u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00902a8c; }  /* 00902a84 JGE 0x902a8c */
    s3_instruction(c, 0x00902a86u, 1u, 0x50ull, 0x0ull);
    {   /* 00902a86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902a87u, 5u, 0x15d358e8ull, 0x0ull);
    {   /* 00902a87 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x902a8cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00902a8cu);
L_00902a8c: ;
    s3_instruction(c, 0x00902a8cu, 3u, 0xac458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffacu));  /* 00902a8c MOV EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00902a8fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00902a8f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902a91u, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 00902a91 MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x00902a95u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00902a9d; }  /* 00902a95 JE 0x902a9d */
    s3_instruction(c, 0x00902a97u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00902a97 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00902a99u, 1u, 0x50ull, 0x0ull);
    {   /* 00902a99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902a9au, 3u, 0x851ffull, 0x0ull);
    {   /* 00902a9a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x902a9du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00902a9du);
L_00902a9d: ;
    s3_instruction(c, 0x00902a9du, 3u, 0xe845ffull, 0x0ull);
    {   /* 00902a9d INC dword ptr [EBP + -0x18] */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902aa0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00902aa0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00902aa3u, 3u, 0xb8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffb8u));  /* 00902aa3 MOV ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00902aa6u, 2u, 0xff33ull, 0x0ull);
    {   /* 00902aa6 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902aa8u, 5u, 0xfffffba0e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0090264d;  /* 00902aa8 JMP 0x90264d */
L_00902aad: ;
    s3_instruction(c, 0x00902aadu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00902aad MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00902ab0u, 2u, 0xc73bull, 0x0ull);
    {   /* 00902ab0 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902ab2u, 4u, 0x53fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x53u));  /* 00902ab2 MOV byte ptr [EBP + -0x4],0x53 */
    s3_instruction(c, 0x00902ab6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00902abe; }  /* 00902ab6 JE 0x902abe */
    s3_instruction(c, 0x00902ab8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00902ab8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00902abau, 1u, 0x50ull, 0x0ull);
    {   /* 00902aba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902abbu, 3u, 0x851ffull, 0x0ull);
    {   /* 00902abb CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x902abeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00902abeu);
L_00902abe: ;
    s3_instruction(c, 0x00902abeu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00902abe MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00902ac1u, 2u, 0xc73bull, 0x0ull);
    {   /* 00902ac1 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902ac3u, 4u, 0x52fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x52u));  /* 00902ac3 MOV byte ptr [EBP + -0x4],0x52 */
    s3_instruction(c, 0x00902ac7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00902acf; }  /* 00902ac7 JE 0x902acf */
    s3_instruction(c, 0x00902ac9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00902ac9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00902acbu, 1u, 0x50ull, 0x0ull);
    {   /* 00902acb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902accu, 3u, 0x851ffull, 0x0ull);
    {   /* 00902acc CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x902acfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00902acfu);
L_00902acf: ;
    s3_instruction(c, 0x00902acfu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00902acf MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00902ad3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00902ad3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00902ad6u, 5u, 0xfffff575e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00902050;  /* 00902ad6 JMP 0x902050 */
L_00902adb: ;
    s3_instruction(c, 0x00902adbu, 3u, 0x3f883ull, 0x0ull);
    {   /* 00902adb CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902adeu, 6u, 0xa6e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00903552; }  /* 00902ade JNE 0x903552 */
    s3_instruction(c, 0x00902ae4u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 00902ae4 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x00902ae7u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00902ae7 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00902aeau, 1u, 0x50ull, 0x0ull);
    {   /* 00902aea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902aebu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00902aeb MOV ECX,ESI */
    s3_instruction(c, 0x00902aedu, 4u, 0x87fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x87u));  /* 00902aed MOV byte ptr [EBP + -0x4],0x87 */
    s3_instruction(c, 0x00902af1u, 5u, 0xffb23156e8ull, 0x0ull);
    {   /* 00902af1 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x902af6u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x00902af6u);
    s3_instruction(c, 0x00902af6u, 6u, 0x6e8b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x6e8u));  /* 00902af6 MOV ESI,dword ptr [ESI + 0x6e8] */
    s3_instruction(c, 0x00902afcu, 2u, 0xf73bull, 0x0ull);
    {   /* 00902afc CMP ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902afeu, 4u, 0x88fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x88u));  /* 00902afe MOV byte ptr [EBP + -0x4],0x88 */
    s3_instruction(c, 0x00902b02u, 6u, 0x614840full, 0x0ull);
    if (c->eflags_zf) { goto L_0090311c; }  /* 00902b02 JE 0x90311c */
    s3_instruction(c, 0x00902b08u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00902b08 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00902b0bu, 5u, 0x158b68ull, 0x0ull);
    {   /* 00902b0b PUSH 0x158b */
        uint32_t v_ = 0x158bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902b10u, 1u, 0x50ull, 0x0ull);
    {   /* 00902b10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902b11u, 5u, 0xffe9bcefe8ull, 0x0ull);
    {   /* 00902b11 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x902b16u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00902b16u);
    s3_instruction(c, 0x00902b16u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00902b16 MOV ECX,EAX */
    s3_instruction(c, 0x00902b18u, 5u, 0xffb03938e8ull, 0x0ull);
    {   /* 00902b18 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x902b1du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00902b1du);
    s3_instruction(c, 0x00902b1du, 3u, 0xc76ffull, 0x0ull);
    {   /* 00902b1d PUSH dword ptr [ESI + 0xc] */
        uint32_t v_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902b20u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00902b20 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00902b22u, 1u, 0x50ull, 0x0ull);
    {   /* 00902b22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902b23u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00902b23 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00902b26u, 1u, 0x50ull, 0x0ull);
    {   /* 00902b26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902b27u, 4u, 0x89fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x89u));  /* 00902b27 MOV byte ptr [EBP + -0x4],0x89 */
    s3_instruction(c, 0x00902b2bu, 5u, 0xffb4301be8ull, 0x0ull);
    {   /* 00902b2b CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x902b30u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00902b30u);
    s3_instruction(c, 0x00902b30u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00902b30 ADD ESP,0xc */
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
    s3_instruction(c, 0x00902b33u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00902b33 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00902b36u, 4u, 0x88fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x88u));  /* 00902b36 MOV byte ptr [EBP + -0x4],0x88 */
    s3_instruction(c, 0x00902b3au, 5u, 0xffb037a0e8ull, 0x0ull);
    {   /* 00902b3a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x902b3fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00902b3fu);
    s3_instruction(c, 0x00902b3fu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 00902b3f MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00902b45u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00902b45 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00902b48u, 1u, 0x50ull, 0x0ull);
    {   /* 00902b48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902b49u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00902b49 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x902b4bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00902b4bu);
    s3_instruction(c, 0x00902b4bu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00902b4b LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00902b4eu, 1u, 0x53ull, 0x0ull);
    {   /* 00902b4e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902b4fu, 1u, 0x50ull, 0x0ull);
    {   /* 00902b4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902b50u, 5u, 0xffb00037e8ull, 0x0ull);
    {   /* 00902b50 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x902b55u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00902b55u);
    s3_instruction(c, 0x00902b55u, 2u, 0xc085ull, 0x0ull);
    {   /* 00902b55 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902b57u, 1u, 0x59ull, 0x0ull);
    {   /* 00902b57 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902b58u, 1u, 0x59ull, 0x0ull);
    {   /* 00902b58 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902b59u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00902b61; }  /* 00902b59 JGE 0x902b61 */
    s3_instruction(c, 0x00902b5bu, 1u, 0x50ull, 0x0ull);
    {   /* 00902b5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902b5cu, 5u, 0x15d283e8ull, 0x0ull);
    {   /* 00902b5c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x902b61u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00902b61u);
L_00902b61: ;
    s3_instruction(c, 0x00902b61u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00902b61 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00902b64u, 1u, 0x50ull, 0x0ull);
    {   /* 00902b64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902b65u, 4u, 0x8afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8au));  /* 00902b65 MOV byte ptr [EBP + -0x4],0x8a */
    s3_instruction(c, 0x00902b69u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00902b69 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x902b6bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00902b6bu);
    s3_instruction(c, 0x00902b6bu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00902b6b LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00902b6eu, 1u, 0x53ull, 0x0ull);
    {   /* 00902b6e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902b6fu, 1u, 0x50ull, 0x0ull);
    {   /* 00902b6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902b70u, 5u, 0xffb00017e8ull, 0x0ull);
    {   /* 00902b70 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x902b75u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00902b75u);
    s3_instruction(c, 0x00902b75u, 2u, 0xc085ull, 0x0ull);
    {   /* 00902b75 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902b77u, 1u, 0x59ull, 0x0ull);
    {   /* 00902b77 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902b78u, 1u, 0x59ull, 0x0ull);
    {   /* 00902b78 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902b79u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00902b81; }  /* 00902b79 JGE 0x902b81 */
    s3_instruction(c, 0x00902b7bu, 1u, 0x50ull, 0x0ull);
    {   /* 00902b7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902b7cu, 5u, 0x15d263e8ull, 0x0ull);
    {   /* 00902b7c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x902b81u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00902b81u);
L_00902b81: ;
    s3_instruction(c, 0x00902b81u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00902b81 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00902b84u, 1u, 0x50ull, 0x0ull);
    {   /* 00902b84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902b85u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00902b85 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00902b88u, 1u, 0x50ull, 0x0ull);
    {   /* 00902b88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902b89u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00902b89 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00902b8cu, 2u, 0x16aull, 0x0ull);
    {   /* 00902b8c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902b8eu, 1u, 0x50ull, 0x0ull);
    {   /* 00902b8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902b8fu, 4u, 0x8bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8bu));  /* 00902b8f MOV byte ptr [EBP + -0x4],0x8b */
    s3_instruction(c, 0x00902b93u, 5u, 0x87b6fe8ull, 0x0ull);
    {   /* 00902b93 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x902b98u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00902b98u);
    s3_instruction(c, 0x00902b98u, 1u, 0x59ull, 0x0ull);
    {   /* 00902b98 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902b99u, 1u, 0x59ull, 0x0ull);
    {   /* 00902b99 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902b9au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00902b9a MOV ECX,EAX */
    s3_instruction(c, 0x00902b9cu, 4u, 0x8cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8cu));  /* 00902b9c MOV byte ptr [EBP + -0x4],0x8c */
    s3_instruction(c, 0x00902ba0u, 5u, 0xffb25900e8ull, 0x0ull);
    {   /* 00902ba0 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x902ba5u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00902ba5u);
    s3_instruction(c, 0x00902ba5u, 1u, 0x50ull, 0x0ull);
    {   /* 00902ba5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902ba6u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00902ba6 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00902ba9u, 5u, 0xffb25678e8ull, 0x0ull);
    {   /* 00902ba9 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x902baeu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00902baeu);
    s3_instruction(c, 0x00902baeu, 1u, 0x51ull, 0x0ull);
    {   /* 00902bae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902bafu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00902baf MOV ECX,ESP */
    s3_instruction(c, 0x00902bb1u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00902bb1 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00902bb4u, 1u, 0x50ull, 0x0ull);
    {   /* 00902bb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902bb5u, 5u, 0xffb22f23e8ull, 0x0ull);
    {   /* 00902bb5 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x902bbau);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00902bbau);
    s3_instruction(c, 0x00902bbau, 5u, 0xb568ull, 0x0ull);
    {   /* 00902bba PUSH 0xb5 */
        uint32_t v_ = 0xb5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902bbfu, 2u, 0x656aull, 0x0ull);
    {   /* 00902bbf PUSH 0x65 */
        uint32_t v_ = 0x65u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902bc1u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00902bc1 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00902bc4u, 4u, 0x8cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8cu));  /* 00902bc4 MOV byte ptr [EBP + -0x4],0x8c */
    s3_instruction(c, 0x00902bc8u, 5u, 0xffb119a9e8ull, 0x0ull);
    {   /* 00902bc8 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x902bcdu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00902bcdu);
    s3_instruction(c, 0x00902bcdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00902bcd MOV ECX,EAX */
    s3_instruction(c, 0x00902bcfu, 5u, 0xffb24bd9e8ull, 0x0ull);
    {   /* 00902bcf CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x902bd4u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00902bd4u);
    s3_instruction(c, 0x00902bd4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00902bd4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00902bd7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00902bd7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902bd9u, 4u, 0x8bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8bu));  /* 00902bd9 MOV byte ptr [EBP + -0x4],0x8b */
    s3_instruction(c, 0x00902bddu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00902be5; }  /* 00902bdd JE 0x902be5 */
    s3_instruction(c, 0x00902bdfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00902bdf MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00902be1u, 1u, 0x50ull, 0x0ull);
    {   /* 00902be1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902be2u, 3u, 0x851ffull, 0x0ull);
    {   /* 00902be2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x902be5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00902be5u);
L_00902be5: ;
    s3_instruction(c, 0x00902be5u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00902be5 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00902be8u, 1u, 0x50ull, 0x0ull);
    {   /* 00902be8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902be9u, 4u, 0x8afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8au));  /* 00902be9 MOV byte ptr [EBP + -0x4],0x8a */
    s3_instruction(c, 0x00902bedu, 5u, 0xffaffd2be8ull, 0x0ull);
    {   /* 00902bed CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x902bf2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00902bf2u);
    s3_instruction(c, 0x00902bf2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00902bf2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902bf4u, 1u, 0x59ull, 0x0ull);
    {   /* 00902bf4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902bf5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00902bfd; }  /* 00902bf5 JGE 0x902bfd */
    s3_instruction(c, 0x00902bf7u, 1u, 0x50ull, 0x0ull);
    {   /* 00902bf7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902bf8u, 5u, 0x15d1e7e8ull, 0x0ull);
    {   /* 00902bf8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x902bfdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00902bfdu);
L_00902bfd: ;
    s3_instruction(c, 0x00902bfdu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00902bfd LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00902c00u, 1u, 0x50ull, 0x0ull);
    {   /* 00902c00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902c01u, 4u, 0x88fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x88u));  /* 00902c01 MOV byte ptr [EBP + -0x4],0x88 */
    s3_instruction(c, 0x00902c05u, 5u, 0xffaffd13e8ull, 0x0ull);
    {   /* 00902c05 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x902c0au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00902c0au);
    s3_instruction(c, 0x00902c0au, 2u, 0xc085ull, 0x0ull);
    {   /* 00902c0a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902c0cu, 1u, 0x59ull, 0x0ull);
    {   /* 00902c0c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902c0du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00902c15; }  /* 00902c0d JGE 0x902c15 */
    s3_instruction(c, 0x00902c0fu, 1u, 0x50ull, 0x0ull);
    {   /* 00902c0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902c10u, 5u, 0x15d1cfe8ull, 0x0ull);
    {   /* 00902c10 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x902c15u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00902c15u);
L_00902c15: ;
    s3_instruction(c, 0x00902c15u, 7u, 0xbed6103d83ull, 0x0ull);
    {   /* 00902c15 CMP dword ptr [0xbed610],0x0 */
        uint32_t ad_ = 0xbed610u;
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
    s3_instruction(c, 0x00902c1cu, 6u, 0xb1840full, 0x0ull);
    if (c->eflags_zf) { goto L_00902cd3; }  /* 00902c1c JE 0x902cd3 */
    s3_instruction(c, 0x00902c22u, 2u, 0x36aull, 0x0ull);
    {   /* 00902c22 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902c24u, 5u, 0xff68ull, 0x0ull);
    {   /* 00902c24 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902c29u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00902c29 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00902c2fu, 5u, 0xffb00377e8ull, 0x0ull);
    {   /* 00902c2f CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x902c34u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00902c34u);
    s3_instruction(c, 0x00902c34u, 3u, 0xb8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 00902c34 MOV EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00902c37u, 6u, 0x6e8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x6e8u));  /* 00902c37 MOV EAX,dword ptr [EAX + 0x6e8] */
    s3_instruction(c, 0x00902c3du, 3u, 0xc70ffull, 0x0ull);
    {   /* 00902c3d PUSH dword ptr [EAX + 0xc] */
        uint32_t v_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902c40u, 6u, 0xbed6100d8bull, 0x0ull);
    c->r[1] = rd32(0xbed610u);  /* 00902c40 MOV ECX,dword ptr [0xbed610] */
    s3_instruction(c, 0x00902c46u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00902c46 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00902c49u, 1u, 0x50ull, 0x0ull);
    {   /* 00902c49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902c4au, 4u, 0x8efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8eu));  /* 00902c4a MOV byte ptr [EBP + -0x4],0x8e */
    s3_instruction(c, 0x00902c4eu, 5u, 0xffd82fbce8ull, 0x0ull);
    {   /* 00902c4e CALL 0x685c0f */
        c->r[4] -= 4; wr32(c->r[4], 0x902c53u);
        CALL_FN(00685c0f);
    }
    s3_verify_return(c, 0x00902c53u);
    s3_instruction(c, 0x00902c53u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00902c53 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00902c55u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00902c55 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00902c58u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00902c58 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00902c5bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00902c5b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902c5du, 4u, 0x8ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8fu));  /* 00902c5d MOV byte ptr [EBP + -0x4],0x8f */
    s3_instruction(c, 0x00902c61u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00902c70; }  /* 00902c61 JNE 0x902c70 */
    s3_instruction(c, 0x00902c63u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00902c63 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902c68u, 5u, 0x15d177e8ull, 0x0ull);
    {   /* 00902c68 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x902c6du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00902c6du);
    s3_instruction(c, 0x00902c6du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00902c6d MOV EAX,dword ptr [EBP + 0x8] */
L_00902c70: ;
    s3_instruction(c, 0x00902c70u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00902c70 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00902c72u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00902c72 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00902c75u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00902c75 MOV EDI,ESP */
    s3_instruction(c, 0x00902c77u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00902c77 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902c7au, 6u, 0xffffff70b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff70u);  /* 00902c7a LEA ESI,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00902c80u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00902c80 MOVSD */
    s3_instruction(c, 0x00902c81u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00902c81 MOVSD */
    s3_instruction(c, 0x00902c82u, 5u, 0xb668ull, 0x0ull);
    {   /* 00902c82 PUSH 0xb6 */
        uint32_t v_ = 0xb6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902c87u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00902c87 MOVSD */
    s3_instruction(c, 0x00902c88u, 2u, 0xe6aull, 0x0ull);
    {   /* 00902c88 PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902c8au, 1u, 0x50ull, 0x0ull);
    {   /* 00902c8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902c8bu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00902c8b MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00902c8eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00902c8e MOVSD */
    s3_instruction(c, 0x00902c8fu, 6u, 0x8091ffull, 0x0ull);
    {   /* 00902c8f CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x902c95u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00902c95u);
    s3_instruction(c, 0x00902c95u, 2u, 0xc085ull, 0x0ull);
    {   /* 00902c95 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902c97u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00902ca7; }  /* 00902c97 JGE 0x902ca7 */
    s3_instruction(c, 0x00902c99u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00902c99 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902c9eu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00902c9e PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902ca1u, 1u, 0x50ull, 0x0ull);
    {   /* 00902ca1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902ca2u, 5u, 0x15d14be8ull, 0x0ull);
    {   /* 00902ca2 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x902ca7u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00902ca7u);
L_00902ca7: ;
    s3_instruction(c, 0x00902ca7u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00902ca7 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00902caau, 2u, 0xc085ull, 0x0ull);
    {   /* 00902caa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902cacu, 4u, 0x8efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8eu));  /* 00902cac MOV byte ptr [EBP + -0x4],0x8e */
    s3_instruction(c, 0x00902cb0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00902cb8; }  /* 00902cb0 JE 0x902cb8 */
    s3_instruction(c, 0x00902cb2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00902cb2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00902cb4u, 1u, 0x50ull, 0x0ull);
    {   /* 00902cb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902cb5u, 3u, 0x851ffull, 0x0ull);
    {   /* 00902cb5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x902cb8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00902cb8u);
L_00902cb8: ;
    s3_instruction(c, 0x00902cb8u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00902cb8 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00902cbeu, 1u, 0x50ull, 0x0ull);
    {   /* 00902cbe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902cbfu, 4u, 0x88fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x88u));  /* 00902cbf MOV byte ptr [EBP + -0x4],0x88 */
    s3_instruction(c, 0x00902cc3u, 5u, 0xffaffc55e8ull, 0x0ull);
    {   /* 00902cc3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x902cc8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00902cc8u);
    s3_instruction(c, 0x00902cc8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00902cc8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902ccau, 1u, 0x59ull, 0x0ull);
    {   /* 00902cca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902ccbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00902cd3; }  /* 00902ccb JGE 0x902cd3 */
    s3_instruction(c, 0x00902ccdu, 1u, 0x50ull, 0x0ull);
    {   /* 00902ccd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902cceu, 5u, 0x15d111e8ull, 0x0ull);
    {   /* 00902cce CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x902cd3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00902cd3u);
L_00902cd3: ;
    s3_instruction(c, 0x00902cd3u, 3u, 0xb87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffb8u));  /* 00902cd3 MOV EDI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00902cd6u, 6u, 0x6e8878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x6e8u));  /* 00902cd6 MOV EAX,dword ptr [EDI + 0x6e8] */
    s3_instruction(c, 0x00902cdcu, 3u, 0x20408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x20u));  /* 00902cdc MOV EAX,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x00902cdfu, 2u, 0xc085ull, 0x0ull);
    {   /* 00902cdf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902ce1u, 6u, 0xee840full, 0x0ull);
    if (c->eflags_zf) { goto L_00902dd5; }  /* 00902ce1 JE 0x902dd5 */
    s3_instruction(c, 0x00902ce7u, 3u, 0x3880ull, 0x0ull);
    {   /* 00902ce7 CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902ceau, 6u, 0xe5840full, 0x0ull);
    if (c->eflags_zf) { goto L_00902dd5; }  /* 00902cea JE 0x902dd5 */
    s3_instruction(c, 0x00902cf0u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 00902cf0 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00902cf6u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00902cf6 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00902cf9u, 1u, 0x50ull, 0x0ull);
    {   /* 00902cf9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902cfau, 2u, 0xd6ffull, 0x0ull);
    {   /* 00902cfa CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x902cfcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00902cfcu);
    s3_instruction(c, 0x00902cfcu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00902cfc LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00902cffu, 1u, 0x53ull, 0x0ull);
    {   /* 00902cff PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902d00u, 1u, 0x50ull, 0x0ull);
    {   /* 00902d00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902d01u, 5u, 0xffaffe86e8ull, 0x0ull);
    {   /* 00902d01 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x902d06u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00902d06u);
    s3_instruction(c, 0x00902d06u, 2u, 0xc085ull, 0x0ull);
    {   /* 00902d06 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902d08u, 1u, 0x59ull, 0x0ull);
    {   /* 00902d08 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902d09u, 1u, 0x59ull, 0x0ull);
    {   /* 00902d09 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902d0au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00902d12; }  /* 00902d0a JGE 0x902d12 */
    s3_instruction(c, 0x00902d0cu, 1u, 0x50ull, 0x0ull);
    {   /* 00902d0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902d0du, 5u, 0x15d0d2e8ull, 0x0ull);
    {   /* 00902d0d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x902d12u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00902d12u);
L_00902d12: ;
    s3_instruction(c, 0x00902d12u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00902d12 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00902d15u, 1u, 0x50ull, 0x0ull);
    {   /* 00902d15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902d16u, 4u, 0x90fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x90u));  /* 00902d16 MOV byte ptr [EBP + -0x4],0x90 */
    s3_instruction(c, 0x00902d1au, 2u, 0xd6ffull, 0x0ull);
    {   /* 00902d1a CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x902d1cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00902d1cu);
    s3_instruction(c, 0x00902d1cu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00902d1c LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00902d1fu, 1u, 0x53ull, 0x0ull);
    {   /* 00902d1f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902d20u, 1u, 0x50ull, 0x0ull);
    {   /* 00902d20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902d21u, 5u, 0xffaffe66e8ull, 0x0ull);
    {   /* 00902d21 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x902d26u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00902d26u);
    s3_instruction(c, 0x00902d26u, 2u, 0xc085ull, 0x0ull);
    {   /* 00902d26 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902d28u, 1u, 0x59ull, 0x0ull);
    {   /* 00902d28 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902d29u, 1u, 0x59ull, 0x0ull);
    {   /* 00902d29 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902d2au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00902d32; }  /* 00902d2a JGE 0x902d32 */
    s3_instruction(c, 0x00902d2cu, 1u, 0x50ull, 0x0ull);
    {   /* 00902d2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902d2du, 5u, 0x15d0b2e8ull, 0x0ull);
    {   /* 00902d2d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x902d32u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00902d32u);
L_00902d32: ;
    s3_instruction(c, 0x00902d32u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00902d32 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00902d35u, 1u, 0x50ull, 0x0ull);
    {   /* 00902d35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902d36u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00902d36 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00902d39u, 1u, 0x50ull, 0x0ull);
    {   /* 00902d39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902d3au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00902d3a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00902d3du, 2u, 0x16aull, 0x0ull);
    {   /* 00902d3d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902d3fu, 1u, 0x50ull, 0x0ull);
    {   /* 00902d3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902d40u, 4u, 0x91fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x91u));  /* 00902d40 MOV byte ptr [EBP + -0x4],0x91 */
    s3_instruction(c, 0x00902d44u, 5u, 0x879bee8ull, 0x0ull);
    {   /* 00902d44 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x902d49u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00902d49u);
    s3_instruction(c, 0x00902d49u, 1u, 0x59ull, 0x0ull);
    {   /* 00902d49 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902d4au, 1u, 0x59ull, 0x0ull);
    {   /* 00902d4a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902d4bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00902d4b MOV ECX,EAX */
    s3_instruction(c, 0x00902d4du, 4u, 0x92fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x92u));  /* 00902d4d MOV byte ptr [EBP + -0x4],0x92 */
    s3_instruction(c, 0x00902d51u, 5u, 0xffb2574fe8ull, 0x0ull);
    {   /* 00902d51 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x902d56u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00902d56u);
    s3_instruction(c, 0x00902d56u, 1u, 0x50ull, 0x0ull);
    {   /* 00902d56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902d57u, 6u, 0x6e48f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x6e4u);  /* 00902d57 LEA ECX,dword ptr [EDI + 0x6e4] */
    s3_instruction(c, 0x00902d5du, 5u, 0xfff64fd6e8ull, 0x0ull);
    {   /* 00902d5d CALL 0x867d38 */
        c->r[4] -= 4; wr32(c->r[4], 0x902d62u);
        CALL_FN(00867d38);
    }
    s3_verify_return(c, 0x00902d62u);
    s3_instruction(c, 0x00902d62u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00902d62 MOV ECX,EAX */
    s3_instruction(c, 0x00902d64u, 3u, 0x20c183ull, 0x0ull);
    {   /* 00902d64 ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902d67u, 5u, 0xffb254bae8ull, 0x0ull);
    {   /* 00902d67 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x902d6cu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00902d6cu);
    s3_instruction(c, 0x00902d6cu, 1u, 0x51ull, 0x0ull);
    {   /* 00902d6c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902d6du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00902d6d MOV ECX,ESP */
    s3_instruction(c, 0x00902d6fu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00902d6f MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00902d72u, 1u, 0x50ull, 0x0ull);
    {   /* 00902d72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902d73u, 5u, 0xffb22d65e8ull, 0x0ull);
    {   /* 00902d73 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x902d78u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00902d78u);
    s3_instruction(c, 0x00902d78u, 5u, 0xc768ull, 0x0ull);
    {   /* 00902d78 PUSH 0xc7 */
        uint32_t v_ = 0xc7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902d7du, 2u, 0x656aull, 0x0ull);
    {   /* 00902d7d PUSH 0x65 */
        uint32_t v_ = 0x65u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902d7fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00902d7f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00902d82u, 4u, 0x92fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x92u));  /* 00902d82 MOV byte ptr [EBP + -0x4],0x92 */
    s3_instruction(c, 0x00902d86u, 5u, 0xffb117ebe8ull, 0x0ull);
    {   /* 00902d86 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x902d8bu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00902d8bu);
    s3_instruction(c, 0x00902d8bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00902d8b MOV ECX,EAX */
    s3_instruction(c, 0x00902d8du, 5u, 0xffb24a1be8ull, 0x0ull);
    {   /* 00902d8d CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x902d92u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00902d92u);
    s3_instruction(c, 0x00902d92u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00902d92 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00902d95u, 2u, 0xc085ull, 0x0ull);
    {   /* 00902d95 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902d97u, 4u, 0x91fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x91u));  /* 00902d97 MOV byte ptr [EBP + -0x4],0x91 */
    s3_instruction(c, 0x00902d9bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00902da3; }  /* 00902d9b JE 0x902da3 */
    s3_instruction(c, 0x00902d9du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00902d9d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00902d9fu, 1u, 0x50ull, 0x0ull);
    {   /* 00902d9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902da0u, 3u, 0x851ffull, 0x0ull);
    {   /* 00902da0 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x902da3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00902da3u);
L_00902da3: ;
    s3_instruction(c, 0x00902da3u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00902da3 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00902da6u, 1u, 0x50ull, 0x0ull);
    {   /* 00902da6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902da7u, 4u, 0x90fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x90u));  /* 00902da7 MOV byte ptr [EBP + -0x4],0x90 */
    s3_instruction(c, 0x00902dabu, 5u, 0xffaffb6de8ull, 0x0ull);
    {   /* 00902dab CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x902db0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00902db0u);
    s3_instruction(c, 0x00902db0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00902db0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902db2u, 1u, 0x59ull, 0x0ull);
    {   /* 00902db2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902db3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00902dbb; }  /* 00902db3 JGE 0x902dbb */
    s3_instruction(c, 0x00902db5u, 1u, 0x50ull, 0x0ull);
    {   /* 00902db5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902db6u, 5u, 0x15d029e8ull, 0x0ull);
    {   /* 00902db6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x902dbbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00902dbbu);
L_00902dbb: ;
    s3_instruction(c, 0x00902dbbu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00902dbb LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00902dbeu, 1u, 0x50ull, 0x0ull);
    {   /* 00902dbe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902dbfu, 4u, 0x88fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x88u));  /* 00902dbf MOV byte ptr [EBP + -0x4],0x88 */
    s3_instruction(c, 0x00902dc3u, 5u, 0xffaffb55e8ull, 0x0ull);
    {   /* 00902dc3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x902dc8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00902dc8u);
    s3_instruction(c, 0x00902dc8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00902dc8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902dcau, 1u, 0x59ull, 0x0ull);
    {   /* 00902dca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902dcbu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00902ddb; }  /* 00902dcb JGE 0x902ddb */
    s3_instruction(c, 0x00902dcdu, 1u, 0x50ull, 0x0ull);
    {   /* 00902dcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902dceu, 5u, 0x15d011e8ull, 0x0ull);
    {   /* 00902dce CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x902dd3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00902dd3u);
    s3_instruction(c, 0x00902dd3u, 2u, 0x6ebull, 0x0ull);
    goto L_00902ddb;  /* 00902dd3 JMP 0x902ddb */
L_00902dd5: ;
    s3_instruction(c, 0x00902dd5u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 00902dd5 MOV ESI,dword ptr [0xaf0268] */
L_00902ddb: ;
    s3_instruction(c, 0x00902ddbu, 3u, 0xb8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 00902ddb MOV EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00902ddeu, 6u, 0x6e8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x6e8u));  /* 00902dde MOV EAX,dword ptr [EAX + 0x6e8] */
    s3_instruction(c, 0x00902de4u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00902de4 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00902de7u, 5u, 0x158bbfull, 0x0ull);
    c->r[7] = 0x158bu;  /* 00902de7 MOV EDI,0x158b */
    s3_instruction(c, 0x00902decu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00902dec LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00902defu, 1u, 0x57ull, 0x0ull);
    {   /* 00902def PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902df0u, 1u, 0x50ull, 0x0ull);
    {   /* 00902df0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902df1u, 5u, 0xffe9ba0fe8ull, 0x0ull);
    {   /* 00902df1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x902df6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00902df6u);
    s3_instruction(c, 0x00902df6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00902df6 MOV ECX,EAX */
    s3_instruction(c, 0x00902df8u, 5u, 0xffb03658e8ull, 0x0ull);
    {   /* 00902df8 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x902dfdu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00902dfdu);
    s3_instruction(c, 0x00902dfdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00902dfd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00902e00u, 3u, 0x1871ffull, 0x0ull);
    {   /* 00902e00 PUSH dword ptr [ECX + 0x18] */
        uint32_t v_ = rd32((c->r[1] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902e03u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00902e03 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00902e05u, 1u, 0x50ull, 0x0ull);
    {   /* 00902e05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902e06u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00902e06 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00902e09u, 1u, 0x50ull, 0x0ull);
    {   /* 00902e09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902e0au, 4u, 0x94fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x94u));  /* 00902e0a MOV byte ptr [EBP + -0x4],0x94 */
    s3_instruction(c, 0x00902e0eu, 5u, 0xffb42d38e8ull, 0x0ull);
    {   /* 00902e0e CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x902e13u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00902e13u);
    s3_instruction(c, 0x00902e13u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00902e13 ADD ESP,0xc */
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
    s3_instruction(c, 0x00902e16u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00902e16 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00902e19u, 4u, 0x88fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x88u));  /* 00902e19 MOV byte ptr [EBP + -0x4],0x88 */
    s3_instruction(c, 0x00902e1du, 5u, 0xffb034bde8ull, 0x0ull);
    {   /* 00902e1d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x902e22u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00902e22u);
    s3_instruction(c, 0x00902e22u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00902e22 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00902e25u, 1u, 0x50ull, 0x0ull);
    {   /* 00902e25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902e26u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00902e26 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x902e28u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00902e28u);
    s3_instruction(c, 0x00902e28u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00902e28 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00902e2bu, 1u, 0x53ull, 0x0ull);
    {   /* 00902e2b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902e2cu, 1u, 0x50ull, 0x0ull);
    {   /* 00902e2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902e2du, 5u, 0xffaffd5ae8ull, 0x0ull);
    {   /* 00902e2d CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x902e32u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00902e32u);
    s3_instruction(c, 0x00902e32u, 2u, 0xc085ull, 0x0ull);
    {   /* 00902e32 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902e34u, 1u, 0x59ull, 0x0ull);
    {   /* 00902e34 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902e35u, 1u, 0x59ull, 0x0ull);
    {   /* 00902e35 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902e36u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00902e3e; }  /* 00902e36 JGE 0x902e3e */
    s3_instruction(c, 0x00902e38u, 1u, 0x50ull, 0x0ull);
    {   /* 00902e38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902e39u, 5u, 0x15cfa6e8ull, 0x0ull);
    {   /* 00902e39 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x902e3eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00902e3eu);
L_00902e3e: ;
    s3_instruction(c, 0x00902e3eu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00902e3e LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00902e41u, 1u, 0x50ull, 0x0ull);
    {   /* 00902e41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902e42u, 4u, 0x95fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x95u));  /* 00902e42 MOV byte ptr [EBP + -0x4],0x95 */
    s3_instruction(c, 0x00902e46u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00902e46 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x902e48u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00902e48u);
    s3_instruction(c, 0x00902e48u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00902e48 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00902e4bu, 1u, 0x53ull, 0x0ull);
    {   /* 00902e4b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902e4cu, 1u, 0x50ull, 0x0ull);
    {   /* 00902e4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902e4du, 5u, 0xffaffd3ae8ull, 0x0ull);
    {   /* 00902e4d CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x902e52u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00902e52u);
    s3_instruction(c, 0x00902e52u, 2u, 0xc085ull, 0x0ull);
    {   /* 00902e52 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902e54u, 1u, 0x59ull, 0x0ull);
    {   /* 00902e54 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902e55u, 1u, 0x59ull, 0x0ull);
    {   /* 00902e55 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902e56u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00902e5e; }  /* 00902e56 JGE 0x902e5e */
    s3_instruction(c, 0x00902e58u, 1u, 0x50ull, 0x0ull);
    {   /* 00902e58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902e59u, 5u, 0x15cf86e8ull, 0x0ull);
    {   /* 00902e59 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x902e5eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00902e5eu);
L_00902e5e: ;
    s3_instruction(c, 0x00902e5eu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00902e5e LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00902e61u, 1u, 0x50ull, 0x0ull);
    {   /* 00902e61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902e62u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00902e62 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00902e65u, 1u, 0x50ull, 0x0ull);
    {   /* 00902e65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902e66u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00902e66 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00902e69u, 2u, 0x16aull, 0x0ull);
    {   /* 00902e69 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902e6bu, 1u, 0x50ull, 0x0ull);
    {   /* 00902e6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902e6cu, 4u, 0x96fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x96u));  /* 00902e6c MOV byte ptr [EBP + -0x4],0x96 */
    s3_instruction(c, 0x00902e70u, 5u, 0x87892e8ull, 0x0ull);
    {   /* 00902e70 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x902e75u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00902e75u);
    s3_instruction(c, 0x00902e75u, 1u, 0x59ull, 0x0ull);
    {   /* 00902e75 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902e76u, 1u, 0x59ull, 0x0ull);
    {   /* 00902e76 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902e77u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00902e77 MOV ECX,EAX */
    s3_instruction(c, 0x00902e79u, 4u, 0x97fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x97u));  /* 00902e79 MOV byte ptr [EBP + -0x4],0x97 */
    s3_instruction(c, 0x00902e7du, 5u, 0xffb25623e8ull, 0x0ull);
    {   /* 00902e7d CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x902e82u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00902e82u);
    s3_instruction(c, 0x00902e82u, 1u, 0x50ull, 0x0ull);
    {   /* 00902e82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902e83u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00902e83 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00902e86u, 5u, 0xffb2539be8ull, 0x0ull);
    {   /* 00902e86 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x902e8bu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00902e8bu);
    s3_instruction(c, 0x00902e8bu, 1u, 0x51ull, 0x0ull);
    {   /* 00902e8b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902e8cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00902e8c MOV ECX,ESP */
    s3_instruction(c, 0x00902e8eu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00902e8e MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00902e91u, 1u, 0x50ull, 0x0ull);
    {   /* 00902e91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902e92u, 5u, 0xffb22c46e8ull, 0x0ull);
    {   /* 00902e92 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x902e97u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00902e97u);
    s3_instruction(c, 0x00902e97u, 5u, 0xd968ull, 0x0ull);
    {   /* 00902e97 PUSH 0xd9 */
        uint32_t v_ = 0xd9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902e9cu, 2u, 0x656aull, 0x0ull);
    {   /* 00902e9c PUSH 0x65 */
        uint32_t v_ = 0x65u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902e9eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00902e9e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00902ea1u, 4u, 0x97fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x97u));  /* 00902ea1 MOV byte ptr [EBP + -0x4],0x97 */
    s3_instruction(c, 0x00902ea5u, 5u, 0xffb116cce8ull, 0x0ull);
    {   /* 00902ea5 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x902eaau);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00902eaau);
    s3_instruction(c, 0x00902eaau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00902eaa MOV ECX,EAX */
    s3_instruction(c, 0x00902eacu, 5u, 0xffb248fce8ull, 0x0ull);
    {   /* 00902eac CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x902eb1u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00902eb1u);
    s3_instruction(c, 0x00902eb1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00902eb1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00902eb4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00902eb4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902eb6u, 4u, 0x96fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x96u));  /* 00902eb6 MOV byte ptr [EBP + -0x4],0x96 */
    s3_instruction(c, 0x00902ebau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00902ec2; }  /* 00902eba JE 0x902ec2 */
    s3_instruction(c, 0x00902ebcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00902ebc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00902ebeu, 1u, 0x50ull, 0x0ull);
    {   /* 00902ebe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902ebfu, 3u, 0x851ffull, 0x0ull);
    {   /* 00902ebf CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x902ec2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00902ec2u);
L_00902ec2: ;
    s3_instruction(c, 0x00902ec2u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00902ec2 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00902ec5u, 1u, 0x50ull, 0x0ull);
    {   /* 00902ec5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902ec6u, 4u, 0x95fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x95u));  /* 00902ec6 MOV byte ptr [EBP + -0x4],0x95 */
    s3_instruction(c, 0x00902ecau, 5u, 0xffaffa4ee8ull, 0x0ull);
    {   /* 00902eca CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x902ecfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00902ecfu);
    s3_instruction(c, 0x00902ecfu, 2u, 0xc085ull, 0x0ull);
    {   /* 00902ecf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902ed1u, 1u, 0x59ull, 0x0ull);
    {   /* 00902ed1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902ed2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00902eda; }  /* 00902ed2 JGE 0x902eda */
    s3_instruction(c, 0x00902ed4u, 1u, 0x50ull, 0x0ull);
    {   /* 00902ed4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902ed5u, 5u, 0x15cf0ae8ull, 0x0ull);
    {   /* 00902ed5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x902edau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00902edau);
L_00902eda: ;
    s3_instruction(c, 0x00902edau, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00902eda LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00902eddu, 1u, 0x50ull, 0x0ull);
    {   /* 00902edd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902edeu, 4u, 0x88fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x88u));  /* 00902ede MOV byte ptr [EBP + -0x4],0x88 */
    s3_instruction(c, 0x00902ee2u, 5u, 0xffaffa36e8ull, 0x0ull);
    {   /* 00902ee2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x902ee7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00902ee7u);
    s3_instruction(c, 0x00902ee7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00902ee7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902ee9u, 1u, 0x59ull, 0x0ull);
    {   /* 00902ee9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902eeau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00902ef2; }  /* 00902eea JGE 0x902ef2 */
    s3_instruction(c, 0x00902eecu, 1u, 0x50ull, 0x0ull);
    {   /* 00902eec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902eedu, 5u, 0x15cef2e8ull, 0x0ull);
    {   /* 00902eed CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x902ef2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00902ef2u);
L_00902ef2: ;
    s3_instruction(c, 0x00902ef2u, 3u, 0xb8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 00902ef2 MOV EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00902ef5u, 6u, 0x6e8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x6e8u));  /* 00902ef5 MOV EAX,dword ptr [EAX + 0x6e8] */
    s3_instruction(c, 0x00902efbu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00902efb MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00902efeu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00902efe LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00902f01u, 1u, 0x57ull, 0x0ull);
    {   /* 00902f01 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902f02u, 1u, 0x50ull, 0x0ull);
    {   /* 00902f02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902f03u, 5u, 0xffe9b8fde8ull, 0x0ull);
    {   /* 00902f03 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x902f08u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00902f08u);
    s3_instruction(c, 0x00902f08u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00902f08 MOV ECX,EAX */
    s3_instruction(c, 0x00902f0au, 5u, 0xffb03546e8ull, 0x0ull);
    {   /* 00902f0a CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x902f0fu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00902f0fu);
    s3_instruction(c, 0x00902f0fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00902f0f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00902f12u, 3u, 0x1071ffull, 0x0ull);
    {   /* 00902f12 PUSH dword ptr [ECX + 0x10] */
        uint32_t v_ = rd32((c->r[1] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902f15u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00902f15 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00902f17u, 1u, 0x50ull, 0x0ull);
    {   /* 00902f17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902f18u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00902f18 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00902f1bu, 1u, 0x50ull, 0x0ull);
    {   /* 00902f1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902f1cu, 4u, 0x99fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x99u));  /* 00902f1c MOV byte ptr [EBP + -0x4],0x99 */
    s3_instruction(c, 0x00902f20u, 5u, 0xffb42c26e8ull, 0x0ull);
    {   /* 00902f20 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x902f25u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00902f25u);
    s3_instruction(c, 0x00902f25u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00902f25 ADD ESP,0xc */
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
    s3_instruction(c, 0x00902f28u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00902f28 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00902f2bu, 4u, 0x88fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x88u));  /* 00902f2b MOV byte ptr [EBP + -0x4],0x88 */
    s3_instruction(c, 0x00902f2fu, 5u, 0xffb033abe8ull, 0x0ull);
    {   /* 00902f2f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x902f34u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00902f34u);
    s3_instruction(c, 0x00902f34u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00902f34 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00902f37u, 1u, 0x50ull, 0x0ull);
    {   /* 00902f37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902f38u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00902f38 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x902f3au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00902f3au);
    s3_instruction(c, 0x00902f3au, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00902f3a LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00902f3du, 1u, 0x53ull, 0x0ull);
    {   /* 00902f3d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902f3eu, 1u, 0x50ull, 0x0ull);
    {   /* 00902f3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902f3fu, 5u, 0xffaffc48e8ull, 0x0ull);
    {   /* 00902f3f CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x902f44u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00902f44u);
    s3_instruction(c, 0x00902f44u, 2u, 0xc085ull, 0x0ull);
    {   /* 00902f44 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902f46u, 1u, 0x59ull, 0x0ull);
    {   /* 00902f46 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902f47u, 1u, 0x59ull, 0x0ull);
    {   /* 00902f47 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902f48u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00902f50; }  /* 00902f48 JGE 0x902f50 */
    s3_instruction(c, 0x00902f4au, 1u, 0x50ull, 0x0ull);
    {   /* 00902f4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902f4bu, 5u, 0x15ce94e8ull, 0x0ull);
    {   /* 00902f4b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x902f50u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00902f50u);
L_00902f50: ;
    s3_instruction(c, 0x00902f50u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00902f50 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00902f53u, 1u, 0x50ull, 0x0ull);
    {   /* 00902f53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902f54u, 4u, 0x9afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9au));  /* 00902f54 MOV byte ptr [EBP + -0x4],0x9a */
    s3_instruction(c, 0x00902f58u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00902f58 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x902f5au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00902f5au);
    s3_instruction(c, 0x00902f5au, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00902f5a LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00902f5du, 1u, 0x53ull, 0x0ull);
    {   /* 00902f5d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902f5eu, 1u, 0x50ull, 0x0ull);
    {   /* 00902f5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902f5fu, 5u, 0xffaffc28e8ull, 0x0ull);
    {   /* 00902f5f CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x902f64u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00902f64u);
    s3_instruction(c, 0x00902f64u, 2u, 0xc085ull, 0x0ull);
    {   /* 00902f64 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902f66u, 1u, 0x59ull, 0x0ull);
    {   /* 00902f66 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902f67u, 1u, 0x59ull, 0x0ull);
    {   /* 00902f67 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902f68u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00902f70; }  /* 00902f68 JGE 0x902f70 */
    s3_instruction(c, 0x00902f6au, 1u, 0x50ull, 0x0ull);
    {   /* 00902f6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902f6bu, 5u, 0x15ce74e8ull, 0x0ull);
    {   /* 00902f6b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x902f70u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00902f70u);
L_00902f70: ;
    s3_instruction(c, 0x00902f70u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00902f70 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00902f73u, 1u, 0x50ull, 0x0ull);
    {   /* 00902f73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902f74u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00902f74 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00902f77u, 1u, 0x50ull, 0x0ull);
    {   /* 00902f77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902f78u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00902f78 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00902f7bu, 2u, 0x16aull, 0x0ull);
    {   /* 00902f7b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902f7du, 1u, 0x50ull, 0x0ull);
    {   /* 00902f7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902f7eu, 4u, 0x9bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9bu));  /* 00902f7e MOV byte ptr [EBP + -0x4],0x9b */
    s3_instruction(c, 0x00902f82u, 5u, 0x87780e8ull, 0x0ull);
    {   /* 00902f82 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x902f87u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00902f87u);
    s3_instruction(c, 0x00902f87u, 1u, 0x59ull, 0x0ull);
    {   /* 00902f87 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902f88u, 1u, 0x59ull, 0x0ull);
    {   /* 00902f88 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902f89u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00902f89 MOV ECX,EAX */
    s3_instruction(c, 0x00902f8bu, 4u, 0x9cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9cu));  /* 00902f8b MOV byte ptr [EBP + -0x4],0x9c */
    s3_instruction(c, 0x00902f8fu, 5u, 0xffb25511e8ull, 0x0ull);
    {   /* 00902f8f CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x902f94u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00902f94u);
    s3_instruction(c, 0x00902f94u, 1u, 0x50ull, 0x0ull);
    {   /* 00902f94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902f95u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00902f95 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00902f98u, 5u, 0xffb25289e8ull, 0x0ull);
    {   /* 00902f98 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x902f9du);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00902f9du);
    s3_instruction(c, 0x00902f9du, 1u, 0x51ull, 0x0ull);
    {   /* 00902f9d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902f9eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00902f9e MOV ECX,ESP */
    s3_instruction(c, 0x00902fa0u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00902fa0 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00902fa3u, 1u, 0x50ull, 0x0ull);
    {   /* 00902fa3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902fa4u, 5u, 0xffb22b34e8ull, 0x0ull);
    {   /* 00902fa4 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x902fa9u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00902fa9u);
    s3_instruction(c, 0x00902fa9u, 5u, 0xd968ull, 0x0ull);
    {   /* 00902fa9 PUSH 0xd9 */
        uint32_t v_ = 0xd9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902faeu, 5u, 0xa868ull, 0x0ull);
    {   /* 00902fae PUSH 0xa8 */
        uint32_t v_ = 0xa8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902fb3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00902fb3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00902fb6u, 4u, 0x9cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9cu));  /* 00902fb6 MOV byte ptr [EBP + -0x4],0x9c */
    s3_instruction(c, 0x00902fbau, 5u, 0xffb115b7e8ull, 0x0ull);
    {   /* 00902fba CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x902fbfu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00902fbfu);
    s3_instruction(c, 0x00902fbfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00902fbf MOV ECX,EAX */
    s3_instruction(c, 0x00902fc1u, 5u, 0xffb247e7e8ull, 0x0ull);
    {   /* 00902fc1 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x902fc6u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00902fc6u);
    s3_instruction(c, 0x00902fc6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00902fc6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00902fc9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00902fc9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902fcbu, 4u, 0x9bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9bu));  /* 00902fcb MOV byte ptr [EBP + -0x4],0x9b */
    s3_instruction(c, 0x00902fcfu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00902fd7; }  /* 00902fcf JE 0x902fd7 */
    s3_instruction(c, 0x00902fd1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00902fd1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00902fd3u, 1u, 0x50ull, 0x0ull);
    {   /* 00902fd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902fd4u, 3u, 0x851ffull, 0x0ull);
    {   /* 00902fd4 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x902fd7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00902fd7u);
L_00902fd7: ;
    s3_instruction(c, 0x00902fd7u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00902fd7 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00902fdau, 1u, 0x50ull, 0x0ull);
    {   /* 00902fda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902fdbu, 4u, 0x9afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9au));  /* 00902fdb MOV byte ptr [EBP + -0x4],0x9a */
    s3_instruction(c, 0x00902fdfu, 5u, 0xffaff939e8ull, 0x0ull);
    {   /* 00902fdf CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x902fe4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00902fe4u);
    s3_instruction(c, 0x00902fe4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00902fe4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902fe6u, 1u, 0x59ull, 0x0ull);
    {   /* 00902fe6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902fe7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00902fef; }  /* 00902fe7 JGE 0x902fef */
    s3_instruction(c, 0x00902fe9u, 1u, 0x50ull, 0x0ull);
    {   /* 00902fe9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902feau, 5u, 0x15cdf5e8ull, 0x0ull);
    {   /* 00902fea CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x902fefu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00902fefu);
L_00902fef: ;
    s3_instruction(c, 0x00902fefu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00902fef LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00902ff2u, 1u, 0x50ull, 0x0ull);
    {   /* 00902ff2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00902ff3u, 4u, 0x88fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x88u));  /* 00902ff3 MOV byte ptr [EBP + -0x4],0x88 */
    s3_instruction(c, 0x00902ff7u, 5u, 0xffaff921e8ull, 0x0ull);
    {   /* 00902ff7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x902ffcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00902ffcu);
    s3_instruction(c, 0x00902ffcu, 2u, 0xc085ull, 0x0ull);
    {   /* 00902ffc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00902ffeu, 1u, 0x59ull, 0x0ull);
    {   /* 00902ffe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00902fffu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00903007; }  /* 00902fff JGE 0x903007 */
    s3_instruction(c, 0x00903001u, 1u, 0x50ull, 0x0ull);
    {   /* 00903001 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903002u, 5u, 0x15cddde8ull, 0x0ull);
    {   /* 00903002 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x903007u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00903007u);
L_00903007: ;
    s3_instruction(c, 0x00903007u, 3u, 0xb8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 00903007 MOV EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0090300au, 6u, 0x6e8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x6e8u));  /* 0090300a MOV EAX,dword ptr [EAX + 0x6e8] */
    s3_instruction(c, 0x00903010u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00903010 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00903013u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00903013 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00903016u, 1u, 0x57ull, 0x0ull);
    {   /* 00903016 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903017u, 1u, 0x50ull, 0x0ull);
    {   /* 00903017 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903018u, 5u, 0xffe9b7e8e8ull, 0x0ull);
    {   /* 00903018 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x90301du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0090301du);
    s3_instruction(c, 0x0090301du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0090301d MOV ECX,EAX */
    s3_instruction(c, 0x0090301fu, 5u, 0xffb03431e8ull, 0x0ull);
    {   /* 0090301f CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x903024u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00903024u);
    s3_instruction(c, 0x00903024u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00903024 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00903027u, 3u, 0x1471ffull, 0x0ull);
    {   /* 00903027 PUSH dword ptr [ECX + 0x14] */
        uint32_t v_ = rd32((c->r[1] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090302au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0090302a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0090302cu, 1u, 0x50ull, 0x0ull);
    {   /* 0090302c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090302du, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0090302d LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00903030u, 1u, 0x50ull, 0x0ull);
    {   /* 00903030 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903031u, 4u, 0x9efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9eu));  /* 00903031 MOV byte ptr [EBP + -0x4],0x9e */
    s3_instruction(c, 0x00903035u, 5u, 0xffb42b11e8ull, 0x0ull);
    {   /* 00903035 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x90303au);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0090303au);
    s3_instruction(c, 0x0090303au, 3u, 0xcc483ull, 0x0ull);
    {   /* 0090303a ADD ESP,0xc */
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
    s3_instruction(c, 0x0090303du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0090303d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00903040u, 4u, 0x88fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x88u));  /* 00903040 MOV byte ptr [EBP + -0x4],0x88 */
    s3_instruction(c, 0x00903044u, 5u, 0xffb03296e8ull, 0x0ull);
    {   /* 00903044 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x903049u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00903049u);
    s3_instruction(c, 0x00903049u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00903049 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0090304cu, 1u, 0x50ull, 0x0ull);
    {   /* 0090304c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090304du, 2u, 0xd6ffull, 0x0ull);
    {   /* 0090304d CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x90304fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0090304fu);
    s3_instruction(c, 0x0090304fu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0090304f LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00903052u, 1u, 0x53ull, 0x0ull);
    {   /* 00903052 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903053u, 1u, 0x50ull, 0x0ull);
    {   /* 00903053 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903054u, 5u, 0xffaffb33e8ull, 0x0ull);
    {   /* 00903054 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x903059u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00903059u);
    s3_instruction(c, 0x00903059u, 2u, 0xc085ull, 0x0ull);
    {   /* 00903059 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090305bu, 1u, 0x59ull, 0x0ull);
    {   /* 0090305b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0090305cu, 1u, 0x59ull, 0x0ull);
    {   /* 0090305c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0090305du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00903065; }  /* 0090305d JGE 0x903065 */
    s3_instruction(c, 0x0090305fu, 1u, 0x50ull, 0x0ull);
    {   /* 0090305f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903060u, 5u, 0x15cd7fe8ull, 0x0ull);
    {   /* 00903060 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x903065u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00903065u);
L_00903065: ;
    s3_instruction(c, 0x00903065u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00903065 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00903068u, 1u, 0x50ull, 0x0ull);
    {   /* 00903068 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903069u, 4u, 0x9ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9fu));  /* 00903069 MOV byte ptr [EBP + -0x4],0x9f */
    s3_instruction(c, 0x0090306du, 2u, 0xd6ffull, 0x0ull);
    {   /* 0090306d CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x90306fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0090306fu);
    s3_instruction(c, 0x0090306fu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0090306f LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00903072u, 1u, 0x53ull, 0x0ull);
    {   /* 00903072 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903073u, 1u, 0x50ull, 0x0ull);
    {   /* 00903073 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903074u, 5u, 0xffaffb13e8ull, 0x0ull);
    {   /* 00903074 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x903079u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00903079u);
    s3_instruction(c, 0x00903079u, 2u, 0xc085ull, 0x0ull);
    {   /* 00903079 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090307bu, 1u, 0x59ull, 0x0ull);
    {   /* 0090307b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0090307cu, 1u, 0x59ull, 0x0ull);
    {   /* 0090307c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0090307du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00903085; }  /* 0090307d JGE 0x903085 */
    s3_instruction(c, 0x0090307fu, 1u, 0x50ull, 0x0ull);
    {   /* 0090307f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903080u, 5u, 0x15cd5fe8ull, 0x0ull);
    {   /* 00903080 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x903085u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00903085u);
L_00903085: ;
    s3_instruction(c, 0x00903085u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00903085 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00903088u, 1u, 0x50ull, 0x0ull);
    {   /* 00903088 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903089u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00903089 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0090308cu, 1u, 0x50ull, 0x0ull);
    {   /* 0090308c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090308du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0090308d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00903090u, 2u, 0x16aull, 0x0ull);
    {   /* 00903090 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903092u, 1u, 0x50ull, 0x0ull);
    {   /* 00903092 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903093u, 4u, 0xa0fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xa0u));  /* 00903093 MOV byte ptr [EBP + -0x4],0xa0 */
    s3_instruction(c, 0x00903097u, 5u, 0x8766be8ull, 0x0ull);
    {   /* 00903097 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x90309cu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x0090309cu);
    s3_instruction(c, 0x0090309cu, 1u, 0x59ull, 0x0ull);
    {   /* 0090309c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0090309du, 1u, 0x59ull, 0x0ull);
    {   /* 0090309d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0090309eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0090309e MOV ECX,EAX */
    s3_instruction(c, 0x009030a0u, 4u, 0xa1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xa1u));  /* 009030a0 MOV byte ptr [EBP + -0x4],0xa1 */
    s3_instruction(c, 0x009030a4u, 5u, 0xffb253fce8ull, 0x0ull);
    {   /* 009030a4 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9030a9u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x009030a9u);
    s3_instruction(c, 0x009030a9u, 1u, 0x50ull, 0x0ull);
    {   /* 009030a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009030aau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009030aa LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009030adu, 5u, 0xffb25174e8ull, 0x0ull);
    {   /* 009030ad CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x9030b2u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x009030b2u);
    s3_instruction(c, 0x009030b2u, 1u, 0x51ull, 0x0ull);
    {   /* 009030b2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009030b3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009030b3 MOV ECX,ESP */
    s3_instruction(c, 0x009030b5u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 009030b5 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x009030b8u, 1u, 0x50ull, 0x0ull);
    {   /* 009030b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009030b9u, 5u, 0xffb22a1fe8ull, 0x0ull);
    {   /* 009030b9 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x9030beu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x009030beu);
    s3_instruction(c, 0x009030beu, 5u, 0xd968ull, 0x0ull);
    {   /* 009030be PUSH 0xd9 */
        uint32_t v_ = 0xd9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009030c3u, 5u, 0xec68ull, 0x0ull);
    {   /* 009030c3 PUSH 0xec */
        uint32_t v_ = 0xecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009030c8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009030c8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009030cbu, 4u, 0xa1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xa1u));  /* 009030cb MOV byte ptr [EBP + -0x4],0xa1 */
    s3_instruction(c, 0x009030cfu, 5u, 0xffb114a2e8ull, 0x0ull);
    {   /* 009030cf CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x9030d4u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x009030d4u);
    s3_instruction(c, 0x009030d4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009030d4 MOV ECX,EAX */
    s3_instruction(c, 0x009030d6u, 5u, 0xffb246d2e8ull, 0x0ull);
    {   /* 009030d6 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x9030dbu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x009030dbu);
    s3_instruction(c, 0x009030dbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009030db MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009030deu, 2u, 0xc085ull, 0x0ull);
    {   /* 009030de TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009030e0u, 4u, 0xa0fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xa0u));  /* 009030e0 MOV byte ptr [EBP + -0x4],0xa0 */
    s3_instruction(c, 0x009030e4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009030ec; }  /* 009030e4 JE 0x9030ec */
    s3_instruction(c, 0x009030e6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009030e6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009030e8u, 1u, 0x50ull, 0x0ull);
    {   /* 009030e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009030e9u, 3u, 0x851ffull, 0x0ull);
    {   /* 009030e9 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9030ecu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009030ecu);
L_009030ec: ;
    s3_instruction(c, 0x009030ecu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009030ec LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009030efu, 1u, 0x50ull, 0x0ull);
    {   /* 009030ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009030f0u, 4u, 0x9ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9fu));  /* 009030f0 MOV byte ptr [EBP + -0x4],0x9f */
    s3_instruction(c, 0x009030f4u, 5u, 0xffaff824e8ull, 0x0ull);
    {   /* 009030f4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9030f9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009030f9u);
    s3_instruction(c, 0x009030f9u, 2u, 0xc085ull, 0x0ull);
    {   /* 009030f9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009030fbu, 1u, 0x59ull, 0x0ull);
    {   /* 009030fb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009030fcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00903104; }  /* 009030fc JGE 0x903104 */
    s3_instruction(c, 0x009030feu, 1u, 0x50ull, 0x0ull);
    {   /* 009030fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009030ffu, 5u, 0x15cce0e8ull, 0x0ull);
    {   /* 009030ff CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x903104u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00903104u);
L_00903104: ;
    s3_instruction(c, 0x00903104u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00903104 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00903107u, 1u, 0x50ull, 0x0ull);
    {   /* 00903107 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903108u, 4u, 0x88fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x88u));  /* 00903108 MOV byte ptr [EBP + -0x4],0x88 */
    s3_instruction(c, 0x0090310cu, 5u, 0xffaff80ce8ull, 0x0ull);
    {   /* 0090310c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x903111u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00903111u);
    s3_instruction(c, 0x00903111u, 2u, 0xc085ull, 0x0ull);
    {   /* 00903111 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00903113u, 1u, 0x59ull, 0x0ull);
    {   /* 00903113 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00903114u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0090311c; }  /* 00903114 JGE 0x90311c */
    s3_instruction(c, 0x00903116u, 1u, 0x50ull, 0x0ull);
    {   /* 00903116 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903117u, 5u, 0x15ccc8e8ull, 0x0ull);
    {   /* 00903117 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x90311cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0090311cu);
L_0090311c: ;
    s3_instruction(c, 0x0090311cu, 3u, 0xb8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 0090311c MOV EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0090311fu, 6u, 0x6f0808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x6f0u));  /* 0090311f MOV EAX,dword ptr [EAX + 0x6f0] */
    s3_instruction(c, 0x00903125u, 2u, 0xc085ull, 0x0ull);
    {   /* 00903125 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00903127u, 6u, 0x40c840full, 0x0ull);
    if (c->eflags_zf) { goto L_00903539; }  /* 00903127 JE 0x903539 */
    s3_instruction(c, 0x0090312du, 3u, 0xc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xcu));  /* 0090312d MOV EDI,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00903130u, 2u, 0xff85ull, 0x0ull);
    {   /* 00903130 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00903132u, 6u, 0x127840full, 0x0ull);
    if (c->eflags_zf) { goto L_0090325f; }  /* 00903132 JE 0x90325f */
    s3_instruction(c, 0x00903138u, 2u, 0xc033ull, 0x0ull);
    {   /* 00903138 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090313au, 1u, 0x50ull, 0x0ull);
    {   /* 0090313a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090313bu, 1u, 0x50ull, 0x0ull);
    {   /* 0090313b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090313cu, 1u, 0x50ull, 0x0ull);
    {   /* 0090313c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090313du, 1u, 0x50ull, 0x0ull);
    {   /* 0090313d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090313eu, 1u, 0x50ull, 0x0ull);
    {   /* 0090313e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090313fu, 1u, 0x50ull, 0x0ull);
    {   /* 0090313f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903140u, 5u, 0x11668ull, 0x0ull);
    {   /* 00903140 PUSH 0x116 */
        uint32_t v_ = 0x116u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903145u, 2u, 0x86aull, 0x0ull);
    {   /* 00903145 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903147u, 1u, 0x57ull, 0x0ull);
    {   /* 00903147 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903148u, 1u, 0x51ull, 0x0ull);
    {   /* 00903148 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903149u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00903149 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0090314cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0090314c MOV ECX,ESP */
    s3_instruction(c, 0x0090314eu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0090314e MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00903151u, 1u, 0x50ull, 0x0ull);
    {   /* 00903151 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903152u, 5u, 0xffb25086e8ull, 0x0ull);
    {   /* 00903152 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x903157u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x00903157u);
    s3_instruction(c, 0x00903157u, 4u, 0x88fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x88u));  /* 00903157 MOV byte ptr [EBP + -0x4],0x88 */
    s3_instruction(c, 0x0090315bu, 5u, 0xffb25298e8ull, 0x0ull);
    {   /* 0090315b CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x903160u);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x00903160u);
    s3_instruction(c, 0x00903160u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00903160 MOV ECX,EAX */
    s3_instruction(c, 0x00903162u, 5u, 0xffcd32f1e8ull, 0x0ull);
    {   /* 00903162 CALL 0x5d6458 */
        c->r[4] -= 4; wr32(c->r[4], 0x903167u);
        recomp_call(c, 0x5d6458u);
    }
    s3_verify_return(c, 0x00903167u);
    s3_instruction(c, 0x00903167u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 00903167 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0090316du, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0090316d LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00903170u, 1u, 0x50ull, 0x0ull);
    {   /* 00903170 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903171u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00903171 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x903173u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00903173u);
    s3_instruction(c, 0x00903173u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00903173 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00903176u, 1u, 0x53ull, 0x0ull);
    {   /* 00903176 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903177u, 1u, 0x50ull, 0x0ull);
    {   /* 00903177 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903178u, 5u, 0xffaffa0fe8ull, 0x0ull);
    {   /* 00903178 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x90317du);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0090317du);
    s3_instruction(c, 0x0090317du, 2u, 0xc085ull, 0x0ull);
    {   /* 0090317d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090317fu, 1u, 0x59ull, 0x0ull);
    {   /* 0090317f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00903180u, 1u, 0x59ull, 0x0ull);
    {   /* 00903180 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00903181u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00903189; }  /* 00903181 JGE 0x903189 */
    s3_instruction(c, 0x00903183u, 1u, 0x50ull, 0x0ull);
    {   /* 00903183 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903184u, 5u, 0x15cc5be8ull, 0x0ull);
    {   /* 00903184 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x903189u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00903189u);
L_00903189: ;
    s3_instruction(c, 0x00903189u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00903189 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0090318cu, 1u, 0x50ull, 0x0ull);
    {   /* 0090318c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090318du, 4u, 0xa4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xa4u));  /* 0090318d MOV byte ptr [EBP + -0x4],0xa4 */
    s3_instruction(c, 0x00903191u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00903191 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x903193u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00903193u);
    s3_instruction(c, 0x00903193u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00903193 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00903196u, 1u, 0x53ull, 0x0ull);
    {   /* 00903196 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903197u, 1u, 0x50ull, 0x0ull);
    {   /* 00903197 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903198u, 5u, 0xffaff9efe8ull, 0x0ull);
    {   /* 00903198 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x90319du);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0090319du);
    s3_instruction(c, 0x0090319du, 2u, 0xc085ull, 0x0ull);
    {   /* 0090319d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090319fu, 1u, 0x59ull, 0x0ull);
    {   /* 0090319f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009031a0u, 1u, 0x59ull, 0x0ull);
    {   /* 009031a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009031a1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009031a9; }  /* 009031a1 JGE 0x9031a9 */
    s3_instruction(c, 0x009031a3u, 1u, 0x50ull, 0x0ull);
    {   /* 009031a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009031a4u, 5u, 0x15cc3be8ull, 0x0ull);
    {   /* 009031a4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9031a9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009031a9u);
L_009031a9: ;
    s3_instruction(c, 0x009031a9u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009031a9 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009031acu, 1u, 0x50ull, 0x0ull);
    {   /* 009031ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009031adu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009031ad LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009031b0u, 1u, 0x50ull, 0x0ull);
    {   /* 009031b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009031b1u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 009031b1 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009031b4u, 2u, 0x16aull, 0x0ull);
    {   /* 009031b4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009031b6u, 1u, 0x50ull, 0x0ull);
    {   /* 009031b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009031b7u, 4u, 0xa5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xa5u));  /* 009031b7 MOV byte ptr [EBP + -0x4],0xa5 */
    s3_instruction(c, 0x009031bbu, 5u, 0x87547e8ull, 0x0ull);
    {   /* 009031bb CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x9031c0u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x009031c0u);
    s3_instruction(c, 0x009031c0u, 1u, 0x59ull, 0x0ull);
    {   /* 009031c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009031c1u, 1u, 0x59ull, 0x0ull);
    {   /* 009031c1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009031c2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009031c2 MOV ECX,EAX */
    s3_instruction(c, 0x009031c4u, 4u, 0xa6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xa6u));  /* 009031c4 MOV byte ptr [EBP + -0x4],0xa6 */
    s3_instruction(c, 0x009031c8u, 5u, 0xffb252d8e8ull, 0x0ull);
    {   /* 009031c8 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9031cdu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x009031cdu);
    s3_instruction(c, 0x009031cdu, 1u, 0x50ull, 0x0ull);
    {   /* 009031cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009031ceu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009031ce LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009031d1u, 1u, 0x57ull, 0x0ull);
    {   /* 009031d1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009031d2u, 1u, 0x50ull, 0x0ull);
    {   /* 009031d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009031d3u, 5u, 0xffb25220e8ull, 0x0ull);
    {   /* 009031d3 CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9031d8u);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x009031d8u);
    s3_instruction(c, 0x009031d8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009031d8 MOV ECX,EAX */
    s3_instruction(c, 0x009031dau, 5u, 0xffccc45fe8ull, 0x0ull);
    {   /* 009031da CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x9031dfu);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x009031dfu);
    s3_instruction(c, 0x009031dfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009031df MOV ECX,EAX */
    s3_instruction(c, 0x009031e1u, 4u, 0xa7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xa7u));  /* 009031e1 MOV byte ptr [EBP + -0x4],0xa7 */
    s3_instruction(c, 0x009031e5u, 5u, 0xffb2503ce8ull, 0x0ull);
    {   /* 009031e5 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x9031eau);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x009031eau);
    s3_instruction(c, 0x009031eau, 1u, 0x51ull, 0x0ull);
    {   /* 009031ea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009031ebu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009031eb MOV ECX,ESP */
    s3_instruction(c, 0x009031edu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 009031ed MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x009031f0u, 1u, 0x50ull, 0x0ull);
    {   /* 009031f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009031f1u, 5u, 0xffb228e7e8ull, 0x0ull);
    {   /* 009031f1 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x9031f6u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x009031f6u);
    s3_instruction(c, 0x009031f6u, 5u, 0xf768ull, 0x0ull);
    {   /* 009031f6 PUSH 0xf7 */
        uint32_t v_ = 0xf7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009031fbu, 2u, 0x656aull, 0x0ull);
    {   /* 009031fb PUSH 0x65 */
        uint32_t v_ = 0x65u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009031fdu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009031fd LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00903200u, 4u, 0xa7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xa7u));  /* 00903200 MOV byte ptr [EBP + -0x4],0xa7 */
    s3_instruction(c, 0x00903204u, 5u, 0xffb1136de8ull, 0x0ull);
    {   /* 00903204 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x903209u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00903209u);
    s3_instruction(c, 0x00903209u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00903209 MOV ECX,EAX */
    s3_instruction(c, 0x0090320bu, 5u, 0xffb2459de8ull, 0x0ull);
    {   /* 0090320b CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x903210u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00903210u);
    s3_instruction(c, 0x00903210u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00903210 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00903213u, 4u, 0xa6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xa6u));  /* 00903213 MOV byte ptr [EBP + -0x4],0xa6 */
    s3_instruction(c, 0x00903217u, 5u, 0xffb030c3e8ull, 0x0ull);
    {   /* 00903217 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x90321cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0090321cu);
    s3_instruction(c, 0x0090321cu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0090321c MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0090321fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0090321f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00903221u, 4u, 0xa5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xa5u));  /* 00903221 MOV byte ptr [EBP + -0x4],0xa5 */
    s3_instruction(c, 0x00903225u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0090322d; }  /* 00903225 JE 0x90322d */
    s3_instruction(c, 0x00903227u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00903227 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00903229u, 1u, 0x50ull, 0x0ull);
    {   /* 00903229 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090322au, 3u, 0x851ffull, 0x0ull);
    {   /* 0090322a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x90322du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0090322du);
L_0090322d: ;
    s3_instruction(c, 0x0090322du, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0090322d LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00903230u, 1u, 0x50ull, 0x0ull);
    {   /* 00903230 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903231u, 4u, 0xa4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xa4u));  /* 00903231 MOV byte ptr [EBP + -0x4],0xa4 */
    s3_instruction(c, 0x00903235u, 5u, 0xffaff6e3e8ull, 0x0ull);
    {   /* 00903235 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x90323au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0090323au);
    s3_instruction(c, 0x0090323au, 2u, 0xc085ull, 0x0ull);
    {   /* 0090323a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090323cu, 1u, 0x59ull, 0x0ull);
    {   /* 0090323c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0090323du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00903245; }  /* 0090323d JGE 0x903245 */
    s3_instruction(c, 0x0090323fu, 1u, 0x50ull, 0x0ull);
    {   /* 0090323f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903240u, 5u, 0x15cb9fe8ull, 0x0ull);
    {   /* 00903240 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x903245u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00903245u);
L_00903245: ;
    s3_instruction(c, 0x00903245u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00903245 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00903248u, 1u, 0x50ull, 0x0ull);
    {   /* 00903248 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903249u, 4u, 0x88fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x88u));  /* 00903249 MOV byte ptr [EBP + -0x4],0x88 */
    s3_instruction(c, 0x0090324du, 5u, 0xffaff6cbe8ull, 0x0ull);
    {   /* 0090324d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x903252u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00903252u);
    s3_instruction(c, 0x00903252u, 2u, 0xc085ull, 0x0ull);
    {   /* 00903252 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00903254u, 1u, 0x59ull, 0x0ull);
    {   /* 00903254 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00903255u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00903265; }  /* 00903255 JGE 0x903265 */
    s3_instruction(c, 0x00903257u, 1u, 0x50ull, 0x0ull);
    {   /* 00903257 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903258u, 5u, 0x15cb87e8ull, 0x0ull);
    {   /* 00903258 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x90325du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0090325du);
    s3_instruction(c, 0x0090325du, 2u, 0x6ebull, 0x0ull);
    goto L_00903265;  /* 0090325d JMP 0x903265 */
L_0090325f: ;
    s3_instruction(c, 0x0090325fu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 0090325f MOV ESI,dword ptr [0xaf0268] */
L_00903265: ;
    s3_instruction(c, 0x00903265u, 3u, 0xb8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 00903265 MOV EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00903268u, 6u, 0x6f0808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x6f0u));  /* 00903268 MOV EAX,dword ptr [EAX + 0x6f0] */
    s3_instruction(c, 0x0090326eu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0090326e MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00903271u, 3u, 0x10408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x10u));  /* 00903271 MOV EAX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00903274u, 2u, 0xc085ull, 0x0ull);
    {   /* 00903274 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00903276u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0090327c; }  /* 00903276 JNE 0x90327c */
    s3_instruction(c, 0x00903278u, 2u, 0xff33ull, 0x0ull);
    {   /* 00903278 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090327au, 2u, 0x3ebull, 0x0ull);
    goto L_0090327f;  /* 0090327a JMP 0x90327f */
L_0090327c: ;
    s3_instruction(c, 0x0090327cu, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 0090327c MOV EDI,dword ptr [EAX + -0x4] */
L_0090327f: ;
    s3_instruction(c, 0x0090327fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0090327f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00903282u, 5u, 0x158b68ull, 0x0ull);
    {   /* 00903282 PUSH 0x158b */
        uint32_t v_ = 0x158bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903287u, 1u, 0x50ull, 0x0ull);
    {   /* 00903287 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903288u, 5u, 0xffe9b578e8ull, 0x0ull);
    {   /* 00903288 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x90328du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0090328du);
    s3_instruction(c, 0x0090328du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0090328d MOV ECX,EAX */
    s3_instruction(c, 0x0090328fu, 5u, 0xffb031c1e8ull, 0x0ull);
    {   /* 0090328f CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x903294u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00903294u);
    s3_instruction(c, 0x00903294u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00903294 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00903296u, 4u, 0xa46583ull, 0x0ull);
    {   /* 00903296 AND dword ptr [EBP + -0x5c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffa4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090329au, 1u, 0x57ull, 0x0ull);
    {   /* 0090329a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090329bu, 1u, 0x50ull, 0x0ull);
    {   /* 0090329b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090329cu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0090329c LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0090329fu, 1u, 0x50ull, 0x0ull);
    {   /* 0090329f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009032a0u, 4u, 0xaafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xaau));  /* 009032a0 MOV byte ptr [EBP + -0x4],0xaa */
    s3_instruction(c, 0x009032a4u, 5u, 0xffb428a2e8ull, 0x0ull);
    {   /* 009032a4 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x9032a9u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x009032a9u);
    s3_instruction(c, 0x009032a9u, 4u, 0xe06583ull, 0x0ull);
    {   /* 009032a9 AND dword ptr [EBP + -0x20],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009032adu, 3u, 0xcc483ull, 0x0ull);
    {   /* 009032ad ADD ESP,0xc */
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
    s3_instruction(c, 0x009032b0u, 1u, 0x50ull, 0x0ull);
    {   /* 009032b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009032b1u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 009032b1 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009032b4u, 5u, 0xffb14f10e8ull, 0x0ull);
    {   /* 009032b4 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9032b9u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009032b9u);
    s3_instruction(c, 0x009032b9u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 009032b9 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x009032bcu, 4u, 0xadfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xadu));  /* 009032bc MOV byte ptr [EBP + -0x4],0xad */
    s3_instruction(c, 0x009032c0u, 5u, 0xffb0301ae8ull, 0x0ull);
    {   /* 009032c0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9032c5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009032c5u);
    s3_instruction(c, 0x009032c5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009032c5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009032c8u, 4u, 0xacfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xacu));  /* 009032c8 MOV byte ptr [EBP + -0x4],0xac */
    s3_instruction(c, 0x009032ccu, 5u, 0xffb0300ee8ull, 0x0ull);
    {   /* 009032cc CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9032d1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009032d1u);
    s3_instruction(c, 0x009032d1u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009032d1 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009032d4u, 1u, 0x50ull, 0x0ull);
    {   /* 009032d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009032d5u, 2u, 0xd6ffull, 0x0ull);
    {   /* 009032d5 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x9032d7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009032d7u);
    s3_instruction(c, 0x009032d7u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009032d7 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009032dau, 1u, 0x53ull, 0x0ull);
    {   /* 009032da PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009032dbu, 1u, 0x50ull, 0x0ull);
    {   /* 009032db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009032dcu, 5u, 0xffaff8abe8ull, 0x0ull);
    {   /* 009032dc CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x9032e1u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x009032e1u);
    s3_instruction(c, 0x009032e1u, 2u, 0xc085ull, 0x0ull);
    {   /* 009032e1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009032e3u, 1u, 0x59ull, 0x0ull);
    {   /* 009032e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009032e4u, 1u, 0x59ull, 0x0ull);
    {   /* 009032e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009032e5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009032ed; }  /* 009032e5 JGE 0x9032ed */
    s3_instruction(c, 0x009032e7u, 1u, 0x50ull, 0x0ull);
    {   /* 009032e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009032e8u, 5u, 0x15caf7e8ull, 0x0ull);
    {   /* 009032e8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9032edu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009032edu);
L_009032ed: ;
    s3_instruction(c, 0x009032edu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009032ed LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009032f0u, 1u, 0x50ull, 0x0ull);
    {   /* 009032f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009032f1u, 4u, 0xaefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xaeu));  /* 009032f1 MOV byte ptr [EBP + -0x4],0xae */
    s3_instruction(c, 0x009032f5u, 2u, 0xd6ffull, 0x0ull);
    {   /* 009032f5 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x9032f7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009032f7u);
    s3_instruction(c, 0x009032f7u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009032f7 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009032fau, 1u, 0x53ull, 0x0ull);
    {   /* 009032fa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009032fbu, 1u, 0x50ull, 0x0ull);
    {   /* 009032fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009032fcu, 5u, 0xffaff88be8ull, 0x0ull);
    {   /* 009032fc CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x903301u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00903301u);
    s3_instruction(c, 0x00903301u, 2u, 0xc085ull, 0x0ull);
    {   /* 00903301 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00903303u, 1u, 0x59ull, 0x0ull);
    {   /* 00903303 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00903304u, 1u, 0x59ull, 0x0ull);
    {   /* 00903304 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00903305u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0090330d; }  /* 00903305 JGE 0x90330d */
    s3_instruction(c, 0x00903307u, 1u, 0x50ull, 0x0ull);
    {   /* 00903307 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903308u, 5u, 0x15cad7e8ull, 0x0ull);
    {   /* 00903308 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x90330du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0090330du);
L_0090330d: ;
    s3_instruction(c, 0x0090330du, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0090330d LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00903310u, 1u, 0x50ull, 0x0ull);
    {   /* 00903310 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903311u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00903311 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00903314u, 1u, 0x50ull, 0x0ull);
    {   /* 00903314 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903315u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00903315 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00903318u, 2u, 0x16aull, 0x0ull);
    {   /* 00903318 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090331au, 1u, 0x50ull, 0x0ull);
    {   /* 0090331a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090331bu, 4u, 0xaffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xafu));  /* 0090331b MOV byte ptr [EBP + -0x4],0xaf */
    s3_instruction(c, 0x0090331fu, 5u, 0x873e3e8ull, 0x0ull);
    {   /* 0090331f CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x903324u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00903324u);
    s3_instruction(c, 0x00903324u, 1u, 0x59ull, 0x0ull);
    {   /* 00903324 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00903325u, 1u, 0x59ull, 0x0ull);
    {   /* 00903325 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00903326u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00903326 MOV ECX,EAX */
    s3_instruction(c, 0x00903328u, 4u, 0xb0fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xb0u));  /* 00903328 MOV byte ptr [EBP + -0x4],0xb0 */
    s3_instruction(c, 0x0090332cu, 5u, 0xffb25174e8ull, 0x0ull);
    {   /* 0090332c CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x903331u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00903331u);
    s3_instruction(c, 0x00903331u, 1u, 0x50ull, 0x0ull);
    {   /* 00903331 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903332u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00903332 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00903335u, 5u, 0xffb24eece8ull, 0x0ull);
    {   /* 00903335 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x90333au);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0090333au);
    s3_instruction(c, 0x0090333au, 1u, 0x51ull, 0x0ull);
    {   /* 0090333a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090333bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0090333b MOV ECX,ESP */
    s3_instruction(c, 0x0090333du, 3u, 0xb46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[4]));  /* 0090333d MOV dword ptr [EBP + -0x4c],ESP */
    s3_instruction(c, 0x00903340u, 1u, 0x50ull, 0x0ull);
    {   /* 00903340 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903341u, 5u, 0xffb22797e8ull, 0x0ull);
    {   /* 00903341 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x903346u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00903346u);
    s3_instruction(c, 0x00903346u, 5u, 0x10968ull, 0x0ull);
    {   /* 00903346 PUSH 0x109 */
        uint32_t v_ = 0x109u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090334bu, 2u, 0x656aull, 0x0ull);
    {   /* 0090334b PUSH 0x65 */
        uint32_t v_ = 0x65u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090334du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0090334d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00903350u, 4u, 0xb0fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xb0u));  /* 00903350 MOV byte ptr [EBP + -0x4],0xb0 */
    s3_instruction(c, 0x00903354u, 5u, 0xffb1121de8ull, 0x0ull);
    {   /* 00903354 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x903359u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00903359u);
    s3_instruction(c, 0x00903359u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00903359 MOV ECX,EAX */
    s3_instruction(c, 0x0090335bu, 5u, 0xffb2444de8ull, 0x0ull);
    {   /* 0090335b CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x903360u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00903360u);
    s3_instruction(c, 0x00903360u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00903360 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00903363u, 2u, 0xc085ull, 0x0ull);
    {   /* 00903363 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00903365u, 4u, 0xaffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xafu));  /* 00903365 MOV byte ptr [EBP + -0x4],0xaf */
    s3_instruction(c, 0x00903369u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00903371; }  /* 00903369 JE 0x903371 */
    s3_instruction(c, 0x0090336bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0090336b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0090336du, 1u, 0x50ull, 0x0ull);
    {   /* 0090336d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090336eu, 3u, 0x851ffull, 0x0ull);
    {   /* 0090336e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x903371u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00903371u);
L_00903371: ;
    s3_instruction(c, 0x00903371u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00903371 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00903374u, 1u, 0x50ull, 0x0ull);
    {   /* 00903374 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903375u, 4u, 0xaefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xaeu));  /* 00903375 MOV byte ptr [EBP + -0x4],0xae */
    s3_instruction(c, 0x00903379u, 5u, 0xffaff59fe8ull, 0x0ull);
    {   /* 00903379 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x90337eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0090337eu);
    s3_instruction(c, 0x0090337eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0090337e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00903380u, 1u, 0x59ull, 0x0ull);
    {   /* 00903380 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00903381u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00903389; }  /* 00903381 JGE 0x903389 */
    s3_instruction(c, 0x00903383u, 1u, 0x50ull, 0x0ull);
    {   /* 00903383 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903384u, 5u, 0x15ca5be8ull, 0x0ull);
    {   /* 00903384 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x903389u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00903389u);
L_00903389: ;
    s3_instruction(c, 0x00903389u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00903389 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0090338cu, 1u, 0x50ull, 0x0ull);
    {   /* 0090338c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090338du, 4u, 0xacfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xacu));  /* 0090338d MOV byte ptr [EBP + -0x4],0xac */
    s3_instruction(c, 0x00903391u, 5u, 0xffaff587e8ull, 0x0ull);
    {   /* 00903391 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x903396u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00903396u);
    s3_instruction(c, 0x00903396u, 2u, 0xc085ull, 0x0ull);
    {   /* 00903396 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00903398u, 1u, 0x59ull, 0x0ull);
    {   /* 00903398 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00903399u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009033a1; }  /* 00903399 JGE 0x9033a1 */
    s3_instruction(c, 0x0090339bu, 1u, 0x50ull, 0x0ull);
    {   /* 0090339b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090339cu, 5u, 0x15ca43e8ull, 0x0ull);
    {   /* 0090339c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9033a1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009033a1u);
L_009033a1: ;
    s3_instruction(c, 0x009033a1u, 3u, 0xb8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffb8u));  /* 009033a1 MOV ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x009033a4u, 6u, 0x624868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x624u));  /* 009033a4 MOV EAX,dword ptr [ESI + 0x624] */
    s3_instruction(c, 0x009033aau, 3u, 0x38788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x38u));  /* 009033aa MOV EDI,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x009033adu, 7u, 0x12dac45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(0x12du));  /* 009033ad MOV dword ptr [EBP + -0x54],0x12d */
L_009033b4: ;
    s3_instruction(c, 0x009033b4u, 6u, 0x6f0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6f0u));  /* 009033b4 MOV EAX,dword ptr [ESI + 0x6f0] */
    s3_instruction(c, 0x009033bau, 3u, 0x10408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x10u));  /* 009033ba MOV EAX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x009033bdu, 2u, 0xc085ull, 0x0ull);
    {   /* 009033bd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009033bfu, 6u, 0x168840full, 0x0ull);
    if (c->eflags_zf) { goto L_0090352d; }  /* 009033bf JE 0x90352d */
    s3_instruction(c, 0x009033c5u, 3u, 0xfc783bull, 0x0ull);
    {   /* 009033c5 CMP EDI,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009033c8u, 6u, 0x15f830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0090352d; }  /* 009033c8 JAE 0x90352d */
    s3_instruction(c, 0x009033ceu, 6u, 0x624868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x624u));  /* 009033ce MOV EAX,dword ptr [ESI + 0x624] */
    s3_instruction(c, 0x009033d4u, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 009033d4 MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x009033d7u, 3u, 0x4c083ull, 0x0ull);
    {   /* 009033d7 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x009033dau, 2u, 0xf83bull, 0x0ull);
    {   /* 009033da CMP EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009033dcu, 6u, 0x14b8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0090352d; }  /* 009033dc JGE 0x90352d */
    s3_instruction(c, 0x009033e2u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 009033e2 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009033e5u, 3u, 0x10408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x10u));  /* 009033e5 MOV EAX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x009033e8u, 4u, 0x78048b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[0] + c->r[7] * 2u))) & 0xffffu);  /* 009033e8 MOV AX,word ptr [EAX + EDI*0x2] */
    s3_instruction(c, 0x009033ecu, 6u, 0xbed6140d8bull, 0x0ull);
    c->r[1] = rd32(0xbed614u);  /* 009033ec MOV ECX,dword ptr [0xbed614] */
    s3_instruction(c, 0x009033f2u, 1u, 0x50ull, 0x0ull);
    {   /* 009033f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009033f3u, 5u, 0xffe1ab49e8ull, 0x0ull);
    {   /* 009033f3 CALL 0x71df41 */
        c->r[4] -= 4; wr32(c->r[4], 0x9033f8u);
        CALL_FN(0071df41);
    }
    s3_verify_return(c, 0x009033f8u);
    s3_instruction(c, 0x009033f8u, 2u, 0xc085ull, 0x0ull);
    {   /* 009033f8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009033fau, 6u, 0x127840full, 0x0ull);
    if (c->eflags_zf) { goto L_00903527; }  /* 009033fa JE 0x903527 */
    s3_instruction(c, 0x00903400u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 00903400 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00903406u, 1u, 0x50ull, 0x0ull);
    {   /* 00903406 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903407u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00903407 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0090340au, 1u, 0x50ull, 0x0ull);
    {   /* 0090340a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090340bu, 5u, 0xffccc22ee8ull, 0x0ull);
    {   /* 0090340b CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x903410u);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x00903410u);
    s3_instruction(c, 0x00903410u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00903410 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00903413u, 5u, 0x11be68ull, 0x0ull);
    {   /* 00903413 PUSH 0x11be */
        uint32_t v_ = 0x11beu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903418u, 1u, 0x50ull, 0x0ull);
    {   /* 00903418 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903419u, 4u, 0xb2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xb2u));  /* 00903419 MOV byte ptr [EBP + -0x4],0xb2 */
    s3_instruction(c, 0x0090341du, 5u, 0xffe9b3e3e8ull, 0x0ull);
    {   /* 0090341d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x903422u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00903422u);
    s3_instruction(c, 0x00903422u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00903422 MOV ECX,EAX */
    s3_instruction(c, 0x00903424u, 5u, 0xffb0302ce8ull, 0x0ull);
    {   /* 00903424 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x903429u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00903429u);
    s3_instruction(c, 0x00903429u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 00903429 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090342eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0090342e MOV ECX,EAX */
    s3_instruction(c, 0x00903430u, 4u, 0xb3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xb3u));  /* 00903430 MOV byte ptr [EBP + -0x4],0xb3 */
    s3_instruction(c, 0x00903434u, 5u, 0xffb24dede8ull, 0x0ull);
    {   /* 00903434 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x903439u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00903439u);
    s3_instruction(c, 0x00903439u, 1u, 0x50ull, 0x0ull);
    {   /* 00903439 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090343au, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0090343a LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0090343du, 1u, 0x50ull, 0x0ull);
    {   /* 0090343d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090343eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0090343e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00903441u, 5u, 0xffcd8591e8ull, 0x0ull);
    {   /* 00903441 CALL 0x5db9d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x903446u);
        recomp_call(c, 0x5db9d7u);
    }
    s3_verify_return(c, 0x00903446u);
    s3_instruction(c, 0x00903446u, 1u, 0x50ull, 0x0ull);
    {   /* 00903446 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903447u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00903447 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0090344au, 4u, 0xb4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xb4u));  /* 0090344a MOV byte ptr [EBP + -0x4],0xb4 */
    s3_instruction(c, 0x0090344eu, 5u, 0xffb14d76e8ull, 0x0ull);
    {   /* 0090344e CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x903453u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00903453u);
    s3_instruction(c, 0x00903453u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00903453 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00903456u, 4u, 0xb3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xb3u));  /* 00903456 MOV byte ptr [EBP + -0x4],0xb3 */
    s3_instruction(c, 0x0090345au, 5u, 0xffb02e80e8ull, 0x0ull);
    {   /* 0090345a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x90345fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0090345fu);
    s3_instruction(c, 0x0090345fu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0090345f LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00903462u, 4u, 0xb2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xb2u));  /* 00903462 MOV byte ptr [EBP + -0x4],0xb2 */
    s3_instruction(c, 0x00903466u, 5u, 0xffb02e74e8ull, 0x0ull);
    {   /* 00903466 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x90346bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0090346bu);
    s3_instruction(c, 0x0090346bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0090346b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0090346eu, 5u, 0xffc35610e8ull, 0x0ull);
    {   /* 0090346e CALL 0x538a83 */
        c->r[4] -= 4; wr32(c->r[4], 0x903473u);
        recomp_call(c, 0x538a83u);
    }
    s3_verify_return(c, 0x00903473u);
    s3_instruction(c, 0x00903473u, 2u, 0xc085ull, 0x0ull);
    {   /* 00903473 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00903475u, 6u, 0xa0850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0090351b; }  /* 00903475 JNE 0x90351b */
    s3_instruction(c, 0x0090347bu, 1u, 0x53ull, 0x0ull);
    {   /* 0090347b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090347cu, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 0090347c LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00903482u, 5u, 0xffb236fee8ull, 0x0ull);
    {   /* 00903482 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x903487u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00903487u);
    s3_instruction(c, 0x00903487u, 1u, 0x53ull, 0x0ull);
    {   /* 00903487 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903488u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00903488 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x0090348eu, 4u, 0xb5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xb5u));  /* 0090348e MOV byte ptr [EBP + -0x4],0xb5 */
    s3_instruction(c, 0x00903492u, 5u, 0xffb236eee8ull, 0x0ull);
    {   /* 00903492 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x903497u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00903497u);
    s3_instruction(c, 0x00903497u, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 00903497 LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x0090349du, 1u, 0x50ull, 0x0ull);
    {   /* 0090349d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090349eu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 0090349e LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x009034a4u, 1u, 0x50ull, 0x0ull);
    {   /* 009034a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009034a5u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 009034a5 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x009034a8u, 2u, 0x16aull, 0x0ull);
    {   /* 009034a8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009034aau, 1u, 0x50ull, 0x0ull);
    {   /* 009034aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009034abu, 4u, 0xb6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xb6u));  /* 009034ab MOV byte ptr [EBP + -0x4],0xb6 */
    s3_instruction(c, 0x009034afu, 5u, 0x87253e8ull, 0x0ull);
    {   /* 009034af CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x9034b4u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x009034b4u);
    s3_instruction(c, 0x009034b4u, 1u, 0x59ull, 0x0ull);
    {   /* 009034b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009034b5u, 1u, 0x59ull, 0x0ull);
    {   /* 009034b5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009034b6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009034b6 MOV ECX,EAX */
    s3_instruction(c, 0x009034b8u, 4u, 0xb7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xb7u));  /* 009034b8 MOV byte ptr [EBP + -0x4],0xb7 */
    s3_instruction(c, 0x009034bcu, 5u, 0xffb24fe4e8ull, 0x0ull);
    {   /* 009034bc CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9034c1u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x009034c1u);
    s3_instruction(c, 0x009034c1u, 1u, 0x50ull, 0x0ull);
    {   /* 009034c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009034c2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009034c2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009034c5u, 5u, 0xffb24d5ce8ull, 0x0ull);
    {   /* 009034c5 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x9034cau);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x009034cau);
    s3_instruction(c, 0x009034cau, 1u, 0x51ull, 0x0ull);
    {   /* 009034ca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009034cbu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009034cb MOV ECX,ESP */
    s3_instruction(c, 0x009034cdu, 6u, 0xffffff68a589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff68u), (uint32_t)(c->r[4]));  /* 009034cd MOV dword ptr [EBP + -0x98],ESP */
    s3_instruction(c, 0x009034d3u, 1u, 0x50ull, 0x0ull);
    {   /* 009034d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009034d4u, 5u, 0xffb22604e8ull, 0x0ull);
    {   /* 009034d4 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x9034d9u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x009034d9u);
    s3_instruction(c, 0x009034d9u, 3u, 0xac75ffull, 0x0ull);
    {   /* 009034d9 PUSH dword ptr [EBP + -0x54] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffacu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009034dcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009034dc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009034dfu, 2u, 0x346aull, 0x0ull);
    {   /* 009034df PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009034e1u, 4u, 0xb7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xb7u));  /* 009034e1 MOV byte ptr [EBP + -0x4],0xb7 */
    s3_instruction(c, 0x009034e5u, 5u, 0xffb1108ce8ull, 0x0ull);
    {   /* 009034e5 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x9034eau);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x009034eau);
    s3_instruction(c, 0x009034eau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009034ea MOV ECX,EAX */
    s3_instruction(c, 0x009034ecu, 5u, 0xffb242bce8ull, 0x0ull);
    {   /* 009034ec CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x9034f1u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x009034f1u);
    s3_instruction(c, 0x009034f1u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 009034f1 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x009034f4u, 5u, 0xffb24f9fe8ull, 0x0ull);
    {   /* 009034f4 CALL 0x428498 */
        c->r[4] -= 4; wr32(c->r[4], 0x9034f9u);
        recomp_call(c, 0x428498u);
    }
    s3_verify_return(c, 0x009034f9u);
    s3_instruction(c, 0x009034f9u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 009034f9 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x009034ffu, 4u, 0xb5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xb5u));  /* 009034ff MOV byte ptr [EBP + -0x4],0xb5 */
    s3_instruction(c, 0x00903503u, 5u, 0xffb0041be8ull, 0x0ull);
    {   /* 00903503 CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x903508u);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x00903508u);
    s3_instruction(c, 0x00903508u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00903508 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x0090350eu, 4u, 0xb2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xb2u));  /* 0090350e MOV byte ptr [EBP + -0x4],0xb2 */
    s3_instruction(c, 0x00903512u, 5u, 0xffb0040ce8ull, 0x0ull);
    {   /* 00903512 CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x903517u);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x00903517u);
    s3_instruction(c, 0x00903517u, 4u, 0x12ac4583ull, 0x0ull);
    {   /* 00903517 ADD dword ptr [EBP + -0x54],0x12 */
        uint32_t ad_ = (c->r[5] + 0xffffffacu);
        uint32_t a_ = rd32(ad_), b_ = 0x12u;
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
L_0090351b: ;
    s3_instruction(c, 0x0090351bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0090351b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0090351eu, 4u, 0xacfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xacu));  /* 0090351e MOV byte ptr [EBP + -0x4],0xac */
    s3_instruction(c, 0x00903522u, 5u, 0xffb02db8e8ull, 0x0ull);
    {   /* 00903522 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x903527u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00903527u);
L_00903527: ;
    s3_instruction(c, 0x00903527u, 1u, 0x47ull, 0x0ull);
    {   /* 00903527 INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00903528u, 5u, 0xfffffe87e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009033b4;  /* 00903528 JMP 0x9033b4 */
L_0090352d: ;
    s3_instruction(c, 0x0090352du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0090352d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00903530u, 4u, 0x88fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x88u));  /* 00903530 MOV byte ptr [EBP + -0x4],0x88 */
    s3_instruction(c, 0x00903534u, 5u, 0xffb02da6e8ull, 0x0ull);
    {   /* 00903534 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x903539u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00903539u);
L_00903539: ;
    s3_instruction(c, 0x00903539u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00903539 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0090353cu, 5u, 0xffb11028e8ull, 0x0ull);
    {   /* 0090353c CALL 0x414569 */
        c->r[4] -= 4; wr32(c->r[4], 0x903541u);
        recomp_call(c, 0x414569u);
    }
    s3_verify_return(c, 0x00903541u);
    s3_instruction(c, 0x00903541u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00903541 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00903544u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00903544 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00903548u, 5u, 0xffb02d92e8ull, 0x0ull);
    {   /* 00903548 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x90354du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0090354du);
    s3_instruction(c, 0x0090354du, 3u, 0xb8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffb8u));  /* 0090354d MOV ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00903550u, 2u, 0xff33ull, 0x0ull);
    {   /* 00903550 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00903552: ;
    s3_instruction(c, 0x00903552u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00903552 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00903558u, 5u, 0xffb5feb7e8ull, 0x0ull);
    {   /* 00903558 CALL 0x463414 */
        c->r[4] -= 4; wr32(c->r[4], 0x90355du);
        recomp_call(c, 0x463414u);
    }
    s3_verify_return(c, 0x0090355du);
    s3_instruction(c, 0x0090355du, 6u, 0x680be39ull, 0x0ull);
    {   /* 0090355d CMP dword ptr [ESI + 0x680],EDI */
        uint32_t ad_ = (c->r[6] + 0x680u);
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
    s3_instruction(c, 0x00903563u, 4u, 0xb9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xb9u));  /* 00903563 MOV byte ptr [EBP + -0x4],0xb9 */
    s3_instruction(c, 0x00903567u, 1u, 0x53ull, 0x0ull);
    {   /* 00903567 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903568u, 6u, 0xaf840full, 0x0ull);
    if (c->eflags_zf) { goto L_0090361d; }  /* 00903568 JE 0x90361d */
    s3_instruction(c, 0x0090356eu, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 0090356e LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00903574u, 5u, 0xffb2360ce8ull, 0x0ull);
    {   /* 00903574 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x903579u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00903579u);
    s3_instruction(c, 0x00903579u, 1u, 0x53ull, 0x0ull);
    {   /* 00903579 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090357au, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0090357a LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00903580u, 4u, 0xbafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbau));  /* 00903580 MOV byte ptr [EBP + -0x4],0xba */
    s3_instruction(c, 0x00903584u, 5u, 0xffb235fce8ull, 0x0ull);
    {   /* 00903584 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x903589u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00903589u);
    s3_instruction(c, 0x00903589u, 1u, 0x57ull, 0x0ull);
    {   /* 00903589 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090358au, 1u, 0x57ull, 0x0ull);
    {   /* 0090358a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090358bu, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 0090358b LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00903591u, 1u, 0x50ull, 0x0ull);
    {   /* 00903591 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903592u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00903592 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00903598u, 1u, 0x50ull, 0x0ull);
    {   /* 00903598 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903599u, 1u, 0x51ull, 0x0ull);
    {   /* 00903599 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090359au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0090359a MOV EAX,ESP */
    s3_instruction(c, 0x0090359cu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0090359c MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0090359fu, 5u, 0xa1168ull, 0x0ull);
    {   /* 0090359f PUSH 0xa11 */
        uint32_t v_ = 0xa11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009035a4u, 1u, 0x50ull, 0x0ull);
    {   /* 009035a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009035a5u, 4u, 0xbbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbbu));  /* 009035a5 MOV byte ptr [EBP + -0x4],0xbb */
    s3_instruction(c, 0x009035a9u, 5u, 0xffe9b257e8ull, 0x0ull);
    {   /* 009035a9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9035aeu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009035aeu);
    s3_instruction(c, 0x009035aeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009035ae MOV ECX,EAX */
    s3_instruction(c, 0x009035b0u, 5u, 0xffb02cdde8ull, 0x0ull);
    {   /* 009035b0 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9035b5u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009035b5u);
    s3_instruction(c, 0x009035b5u, 6u, 0xffffff38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff38u);  /* 009035b5 LEA EAX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x009035bbu, 1u, 0x50ull, 0x0ull);
    {   /* 009035bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009035bcu, 4u, 0xbbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbbu));  /* 009035bc MOV byte ptr [EBP + -0x4],0xbb */
    s3_instruction(c, 0x009035c0u, 5u, 0xffb02eade8ull, 0x0ull);
    {   /* 009035c0 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x9035c5u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x009035c5u);
    s3_instruction(c, 0x009035c5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009035c5 MOV ECX,EAX */
    s3_instruction(c, 0x009035c7u, 5u, 0xffaff0b4e8ull, 0x0ull);
    {   /* 009035c7 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x9035ccu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x009035ccu);
    s3_instruction(c, 0x009035ccu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009035cc MOV ECX,EAX */
    s3_instruction(c, 0x009035ceu, 5u, 0xffb004c0e8ull, 0x0ull);
    {   /* 009035ce CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9035d3u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x009035d3u);
    s3_instruction(c, 0x009035d3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009035d3 MOV ECX,EAX */
    s3_instruction(c, 0x009035d5u, 4u, 0xbdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbdu));  /* 009035d5 MOV byte ptr [EBP + -0x4],0xbd */
    s3_instruction(c, 0x009035d9u, 5u, 0xffaffcd4e8ull, 0x0ull);
    {   /* 009035d9 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9035deu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009035deu);
    s3_instruction(c, 0x009035deu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 009035de MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x009035e1u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 009035e1 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009035e4u, 1u, 0x50ull, 0x0ull);
    {   /* 009035e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009035e5u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 009035e5 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x009035ebu, 5u, 0xffc3647fe8ull, 0x0ull);
    {   /* 009035eb CALL 0x539a6f */
        c->r[4] -= 4; wr32(c->r[4], 0x9035f0u);
        recomp_call(c, 0x539a6fu);
    }
    s3_verify_return(c, 0x009035f0u);
    s3_instruction(c, 0x009035f0u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 009035f0 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x009035f6u, 4u, 0xbbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbbu));  /* 009035f6 MOV byte ptr [EBP + -0x4],0xbb */
    s3_instruction(c, 0x009035fau, 5u, 0xffb00324e8ull, 0x0ull);
    {   /* 009035fa CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x9035ffu);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x009035ffu);
    s3_instruction(c, 0x009035ffu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 009035ff LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00903605u, 4u, 0xbafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbau));  /* 00903605 MOV byte ptr [EBP + -0x4],0xba */
    s3_instruction(c, 0x00903609u, 5u, 0xffb00315e8ull, 0x0ull);
    {   /* 00903609 CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x90360eu);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x0090360eu);
    s3_instruction(c, 0x0090360eu, 4u, 0xb9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xb9u));  /* 0090360e MOV byte ptr [EBP + -0x4],0xb9 */
    s3_instruction(c, 0x00903612u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00903612 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00903618u, 5u, 0xaae9ull, 0x0ull);
    goto L_009036c7;  /* 00903618 JMP 0x9036c7 */
L_0090361d: ;
    s3_instruction(c, 0x0090361du, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 0090361d LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00903623u, 5u, 0xffb2355de8ull, 0x0ull);
    {   /* 00903623 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x903628u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00903628u);
    s3_instruction(c, 0x00903628u, 1u, 0x53ull, 0x0ull);
    {   /* 00903628 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903629u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00903629 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x0090362fu, 4u, 0xbefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbeu));  /* 0090362f MOV byte ptr [EBP + -0x4],0xbe */
    s3_instruction(c, 0x00903633u, 5u, 0xffb2354de8ull, 0x0ull);
    {   /* 00903633 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x903638u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00903638u);
    s3_instruction(c, 0x00903638u, 1u, 0x57ull, 0x0ull);
    {   /* 00903638 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903639u, 1u, 0x57ull, 0x0ull);
    {   /* 00903639 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090363au, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 0090363a LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00903640u, 1u, 0x50ull, 0x0ull);
    {   /* 00903640 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903641u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00903641 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00903647u, 1u, 0x50ull, 0x0ull);
    {   /* 00903647 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903648u, 1u, 0x51ull, 0x0ull);
    {   /* 00903648 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903649u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00903649 MOV EAX,ESP */
    s3_instruction(c, 0x0090364bu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0090364b MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0090364eu, 5u, 0xa1268ull, 0x0ull);
    {   /* 0090364e PUSH 0xa12 */
        uint32_t v_ = 0xa12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903653u, 1u, 0x50ull, 0x0ull);
    {   /* 00903653 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903654u, 4u, 0xbffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbfu));  /* 00903654 MOV byte ptr [EBP + -0x4],0xbf */
    s3_instruction(c, 0x00903658u, 5u, 0xffe9b1a8e8ull, 0x0ull);
    {   /* 00903658 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x90365du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0090365du);
    s3_instruction(c, 0x0090365du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0090365d MOV ECX,EAX */
    s3_instruction(c, 0x0090365fu, 5u, 0xffb02c2ee8ull, 0x0ull);
    {   /* 0090365f CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x903664u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00903664u);
    s3_instruction(c, 0x00903664u, 6u, 0xffffff38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff38u);  /* 00903664 LEA EAX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x0090366au, 1u, 0x50ull, 0x0ull);
    {   /* 0090366a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090366bu, 4u, 0xbffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbfu));  /* 0090366b MOV byte ptr [EBP + -0x4],0xbf */
    s3_instruction(c, 0x0090366fu, 5u, 0xffb02dfee8ull, 0x0ull);
    {   /* 0090366f CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x903674u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00903674u);
    s3_instruction(c, 0x00903674u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00903674 MOV ECX,EAX */
    s3_instruction(c, 0x00903676u, 5u, 0xffaff005e8ull, 0x0ull);
    {   /* 00903676 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x90367bu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0090367bu);
    s3_instruction(c, 0x0090367bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0090367b MOV ECX,EAX */
    s3_instruction(c, 0x0090367du, 5u, 0xffb00411e8ull, 0x0ull);
    {   /* 0090367d CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x903682u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00903682u);
    s3_instruction(c, 0x00903682u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00903682 MOV ECX,EAX */
    s3_instruction(c, 0x00903684u, 4u, 0xc1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc1u));  /* 00903684 MOV byte ptr [EBP + -0x4],0xc1 */
    s3_instruction(c, 0x00903688u, 5u, 0xffaffc25e8ull, 0x0ull);
    {   /* 00903688 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x90368du);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0090368du);
    s3_instruction(c, 0x0090368du, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0090368d MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00903690u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00903690 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00903693u, 1u, 0x50ull, 0x0ull);
    {   /* 00903693 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903694u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00903694 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x0090369au, 5u, 0xffc363d0e8ull, 0x0ull);
    {   /* 0090369a CALL 0x539a6f */
        c->r[4] -= 4; wr32(c->r[4], 0x90369fu);
        recomp_call(c, 0x539a6fu);
    }
    s3_verify_return(c, 0x0090369fu);
    s3_instruction(c, 0x0090369fu, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 0090369f LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x009036a5u, 4u, 0xbffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbfu));  /* 009036a5 MOV byte ptr [EBP + -0x4],0xbf */
    s3_instruction(c, 0x009036a9u, 5u, 0xffb00275e8ull, 0x0ull);
    {   /* 009036a9 CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x9036aeu);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x009036aeu);
    s3_instruction(c, 0x009036aeu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 009036ae LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x009036b4u, 4u, 0xbefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbeu));  /* 009036b4 MOV byte ptr [EBP + -0x4],0xbe */
    s3_instruction(c, 0x009036b8u, 5u, 0xffb00266e8ull, 0x0ull);
    {   /* 009036b8 CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x9036bdu);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x009036bdu);
    s3_instruction(c, 0x009036bdu, 4u, 0xb9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xb9u));  /* 009036bd MOV byte ptr [EBP + -0x4],0xb9 */
    s3_instruction(c, 0x009036c1u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 009036c1 LEA ECX,dword ptr [EBP + -0xa8] */
L_009036c7: ;
    s3_instruction(c, 0x009036c7u, 5u, 0xffb00257e8ull, 0x0ull);
    {   /* 009036c7 CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x9036ccu);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x009036ccu);
    s3_instruction(c, 0x009036ccu, 2u, 0x36aull, 0x0ull);
    {   /* 009036cc PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009036ceu, 5u, 0xff68ull, 0x0ull);
    {   /* 009036ce PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009036d3u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 009036d3 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x009036d9u, 5u, 0xffb214b3e8ull, 0x0ull);
    {   /* 009036d9 CALL 0x424b91 */
        c->r[4] -= 4; wr32(c->r[4], 0x9036deu);
        recomp_call(c, 0x424b91u);
    }
    s3_verify_return(c, 0x009036deu);
    s3_instruction(c, 0x009036deu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 009036de LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x009036e4u, 1u, 0x50ull, 0x0ull);
    {   /* 009036e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009036e5u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 009036e5 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x009036ebu, 4u, 0xc2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc2u));  /* 009036eb MOV byte ptr [EBP + -0x4],0xc2 */
    s3_instruction(c, 0x009036efu, 5u, 0xffb24b04e8ull, 0x0ull);
    {   /* 009036ef CALL 0x4281f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9036f4u);
        recomp_call(c, 0x4281f8u);
    }
    s3_verify_return(c, 0x009036f4u);
    s3_instruction(c, 0x009036f4u, 1u, 0x50ull, 0x0ull);
    {   /* 009036f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009036f5u, 2u, 0x1e6aull, 0x0ull);
    {   /* 009036f5 PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009036f7u, 2u, 0xa6aull, 0x0ull);
    {   /* 009036f7 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009036f9u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 009036f9 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009036fcu, 5u, 0xffb10e75e8ull, 0x0ull);
    {   /* 009036fc CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x903701u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00903701u);
    s3_instruction(c, 0x00903701u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00903701 MOV ECX,EAX */
    s3_instruction(c, 0x00903703u, 5u, 0xffb2149fe8ull, 0x0ull);
    {   /* 00903703 CALL 0x424ba7 */
        c->r[4] -= 4; wr32(c->r[4], 0x903708u);
        recomp_call(c, 0x424ba7u);
    }
    s3_verify_return(c, 0x00903708u);
    s3_instruction(c, 0x00903708u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00903708 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x0090370eu, 4u, 0xb9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xb9u));  /* 0090370e MOV byte ptr [EBP + -0x4],0xb9 */
    s3_instruction(c, 0x00903712u, 5u, 0xffb0020ce8ull, 0x0ull);
    {   /* 00903712 CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x903717u);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x00903717u);
    s3_instruction(c, 0x00903717u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00903717 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x0090371du, 5u, 0xffb10e47e8ull, 0x0ull);
    {   /* 0090371d CALL 0x414569 */
        c->r[4] -= 4; wr32(c->r[4], 0x903722u);
        recomp_call(c, 0x414569u);
    }
    s3_verify_return(c, 0x00903722u);
    s3_instruction(c, 0x00903722u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00903722 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00903725u, 5u, 0xffb10e3fe8ull, 0x0ull);
    {   /* 00903725 CALL 0x414569 */
        c->r[4] -= 4; wr32(c->r[4], 0x90372au);
        recomp_call(c, 0x414569u);
    }
    s3_verify_return(c, 0x0090372au);
L_0090372a: ;
    s3_instruction(c, 0x0090372au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0090372a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090372eu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0090372e LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00903731u, 5u, 0xffb02ba9e8ull, 0x0ull);
    {   /* 00903731 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x903736u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00903736u);
    s3_instruction(c, 0x00903736u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00903736 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00903739u, 1u, 0x5full, 0x0ull);
    {   /* 00903739 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0090373au, 1u, 0x5eull, 0x0ull);
    {   /* 0090373a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0090373bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0090373b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00903742u, 1u, 0x5bull, 0x0ull);
    {   /* 00903742 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00903743u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00903743 LEAVE */
    s3_instruction(c, 0x00903744u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00903744 RET 0x4 */
}
void fn_00903747(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00903747u, 1u, 0x55ull, 0x0ull);
    {   /* 00903747 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903748u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00903748 MOV EBP,ESP */
    s3_instruction(c, 0x0090374au, 1u, 0x53ull, 0x0ull);
    {   /* 0090374a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090374bu, 1u, 0x56ull, 0x0ull);
    {   /* 0090374b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090374cu, 1u, 0x57ull, 0x0ull);
    {   /* 0090374c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090374du, 3u, 0xc75ffull, 0x0ull);
    {   /* 0090374d PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903750u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00903750 MOV ESI,ECX */
    s3_instruction(c, 0x00903752u, 3u, 0x875ffull, 0x0ull);
    {   /* 00903752 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903755u, 5u, 0xdb3fde8ull, 0x0ull);
    {   /* 00903755 CALL 0x9deb57 */
        c->r[4] -= 4; wr32(c->r[4], 0x90375au);
        recomp_call(c, 0x9deb57u);
    }
    s3_verify_return(c, 0x0090375au);
    s3_instruction(c, 0x0090375au, 6u, 0x62c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x62cu));  /* 0090375a MOV EAX,dword ptr [ESI + 0x62c] */
    s3_instruction(c, 0x00903760u, 2u, 0xc085ull, 0x0ull);
    {   /* 00903760 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00903762u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00903762 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00903765u, 5u, 0x10ebbull, 0x0ull);
    c->r[3] = 0x10eu;  /* 00903765 MOV EBX,0x10e */
    s3_instruction(c, 0x0090376au, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00903787; }  /* 0090376a JE 0x903787 */
    s3_instruction(c, 0x0090376cu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0090376c MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0090376fu, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 0090376f LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00903772u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00903772 MOV ECX,EDI */
    s3_instruction(c, 0x00903774u, 3u, 0x3050ffull, 0x0ull);
    {   /* 00903774 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x903777u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00903777u);
    s3_instruction(c, 0x00903777u, 1u, 0x50ull, 0x0ull);
    {   /* 00903777 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903778u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00903778 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0090377au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0090377a MOV ECX,EDI */
    s3_instruction(c, 0x0090377cu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 0090377c CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x90377fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0090377fu);
    s3_instruction(c, 0x0090377fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0090377f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00903782u, 2u, 0xc303ull, 0x0ull);
    {   /* 00903782 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x00903784u, 1u, 0x50ull, 0x0ull);
    {   /* 00903784 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903785u, 2u, 0x26ebull, 0x0ull);
    goto L_009037ad;  /* 00903785 JMP 0x9037ad */
L_00903787: ;
    s3_instruction(c, 0x00903787u, 6u, 0x634868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x634u));  /* 00903787 MOV EAX,dword ptr [ESI + 0x634] */
    s3_instruction(c, 0x0090378du, 2u, 0xc085ull, 0x0ull);
    {   /* 0090378d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090378fu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0090378f MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00903792u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009037b2; }  /* 00903792 JE 0x9037b2 */
    s3_instruction(c, 0x00903794u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00903794 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00903797u, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 00903797 LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0090379au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0090379a MOV ECX,EDI */
    s3_instruction(c, 0x0090379cu, 3u, 0x3050ffull, 0x0ull);
    {   /* 0090379c CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x90379fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0090379fu);
    s3_instruction(c, 0x0090379fu, 1u, 0x50ull, 0x0ull);
    {   /* 0090379f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009037a0u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009037a0 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009037a2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009037a2 MOV ECX,EDI */
    s3_instruction(c, 0x009037a4u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 009037a4 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9037a7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009037a7u);
    s3_instruction(c, 0x009037a7u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 009037a7 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009037aau, 2u, 0xc303ull, 0x0ull);
    {   /* 009037aa ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x009037acu, 1u, 0x50ull, 0x0ull);
    {   /* 009037ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009037ad: ;
    s3_instruction(c, 0x009037adu, 5u, 0xffb8ed99e8ull, 0x0ull);
    {   /* 009037ad CALL 0x49254b */
        c->r[4] -= 4; wr32(c->r[4], 0x9037b2u);
        recomp_call(c, 0x49254bu);
    }
    s3_verify_return(c, 0x009037b2u);
L_009037b2: ;
    s3_instruction(c, 0x009037b2u, 6u, 0x63c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x63cu));  /* 009037b2 MOV EAX,dword ptr [ESI + 0x63c] */
    s3_instruction(c, 0x009037b8u, 2u, 0xc085ull, 0x0ull);
    {   /* 009037b8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009037bau, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 009037ba MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x009037bdu, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009037f2; }  /* 009037bd JE 0x9037f2 */
    s3_instruction(c, 0x009037bfu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 009037bf MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009037c2u, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 009037c2 LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009037c5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009037c5 MOV ECX,EDI */
    s3_instruction(c, 0x009037c7u, 3u, 0x3050ffull, 0x0ull);
    {   /* 009037c7 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x9037cau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009037cau);
    s3_instruction(c, 0x009037cau, 6u, 0x6608e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x660u));  /* 009037ca MOV ECX,dword ptr [ESI + 0x660] */
    s3_instruction(c, 0x009037d0u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 009037d0 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x009037d2u, 2u, 0xc91bull, 0x0ull);
    {   /* 009037d2 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009037d4u, 6u, 0xa2e181ull, 0x0ull);
    {   /* 009037d4 AND ECX,0xa2 */
        uint32_t r_ = (c->r[1] & 0xa2u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009037dau, 3u, 0x22c183ull, 0x0ull);
    {   /* 009037da ADD ECX,0x22 */
        uint32_t a_ = c->r[1], b_ = 0x22u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009037ddu, 2u, 0xc103ull, 0x0ull);
    {   /* 009037dd ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x009037dfu, 1u, 0x50ull, 0x0ull);
    {   /* 009037df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009037e0u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009037e0 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009037e2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009037e2 MOV ECX,EDI */
    s3_instruction(c, 0x009037e4u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 009037e4 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9037e7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009037e7u);
    s3_instruction(c, 0x009037e7u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 009037e7 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009037eau, 2u, 0xc303ull, 0x0ull);
    {   /* 009037ea ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x009037ecu, 1u, 0x50ull, 0x0ull);
    {   /* 009037ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009037edu, 5u, 0xffb8ed59e8ull, 0x0ull);
    {   /* 009037ed CALL 0x49254b */
        c->r[4] -= 4; wr32(c->r[4], 0x9037f2u);
        recomp_call(c, 0x49254bu);
    }
    s3_verify_return(c, 0x009037f2u);
L_009037f2: ;
    s3_instruction(c, 0x009037f2u, 1u, 0x5full, 0x0ull);
    {   /* 009037f2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009037f3u, 1u, 0x5eull, 0x0ull);
    {   /* 009037f3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009037f4u, 1u, 0x5bull, 0x0ull);
    {   /* 009037f4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009037f5u, 1u, 0x5dull, 0x0ull);
    {   /* 009037f5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x009037f6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009037f6 RET 0x8 */
}
void fn_009037f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009037f9u, 1u, 0x56ull, 0x0ull);
    {   /* 009037f9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009037fau, 4u, 0x1024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x10u));  /* 009037fa MOV ESI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x009037feu, 1u, 0x56ull, 0x0ull);
    {   /* 009037fe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009037ffu, 4u, 0x102474ffull, 0x0ull);
    {   /* 009037ff PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903803u, 4u, 0x102474ffull, 0x0ull);
    {   /* 00903803 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903807u, 5u, 0xdc9dbe8ull, 0x0ull);
    {   /* 00903807 CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x90380cu);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x0090380cu);
    s3_instruction(c, 0x0090380cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0090380c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090380eu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00903823; }  /* 0090380e JE 0x903823 */
    s3_instruction(c, 0x00903810u, 2u, 0xf685ull, 0x0ull);
    {   /* 00903810 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00903812u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00903819; }  /* 00903812 JE 0x903819 */
    s3_instruction(c, 0x00903814u, 3u, 0x3e83ull, 0x0ull);
    {   /* 00903814 CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00903817u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00903823; }  /* 00903817 JNE 0x903823 */
L_00903819: ;
    s3_instruction(c, 0x00903819u, 2u, 0xc033ull, 0x0ull);
    {   /* 00903819 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090381bu, 4u, 0xc244439ull, 0x0ull);
    {   /* 0090381b CMP dword ptr [ESP + 0xc],EAX */
        uint32_t ad_ = (c->r[4] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090381fu, 3u, 0xc09c0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 0090381f SETL AL */
    s3_instruction(c, 0x00903822u, 1u, 0x40ull, 0x0ull);
    {   /* 00903822 INC EAX */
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
L_00903823: ;
    s3_instruction(c, 0x00903823u, 1u, 0x5eull, 0x0ull);
    {   /* 00903823 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00903824u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00903824 RET 0xc */
}
void fn_00903827(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00903827u, 5u, 0xad7834b8ull, 0x0ull);
    c->r[0] = 0xad7834u;  /* 00903827 MOV EAX,0xad7834 */
    s3_instruction(c, 0x0090382cu, 5u, 0x15d367e8ull, 0x0ull);
    {   /* 0090382c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x903831u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00903831u);
    s3_instruction(c, 0x00903831u, 3u, 0x4cec83ull, 0x0ull);
    {   /* 00903831 SUB ESP,0x4c */
        uint32_t a_ = c->r[4], b_ = 0x4cu;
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
    s3_instruction(c, 0x00903834u, 1u, 0x53ull, 0x0ull);
    {   /* 00903834 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903835u, 1u, 0x56ull, 0x0ull);
    {   /* 00903835 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903836u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00903836 MOV ESI,ECX */
    s3_instruction(c, 0x00903838u, 6u, 0x65c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x65cu));  /* 00903838 MOV EAX,dword ptr [ESI + 0x65c] */
    s3_instruction(c, 0x0090383eu, 3u, 0x1f883ull, 0x0ull);
    {   /* 0090383e CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00903841u, 1u, 0x57ull, 0x0ull);
    {   /* 00903841 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903842u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0090384d; }  /* 00903842 JE 0x90384d */
    s3_instruction(c, 0x00903844u, 3u, 0x2f883ull, 0x0ull);
    {   /* 00903844 CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00903847u, 6u, 0x31b850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00903b68; }  /* 00903847 JNE 0x903b68 */
L_0090384d: ;
    s3_instruction(c, 0x0090384du, 4u, 0xe46583ull, 0x0ull);
    {   /* 0090384d AND dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00903851u, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 00903851 MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00903857u, 7u, 0xaef045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0xaeu));  /* 00903857 MOV dword ptr [EBP + -0x10],0xae */
L_0090385e: ;
    s3_instruction(c, 0x0090385eu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0090385e PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903861u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00903861 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00903864u, 3u, 0x875ffull, 0x0ull);
    {   /* 00903864 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903867u, 3u, 0xf3488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff3u);  /* 00903867 LEA ECX,dword ptr [EAX + -0xd] */
    s3_instruction(c, 0x0090386au, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 0090386a MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x0090386du, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0090386d LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00903870u, 1u, 0x50ull, 0x0ull);
    {   /* 00903870 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903871u, 7u, 0x93c845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(0x93u));  /* 00903871 MOV dword ptr [EBP + -0x38],0x93 */
    s3_instruction(c, 0x00903878u, 7u, 0xf7d045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0xf7u));  /* 00903878 MOV dword ptr [EBP + -0x30],0xf7 */
    s3_instruction(c, 0x0090387fu, 3u, 0xcc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[1]));  /* 0090387f MOV dword ptr [EBP + -0x34],ECX */
    s3_instruction(c, 0x00903882u, 6u, 0xaf02e015ffull, 0x0ull);
    {   /* 00903882 CALL dword ptr [0xaf02e0] */
        uint32_t t_ = rd32(0xaf02e0u);
        c->r[4] -= 4; wr32(c->r[4], 0x903888u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00903888u);
    s3_instruction(c, 0x00903888u, 2u, 0xc085ull, 0x0ull);
    {   /* 00903888 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090388au, 6u, 0x1d4840full, 0x0ull);
    if (c->eflags_zf) { goto L_00903a64; }  /* 0090388a JE 0x903a64 */
    s3_instruction(c, 0x00903890u, 6u, 0x620868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x620u));  /* 00903890 MOV EAX,dword ptr [ESI + 0x620] */
    s3_instruction(c, 0x00903896u, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 00903896 MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x00903899u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00903899 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0090389cu, 2u, 0xc103ull, 0x0ull);
    {   /* 0090389c ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x0090389eu, 7u, 0x10000065cbe83ull, 0x0ull);
    {   /* 0090389e CMP dword ptr [ESI + 0x65c],0x1 */
        uint32_t ad_ = (c->r[6] + 0x65cu);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009038a5u, 6u, 0xdf850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0090398a; }  /* 009038a5 JNE 0x90398a */
    s3_instruction(c, 0x009038abu, 6u, 0x6808e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x680u));  /* 009038ab MOV ECX,dword ptr [ESI + 0x680] */
    s3_instruction(c, 0x009038b1u, 7u, 0x63c8e948bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + c->r[1] * 4u + 0x63cu));  /* 009038b1 MOV EDX,dword ptr [ESI + ECX*0x4 + 0x63c] */
    s3_instruction(c, 0x009038b8u, 2u, 0xd285ull, 0x0ull);
    {   /* 009038b8 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009038bau, 7u, 0x63c8e8c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[1] * 4u + 0x63cu);  /* 009038ba LEA ECX,dword ptr [ESI + ECX*0x4 + 0x63c] */
    s3_instruction(c, 0x009038c1u, 6u, 0x2ac840full, 0x0ull);
    if (c->eflags_zf) { goto L_00903b73; }  /* 009038c1 JE 0x903b73 */
    s3_instruction(c, 0x009038c7u, 3u, 0xfc423bull, 0x0ull);
    {   /* 009038c7 CMP EAX,dword ptr [EDX + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[2] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009038cau, 6u, 0x2a3830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00903b73; }  /* 009038ca JAE 0x903b73 */
    s3_instruction(c, 0x009038d0u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 009038d0 MOV ECX,EDX */
    s3_instruction(c, 0x009038d2u, 3u, 0x8134ffull, 0x0ull);
    {   /* 009038d2 PUSH dword ptr [ECX + EAX*0x4] */
        uint32_t v_ = rd32((c->r[1] + c->r[0] * 4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009038d5u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 009038d5 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x009038dbu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 009038db LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009038deu, 1u, 0x50ull, 0x0ull);
    {   /* 009038de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009038dfu, 5u, 0xffccbd5ae8ull, 0x0ull);
    {   /* 009038df CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x9038e4u);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x009038e4u);
    s3_instruction(c, 0x009038e4u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009038e4 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009038e8u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 009038e8 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x009038ebu, 1u, 0x50ull, 0x0ull);
    {   /* 009038eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009038ecu, 2u, 0xd7ffull, 0x0ull);
    {   /* 009038ec CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x9038eeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009038eeu);
    s3_instruction(c, 0x009038eeu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 009038ee LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x009038f1u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 009038f1 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009038f6u, 1u, 0x50ull, 0x0ull);
    {   /* 009038f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009038f7u, 5u, 0xffaff290e8ull, 0x0ull);
    {   /* 009038f7 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x9038fcu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x009038fcu);
    s3_instruction(c, 0x009038fcu, 2u, 0xc085ull, 0x0ull);
    {   /* 009038fc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009038feu, 1u, 0x59ull, 0x0ull);
    {   /* 009038fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009038ffu, 1u, 0x59ull, 0x0ull);
    {   /* 009038ff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00903900u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00903908; }  /* 00903900 JGE 0x903908 */
    s3_instruction(c, 0x00903902u, 1u, 0x50ull, 0x0ull);
    {   /* 00903902 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903903u, 5u, 0x15c4dce8ull, 0x0ull);
    {   /* 00903903 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x903908u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00903908u);
L_00903908: ;
    s3_instruction(c, 0x00903908u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00903908 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0090390bu, 1u, 0x50ull, 0x0ull);
    {   /* 0090390b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090390cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0090390c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0090390fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0090390f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00903913u, 5u, 0xffb2490ee8ull, 0x0ull);
    {   /* 00903913 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x903918u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00903918u);
    s3_instruction(c, 0x00903918u, 1u, 0x51ull, 0x0ull);
    {   /* 00903918 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903919u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00903919 MOV ECX,ESP */
    s3_instruction(c, 0x0090391bu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0090391b MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0090391eu, 1u, 0x50ull, 0x0ull);
    {   /* 0090391e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090391fu, 5u, 0xffb221b9e8ull, 0x0ull);
    {   /* 0090391f CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x903924u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00903924u);
    s3_instruction(c, 0x00903924u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00903924 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00903927u, 2u, 0x16aull, 0x0ull);
    {   /* 00903927 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903929u, 1u, 0x50ull, 0x0ull);
    {   /* 00903929 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090392au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0090392a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0090392eu, 5u, 0x86dd4e8ull, 0x0ull);
    {   /* 0090392e CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x903933u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00903933u);
    s3_instruction(c, 0x00903933u, 1u, 0x59ull, 0x0ull);
    {   /* 00903933 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00903934u, 1u, 0x59ull, 0x0ull);
    {   /* 00903934 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00903935u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00903935 MOV ECX,EAX */
    s3_instruction(c, 0x00903937u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00903937 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0090393bu, 5u, 0xffb24b68e8ull, 0x0ull);
    {   /* 0090393b CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x903940u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00903940u);
    s3_instruction(c, 0x00903940u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00903940 MOV ECX,EAX */
    s3_instruction(c, 0x00903942u, 5u, 0xffb23ee7e8ull, 0x0ull);
    {   /* 00903942 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x903947u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x00903947u);
    s3_instruction(c, 0x00903947u, 3u, 0x64f883ull, 0x0ull);
    {   /* 00903947 CMP EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090394au, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0090394a MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0090394du, 3u, 0xc3970full, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((((!c->eflags_cf && !c->eflags_zf)) ? 1u : 0u) & 0xffu);  /* 0090394d SETA BL */
    s3_instruction(c, 0x00903950u, 2u, 0xc085ull, 0x0ull);
    {   /* 00903950 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00903952u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00903952 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00903956u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0090395e; }  /* 00903956 JE 0x90395e */
    s3_instruction(c, 0x00903958u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00903958 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0090395au, 1u, 0x50ull, 0x0ull);
    {   /* 0090395a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090395bu, 3u, 0x851ffull, 0x0ull);
    {   /* 0090395b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x90395eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0090395eu);
L_0090395e: ;
    s3_instruction(c, 0x0090395eu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0090395e AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00903962u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00903962 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00903965u, 1u, 0x50ull, 0x0ull);
    {   /* 00903965 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903966u, 5u, 0xffafefb2e8ull, 0x0ull);
    {   /* 00903966 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x90396bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0090396bu);
    s3_instruction(c, 0x0090396bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0090396b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090396du, 1u, 0x59ull, 0x0ull);
    {   /* 0090396d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0090396eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00903976; }  /* 0090396e JGE 0x903976 */
    s3_instruction(c, 0x00903970u, 1u, 0x50ull, 0x0ull);
    {   /* 00903970 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903971u, 5u, 0x15c46ee8ull, 0x0ull);
    {   /* 00903971 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x903976u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00903976u);
L_00903976: ;
    s3_instruction(c, 0x00903976u, 2u, 0xdb84ull, 0x0ull);
    {   /* 00903976 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00903978u, 6u, 0xff850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00903a7d; }  /* 00903978 JNE 0x903a7d */
    s3_instruction(c, 0x0090397eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0090397e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00903982u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00903982 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00903985u, 5u, 0xd5e9ull, 0x0ull);
    goto L_00903a5f;  /* 00903985 JMP 0x903a5f */
L_0090398a: ;
    s3_instruction(c, 0x0090398au, 6u, 0x648968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x648u));  /* 0090398a MOV EDX,dword ptr [ESI + 0x648] */
    s3_instruction(c, 0x00903990u, 2u, 0xd285ull, 0x0ull);
    {   /* 00903990 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00903992u, 6u, 0x6488e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x648u);  /* 00903992 LEA ECX,dword ptr [ESI + 0x648] */
    s3_instruction(c, 0x00903998u, 6u, 0x1d5840full, 0x0ull);
    if (c->eflags_zf) { goto L_00903b73; }  /* 00903998 JE 0x903b73 */
    s3_instruction(c, 0x0090399eu, 3u, 0xfc423bull, 0x0ull);
    {   /* 0090399e CMP EAX,dword ptr [EDX + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[2] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009039a1u, 6u, 0x1cc830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00903b73; }  /* 009039a1 JAE 0x903b73 */
    s3_instruction(c, 0x009039a7u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 009039a7 MOV ECX,EDX */
    s3_instruction(c, 0x009039a9u, 3u, 0x8134ffull, 0x0ull);
    {   /* 009039a9 PUSH dword ptr [ECX + EAX*0x4] */
        uint32_t v_ = rd32((c->r[1] + c->r[0] * 4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009039acu, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 009039ac MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x009039b2u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009039b2 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009039b5u, 1u, 0x50ull, 0x0ull);
    {   /* 009039b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009039b6u, 5u, 0xffccbc83e8ull, 0x0ull);
    {   /* 009039b6 CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x9039bbu);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x009039bbu);
    s3_instruction(c, 0x009039bbu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 009039bb LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009039beu, 1u, 0x50ull, 0x0ull);
    {   /* 009039be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009039bfu, 7u, 0x7fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7u));  /* 009039bf MOV dword ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x009039c6u, 2u, 0xd7ffull, 0x0ull);
    {   /* 009039c6 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x9039c8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009039c8u);
    s3_instruction(c, 0x009039c8u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 009039c8 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009039cbu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 009039cb PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009039d0u, 1u, 0x50ull, 0x0ull);
    {   /* 009039d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009039d1u, 5u, 0xffaff1b6e8ull, 0x0ull);
    {   /* 009039d1 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x9039d6u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x009039d6u);
    s3_instruction(c, 0x009039d6u, 2u, 0xc085ull, 0x0ull);
    {   /* 009039d6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009039d8u, 1u, 0x59ull, 0x0ull);
    {   /* 009039d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009039d9u, 1u, 0x59ull, 0x0ull);
    {   /* 009039d9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009039dau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009039e2; }  /* 009039da JGE 0x9039e2 */
    s3_instruction(c, 0x009039dcu, 1u, 0x50ull, 0x0ull);
    {   /* 009039dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009039ddu, 5u, 0x15c402e8ull, 0x0ull);
    {   /* 009039dd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9039e2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009039e2u);
L_009039e2: ;
    s3_instruction(c, 0x009039e2u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 009039e2 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009039e5u, 1u, 0x50ull, 0x0ull);
    {   /* 009039e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009039e6u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009039e6 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009039e9u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 009039e9 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x009039edu, 5u, 0xffb24834e8ull, 0x0ull);
    {   /* 009039ed CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x9039f2u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x009039f2u);
    s3_instruction(c, 0x009039f2u, 1u, 0x51ull, 0x0ull);
    {   /* 009039f2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009039f3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009039f3 MOV ECX,ESP */
    s3_instruction(c, 0x009039f5u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 009039f5 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x009039f8u, 1u, 0x50ull, 0x0ull);
    {   /* 009039f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009039f9u, 5u, 0xffb220dfe8ull, 0x0ull);
    {   /* 009039f9 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x9039feu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x009039feu);
    s3_instruction(c, 0x009039feu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 009039fe LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00903a01u, 2u, 0x16aull, 0x0ull);
    {   /* 00903a01 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903a03u, 1u, 0x50ull, 0x0ull);
    {   /* 00903a03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903a04u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00903a04 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00903a08u, 5u, 0x86cfae8ull, 0x0ull);
    {   /* 00903a08 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x903a0du);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00903a0du);
    s3_instruction(c, 0x00903a0du, 1u, 0x59ull, 0x0ull);
    {   /* 00903a0d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00903a0eu, 1u, 0x59ull, 0x0ull);
    {   /* 00903a0e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00903a0fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00903a0f MOV ECX,EAX */
    s3_instruction(c, 0x00903a11u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00903a11 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00903a15u, 5u, 0xffb24a8ee8ull, 0x0ull);
    {   /* 00903a15 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x903a1au);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00903a1au);
    s3_instruction(c, 0x00903a1au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00903a1a MOV ECX,EAX */
    s3_instruction(c, 0x00903a1cu, 5u, 0xffb23e0de8ull, 0x0ull);
    {   /* 00903a1c CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x903a21u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x00903a21u);
    s3_instruction(c, 0x00903a21u, 3u, 0x64f883ull, 0x0ull);
    {   /* 00903a21 CMP EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00903a24u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00903a24 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00903a27u, 3u, 0xc3970full, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((((!c->eflags_cf && !c->eflags_zf)) ? 1u : 0u) & 0xffu);  /* 00903a27 SETA BL */
    s3_instruction(c, 0x00903a2au, 2u, 0xc085ull, 0x0ull);
    {   /* 00903a2a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00903a2cu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00903a2c MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00903a30u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00903a38; }  /* 00903a30 JE 0x903a38 */
    s3_instruction(c, 0x00903a32u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00903a32 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00903a34u, 1u, 0x50ull, 0x0ull);
    {   /* 00903a34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903a35u, 3u, 0x851ffull, 0x0ull);
    {   /* 00903a35 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x903a38u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00903a38u);
L_00903a38: ;
    s3_instruction(c, 0x00903a38u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00903a38 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00903a3bu, 1u, 0x50ull, 0x0ull);
    {   /* 00903a3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903a3cu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00903a3c MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00903a40u, 5u, 0xffafeed8e8ull, 0x0ull);
    {   /* 00903a40 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x903a45u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00903a45u);
    s3_instruction(c, 0x00903a45u, 2u, 0xc085ull, 0x0ull);
    {   /* 00903a45 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00903a47u, 1u, 0x59ull, 0x0ull);
    {   /* 00903a47 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00903a48u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00903a50; }  /* 00903a48 JGE 0x903a50 */
    s3_instruction(c, 0x00903a4au, 1u, 0x50ull, 0x0ull);
    {   /* 00903a4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903a4bu, 5u, 0x15c394e8ull, 0x0ull);
    {   /* 00903a4b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x903a50u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00903a50u);
L_00903a50: ;
    s3_instruction(c, 0x00903a50u, 2u, 0xdb84ull, 0x0ull);
    {   /* 00903a50 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00903a52u, 6u, 0x9d850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00903af5; }  /* 00903a52 JNE 0x903af5 */
    s3_instruction(c, 0x00903a58u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00903a58 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00903a5cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00903a5c LEA ECX,dword ptr [EBP + -0x18] */
L_00903a5f: ;
    s3_instruction(c, 0x00903a5fu, 5u, 0xffb0287be8ull, 0x0ull);
    {   /* 00903a5f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x903a64u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00903a64u);
L_00903a64: ;
    s3_instruction(c, 0x00903a64u, 3u, 0xe445ffull, 0x0ull);
    {   /* 00903a64 INC dword ptr [EBP + -0x1c] */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00903a67u, 4u, 0x26f04583ull, 0x0ull);
    {   /* 00903a67 ADD dword ptr [EBP + -0x10],0x26 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x26u;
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
    s3_instruction(c, 0x00903a6bu, 7u, 0x120f07d81ull, 0x0ull);
    {   /* 00903a6b CMP dword ptr [EBP + -0x10],0x120 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x120u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00903a72u, 6u, 0xf08d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00903b68; }  /* 00903a72 JGE 0x903b68 */
    s3_instruction(c, 0x00903a78u, 5u, 0xfffffde1e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0090385e;  /* 00903a78 JMP 0x90385e */
L_00903a7d: ;
    s3_instruction(c, 0x00903a7du, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00903a7d LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00903a80u, 5u, 0x158d68ull, 0x0ull);
    {   /* 00903a80 PUSH 0x158d */
        uint32_t v_ = 0x158du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903a85u, 1u, 0x50ull, 0x0ull);
    {   /* 00903a85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903a86u, 5u, 0xffe9ad7ae8ull, 0x0ull);
    {   /* 00903a86 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x903a8bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00903a8bu);
    s3_instruction(c, 0x00903a8bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00903a8b MOV ECX,EAX */
    s3_instruction(c, 0x00903a8du, 5u, 0xffb029c3e8ull, 0x0ull);
    {   /* 00903a8d CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x903a92u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00903a92u);
    s3_instruction(c, 0x00903a92u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00903a92 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00903a94u, 4u, 0xe46583ull, 0x0ull);
    {   /* 00903a94 AND dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00903a98u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00903a98 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903a9bu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00903a9b MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00903a9fu, 1u, 0x50ull, 0x0ull);
    {   /* 00903a9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903aa0u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00903aa0 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00903aa3u, 1u, 0x50ull, 0x0ull);
    {   /* 00903aa3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903aa4u, 5u, 0xffb420a2e8ull, 0x0ull);
    {   /* 00903aa4 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x903aa9u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00903aa9u);
    s3_instruction(c, 0x00903aa9u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00903aa9 ADD ESP,0xc */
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
    s3_instruction(c, 0x00903aacu, 2u, 0x30ffull, 0x0ull);
    {   /* 00903aac PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903aaeu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00903aae MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00903ab0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00903ab0 MOV ECX,ESI */
    s3_instruction(c, 0x00903ab2u, 3u, 0x3050ffull, 0x0ull);
    {   /* 00903ab2 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x903ab5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00903ab5u);
    s3_instruction(c, 0x00903ab5u, 3u, 0xc4503ull, 0x0ull);
    {   /* 00903ab5 ADD EAX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xcu));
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
    s3_instruction(c, 0x00903ab8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00903ab8 MOV ECX,ESI */
    s3_instruction(c, 0x00903abau, 1u, 0x50ull, 0x0ull);
    {   /* 00903aba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903abbu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00903abb MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00903abdu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 00903abd CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x903ac0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00903ac0u);
    s3_instruction(c, 0x00903ac0u, 3u, 0x84503ull, 0x0ull);
    {   /* 00903ac0 ADD EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x00903ac3u, 6u, 0x7148e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x714u);  /* 00903ac3 LEA ECX,dword ptr [ESI + 0x714] */
    s3_instruction(c, 0x00903ac9u, 1u, 0x50ull, 0x0ull);
    {   /* 00903ac9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903acau, 5u, 0xfffe33aee8ull, 0x0ull);
    {   /* 00903aca CALL 0x8e6e7d */
        c->r[4] -= 4; wr32(c->r[4], 0x903acfu);
        recomp_call(c, 0x8e6e7du);
    }
    s3_verify_return(c, 0x00903acfu);
    s3_instruction(c, 0x00903acfu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00903acf LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00903ad2u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00903ad2 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00903ad6u, 5u, 0xffb02804e8ull, 0x0ull);
    {   /* 00903ad6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x903adbu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00903adbu);
    s3_instruction(c, 0x00903adbu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00903adb AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00903adfu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00903adf LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00903ae2u, 5u, 0xffb027f8e8ull, 0x0ull);
    {   /* 00903ae2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x903ae7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00903ae7u);
    s3_instruction(c, 0x00903ae7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00903ae7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00903aebu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00903aeb LEA ECX,dword ptr [EBP + -0x14] */
L_00903aee: ;
    s3_instruction(c, 0x00903aeeu, 5u, 0xffb027ece8ull, 0x0ull);
    {   /* 00903aee CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x903af3u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00903af3u);
    s3_instruction(c, 0x00903af3u, 2u, 0x7eebull, 0x0ull);
    goto L_00903b73;  /* 00903af3 JMP 0x903b73 */
L_00903af5: ;
    s3_instruction(c, 0x00903af5u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00903af5 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00903af8u, 5u, 0x158d68ull, 0x0ull);
    {   /* 00903af8 PUSH 0x158d */
        uint32_t v_ = 0x158du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903afdu, 1u, 0x50ull, 0x0ull);
    {   /* 00903afd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903afeu, 5u, 0xffe9ad02e8ull, 0x0ull);
    {   /* 00903afe CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x903b03u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00903b03u);
    s3_instruction(c, 0x00903b03u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00903b03 MOV ECX,EAX */
    s3_instruction(c, 0x00903b05u, 5u, 0xffb0294be8ull, 0x0ull);
    {   /* 00903b05 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x903b0au);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00903b0au);
    s3_instruction(c, 0x00903b0au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00903b0a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00903b0cu, 4u, 0xf06583ull, 0x0ull);
    {   /* 00903b0c AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00903b10u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00903b10 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903b13u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00903b13 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00903b17u, 1u, 0x50ull, 0x0ull);
    {   /* 00903b17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903b18u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00903b18 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00903b1bu, 1u, 0x50ull, 0x0ull);
    {   /* 00903b1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903b1cu, 5u, 0xffb4202ae8ull, 0x0ull);
    {   /* 00903b1c CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x903b21u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00903b21u);
    s3_instruction(c, 0x00903b21u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00903b21 ADD ESP,0xc */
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
    s3_instruction(c, 0x00903b24u, 2u, 0x30ffull, 0x0ull);
    {   /* 00903b24 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903b26u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00903b26 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00903b28u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00903b28 MOV ECX,ESI */
    s3_instruction(c, 0x00903b2au, 3u, 0x3050ffull, 0x0ull);
    {   /* 00903b2a CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x903b2du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00903b2du);
    s3_instruction(c, 0x00903b2du, 3u, 0xc4503ull, 0x0ull);
    {   /* 00903b2d ADD EAX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xcu));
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
    s3_instruction(c, 0x00903b30u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00903b30 MOV ECX,ESI */
    s3_instruction(c, 0x00903b32u, 1u, 0x50ull, 0x0ull);
    {   /* 00903b32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903b33u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00903b33 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00903b35u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 00903b35 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x903b38u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00903b38u);
    s3_instruction(c, 0x00903b38u, 3u, 0x84503ull, 0x0ull);
    {   /* 00903b38 ADD EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x00903b3bu, 6u, 0x7148e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x714u);  /* 00903b3b LEA ECX,dword ptr [ESI + 0x714] */
    s3_instruction(c, 0x00903b41u, 1u, 0x50ull, 0x0ull);
    {   /* 00903b41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00903b42u, 5u, 0xfffe3336e8ull, 0x0ull);
    {   /* 00903b42 CALL 0x8e6e7d */
        c->r[4] -= 4; wr32(c->r[4], 0x903b47u);
        recomp_call(c, 0x8e6e7du);
    }
    s3_verify_return(c, 0x00903b47u);
    s3_instruction(c, 0x00903b47u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00903b47 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00903b4au, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00903b4a MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00903b4eu, 5u, 0xffb0278ce8ull, 0x0ull);
    {   /* 00903b4e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x903b53u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00903b53u);
    s3_instruction(c, 0x00903b53u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00903b53 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00903b56u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00903b56 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00903b5au, 5u, 0xffb02780e8ull, 0x0ull);
    {   /* 00903b5a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x903b5fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00903b5fu);
    s3_instruction(c, 0x00903b5fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00903b5f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00903b63u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00903b63 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00903b66u, 2u, 0x86ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00903aee;  /* 00903b66 JMP 0x903aee */
L_00903b68: ;
    s3_instruction(c, 0x00903b68u, 6u, 0x7148e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x714u);  /* 00903b68 LEA ECX,dword ptr [ESI + 0x714] */
    s3_instruction(c, 0x00903b6eu, 5u, 0xfffe32b0e8ull, 0x0ull);
    {   /* 00903b6e CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x903b73u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x00903b73u);
L_00903b73: ;
    s3_instruction(c, 0x00903b73u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00903b73 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00903b76u, 1u, 0x5full, 0x0ull);
    {   /* 00903b76 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00903b77u, 1u, 0x5eull, 0x0ull);
    {   /* 00903b77 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00903b78u, 2u, 0xc033ull, 0x0ull);
    {   /* 00903b78 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00903b7au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00903b7a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00903b81u, 1u, 0x5bull, 0x0ull);
    {   /* 00903b81 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00903b82u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00903b82 LEAVE */
    s3_instruction(c, 0x00903b83u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00903b83 RET 0x8 */
}
